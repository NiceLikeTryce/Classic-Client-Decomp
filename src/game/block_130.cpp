#include "wow/types.h"

namespace wow {

extern void T_sub_1420A0B80();
void sub_1420A0B80() { T_sub_1420A0B80(); }

u32 sub_14208C490(u8* a, u32* b) { u8* p = *reinterpret_cast<u8**>(a + 0x18); b[1] = 2; b[0] = (p[4] << 8) | p[5]; return 0; }

extern void A_sub_1420968F0(void*, void*, void*, void*);
u32 sub_1420968F0(void* a, void* b, void* c, void* d) { A_sub_1420968F0(d, a, b, c); return 0; }

void sub_1420895E0(u32* p) { p[4] = 1; p[2] = 0; p[6] = 0; p[10] = 0; p[14] = 0; p[18] = 0; p[22] = 0; p[26] = 0; }

i32 sub_14209BF90(i32* a, i32* b) { if (a[2] < b[2]) return -1; return a[2] > b[2]; }


extern u8 a_sub_1420B1BF0, b_sub_1420B1BF0; void sub_1420B1BF0(u8* p) { u8* q = (*reinterpret_cast<u8* (**)(u8*, u32, u32)>(*reinterpret_cast<u8**>(p + 8)))(p, 1, 0x130); *reinterpret_cast<u8**>(p + 0x230) = q; *reinterpret_cast<void**>(q) = &a_sub_1420B1BF0; *reinterpret_cast<void**>(q + 8) = &b_sub_1420B1BF0; *reinterpret_cast<u64*>(q + 0x58) = 0; *reinterpret_cast<u64*>(q + 0x38) = 0; *reinterpret_cast<u64*>(q + 0x60) = 0; *reinterpret_cast<u64*>(q + 0x40) = 0; *reinterpret_cast<u64*>(q + 0x68) = 0; *reinterpret_cast<u64*>(q + 0x48) = 0; *reinterpret_cast<u64*>(q + 0x70) = 0; *reinterpret_cast<u64*>(q + 0x50) = 0; }

void sub_1420A3960(u8* p) { u8* a = (*reinterpret_cast<u8* (**)(u8*, u32, u32)>(*reinterpret_cast<u8**>(p + 8)))(p, 0, 0x82); a[0x80] = 0; }

void F1_sub_14209C000(u64, long long);
void sub_14209C000(u64 c, u64 d, i32 r8, u64 r9) {
    F1_sub_14209C000(r9, r8);
}

u64 F_1404FF610_sub_142080500(u64, u64, u64, u64);
u64 F_1420873F0_sub_142087090(u64, u64, u64, u64);
u64 F_1420865D0_sub_142087220(u64, u64, u64, u64);
u64 F_142043960_sub_142089BC0(u64, u64, u64, u64);
u64 F_142048A30_sub_1420912B0(u64, u64, u64, u64);
u64 F_14AEAD9FA_sub_1420918AD(u64, u64, u64, u64);
u64 F_142048B40_sub_142094310(u64, u64, u64, u64);
u64 F_142045C90_sub_142095210(u64, u64, u64, u64);
u64 F_1420951AD_sub_142095210(u64, u64, u64, u64);
u64 F_14209616A_sub_142095F52(u64, u64, u64, u64);
u64 F_14050006C_sub_142097430(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142098E10(u64, u64, u64, u64);
u64 F_142048B40_sub_142099E80(u64, u64, u64, u64);
u64 F_1404FF610_sub_14209FF10(u64, u64, u64, u64);
u64 F_142048A30_sub_14209FF10(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420A00F0(u64, u64, u64, u64);
u64 F_142048A30_sub_1420A00F0(u64, u64, u64, u64);
u64 F_142048B40_sub_1420A06E0(u64, u64, u64, u64);
u64 F_1420A38F0_sub_1420A15BA(u64, u64, u64, u64);
extern u8 g_rip_1420A1680;
extern u8 g_rip_1420A16F0;
extern u8 g_rip_1420A3780;
extern u8 g_rip_1420A3850;
u64 F_1420A3E43_sub_1420A3E50(u64, u64, u64, u64);
u64 F_1420A39C0_sub_1420A4620(u64, u64, u64, u64);
u64 F_1420A3A50_sub_1420A4620(u64, u64, u64, u64);
u64 F_1420A3FE0_sub_1420A4620(u64, u64, u64, u64);
u64 F_1420A07B0_sub_1420A54A0(u64, u64, u64, u64);
u64 F_1420A5190_sub_1420A5830(u64, u64, u64, u64);
extern u8 g_rip_1420AAEF0;
u64 F_1420A8E20_sub_1420AAD80(u64, u64, u64, u64);
extern u8 g_rip_1420AA530;
extern u8 g_rip_1420AA820;
extern u8 g_rip_1420AAB30;
u64 F_1420AC38F_sub_1420AC3A0(u64, u64, u64, u64);
u64 F_1420AE77F_sub_1420AE7C0(u64, u64, u64, u64);
u64 F_1420AE830_sub_1420AF380(u64, u64, u64, u64);
u64 F_1420AEBE0_sub_1420AF380(u64, u64, u64, u64);
u64 F_1420B2160_sub_1420B21A0(u64, u64, u64, u64);
u64 F_1420B1C50_sub_1420B2CE0(u64, u64, u64, u64);
u64 F_1420B2EC0_sub_1420B2CE0(u64, u64, u64, u64);
extern u8 g_rip_1420B3820;
extern u8 g_rip_1420B3F90;
extern u8 g_rip_1420B53F0;
u64 F_1420B48B0_sub_1420B57F0(u64, u64, u64, u64);

u64 sub_142080500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3200) = (u16)(rsi);
    rax = F_1404FF610_sub_142080500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x64));
    rcx = (u64)(rbp + 0x1b0);
    *(u16*)(rbp + 0x19f4) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp + 0x3200);
    *(u8*)(rbp + 0x19f1) = (u8)((u8)(rbx));
    *(u16*)(rbp + 0x19e0) = (u16)(rax);
    r8 = (u64)(u32)(0x1828ULL);
    rax = (u64)(rbp + 0x4a28);
    *(u16*)(rbp + 0x19d8) = (u16)(rsi);
    *(u16*)(rbp + 0x19e8) = (u16)(rax);
    rax = F_1404FF610_sub_142080500(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x64));
    rax = (u64)(rbp + 0x3200);
    r9 = (u64)(u32)(*(u16*)(rsi + 0x12c));
    *(u16*)(rbp + 0x1b8) = (u16)(rax);
    rax = (u64)(rbp + 0x4a28);
    *(u16*)(rbp + 0x1c0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c));
    *(u16*)(rbp + 0x4a68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x34));
    *(u16*)(rbp + 0x4a6c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1420856DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420857C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142087090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) goto L_142087124;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx));
    if (!zf) goto L_142087117;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420870CA;
    rdx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + rdx*8 - 8) = (u16)((u32)(rsi));
    L_1420870CA:;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = F_1420873F0_sub_142087090(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208711C;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rbx + 0x58);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420870F3;
    r8 = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rax + r8*8 - 8) = (u16)((u32)(rsi));
    L_1420870F3:;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = F_1420873F0_sub_142087090(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14208711F;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142087117:;
    rax = (u64)(u32)(6ULL);
    L_14208711C:;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    L_14208711F:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_142087124:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142087130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142087220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(r8);
    rbx = (u64)(rcx);
    if (!zf) goto L_1420872B7;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rsi = (u64)(rcx + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(rsi));
    rdi = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(r14 + rdi);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420872A8;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r9 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_1420865D0_sub_142087220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420872A0;
    *(u16*)(rsp + 0x28) = (u16)(r15);
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1420865D0_sub_142087220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420872A3;
    L_1420872A0:;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    L_1420872A3:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    L_1420872A8:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    L_1420872B7:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142087490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + rdx*8);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    *(u16*)(rsi) = (u16)(rdx);
    rax = (u64)(u32)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142087620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp - 0x13));
    *(u16*)(r14) = (u16)(0ULL);
    *(u16*)(r14 + 0x10) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(r15));
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rbx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    return rax;
}

u64 sub_1420883B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - (*(u16*)(rax + 4))));
    zf = ((u32)((u32)(r14)) == (u32)(*(u16*)(rax + 4))); cf = ((u32)((u32)(r14)) < (u32)(*(u16*)(rax + 4))); sf = ((u32)((((u32)(r14)) - (*(u16*)(rax + 4)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142088F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x802484))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x802484)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + 0x802484)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rsi + 0xc) = (u16)((u32)(r15));
    r15 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142088FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rdi = (u64)(*(u16*)(rdx + 8));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)((u32)(r10));
    rbp = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_142089BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx + 0x98);
    rdx = (u64)(r8);
    return F_142043960_sub_142089BC0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_142089BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    r12 = (u64)(rdx + 0x98);
    r13 = (u64)(*(u16*)(rcx + 0x10));
    r14 = (u64)(rdx + 0x68);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 + 8) = (u16)(0ULL);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_142089F6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xc) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax) = (u16)((u32)(r9));
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    r9 = (u64)(*(u16*)(rbx + 0x48));
    r11 = (u64)(u32)(*(u16*)(r9 + 0x14));
    rax = (u64)(u32)((u32)(r11));
    rsi = (u64)(u32)(*(u16*)(r9 + 4));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r10 = (u64)(u32)(*(u16*)(r9 + 0xc));
    return rax;
}

u64 sub_14208CF6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(u32)(*(u8*)(rax + r8 + 1));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    return rax;
}

u64 sub_14208D1DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x41ULL)));
    zf = ((u8)((((u8)(rax)) | (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rax = (u64)(u32)(*(u8*)(r8 - 3));
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14208D755(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xd));
    rcx = (u64)(u32)(*(u8*)(r8 + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14208D890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_14208DDD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14208DEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) << (8ULL)));
    zf = ((u32)((((u32)(rbp)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbp)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r13)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r13)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 5));
    r13 = (u64)(u32)((((u32)(r13)) << (8ULL)));
    zf = ((u32)((((u32)(r13)) << (8ULL))) == 0); sf = ((u32)((((u32)(r13)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r13)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r13)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r14 - 3));
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14208E220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 4) = (u16)(0xeULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(0xffffffffULL);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x18));
    rbp = (u64)(rdx);
    rdx = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(rsi + 6);
    return rax;
}

u64 sub_1420912B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = F_142048A30_sub_1420912B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u16)(rsi));
    *(u16*)(rbx + 0x360) = (u16)(rsi);
    *(u16*)(rbx + 0x358) = (u16)((u16)(rsi));
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)(*(u16*)(rbx + 0x35a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14209131A;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_1420912E0:;
    rdx = (u64)(*(u16*)(rbx + 0x368));
    rcx = (u64)(r14);
    rax = (u64)(u32)((u16)(rbp));
    rdi = (u64)(rax*8);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_142048A30_sub_1420912B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x368));
    rbp = (rbp & ~0xFFFFULL) | (u16)(((u16)(rbp)) + 1); zf = ((u16)((u16)(rbp)) == 0);
    *(u16*)(rdi + rax) = (u16)(rsi);
    { u16 _a = (u16)((u16)(rbp)), _b = (u16)(*(u16*)(rbx + 0x35a)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1420912E0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_14209131A:;
    rdx = (u64)(*(u16*)(rbx + 0x368));
    rcx = (u64)(r14);
    rax = F_142048A30_sub_1420912B0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x368) = (u16)(rsi);
    *(u16*)(rbx + 0x35a) = (u16)((u16)(rsi));
    *(u8*)(rbx + 0x350) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x25000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142091392;
    rdx = (u64)(*(u16*)(rcx + 0x360));
    rcx = (u64)(r14);
    rax = F_142048A30_sub_1420912B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x360) = (u16)(rsi);
    *(u16*)(rbx + 0x358) = (u16)((u16)(rsi));
    *(u8*)(rbx + 0x350) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142091392:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rcx + 0x350) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rcx + 0x350) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420918AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14AEAD9FA_sub_1420918AD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420924E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r10)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r10)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r10)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (0x30ULL)));
    zf = ((u8)((((u8)(r10)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r10)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)((u8)(r10));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r10 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_142094192(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_142094310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x40);
    *(u16*)(rcx + 0x38) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142094310(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsi + 0x30) = (u16)(rax);
    if (!zf) goto L_1420943AA;
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rbp));
    r10 = (u64)(*(u16*)(rsi + 0x30));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142094387;
    r8 = (u64)(r10);
    r9 = (u64)(u32)((u32)(rdi));
    r11 = (u64)(u32)((u32)(rdi));
    L_142094360:;
    rdx = (u64)(u32)(*(u8*)(rbx));
    r8 = (u64)(r8 + 4);
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rcx = (u64)(u32)(*(u8*)(rbx + 2));
    rbx = (u64)(rbx + 5);
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rdx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142094360;
    L_142094387:;
    rcx = (u64)(u32)((u32)(r11));
    rax = (u64)(r10);
    *(u16*)(r10 + rcx*4) = (u16)(0ULL);
    L_142094395:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420943AA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142094395;
    return rax;
}

u64 sub_142095210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142045C90_sub_142095210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    return F_1420951AD_sub_142095210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x9dULL);
    return F_1420951AD_sub_142095210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(3ULL);
    return F_1420951AD_sub_142095210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142095F52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x20) = (u8)(1ULL);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14209616A_sub_142095F52(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(r11 + 4);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_142097430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x130));
    rcx = (u64)(r11 + r11*2);
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(r11 + 1);
    *(u16*)(r10 + 0x140) = (u16)(rax);
    *(u16*)(rdx) = (u16)((u32)(r9));
    rax = (u64)(u32)(*(u16*)(r10 + 0x118));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x11c));
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(r8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(1ULL);
    rax = F_14050006C_sub_142097430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142098E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142098E4F;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdx = (u64)(r14);
    rdi = (u64)(u32)(*(u16*)(rsi + 0x70));
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_142098E10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rbp + 1);
    *(u8*)(rbp + rdi) = (u8)(0xaULL);
    *(u16*)(rsi + 0x70) = (u16)(((*(u16*)(rsi + 0x70)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x70)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x70)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    L_142098E4F:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142099C0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsi + 0x34));
    return rax;
}

u64 sub_142099C61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xe9507d) = (u8)(((*(u8*)(rcx + 0xe9507d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xe9507d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xe9507d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142099E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp + 0x50);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_142048B40_sub_142099E80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x50));
    return rax;
}

u64 sub_14209D2D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xa));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xb));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209D2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xd));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xe));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209D54E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rax);
    return rax;
}

u64 sub_14209D562(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14209E694(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14209E9CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12 + 0x30)))(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_14209FF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rdi + 0xe8));
    *(u16*)(rsp + 0x50) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(r15);
    *(u16*)(rdi + 0x30) = (u16)(r15);
    *(u8*)(rdi + 0x38) = (u8)((u8)(r15));
    *(u16*)(rdi + 0x40) = (u16)(r15);
    *(u16*)(rdi + 0x90) = (u16)((u32)(r15));
    *(u16*)(rdi + 0x54) = (u16)(9ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14209FF56;
    rcx = (u64)(rbp);
    rax = F_142048A30_sub_14209FF10(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x88) = (u16)(r15);
    L_14209FF56:;
    rdx = (u64)(*(u16*)(rdi + 0x70));
    rcx = (u64)(rbp);
    rax = F_142048A30_sub_14209FF10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x70) = (u16)(r15);
    r8 = (u64)(u32)(0xd8ULL);
    *(u16*)(rdi + 0x78) = (u16)(r15);
    rcx = (u64)(rdi + 0x18);
    rax = F_1404FF610_sub_14209FF10(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    rcx = (u64)(r14);
    *(u16*)(rdi) = (u16)(r15);
    *(u16*)(rdi + 8) = (u16)(r15);
    rax = F_142048A30_sub_14209FF10(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x10) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A00F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x70));
    rax = (u64)(rcx + 0x88);
    rdi = (u64)(*(u16*)(rcx + 0xd0));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rsi);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rcx + 0x28) = (u16)(rsi);
    *(u16*)(rcx + 0x78) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x3c) = (u16)(9ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420A0140;
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_1420A00F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    L_1420A0140:;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_1420A00F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xd8ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_1420A00F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A03A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7bf0fe07) = (u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420A06E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420A0780;
    rdx = (u64)(*(u16*)(rbx + 0x70));
    rdi = (u64)(rcx + 4);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x88);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1420A0725;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    rdx = (u64)(u32)((u32)(rcx));
    L_1420A0725:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420A0738;
    rdi = (u64)(u32)(0x10000ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1420A0769;
    L_1420A0738:;
    rax = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(u32)(1ULL);
    rax = F_142048B40_sub_1420A06E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x70) = (u16)(rax);
    if (zf) goto L_1420A0779;
    L_1420A0769:;
    rax = (u64)(u32)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A0779:;
    *(u16*)(rbx + 0x80) = (u16)(rdi);
    L_1420A0780:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A0E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x120)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    if (!zf) goto L_1420A0E9F;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    rax = (u64)(u32)((((u32)(rax)) - (0x65ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x65ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x65ULL)); sf = ((u32)((((u32)(rax)) - (0x65ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A0E9F;
    rax = (u64)(*(u16*)(rcx + 0x1c0));
    r8 = (u64)(u32)((u32)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A0E8F;
    rax = (u64)(*(u16*)(rbx + 0x1c0));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rax + 0x30));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A0E8A;
    L_1420A0E73:;
    rdx = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A0E8A;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A0E73;
    L_1420A0E8A:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_1420A0E8F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A0E9F:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x14ULL);
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A15BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420A160B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A163F;
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A15EF;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x33ULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A15EF:;
    rax = F_1420A38F0_sub_1420A15BA(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(2ULL);
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A160B:;
    rdi = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x14ULL);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420A163F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420A16F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rcx + 0x28));
    r8 = (u64)(u32)(0x1000ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(0x1000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A1749;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    L_1420A1749:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1420A16F0));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1420A1680));
    return rax;
}

u64 sub_1420A18B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbp = (u64)(r9);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420A3850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x48)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420A387F;
    r9 = (u64)(rcx + 0x68);
    L_1420A3860:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x38));
    r9 = (u64)(r9 + 1);
    rax = (u64)(*(u16*)(rcx + 0x30));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(r9 - 1) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x38) = (u16)((*(u16*)(rcx + 0x38)) + 1); zf = ((u16)(*(u16*)(rcx + 0x38)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420A3860;
    L_1420A387F:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1420A3850));
    rbx = (u64)(rdx);
    *(u16*)(rdx + 0x60) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1420A3780));
    *(u16*)(rdx + 0x70) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    rdx = (u64)(u32)(1ULL);
    r10 = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(rax + rax*2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(1ULL);
    return rax;
}

u64 sub_1420A38D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x48) = (u16)(8ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x44));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A3BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420A3BE0:;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(u32)(*(u8*)(rdi + rsi));
    rcx = (u64)(*(u16*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rdx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rdx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rdx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1420A3C13;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A3C13;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x18ULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420A3C13:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A3C79;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1420A3BE0;
    rbp = (u64)((long long)(i32)((u32)(rbp)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420A3C72;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420A3C30:;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(u32)(*(u8*)(rsi + rdi + 0x11));
    rcx = (u64)(*(u16*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rdx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rdx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rdx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1420A3C64;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A3C64;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x18ULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420A3C64:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A3C79;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420A3C30;
    L_1420A3C72:;
    *(u8*)(rsi + 0x111) = (u8)(1ULL);
    L_1420A3C79:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A3C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A3E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1420A3E43_sub_1420A3E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A425B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1420A4620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1420A39C0_sub_1420A4620(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A467C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420A39C0_sub_1420A4620(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A467C;
    rax = (u64)(u32)(*(u16*)(rbx + 0x50));
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420A4672;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420A465E;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420A3A50_sub_1420A4620(rcx, rdx, r8, r9);
    L_1420A465E:;
    rdx = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420A3A50_sub_1420A4620(rcx, rdx, r8, r9);
    L_1420A4672:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1420A3A50_sub_1420A4620(rcx, rdx, r8, r9);
    L_1420A467C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0xefd2dbb0ULL)));
    zf = ((u32)((((u32)(rax)) | (0xefd2dbb0ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xefd2dbb0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdx + 0xd9) = (u16)(((*(u16*)(rdx + 0xd9)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rdx + 0xd9)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rdx + 0xd9)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rdx + 0xd9)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    return F_1420A3FE0_sub_1420A4620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A54A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420A54A0:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x26)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420A54B4;
    rdx = (u64)(rbx + 0x30);
    *(u8*)(rbx + 0x26) = (u8)((u8)(r15));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x40)))(rcx, rdx, r8, r9);
    L_1420A54B4:;
    rbx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A54A0;
    *(u16*)(rbp + 0x88) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbp + rdi*8 + 0x70));
    r14 = (u64)(rdi);
    *(u16*)(rbp + rdi*8 + 0x70) = (u16)(r15);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A550B;
    L_1420A54E0:;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rdx));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420A07B0_sub_1420A54A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rbx))));
    zf = ((u16)(*(u16*)(rbp + 0x90)) == (u16)((u32)(rbx))); cf = ((u16)(*(u16*)(rbp + 0x90)) < (u16)((u32)(rbx))); sf = ((u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rbx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A54E0;
    L_1420A550B:;
    rdx = (u64)(*(u16*)(rbp + r14*8 + 0x60));
    *(u16*)(rbp + r14*8 + 0x60) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A555B;
    L_1420A5530:;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rdx));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1420A07B0_sub_1420A54A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rbx))));
    zf = ((u16)(*(u16*)(rbp + 0x90)) == (u16)((u32)(rbx))); cf = ((u16)(*(u16*)(rbp + 0x90)) < (u16)((u32)(rbx))); sf = ((u16)(((*(u16*)(rbp + 0x90)) - ((u32)(rbx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A5530;
    L_1420A555B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0xeULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A5830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rsi);
    rax = F_1420A5190_sub_1420A5830(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x94));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x1c) = (u16)(r14);
    return rax;
}

u64 sub_1420A6536(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdi + 5));
    return rax;
}

u64 sub_1420A65E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420A6698;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A6698;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A6698;
    { u8 _a = (u8)(*(u8*)(rdx + 2)), _b = (u8)(0x6fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A6698;
    { u8 _a = (u8)(*(u8*)(rdx + 3)), _b = (u8)(0x62ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A6698;
    { u8 _a = (u8)(*(u8*)(rdx + 4)), _b = (u8)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A6698;
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    r9 = (u64)(u32)(*(u8*)(rdx + 7));
    r8 = (u64)(u32)(*(u8*)(rdx + 9));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(*(u8*)(rdx + 0xb));
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u8*)(r10 + 5));
    rax = (u64)(u32)(*(u8*)(r10 + 6));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x30) = (u16)((u32)(r9));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    *(u16*)(rdx + 0x34) = (u16)((u32)(r8));
    *(u16*)(rdx + 0x38) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x28) = (u16)(0x4cULL);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x169) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x168) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A6698:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(r8 + r9);
    *(u16*)(rax + 0x28) = (u16)(0x4eULL);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A7750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x228));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xfeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A7764;
    *(u16*)(r9 + 0x28) = (u16)(r8);
    return rax;
    L_1420A7764:;
    rax = (u64)(u32)(rdx - 0xe0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A777B;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r9 + rax*8 - 0x6d0) = (u16)(r8);
    return rax;
    L_1420A777B:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x44ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420AAD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0xc0ULL);
    rbp = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1b8) = (u16)(rax);
    rdi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1420AAEF0));
    *(u16*)(rdi) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AAE5C;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(*(u16*)(rbp + 0x58));
    { u16 _a = (u16)(*(u16*)(rbp + 0x4c)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420AAE49;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(rdi + 0x70);
    L_1420AADF0:;
    rdi = (u64)(u32)(*(u16*)(r14 - 0x14));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(rbp + 8));
    rax = F_1420A8E20_sub_1420AAD80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 - 0x18));
    rbx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(r14 - 4));
    rax = F_1420A8E20_sub_1420AAD80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(r8 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x28)))(rcx, rdx, r8, r9);
    *(u16*)(r12) = (u16)(rax);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r12 = (u64)(r12 + 8);
    r14 = (u64)(r14 + 0x60);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rbp + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420AADF0;
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_1420AAE49:;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420AAE5C:;
    rax = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x500ULL);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rcx = (u64)(rax + 0x80);
    *(u16*)(rdi + 0x28) = (u16)(rcx);
    rcx = (u64)(rax + 0x100);
    *(u16*)(rdi + 0x30) = (u16)(rcx);
    rcx = (u64)(rax + 0x180);
    *(u16*)(rdi + 0x38) = (u16)(rcx);
    rcx = (u64)(rax + 0x200);
    *(u16*)(rdi + 0x40) = (u16)(rcx);
    rcx = (u64)(rax + 0x280);
    *(u16*)(rdi + 0x48) = (u16)(rcx);
    rcx = (u64)(rax + 0x300);
    *(u16*)(rdi + 0x50) = (u16)(rcx);
    rcx = (u64)(rax + 0x380);
    rax = (u64)(((rax) + (0x400ULL)));
    zf = ((u64)(((rax) + (0x400ULL))) == 0); sf = ((u64)(((rax) + (0x400ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x58) = (u16)(rcx);
    *(u16*)(rdi + 0x60) = (u16)(rax);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 0x480);
    *(u16*)(rdi + 0x68) = (u16)(rax);
    *(u16*)(rdi + 0x70) = (u16)(r15);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420AAF1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x138));
    return rax;
}

u64 sub_1420AAF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(r9 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(r9 + 0x14) = (u16)(r11);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AAF6D;
    rdx = (u64)(u32)((((u32)(rdx)) - (2ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(2ULL)); cf = ((u32)((u32)(rdx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rdx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420AAF5B;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420AAF73;
    { u16 _a = (u16)(*(u16*)(r8 + 0x70)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420AAF73;
    rax = (u64)((u64)(&g_rip_1420AA820));
    *(u16*)(r8 + 8) = (u16)(rax);
    return rax;
    L_1420AAF5B:;
    { u16 _a = (u16)(*(u16*)(r8 + 0x70)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420AAF73;
    rax = (u64)((u64)(&g_rip_1420AAB30));
    *(u16*)(r8 + 8) = (u16)(rax);
    return rax;
    L_1420AAF6D:;
    { u16 _a = (u16)(*(u16*)(r8 + 0x70)), _b = (u16)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420AAF83;
    L_1420AAF73:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(4ULL);
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420AAF83:;
    rax = (u64)((u64)(&g_rip_1420AA530));
    *(u16*)(r8 + 8) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1420AB1C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1420AB470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(*(u16*)(rcx + 0x1c8));
    rsi = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x38));
    r15 = (u64)(r8);
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rcx + 0x30));
    r14 = (u64)(rdx);
    r11 = (u64)(*(u16*)(rax + 0x10));
    if (sf) goto L_1420AB517;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    L_1420AB4B0:;
    rax = (u64)(*(u16*)(r15));
    rdx = (u64)(*(u16*)(r14));
    r14 = (u64)(r14 + 8);
    rcx = (u64)(u32)((u32)(rsi));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r10 = (u64)(*(u16*)(rax + rcx*8));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AB50D;
    rax = (u64)(rdx + 2);
    rbx = (u64)(rbp);
    L_1420AB4D0:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(rax - 1);
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    r9 = (u64)(rax - 2);
    r10 = (u64)(r10 + 1);
    rax = (u64)(rax + 3);
    r8 = (u64)(u32)(*(u16*)(r11 + rdx*4 + 0x800));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4 + 0x400))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4 + 0x400)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4 + 0x400)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r9));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10 - 1) = (u8)((u8)(r8));
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420AB4D0;
    L_1420AB50D:;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_1420AB4B0;
    rbx = (u64)(*(u16*)(rsp + 0x18));
    L_1420AB517:;
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0x2ba954d5ULL);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_1420ABD01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_1420AC3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x26ULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return F_1420AC38F_sub_1420AC3A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420AE7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return F_1420AE77F_sub_1420AE7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420AF380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    r14 = (u64)(rdx);
    rbx = (u64)(*(u16*)(rcx + 0x1e0));
    rdi = (u64)(rcx);
    rbp = (u64)(u32)(*(u16*)(rcx + 0x198));
    r8 = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x20) = (u16)(r8);
    rax = (u64)(*(u16*)(rcx + 0x28));
    r8 = (u64)(*(u16*)(rax + 8));
    *(u16*)(rbx + 0x28) = (u16)(r8);
    { u16 _a = (u16)(*(u16*)(rcx + 0x10c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420AF3DE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420AF3DE;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x6c));
    rcx = (u64)(rbx);
    rax = F_1420AEBE0_sub_1420AF380(rcx, rdx, r8, r9);
    L_1420AF3DE:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x160)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420AF421;
    L_1420AF3F0:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(u32)((u16)(rbp));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(*(u16*)(rax));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((i32)((u16)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u16)(((i32)((u16)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u16)(((i32)((u16)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((long long)(short)((u16)(rdx)));
    rax = F_1420AE830_sub_1420AF380(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420AF478;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x160)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420AF3F0;
    L_1420AF421:;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AF45B;
    rax = (u64)(u32)(*(u16*)(rbx + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AF456;
    rax = (u64)(u32)(*(u16*)(rbx + 0x6c));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    L_1420AF456:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    L_1420AF45B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1420AF45D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420AF478:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420AF45D;
    return rax;
}

u64 sub_1420B0D8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x30) = (u8)(((i32)(*(u8*)(rsi + 0x30)) >> (0x41ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x30)) >> (0x41ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x30)) >> (0x41ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B1729(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x240));
    return rax;
}

u64 sub_1420B21A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    *(u16*)(rax + 0x28) = (u16)(8ULL);
    rax = (u64)(*(u16*)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return F_1420B2160_sub_1420B21A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x32ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x568ULL)));
    zf = ((u64)(((rsp) + (0x568ULL))) == 0); sf = ((u64)(((rsp) + (0x568ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420B22CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdi + 0xc8);
    r11 = (u64)(rbx + 0x1c4);
    rax = (u64)((long long)(short)(*(u16*)(r11)));
    r8 = (u64)(*(u16*)(rbx + rax*8 + 0x198));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    rcx = (u64)(*(u16*)(rdi + rax*8 + 0x38));
    *(u16*)(r9 - 0x50) = (u16)(rcx);
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x18)));
    rcx = (u64)(*(u16*)(rdi + rax*8 + 0x58));
    *(u16*)(r9) = (u16)(rcx);
    { u8 _a = (u8)(*(u8*)(r8 + 0x30)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420B2317;
    *(u8*)(rdx) = (u8)(1ULL);
    { u16 _a = (u16)(*(u16*)(r8 + 0x24)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    goto L_1420B231C;
    L_1420B2317:;
    *(u8*)(rdx) = (u8)((u8)(r12));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420B231C:;
    *(u8*)(rdx + 0xa) = (u8)((u8)(rax));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    return rax;
}

u64 sub_1420B2CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x230));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x1f8));
    r15 = (u64)(u32)(1ULL);
    r15 = (u64)(u32)((((u32)(r15)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r15)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r15)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x15c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420B2D34;
    { u16 _a = (u16)(*(u16*)(r14 + 0x34)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B2D34;
    rcx = (u64)(rbx);
    rax = F_1420B2EC0_sub_1420B2CE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B2DE6;
    L_1420B2D34:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    r8 = (u64)(u32)(*(u16*)(r14 + 0x1c));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c0)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420B2DAF;
    L_1420B2D60:;
    rsi = (u64)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420B2D86;
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420B1C50_sub_1420B2CE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B2DE6;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x34));
    L_1420B2D86:;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B2D98;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) | ((u16)(r15))));
    zf = ((u16)(((*(u16*)(rsi)) | ((u16)(r15)))) == 0); sf = ((u16)(((*(u16*)(rsi)) | ((u16)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    L_1420B2D98:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x1c0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B2D60;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(*(u16*)(rsp + 0x20));
    L_1420B2DAF:;
    *(u16*)(rcx) = (u16)(r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r14 + 0x34) = (u16)((*(u16*)(r14 + 0x34)) - 1); zf = ((u16)(*(u16*)(r14 + 0x34)) == 0);
    *(u16*)(r14 + 0x18) = (u16)((u32)(rdx));
    *(u16*)(r14 + 0x1c) = (u16)((u32)(r8));
    L_1420B2DCD:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420B2DE6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1420B2DCD;
    return rax;
}

u64 sub_1420B3D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420B3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)((u64)(&g_rip_1420B3F90));
    *(u16*)(rsi - 0x50) = (u16)(rax);
    rdi = (u64)((u64)(&g_rip_1420B3820));
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r10);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    return rax;
}

u64 sub_1420B4110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rcx + 0x248));
    r8 = (u64)(u32)(0x400ULL);
    return rax;
}

u64 sub_1420B4130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0x5b6900ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0x2c8d00ULL);
    r10 = (u64)(u32)(0xff1daf00ULL);
    r11 = (u64)(u32)(0xff4d0b80ULL);
    L_1420B41A0:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (0x166e9ULL)));
    zf = ((u32)((((u32)(r11)) + (0x166e9ULL))) == 0); sf = ((u32)((((u32)(r11)) + (0x166e9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r10 = (u64)(u32)((((u32)(r10)) + (0x1c5a2ULL)));
    zf = ((u32)((((u32)(r10)) + (0x1c5a2ULL))) == 0); sf = ((u32)((((u32)(r10)) + (0x1c5a2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rax + rcx) = (u16)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) - (0xb6d2ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(0xb6d2ULL)); cf = ((u32)((u32)(r8)) < (u32)(0xb6d2ULL)); sf = ((u32)((((u32)(r8)) - (0xb6d2ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rax + rcx) = (u16)((u32)(r9));
    r9 = (u64)(u32)((((u32)(r9)) - (0x581aULL)));
    zf = ((u32)((u32)(r9)) == (u32)(0x581aULL)); cf = ((u32)((u32)(r9)) < (u32)(0x581aULL)); sf = ((u32)((((u32)(r9)) - (0x581aULL))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x3fcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1420B41A0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420B4A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(rcx + 0x64));
    rdi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rcx + 0x250));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)(0x2feULL);
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rbx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(u32)(0x100ULL);
    r9 = (u64)(u32)(*(u16*)(rdi + 0x7c));
    return rax;
}

u64 sub_1420B57F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x227401f9) = (u8)(((*(u8*)(rbx + 0x227401f9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x227401f9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x227401f9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x30ULL);
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1420B53F0));
    *(u8*)(rsi + 0x90) = (u8)(0ULL);
    *(u16*)(rsi + 8) = (u16)(rax);
    rsi = (u64)(((rsi) + (0x70ULL)));
    zf = ((u64)(((rsi) + (0x70ULL))) == 0); sf = ((u64)(((rsi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B5841;
    rcx = (u64)(rbx);
    rax = F_1420B48B0_sub_1420B57F0(rcx, rdx, r8, r9);
    L_1420B5841:;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x74));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (2ULL)));
    zf = ((u32)((((u32)(rbp)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbp)));
    zf = ((u64)(((rbp) + (rbp))) == 0); sf = ((u64)(((rbp) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B5A24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1420B7339(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x56) = (u8)(((*(u8*)(rbp + 0x56)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x56)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x56)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(*(u16*)(rcx + 0x240));
    rbx = (u64)(*(u16*)(rcx + 0x188));
    r11 = (u64)(*(u16*)(r9));
    r10 = (u64)(*(u16*)(rax + 0x30));
    r12 = (u64)(*(u16*)(rax + 0x20));
    r13 = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x48) = (u16)(r10);
    r8 = (u64)(rax*8);
    return rax;
}

u64 sub_1420B7720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1420BC1A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rax + 0x20bc4c2))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + 0x20bc4c2)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + 0x20bc4c2)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_142085D10_sub_1420857CC(u64, u64, u64, u64);
extern u8 g_rip_1428DAF50;
extern u8 g_rip_1428DAF52;
u64 F_142087A40_sub_1420878B0(u64, u64, u64, u64);
u64 F_142088FC0_sub_14208802D(u64, u64, u64, u64);
u64 F_1420890C0_sub_14208802D(u64, u64, u64, u64);
u64 F_1420499B0_sub_14208BFC0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_142045FF0_sub_142092C00(u64, u64, u64, u64);
u64 F_142048A30_sub_142092C00(u64, u64, u64, u64);
u64 F_142048B40_sub_142092C00(u64, u64, u64, u64);
u64 F_142044030_sub_142096FE0(u64, u64, u64, u64);
u64 F_14209E1C0_sub_14209CEA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14209FFB0(u64, u64, u64, u64);
u64 F_142046760_sub_14209FFB0(u64, u64, u64, u64);
u64 F_14209FB10_sub_14209FFB0(u64, u64, u64, u64);
u64 F_1420A0360_sub_14209FFB0(u64, u64, u64, u64);
u64 F_1420A3960_sub_1420A1F20(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
extern u8 g_rip_1420A3880;
extern u8 g_rip_1420A4A70;
extern u8 g_rip_1420A4D10;
extern u8 g_rip_1420A4FA0;
extern u8 g_rip_1420A50A0;
extern u8 g_rip_1420A5190;
extern u8 g_rip_1420A5290;
extern u8 g_rip_1420A5430;
extern u8 g_rip_1420A5710;
extern u8 g_rip_1420A5900;
extern u8 g_rip_1420A59A0;
extern u8 g_rip_1420A5A40;
extern u8 g_rip_1428ED808;
extern u8 g_rip_1428ED810;
u64 F_1401FE120_sub_1420A5590(u64, u64, u64, u64);
u64 F_14020A5C0_sub_1420A5590(u64, u64, u64, u64);
u64 F_14024ABA0_sub_1420A5590(u64, u64, u64, u64);
u64 F_140548AC0_sub_1420A5590(u64, u64, u64, u64);
u64 F_1420A07D0_sub_1420A5590(u64, u64, u64, u64);
extern u8 g_rip_1428ED824;
extern u8 g_rip_1428ED920;
u64 F_1420AD250_sub_1420AD760(u64, u64, u64, u64);
u64 F_1420AD74E_sub_1420AD760(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420AE3C0(u64, u64, u64, u64);
extern u8 g_rip_1420B4930;
extern u8 g_rip_1420B49E0;
extern u8 g_rip_1420B5240;
extern u8 g_rip_1420B5640;
u64 F_1420A8E40_sub_1420B584C(u64, u64, u64, u64);
u64 F_1420B4A80_sub_1420B584C(u64, u64, u64, u64);
u64 F_1420B4ED0_sub_1420B584C(u64, u64, u64, u64);
u64 F_1420B5A40_sub_1420B584C(u64, u64, u64, u64);
u64 F_1420B5D20_sub_1420B584C(u64, u64, u64, u64);
u64 F_CB537A5B_sub_1420B584C(u64, u64, u64, u64);
u64 F_1420BB250_sub_1420BB124(u64, u64, u64, u64);
u64 F_1420BD190_sub_1420BD190(u64, u64, u64, u64);

u64 sub_1420857CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(r10);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420857ED;
    L_1420857D5:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420857E0;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420857FA;
    L_1420857E0:;
    r9 = (u64)(u32)(*(u8*)(rdx + 1));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420857D5;
    L_1420857ED:;
    rcx = (u64)(r10);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142085D10_sub_1420857CC(rcx, rdx, r8, r9);
    L_1420857FA:;
    rcx = (u64)(r10);
    rax = F_142085D10_sub_1420857CC(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rax)) >> ((0x1fULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x1fULL) & 31))));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142085CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)(*(u16*)(rdx));
    cf = ((u32)((u32)(rax)) >> ((0x1fULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x1fULL) & 31))));
    rcx = (u64)(u32)((u32)(r9));
    cf = ((u32)((u32)(rcx)) >> ((0x1fULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0x1fULL) & 31))));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142085D05;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142085D07;
    L_142085CFD:;
    if (!cf) goto L_142085D0D;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_142085D05:;
    if ((cf || zf)) goto L_142085CFD;
    L_142085D07:;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_142085D0D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rbx = (u64)(rdx);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142085D8D;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142085D8D;
    r11 = (u64)(u32)((long long)(signed char)(*(u8*)(rcx)));
    rsi = (u64)((u64)(&g_rip_1428DAF52));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdi = (u64)((u64)(&g_rip_1428DAF50));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x34ULL);
    L_142085D50:;
    rdx = (u64)(u32)(r8 + r10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u8*)(rcx + rsi));
    rcx = (u64)(u32)(*(u8*)(rcx + rsi + 1));
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142085D9F;
    rax = (u64)(u32)(rdx + 1);
    if ((sf == of)) { r8 = (u64)(u32)((u32)(rdx)); }
    if ((sf == of)) { rax = (u64)(u32)((u32)(r10)); }
    r10 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142085D50;
    L_142085D8D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_142085D9F:;
    { u64 _a = (u64)(r9), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142085DD3;
    L_142085DB0:;
    r10 = (u64)(u32)((long long)(signed char)(*(u8*)(r9)));
    rdx = (u64)(rax + 1);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_142085DFB;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(rdx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142085D8D;
    L_142085DCE:;
    { u64 _a = (u64)(r9), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142085DB0;
    L_142085DD3:;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_142085D8D;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_142085D8D;
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rax = (u64)(u32)(*(u8*)(rax + 3));
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    L_142085DFB:;
    rax = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) & (0x7fULL)));
    zf = ((u32)((((u32)(r8)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142085E0D;
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_142085E0D:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    L_142085E10:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142085D8D;
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    rax = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142085DCE;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142085E10;
    return rax;
}

u64 sub_142087150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (u64)(*(u16*)(rcx));
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    return rax;
}

u64 sub_1420878B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x204ULL);
    rdi = (u64)(u32)((u32)(r9));
    r9 = (u64)(r8);
    r14 = (u64)(u32)(0x60cULL);
    if (zf) { r14 = (u64)(u32)((u32)(rcx)); }
    r15 = (u64)(rbx + 0x408);
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(rbx);
    if (zf) { r15 = (u64)(rbx); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = F_142087A40_sub_1420878B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_142087A40_sub_1420878B0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(r15));
    rdi = (u64)(u32)(*(u16*)(r14));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087978;
    rdx = (u64)(r15 + 4);
    r8 = (u64)(u32)((u32)(r10));
    L_142087950:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142087963;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx)))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142087963;
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    L_142087963:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142087950;
    L_142087978:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420879AB;
    rdx = (u64)(r14 + 4);
    r8 = (u64)(u32)((u32)(rdi));
    L_142087983:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142087996;
    rax = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 0x20))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 0x20))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 0x20))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 0x20)))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142087996;
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    L_142087996:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xc) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142087983;
    L_1420879AB:;
    rcx = (u64)(r15 + 4);
    r11 = (u64)(u32)(1ULL);
    L_1420879B5:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087A14;
    *(u16*)(rcx + 0xc) = (u16)(((*(u16*)(rcx + 0xc)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rcx + 0xc)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rcx + 0xc)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rcx + 0xc)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_142087A0D;
    L_1420879D0:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r8)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(rax + r9);
    if ((sf == of)) { rdx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)(rax + r9);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(rsi + r9);
    if ((sf == of)) { r8 = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420879D0;
    L_142087A0D:;
    rax = (u64)(u32)(r9 + rsi);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    L_142087A14:;
    r11 = (u64)(u32)((((u32)(r11)) - (1ULL)));
    zf = ((u32)((u32)(r11)) == (u32)(1ULL)); cf = ((u32)((u32)(r11)) < (u32)(1ULL)); sf = ((u32)((((u32)(r11)) - (1ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(r14 + 4);
    r10 = (u64)(u32)((u32)(rdi));
    if (!sf) goto L_1420879B5;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142087940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142087978;
    rdx = (u64)(r15 + 4);
    r8 = (u64)(u32)((u32)(r10));
    L_142087950:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142087963;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx)))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142087963;
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    L_142087963:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142087950;
    L_142087978:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420879AB;
    rdx = (u64)(r14 + 4);
    r8 = (u64)(u32)((u32)(rdi));
    L_142087983:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142087996;
    rax = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 0x20))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 0x20))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 0x20))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 0x20)))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142087996;
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    L_142087996:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xc) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142087983;
    L_1420879AB:;
    rcx = (u64)(r15 + 4);
    r11 = (u64)(u32)(1ULL);
    L_1420879B5:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087A14;
    *(u16*)(rcx + 0xc) = (u16)(((*(u16*)(rcx + 0xc)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rcx + 0xc)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rcx + 0xc)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rcx + 0xc)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_142087A0D;
    L_1420879D0:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r8)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(rax + r9);
    if ((sf == of)) { rdx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)(rax + r9);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(rsi + r9);
    if ((sf == of)) { r8 = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420879D0;
    L_142087A0D:;
    rax = (u64)(u32)(r9 + rsi);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    L_142087A14:;
    r11 = (u64)(u32)((((u32)(r11)) - (1ULL)));
    zf = ((u32)((u32)(r11)) == (u32)(1ULL)); cf = ((u32)((u32)(r11)) < (u32)(1ULL)); sf = ((u32)((((u32)(r11)) - (1ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(r14 + 4);
    r10 = (u64)(u32)((u32)(rdi));
    if (!sf) goto L_1420879B5;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14208802D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) { rsp = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x70) = (u16)((u32)(r12));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420880BD;
    rbp = (u64)(u32)(*(u16*)(r14));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420880EB;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    r12 = (u64)(u32)(r15 - 1);
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rbp = (u64)(u32)((u32)(rax)); }
    L_142088060:;
    rdi = (u64)(u32)(*(u16*)(rsi + 0x10));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdi = (u64)(u32)(*(u16*)(r14)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420880A1;
    rbx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rbx = (u64)(((rbx) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142088FC0_sub_14208802D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbp))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(r8)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(r13);
    rax = F_1420890C0_sub_14208802D(rcx, rdx, r8, r9);
    L_1420880A1:;
    r15 = (u64)(u32)(((u32)(r15)) - 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdi));
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142088060;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x78));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r12 = (u64)(u32)(*(u16*)(rsp + 0x70));
    L_1420880BD:;
    if (!zf) goto L_1420880EB;
    rdx = (u64)(*(u16*)(r13 + 0x38));
    rcx = (u64)(r13);
    rbx = (u64)(u32)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_142088FC0_sub_14208802D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(r13);
    rax = F_1420890C0_sub_14208802D(rcx, rdx, r8, r9);
    L_1420880EB:;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142088141;
    rax = (u64)(((rax) + (0x1cULL)));
    zf = ((u64)(((rax) + (0x1cULL))) == 0); sf = ((u64)(((rax) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    L_142088125:;
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142088138;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142088138;
    rcx = (u64)(u32)((((u32)(rcx)) | (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    L_142088138:;
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142088125;
    L_142088141:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdx)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(rdx));
    *(u16*)(rsi + 0x4cd73a0c) = (u16)(((*(u16*)(rsi + 0x4cd73a0c)) ^ ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rsi + 0x4cd73a0c)) ^ ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x4cd73a0c)) ^ ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_142088265(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rax*2 + 0x41) = (u8)(((*(u8*)(rbp + rax*2 + 0x41)) << (0x8bULL)));
    zf = ((u8)(((*(u8*)(rbp + rax*2 + 0x41)) << (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rax*2 + 0x41)) << (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((0xcbULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((0xcbULL) & 15)) & 15))));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142089FA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(*(u16*)(r9));
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rsi)); }
    return rax;
}

u64 sub_14208BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x108));
    r8 = (u64)(rcx + 4);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14208BFFF;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rax = F_1420499B0_sub_14208BFC0(rcx, rdx, r8, r9);
    L_14208BFFF:;
    rax = (u64)(u32)(*(u8*)(rbx + 3));
    rdx = (u64)(u32)(*(u8*)(rbx + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x108));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14208C02A;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x206ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14208C037;
    L_14208C02A:;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rax = F_1420499B0_sub_14208BFC0(rcx, rdx, r8, r9);
    L_14208C037:;
    rbx = (u64)(((rbx) + (6ULL)));
    zf = ((u64)(((rbx) + (6ULL))) == 0); sf = ((u64)(((rbx) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(0x100ULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14208C050:;
    rbp = (u64)(rbx);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp));
    rsi = (u64)(u32)(*(u8*)(rbp + 1));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x110));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14208C082;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14208C082;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rax = F_1420499B0_sub_14208BFC0(rcx, rdx, r8, r9);
    L_14208C082:;
    rsi = (u64)(u32)((((u32)(rsi)) >> (3ULL)));
    zf = ((u32)((((u32)(rsi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rsi = (u64)(u32)((u32)(r14)); }
    r14 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14208C050;
    rax = (u64)(*(u16*)(rdi + 0x108));
    rcx = (u64)(u32)(rsi*8 + 8);
    r13 = (u64)(rbp + 2);
    r13 = (u64)(((r13) + (rcx)));
    zf = ((u64)(((r13) + (rcx))) == 0); sf = ((u64)(((r13) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r13), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14208C0BB;
    rdx = (u64)(u32)(r15 + 8);
    rcx = (u64)(rdi);
    rax = F_1420499B0_sub_14208BFC0(rcx, rdx, r8, r9);
    L_14208C0BB:;
    r12 = (u64)(u32)(rsi + 1);
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rcx = (u64)(u32)(*(u8*)(rbx));
    rsi = (u64)(u32)(*(u8*)(rbx + 2));
    r14 = (u64)(u32)(*(u8*)(rbx + 6));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 3));
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << (8ULL)));
    zf = ((u32)((((u32)(r14)) << (8ULL))) == 0); sf = ((u32)((((u32)(r14)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (8ULL)));
    zf = ((u16)((((u16)(rax)) << (8ULL))) == 0); sf = ((u16)((((u16)(rax)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((long long)(short)((u16)(rax)));
    rax = (u64)(u32)(*(u8*)(rbx + 5));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx - 1));
    r14 = (u64)(u32)((((u32)(r14)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14208C2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    L_14208C2F0:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14208C451;
    L_14208C2FB:;
    rcx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rbp + 6);
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(rbp + 0x206);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208C333;
    rbx = (u64)(u32)((u8)(rax));
    r8 = (u64)(r11);
    rdx = (u64)(u32)(rbx + rbx);
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(r9));
    rcx = (u64)(u32)(*(u8*)(r9 + 1));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << (8ULL)));
    zf = ((u16)((((u16)(rdx)) << (8ULL))) == 0); sf = ((u16)((((u16)(rdx)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14208C451;
    goto L_14208C35A;
    L_14208C333:;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(r9 + rcx));
    rcx = (u64)(u32)(*(u8*)(r9 + rcx + 1));
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rcx)));
    zf = ((u64)(((r8) | (rcx))) == 0); sf = ((u64)(((r8) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r11)));
    zf = ((u64)(((r8) + (r11))) == 0); sf = ((u64)(((r8) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14208C451;
    rbx = (u64)(u32)((u8)(rax));
    L_14208C35A:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14208C451;
    rcx = (u64)(u32)(*(u8*)(r8 + 1));
    rsi = (u64)(r8 + 6);
    rdx = (u64)(u32)(*(u8*)(r8));
    r11 = (u64)(u32)(*(u8*)(r8 + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) << (8ULL)));
    zf = ((u32)((((u32)(r11)) << (8ULL))) == 0); sf = ((u32)((((u32)(r11)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 3));
    r8 = (u64)(u32)(*(u8*)(rsi + 1));
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsi - 2));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (8ULL)));
    zf = ((u16)((((u16)(rcx)) << (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((long long)(short)((u16)(rcx)));
    rcx = (u64)(u32)(*(u8*)(rsi - 1));
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r11 + rdx);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14208C3BE;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14208C3BE;
    rax = (u64)(u32)(0x100ULL);
    goto L_14208C2F0;
    L_14208C3BE:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208C3EF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14208C451;
    L_14208C3CE:;
    *(u16*)(r14) = (u16)(0ULL);
    L_14208C3D5:;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(u32)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14208C3EF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r9 = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)(r8 + r9*2);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdx = (u64)(u32)((u32)(rbx)); }
    rax = (u64)(u32)((((u32)(rax)) & (0xffffff00ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14208C44A;
    r8 = (u64)(((r8) + (rsi)));
    zf = ((u64)(((r8) + (rsi))) == 0); sf = ((u64)(((r8) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_14208C420:;
    rdx = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)(r8 + 2);
    rcx = (u64)(u32)(*(u8*)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14208C440;
    rcx = (u64)(u32)(rdx + rdi);
    r10 = (u64)(u32)((u16)(rcx));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208C476;
    L_14208C440:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14208C420;
    L_14208C44A:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14208C451;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    L_14208C451:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14208C45C;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_14208C466;
    L_14208C45C:;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffff00ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x100ULL)));
    zf = ((u32)((((u32)(rax)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14208C466:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14208C2FB;
    goto L_14208C3CE;
    L_14208C476:;
    *(u16*)(r14) = (u16)((u32)(rax));
    goto L_14208C3D5;
    *(u16*)(rdx) = (u16)((u32)(r10));
    rax = (u64)(u32)((u32)(r10));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14208C317(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbx + rax - 0x36)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u8*)(r9));
    rcx = (u64)(u32)(*(u8*)(r9 + 1));
    return rax;
}

u64 sub_142091E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rax*2) = (u8)((((u8)(*(u8*)(rcx + rax*2)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + rax*2)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(6ULL);
    return rax;
    return rax;
}

u64 sub_142092C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax - 0x73)) & (u8)(0x44ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rcx = (u64)(r15);
    rdx = (u64)(u32)(rsi + 1);
    rax = F_142048B40_sub_142092C00(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142092C72;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_142045FF0_sub_142092C00(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142092C72;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(r14);
    L_142092C45:;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rdx)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (sf) goto L_142092C69;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142092C69;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142092C45;
    *(u16*)(rdi + 0x358) = (u16)((u16)(rbx));
    *(u16*)(rdi + 0x360) = (u16)(r14);
    goto L_142092C93;
    L_142092C69:;
    rax = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    L_142092C72:;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_142048A30_sub_142092C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(u32)((u32)(rax));
    goto L_142092C93;
    rax = (u64)(u32)(3ULL);
    rsi = (u64)(u32)((u32)(rax));
    goto L_142092C93;
    rsi = (u64)(u32)(3ULL);
    L_142092C93:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rsi));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 0x350) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x5dULL)));
    zf = ((u8)((((u8)(rax)) | (0x5dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x5dULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0xa88eba56ULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x5c894893ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(r9);
    rax = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((u32)(rdx));
    r11 = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r9 = (u64)((long long)(i32)((u32)(rax)));
    if (zf) goto L_142092DB2;
    rax = (u64)(r9);
    rdx = (u64)(r8 + 8);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((0 - (r9)));
    L_142092D20:;
    rax = (u64)(u32)(((i32)(*(u16*)(rdx - 8)) * (i32)(0x239b961bULL)));
    rdx = (u64)(rdx + 0x10);
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xfULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xab0e9789ULL)));
    rax = (u64)(u32)(((i32)(*(u16*)(rdx - 0x14)) * (i32)(0xab0e9789ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xdULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0x10ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    r11 = (u64)(u32)(rcx*4 + 0x561ccd1b);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x38b34ae5ULL)));
    rax = (u64)(u32)(((i32)(*(u16*)(rdx - 0x10)) * (i32)(0x38b34ae5ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xfULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xfULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xfULL) & 31)) & 31))));
    rbx = (u64)(u32)(rcx*4 + 0xbcaa747);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xa1e38b93ULL)));
    rax = (u64)(u32)(((i32)(*(u16*)(rdx - 0xc)) * (i32)(0xa1e38b93ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xfULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0xeaf5d271ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xeaf5d271ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xeaf5d271ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xeULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xeULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rcx + rcx*4);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x239b961bULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xdULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xdULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(rcx*4 + 0x32ac3b17);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142092D20;
    L_142092DB2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142092E9F;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(*(u16*)(r9 + rcx*4 + 0x2093388));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r8 + 0xe));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 0xd));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xa1e38b93ULL)));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xeULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xeULL) & 31)) & 31))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x239b961bULL)));
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xb));
    rax = (u64)(u32)((((u32)(rax)) << (0x18ULL)));
    zf = ((u32)((((u32)(rax)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 0xa));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 9));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 8));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x38b34ae5ULL)));
    rax = (u64)(u32)((((u32)((u32)(rax)) >> ((0xfULL) & 31)) | ((u32)((u32)(rax)) << ((32 - ((0xfULL) & 31)) & 31))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xa1e38b93ULL)));
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 7));
    rax = (u64)(u32)((((u32)(rax)) << (0x18ULL)));
    zf = ((u32)((((u32)(rax)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 6));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 5));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 4));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xab0e9789ULL)));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0x10ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x38b34ae5ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 3));
    rax = (u64)(u32)((((u32)(rax)) << (0x18ULL)));
    zf = ((u32)((((u32)(rax)) << (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 2));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + 1));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x239b961bULL)));
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0xfULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xab0e9789ULL)));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142092E9F:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x85ebca6bULL)));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xc2b2ae35ULL)));
    rax = (u64)(u32)(rbx + r11);
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x85ebca6bULL)));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xc2b2ae35ULL)));
    r9 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r9)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + r11);
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x85ebca6bULL)));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xc2b2ae35ULL)));
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_142092F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x10));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x85ebca6bULL)));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xc2b2ae35ULL)));
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142093B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    *(u16*)(r12) = (u16)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142093C35;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x34));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdi = (u64)(u32)(*(u16*)(rcx + 0x38));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142093C35;
    rbp = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(*(u16*)(rcx));
    L_142093B70:;
    rdx = (u64)(u32)(r11 + r11*2);
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x11));
    r8 = (u64)(u32)(*(u8*)(rdx + 0x10));
    r10 = (u64)(u32)(*(u8*)(rdx + 0x14));
    r9 = (u64)(u32)(*(u8*)(rdx + 0x19));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x12));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x13));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x15));
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x16));
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x17));
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x1a));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 0x1b));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142093C29;
    L_142093C00:;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142093C29;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142093C24;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142093C35;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142093C00;
    goto L_142093C29;
    L_142093C24:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142093C4E;
    L_142093C29:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142093B70;
    L_142093C35:;
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    L_142093C39:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    L_142093C4E:;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x34) = (u16)((u32)(r11));
    goto L_142093C39;
    return rax;
}

u64 sub_142096FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x44fe0860) = (u8)(((*(u8*)(rbx + 0x44fe0860)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x44fe0860)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x44fe0860)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x6f));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142096FFA;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142096FFA;
    rax = (u64)(u32)((u32)(r8));
    goto L_142097011;
    L_142096FFA:;
    r13 = (u64)(u32)((0 - ((u32)(r13))));
    r15 = (u64)(u32)((0 - ((u32)(r15))));
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r12);
    rax = F_142044030_sub_142096FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x6f));
    L_142097011:;
    rbx = (u64)(*(u16*)(rsp + 0xf8));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420987E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x74b6a7bd))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x74b6a7bd)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x74b6a7bd)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u8)(rbx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rcx - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_14209E1C0_sub_14209CEA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-4LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14209CED7;
    rax = (u64)(u32)(rbx + 0x44);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14209CED7:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-5LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14209CEF0;
    rax = (u64)(u32)(rbx + 0xf);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14209CEF0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(8ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x90));
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14209E8A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r15 + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    if ((cf || zf)) { rcx = (u64)(u32)(*(u16*)(r15 + 8)); }
    r13 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14209FFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r9));
    r15 = (u64)(r8);
    rdi = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rbx + 0x10f0);
    rcx = (u64)(u32)(*(u16*)(r14));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420A0047;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10f8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xf0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xf0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xf0ULL)); sf = ((u32)((((u32)(rax)) - (0xf0ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A0005;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbx + 0x10f8) = (u16)(((*(u16*)(rbx + 0x10f8)) - (rax)));
    zf = ((u16)(*(u16*)(rbx + 0x10f8)) == (u16)(rax)); cf = ((u16)(*(u16*)(rbx + 0x10f8)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rbx + 0x10f8)) - (rax))) >> (15)) & 1; of = 0;
    *(u16*)(r14) = (u16)((u32)(rdx));
    goto L_1420A005B;
    L_1420A0005:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142046760_sub_14209FFB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A00D3;
    *(u16*)(rbx + 0x18) = (u16)(rsi);
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    *(u8*)(rbx + 0x38) = (u8)((u8)(rsi));
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    *(u16*)(rbx + 0x90) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x54) = (u16)(9ULL);
    *(u16*)(rbx + 0x1100) = (u16)(r14);
    *(u16*)(rbx + 0x10f8) = (u16)(r14);
    *(u16*)(r14) = (u16)((u32)(rsi));
    L_1420A0047:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420A005B;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14209FB10_sub_14209FFB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A00D3;
    L_1420A005B:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A00D3;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1100));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10f8));
    rdx = (u64)(*(u16*)(rbx + 0x10f8));
    L_1420A0073:;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_14209FFB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10f8) = (u16)(((*(u16*)(rbx + 0x10f8)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10f8)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10f8)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(r14)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(r14)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420A00D3;
    rdx = (u64)(rbx + 0xf0);
    r8 = (u64)(u32)(0x1000ULL);
    rcx = (u64)(rbx + 0x18);
    *(u16*)(rbx + 0x10f8) = (u16)(rdx);
    rax = F_1420A0360_sub_14209FFB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10f8));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(r8);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1100) = (u16)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A0073;
    L_1420A00D3:;
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A0EA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A1008(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x169));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rcx));
    goto L_1420A1058;
    rax = (u64)(*(u16*)(rbx + 0x120));
    r8 = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(u32)(*(u16*)(rax + 0x60));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc0));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A1071;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A103C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420A1061;
    L_1420A103C:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x34) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rax + 0x2c) = (u16)((u32)(r8));
    *(u16*)(rax + 0x30) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x6fULL);
    L_1420A1058:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1420A1061:;
    *(u16*)(rbx + 0x3c) = (u16)(3ULL);
    *(u16*)(rbx + 0x40) = (u16)(2ULL);
    goto L_1420A109F;
    L_1420A1071:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x52ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A103C;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x47ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A103C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x42ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A103C;
    *(u16*)(rbx + 0x3c) = (u16)(2ULL);
    *(u16*)(rbx + 0x40) = (u16)(2ULL);
    goto L_1420A109F;
    *(u16*)(rbx + 0x3c) = (u16)(1ULL);
    *(u16*)(rbx + 0x40) = (u16)(1ULL);
    L_1420A109F:;
    rax = (u64)(0x3ff0000000000000ULL);
    *(u16*)(rbx + 0x44) = (u16)(1ULL);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(1ULL);
    *(u16*)(rbx + 0x58) = (u16)((u16)(rdi));
    return rax;
}

u64 sub_1420A1890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(*(u16*)(r8 + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rcx)); }
    rax = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + (rax)));
    zf = ((u16)(((*(u16*)(r8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(r8 + 8) = (u16)(rcx);
    return rax;
    return rax;
}

u64 sub_1420A1A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((*(u16*)(rax)) + 1); zf = ((u16)(*(u16*)(rax)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + r9*4))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x32ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x32ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A1AB6;
    rdx = (u64)(u32)(1ULL);
    goto L_1420A1ABD;
    L_1420A1AB6:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r10)); }
    L_1420A1ABD:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1AC9;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r11)); }
    L_1420A1AC9:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rax + r9*2) = (u16)((u16)(rdx));
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + r9*4 + 4))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x32ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x32ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420A1F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(r9));
    rsi = (u64)(r8);
    if (zf) goto L_1420A1F5A;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x14ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    rdx = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420A1F5A:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A2257;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    { u16 _a = (u16)(*(u16*)(rcx + rax*8 + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + rax*8);
    if (!zf) goto L_1420A1F80;
    rax = F_1420A3960_sub_1420A1F20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x60) = (u16)(rax);
    L_1420A1F80:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x7fffULL);
    r9 = (u64)(u32)(0xffULL);
    L_1420A1F90:;
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A1F9E;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A1FA5;
    L_1420A1F9E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A1FA5:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1FB0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A1FB0:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A1FC7;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A1FCE;
    L_1420A1FC7:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A1FCE:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1FD9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A1FD9:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 2) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A1FF1;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A1FF8;
    L_1420A1FF1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A1FF8:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2003;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2003:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 4) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0xc));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A201B;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A2022;
    L_1420A201B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A2022:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A202D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A202D:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 6) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2045;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A204C;
    L_1420A2045:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A204C:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2057;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2057:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 8) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x14));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A206F;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A2076;
    L_1420A206F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A2076:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2081;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2081:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0xa) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x18));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2099;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A20A0;
    L_1420A2099:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A20A0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A20AB;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A20AB:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0xc) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x1c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A20C3;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A20CA;
    L_1420A20C3:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A20CA:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A20D5;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A20D5:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0xe) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x20));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A20ED;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A20F4;
    L_1420A20ED:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A20F4:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A20FF;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A20FF:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x10) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x24));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2117;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A211E;
    L_1420A2117:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A211E:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2129;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2129:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x12) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x28));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2141;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A2148;
    L_1420A2141:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A2148:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2153;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2153:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x14) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x2c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A216B;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A2172;
    L_1420A216B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A2172:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A217D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A217D:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x16) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x30));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2195;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A219C;
    L_1420A2195:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A219C:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A21A7;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A21A7:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x18) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x34));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A21BF;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A21C6;
    L_1420A21BF:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A21C6:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A21D1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A21D1:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x1a) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x38));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A21E9;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A21F0;
    L_1420A21E9:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A21F0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A21FB;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A21FB:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x1c) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + rdx*4 + 0x3c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A2213;
    rcx = (u64)(u32)(1ULL);
    goto L_1420A221A;
    L_1420A2213:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r8)); }
    L_1420A221A:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A2225;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r9)); }
    L_1420A2225:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rax + rdx*2 + 0x1e) = (u16)((u16)(rcx));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420A1F90;
    rax = (u64)(*(u16*)(rdi + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + 0x80) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A2257:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x1fULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A37F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(rdx + 0x77);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x34))));
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x3c) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x34));
    *(u16*)(rax + 0x44) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x38) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x1f8));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(r8 + 0x48) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1420A3880));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1401FE120));
    *(u16*)(r8 + 0x10) = (u16)(rax);
    rax = (u64)(r8);
    *(u16*)(r8 + 0x50) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A3C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    r14 = (u64)(*(u16*)(rcx + rdi*8 + 0x60));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A3CC9;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x34ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A3CC9:;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rax = (u64)(r14 + 4);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0xffULL);
    rcx = (u64)(u32)(rsi + 0x10);
    { u16 _a = (u16)(*(u16*)(rax - 4)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + 8);
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(rdx)); }
    return rax;
}

u64 sub_1420A5590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rax = F_14020A5C0_sub_1420A5590(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x98ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1420A07D0_sub_1420A5590(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A55F6;
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_1420A5590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x36ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A55F6:;
    *(u16*)(rdi + 0x5c) = (u16)(0x40000ULL);
    rax = (u64)((u64)(&g_rip_1420A5290));
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1428ED808));
    rax = (u64)((u64)(&g_rip_1420A50A0));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A5190));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A4FA0));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A59A0));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A5900));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A5710));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A4D10));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A4A70));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A5430));
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420A5A40));
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x68) = (u16)(rsi);
    *(u16*)(rdi + 0x78) = (u16)(rsi);
    *(u16*)(rdi + 0x60) = (u16)(rsi);
    *(u16*)(rdi + 0x70) = (u16)(rsi);
    *(u16*)(rdi + 0x80) = (u16)(rsi);
    *(u16*)(rdi + 0x88) = (u16)(rsi);
    *(u16*)(rdi + 0x90) = (u16)(0x98ULL);
    *(u16*)(rbx + 8) = (u16)(rdi);
    rax = F_140548AC0_sub_1420A5590(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A56FD;
    r9 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0x78ULL);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1428ED810));
    rax = F_14024ABA0_sub_1420A5590(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420A56FD;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4dULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x4dULL)); cf = ((u8)((u8)(rax)) < (u8)(0x4dULL)); sf = ((u8)((((u8)(rax)) - (0x4dULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420A56F0;
    rax = (u64)(u32)(((i32)(*(u16*)(rsp + 0x38)) * (i32)(0x3e8ULL)));
    goto L_1420A56F4;
    L_1420A56F0:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    L_1420A56F4:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3e8ULL)));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    L_1420A56FD:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A56EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1420A56F4;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    L_1420A56F4:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3e8ULL)));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420AA030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x6c));
    rdx = (u64)(r8 + rcx*8);
    r10 = (u64)(*(u16*)(rbp + 0x1c8));
    rsi = (u64)(r15 + 0x10);
    r12 = (u64)(u32)((u32)(r9));
    r8 = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(r15 + 0x64));
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r12)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r12)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r12 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    return rax;
}

u64 sub_1420AA8E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rax = (u64)(u32)(*(u16*)(rsp + 0xc)); }
    rbp = (u64)(u32)(*(u16*)(r12 + 0x1c));
    return rax;
}

u64 sub_1420AD760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rbx));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1420AD74E_sub_1420AD760(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    r10 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(rax));
    rdi = (u64)(r9);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r10))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r8)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbp = (u64)(rcx);
    rsi = (u64)(u32)(r8 - 1);
    if (!sf) { rsi = (u64)(u32)((u32)(r8)); }
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { r10 = (u64)(u32)((u32)(r8)); }
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD7D3;
    L_1420AD7B0:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420AD7B0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420AD7D3;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x28) = (u16)(6ULL);
    rcx = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420AD7D3:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    *(u16*)(rsp + 0x60) = (u16)(r13);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rax + rdi + 0x400)));
    rdx = (u64)(u32)(*(u16*)(rdi + rax*4));
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD81A;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    L_1420AD81A:;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)((u64)(&g_rip_1428ED824));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420AD830:;
    rax = (u64)((long long)(short)(*(u16*)(r14)));
    r15 = (u64)(u32)((long long)(short)(*(u16*)(r15 + rax*2)));
    { u16 _r = (u16)((u16)(r15)) & (u16)((u16)(r15)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AD845;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    goto L_1420AD8D7;
    L_1420AD845:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420AD876;
    L_1420AD850:;
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rsi + 0x4f0)));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c0));
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x10ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x10ULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x10ULL)); sf = ((u32)((((u32)(rbx)) - (0x10ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420AD850;
    L_1420AD876:;
    { u16 _r = (u16)((u16)(r15)) & (u16)((u16)(r15)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r12 = (u64)(u32)(r15 - 1);
    rax = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(1ULL);
    if (!sf) { r12 = (u64)(u32)((u32)(r15)); }
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u16 _r = (u16)((u16)(r15)) & (u16)((u16)(r15)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!sf) { rax = (u64)(u32)((u32)(r15)); }
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420AD8A3;
    L_1420AD898:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420AD898;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420AD8F1;
    L_1420AD8A3:;
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(u32)(rdi + rbx);
    rax = (u64)(long long)(i32)rax;
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rax + rsi + 0x400)));
    rdx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbp);
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420AD8D7:;
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428ED920));
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1420AD924;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    goto L_1420AD830;
    L_1420AD8F1:;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x28) = (u16)(6ULL);
    rcx = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420AD908:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420AD90A:;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420AD924:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420AD93E;
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rsi + 0x400)));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = F_1420AD250_sub_1420AD760(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AD908;
    L_1420AD93E:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1420AD90A;
    return rax;
}

u64 sub_1420AE3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x568ULL)));
    zf = ((u64)(rsp) == (u64)(0x568ULL)); cf = ((u64)(rsp) < (u64)(0x568ULL)); sf = ((u64)(((rsp) - (0x568ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420AE3FC;
    rax = (u64)((long long)(i32)((u32)(r8)));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AE3EA;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x80));
    goto L_1420AE3F2;
    L_1420AE3EA:;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0xa0));
    L_1420AE3F2:;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AE41C;
    L_1420AE3FC:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x32ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x568ULL)));
    zf = ((u64)(((rsp) + (0x568ULL))) == 0); sf = ((u64)(((rsp) + (0x568ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420AE41C:;
    *(u16*)(rsp + 0x580) = (u16)(rbp);
    *(u16*)(rsp + 0x590) = (u16)(rsi);
    *(u16*)(rsp + 0x598) = (u16)(r12);
    r12 = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x560) = (u16)(r13);
    *(u16*)(rsp + 0x558) = (u16)(r14);
    *(u16*)(rsp + 0x550) = (u16)(r15);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AE470;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(r12 + 1);
    r8 = (u64)(u32)(0x500ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    L_1420AE470:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(1ULL);
    r15 = (u64)(u32)((u32)(rsi));
    r13 = (u64)(u32)((u32)(rsi));
    L_1420AE480:;
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    r14 = (u64)(u32)(*(u8*)(rcx + rax));
    rax = (u64)(u32)(r14 + r15);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420AE5B0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AE4B6;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbp));
    rax = F_1404FF610_sub_1420AE3C0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r14))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r14)));
    zf = ((u64)(((r13) + (r14))) == 0); sf = ((u64)(((r13) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_1420AE4B6:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420AE480;
    rbx = (u64)((long long)(i32)((u32)(r15)));
    r8 = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + rbx + 0x30) = (u8)((u8)(rsi));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x30)));
    r9 = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AE52A;
    rax = (u64)(rsi);
    L_1420AE4E0:;
    rcx = (u64)(u32)((long long)(signed char)((u8)(rcx)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420AE508;
    L_1420AE4F0:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + rax + 0x31)));
    *(u16*)(rsp + rax*4 + 0x140) = (u16)((u32)(r8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420AE4F0;
    L_1420AE508:;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420AE5B0;
    rcx = (u64)(u32)(*(u8*)(rsp + rax + 0x30));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AE4E0;
    L_1420AE52A:;
    rcx = (u64)(r12 + 0x400);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x100ULL);
    rax = F_1404FF610_sub_1420AE3C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x588)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0xfULL);
    r8 = (u64)(u32)(0xffULL);
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420AE5C2;
    r9 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_1420AE570:;
    rcx = (u64)(rsp + 0x30);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + rcx + 0x11));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420AE5B0;
    { u8 _a = (u8)(*(u8*)(rax + r12 + 0x400)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((u32)(rax));
    if (!zf) goto L_1420AE5B0;
    rax = (u64)(u32)(*(u16*)(rsp + rsi*4 + 0x140));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(r12 + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rcx));
    *(u8*)(rdx + r12 + 0x400) = (u8)((u8)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420AE570;
    goto L_1420AE5C2;
    L_1420AE5B0:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)(8ULL);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420AE5C2:;
    r14 = (u64)(*(u16*)(rsp + 0x558));
    r13 = (u64)(*(u16*)(rsp + 0x560));
    r12 = (u64)(*(u16*)(rsp + 0x598));
    rsi = (u64)(*(u16*)(rsp + 0x590));
    rbp = (u64)(*(u16*)(rsp + 0x580));
    r15 = (u64)(*(u16*)(rsp + 0x550));
    rsp = (u64)(((rsp) + (0x568ULL)));
    zf = ((u64)(((rsp) + (0x568ULL))) == 0); sf = ((u64)(((rsp) + (0x568ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420B36D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1420B584C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x7c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420B5867;
    L_1420B5851:;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp);
    rax = F_1420A8E40_sub_1420B584C(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x7c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B5851;
    L_1420B5867:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_1420B586C:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbx + 0x7c)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)((u64)(&g_rip_1420B5240));
    rcx = (u64)((u64)(&g_rip_1420B5640));
    if (!zf) { rax = (u64)(rcx); }
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    *(u16*)(rsi + 0x4c) = (u16)((u32)(rdi));
    { u8 _a = (u8)(*(u8*)(rsi + 0x38)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420B58A9;
    rcx = (u64)(rbx);
    rax = F_1420B4A80_sub_1420B584C(rcx, rdx, r8, r9);
    L_1420B58A9:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x50)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B586C;
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1420B4ED0_sub_1420B584C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x7c)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)((u64)(&g_rip_1420B4930));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)((u64)(&g_rip_1420B49E0));
    if (zf) { rax = (u64)(rcx); }
    *(u16*)(rsi + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_CB537A5B_sub_1420B584C(rcx, rdx, r8, r9);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x1c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1c0ULL)); cf = ((u64)(rsp) < (u64)(0x1c0ULL)); sf = ((u64)(((rsp) - (0x1c0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x250));
    r15 = (u64)(u32)((u32)(r9));
    r14 = (u64)(u32)((u32)(r8));
    r15 = (u64)(u32)(((i32)((u32)(r15)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r15)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r15)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r14));
    r13 = (u64)(u32)(((i32)((u32)(r13)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r13)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r13)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rax + 0x30));
    rsi = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)((((u32)(rsi)) << (5ULL)));
    zf = ((u32)((((u32)(rsi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0xc0);
    rdi = (u64)(u32)((((u32)(rdi)) << (5ULL)));
    zf = ((u32)((((u32)(rdi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(rsi + 4);
    r8 = (u64)(u32)(rdi + 2);
    r9 = (u64)(u32)(rbx + 4);
    rax = F_1420B5D20_sub_1420B584C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r9 = (u64)(u32)(rbx + 4);
    rcx = (u64)(rsp + 0xc0);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(u32)(rdi + 2);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rsi + 4);
    rax = F_1420B5A40_sub_1420B584C(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((((u32)(r14)) << (3ULL)));
    zf = ((u32)((((u32)(r14)) << (3ULL))) == 0); sf = ((u32)((((u32)(r14)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x40);
    r15 = (u64)(u32)((((u32)(r15)) << (2ULL)));
    zf = ((u32)((((u32)(r15)) << (2ULL))) == 0); sf = ((u32)((((u32)(r15)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(4ULL);
    rcx = (u64)((long long)(i32)((u32)(r15)));
    rbx = (u64)((long long)(i32)((u32)(r14)));
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r13*4);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r12 + rdx*8);
    L_1420B59C1:;
    r8 = (u64)(rbx);
    r9 = (u64)(u32)(8ULL);
    L_1420B59D0:;
    rdx = (u64)(*(u16*)(r10));
    rcx = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)(((u16)(rcx)) + 1); zf = ((u16)((u16)(rcx)) == 0);
    r8 = (u64)(((r8) + (0x40ULL)));
    zf = ((u64)(((r8) + (0x40ULL))) == 0); sf = ((u64)(((r8) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    rcx = (rcx & ~0xFFFFULL) | (u16)(((u16)(rcx)) + 1); zf = ((u16)((u16)(rcx)) == 0);
    *(u16*)(rdx + 2) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (rcx & ~0xFFFFULL) | (u16)(((u16)(rcx)) + 1); zf = ((u16)((u16)(rcx)) == 0);
    *(u16*)(rdx + 4) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + 3));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)(((u16)(rcx)) + 1); zf = ((u16)((u16)(rcx)) == 0);
    *(u16*)(rdx + 6) = (u16)((u16)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420B59D0;
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420B59C1;
    r11 = (u64)(rsp + 0x1c0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_1420B5BE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x190));
    r14 = (u64)(u32)((u32)(rsi));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)((u32)(rsi))));
    rsi = (u64)(u32)((((u32)(rsi)) << (4ULL)));
    zf = ((u32)((((u32)(rsi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rsi + 0x40);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r9))));
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 6);
    r13 = (u64)(u32)(rax + rax*2);
    r13 = (u64)(u32)((((u32)(r13)) << (3ULL)));
    zf = ((u32)((((u32)(r13)) << (3ULL))) == 0); sf = ((u32)((((u32)(r13)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x10);
    r15 = (u64)(u32)((((u32)(r15)) << (5ULL)));
    zf = ((u32)((((u32)(r15)) << (5ULL))) == 0); sf = ((u32)((((u32)(r15)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420BADC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4cULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x4cULL)); cf = ((u8)((u8)(rax)) < (u8)(0x4cULL)); sf = ((u8)((((u8)(rax)) - (0x4cULL))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BADFC;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BADFC;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BADFC;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BADFC;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rsi));
    *(u8*)(r8) = (u8)((u8)(rax));
    *(u8*)(r8 + 1) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420BADFC:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x28baULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x73fcULL)));
    rdx = (u64)(u32)((((u32)(rdx)) << (0xfULL)));
    zf = ((u32)((((u32)(rdx)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x1b37ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1712ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rcx + rdx);
    rax = (u64)(((rax) + (0x80000ULL)));
    zf = ((u64)(((rax) + (0x80000ULL))) == 0); sf = ((u64)(((rax) + (0x80000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x14ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x14ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x14ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rsi));
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) + (0x80000ULL)));
    zf = ((u64)(((rax) + (0x80000ULL))) == 0); sf = ((u64)(((rax) + (0x80000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x14ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x14ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x14ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rsi));
    *(u8*)(r8 + 1) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420BB124(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x7d) = (u16)((*(u16*)(rbx + rcx*4 + 0x7d)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x7d)) == 0);
    r11 = (u64)(u32)(*(u16*)(rbp + 0x50));
    r14 = (u64)(u32)(*(u16*)(rbp - 0x7c));
    rbx = (u64)(u32)(*(u16*)(rbp - 0x64));
    r10 = (u64)(*(u16*)(r15));
    rax = (u64)(u32)(*(u16*)(rbp - 0x68));
    r10 = (u64)(((r10) + (r11)));
    zf = ((u64)(((r10) + (r11))) == 0); sf = ((u64)(((r10) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x6c));
    rsi = (u64)(u32)(*(u16*)(rbp - 0x74));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x78));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB185;
    rax = (u64)(*(u16*)(rbp - 0x80));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r10) = (u8)((u8)(rcx));
    *(u8*)(r10 + 1) = (u8)((u8)(rcx));
    *(u8*)(r10 + 3) = (u8)((u8)(rcx));
    return F_1420BB250_sub_1420BB124(rcx, rdx, r8, r9);
    L_1420BB185:;
    r9 = (u64)(u32)(*(u16*)(rbp - 0x80));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    r9 = (u64)(u32)((((u32)(r9)) << (0xeULL)));
    zf = ((u32)((((u32)(r9)) << (0xeULL))) == 0); sf = ((u32)((((u32)(r9)) << (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0xffffba79ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x6c2ULL)));
    rdx = (u64)(u32)(rcx + r9);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1ccdULL)));
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x21f9ULL)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x2e75ULL)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420BD190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 2));
    rbx = (u64)(rcx + 2);
    rdi = (u64)(u32)(*(u8*)(rcx + 1));
    rsi = (u64)(rdx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420BD20B;
    rbp = (u64)(0x2400400000000000ULL);
    L_1420BD1C1:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420BD1D0;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420BD1D4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    goto L_1420BD200;
    L_1420BD1D0:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420BD20B;
    L_1420BD1D4:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420BD1DF;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420BD222;
    L_1420BD1DF:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420BD200;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1420BD200;
    cf = ((u64)(rbp) >> ((rax) & 63)) & 1;
    if (!cf) goto L_1420BD200;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1420BD190_sub_1420BD190(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BD20B;
    L_1420BD200:;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BD1C1;
    L_1420BD20B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420BD20D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420BD222:;
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(u32)(1ULL);
    goto L_1420BD20D;
    return rax;
}

u64 F_C51FEB54_sub_14208774A(u64, u64, u64, u64);
u64 F_14050D2E0_sub_142090A00(u64, u64, u64, u64);
u64 F_142045CE0_sub_142090A00(u64, u64, u64, u64);
u64 F_142046710_sub_142090A00(u64, u64, u64, u64);
extern u8 g_rip_1428E9800;
u64 F_142043960_sub_142096910(u64, u64, u64, u64);
u64 F_142097030_sub_142096910(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142097030(u64, u64, u64, u64);
u64 F_1404FF610_sub_142097030(u64, u64, u64, u64);
u64 F_142097230_sub_142097030(u64, u64, u64, u64);
u64 F_142097D70_sub_142097030(u64, u64, u64, u64);
u64 F_142048A30_sub_14209BD20(u64, u64, u64, u64);
u64 F_142048B40_sub_14209BD20(u64, u64, u64, u64);
u64 F_14209B3A0_sub_14209BD20(u64, u64, u64, u64);
u64 F_14209B6D0_sub_14209BD20(u64, u64, u64, u64);

u64 sub_14208774A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0 - 0x7d)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = F_C51FEB54_sub_14208774A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142090A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x60));
    goto L_142090ADB;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_142045CE0_sub_142090A00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142090B80;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x428) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    r9 = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(u32)(*(u8*)(rcx + 4));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 2));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 3));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 5));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 6));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 7));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffff0000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffff0000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x20000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142090AAD;
    rax = (u64)(u32)((u16)(r9));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142090AAD;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x30000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142090AAD;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x300ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142090AAD;
    rbx = (u64)(u32)(2ULL);
    goto L_142090B80;
    L_142090AAD:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142090B7B;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142090AD5;
    rcx = (u64)(u32)(r8 - 8);
    rax = (u64)(u32)(0xaaaaaaabULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142090AD5:;
    *(u16*)(rdi + 0x430) = (u16)((u32)(rdx));
    L_142090ADB:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x42c));
    *(u16*)(rdi + 0x488) = (u16)(r13);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142090AFD;
    *(u16*)(rdi + 0x488) = (u16)((u32)(r12));
    *(u16*)(rdi + 0x48c) = (u16)((u32)(r8));
    goto L_142090B67;
    L_142090AFD:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142090B67;
    r9 = (u64)(rsp + 0x70);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0x43424454ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x2a0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142090B4F;
    r9 = (u64)(rsp + 0x70);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0x45424454ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x2a0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142090B4F;
    r9 = (u64)(rsp + 0x70);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0x62646174ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x2a0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142090B67;
    L_142090B4F:;
    rcx = (u64)(rsi);
    rax = F_14050D2E0_sub_142090A00(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x488) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi + 0x48c) = (u16)((u32)(rax));
    L_142090B67:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x48c)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142090B77;
    *(u16*)(rdi + 0x430) = (u16)((u32)(r13));
    L_142090B77:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142090B99;
    L_142090B7B:;
    rbx = (u64)(u32)(3ULL);
    L_142090B80:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142090B90;
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_142046710_sub_142090A00(rcx, rdx, r8, r9);
    L_142090B90:;
    *(u16*)(rdi + 0x428) = (u16)(r13);
    rax = (u64)(u32)((u32)(rbx));
    L_142090B99:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142096910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0xe0);
    rsp = (u64)(((rsp) - (0x1e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1e0ULL)); cf = ((u64)(rsp) < (u64)(0x1e0ULL)); sf = ((u64)(((rsp) - (0x1e0ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(rdx);
    rbx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B4E;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x10));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142096956;
    rax = (u64)(u32)(0x13ULL);
    goto L_142096B53;
    L_142096956:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B47;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r8 + 2)));
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B43;
    rax = (u64)((long long)(short)(*(u16*)(r8)));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142096B43;
    rcx = (u64)(*(u16*)(r8 + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B47;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142096B47;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rcx + rax*2 - 2)));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142096B47;
    xmm[0] = (u64)(*(u16*)(r8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rbp + 0xa0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(rbp + 0xb0) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(r9)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420969EF;
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B43;
    *(u16*)(rbp + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbp + 0xd0) = (u16)(rax);
    goto L_142096A4E;
    L_1420969EF:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B4E;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142096B43;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B43;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096B4E;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142096A28;
    *(u16*)(rbp + 0xb8) = (u16)(rcx);
    goto L_142096A37;
    L_142096A28:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb8) = (u16)(rdx);
    L_142096A37:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rbp + 0xc0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0xc8) = (u16)(rsi);
    *(u16*)(rbp + 0xd0) = (u16)(rsi);
    L_142096A4E:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r8);
    rax = F_142043960_sub_142096910(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xff000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142096B47;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142096B47;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x34));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xff000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142096B47;
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142096B47;
    r11 = (u64)(u32)(rax + 0x3f);
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    r10 = (u64)(u32)(rcx + 0x3f);
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r11));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142096ADA;
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(*(u16*)(rbx));
    goto L_142096B07;
    L_142096ADA:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096AE9;
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_142096AF7;
    L_142096AE9:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428E9800));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    L_142096AF7:;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x2c));
    L_142096B07:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x50) = (u16)((u32)(rax));
    if ((sf != of)) { rdx = (u64)(u32)((u32)(r10)); }
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x4c) = (u16)((u32)(rdx));
    if ((sf != of)) { rcx = (u64)(u32)((u32)(r11)); }
    *(u16*)(rbp + 0x54) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142096B43;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142096B43;
    rcx = (u64)(rsp + 0x40);
    rax = F_142097030_sub_142096910(rcx, rdx, r8, r9);
    goto L_142096B53;
    L_142096B43:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142096B53;
    L_142096B47:;
    rax = (u64)(u32)(0x14ULL);
    goto L_142096B53;
    L_142096B4E:;
    rax = (u64)(u32)(6ULL);
    L_142096B53:;
    r11 = (u64)(rsp + 0x1e0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142097030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rax = (u64)(u32)(0x40a8ULL);
    rax = F_1404FD1B0_sub_142097030(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(*(u16*)(rcx + 0x114));
    rsi = (u64)(rcx);
    rbp = (u64)(u32)(*(u16*)(rcx + 0x110));
    rax = (u64)(u32)((u32)(r12));
    r10 = (u64)(u32)(*(u16*)(rcx + 0x108));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rax)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x10c));
    r13 = (u64)((long long)(i32)((u32)(rax)));
    *(u16*)(rsp + 0x40d0) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x40d8) = (u16)((u32)(r11));
    { u64 _a = (u64)(r13), _b = (u64)(0x55ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420970A7;
    rcx = (u64)(r13 + 0x54);
    rax = (u64)(0xc0c0c0c0c0c0c0c1ULL);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    rax = (u64)(r13 - 1);
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (6ULL)));
    zf = ((u64)(((rcx) >> (6ULL))) == 0); sf = ((u64)(((rcx) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    r13 = (u64)(rax);
    L_1420970A7:;
    *(u16*)(rsp + 0x40e0) = (u16)(rbx);
    r9 = (u64)(r13*8);
    rcx = (u64)(r9 + 0x17);
    *(u16*)(rsp + 0x40a0) = (u16)(rdi);
    rax = (u64)(0xaaaaaaaaaaaaaaabULL);
    *(u16*)(rsp + 0x4098) = (u16)(r14);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    r8 = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x4090) = (u16)(r15);
    rdx = (u64)(((rdx) >> (4ULL)));
    zf = ((u64)(((rdx) >> (4ULL))) == 0); sf = ((u64)(((rdx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0xa0);
    *(u16*)(rsi + 0x128) = (u16)(rax);
    rcx = (u64)(rdx + rdx*2);
    r8 = (u64)(r8 + rcx*8);
    rcx = (u64)(u32)(0x2aaULL);
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsi + 0x130) = (u16)(r8);
    *(u16*)(rsi + 0x138) = (u16)(rcx);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420971F7;
    L_142097122:;
    *(u16*)(rsi + 0x110) = (u16)((u32)(rbp));
    rbx = (u64)(rsp + 0x20);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u32)(r10));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    rax = (u64)(u32)((u32)(r12));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rbp)); }
    *(u16*)(rsi + 0x114) = (u16)((u32)(rax));
    L_142097150:;
    rcx = (u64)(*(u16*)(rsi + 0x128));
    r15 = (u64)(rbx + 4);
    r14 = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(r9);
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_142097030(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x140) = (u16)(0ULL);
    *(u16*)(rsi + 0x120) = (u16)(1ULL);
    *(u16*)(rsi + 0x108) = (u16)((u32)(r14));
    *(u16*)(rsi + 0x10c) = (u16)((u32)(rdi));
    rax = F_142097230_sub_142097030(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420971A6;
    rcx = (u64)(rsi);
    rax = F_142097D70_sub_142097030(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (4ULL)));
    zf = ((u64)(rbx) == (u64)(4ULL)); cf = ((u64)(rbx) < (u64)(4ULL)); sf = ((u64)(((rbx) - (4ULL))) >> (63)) & 1; of = 0;
    goto L_1420971C0;
    L_1420971A6:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142097227;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(r14))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rdi)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_142097227;
    rax = (u64)(u32)(r14 + rdi);
    *(u16*)(r15 + 4) = (u16)((u32)(r14));
    *(u16*)(r15) = (u16)((u32)(rax));
    rbx = (u64)(r15);
    L_1420971C0:;
    rax = (u64)(rsp + 0x20);
    r9 = (u64)(r13*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142097150;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x40d0));
    r9 = (u64)(r13*8);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x40d8));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142097122;
    L_1420971F7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420971F9:;
    r15 = (u64)(*(u16*)(rsp + 0x4090));
    r14 = (u64)(*(u16*)(rsp + 0x4098));
    rdi = (u64)(*(u16*)(rsp + 0x40a0));
    rbx = (u64)(*(u16*)(rsp + 0x40e0));
    rsp = (u64)(((rsp) + (0x40a8ULL)));
    zf = ((u64)(((rsp) + (0x40a8ULL))) == 0); sf = ((u64)(((rsp) + (0x40a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142097227:;
    rax = (u64)(u32)(1ULL);
    goto L_1420971F9;
    return rax;
}

u64 sub_14209BD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x22050) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x22038) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x22048) = (u16)(rdi);
    rax = F_14209B3A0_sub_14209BD20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14209BE7C;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r10 = (u64)(u32)(rax + 1);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BE5E;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BD68;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 0x24) = (u16)((u16)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    L_14209BD68:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + 0x38))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x38)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x38)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BD7B;
    *(u16*)(rcx + 0x440b0) = (u16)((u16)(r10));
    L_14209BD7B:;
    rax = (u64)(*(u16*)(rbx + 0x30));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BE5E;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rdx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14209BD9C;
    { u16 _a = (u16)(*(u16*)(rdx + 0x4c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14209BE5E;
    L_14209BD9C:;
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x10)));
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0xc)));
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14209BDD2;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) - ((u16)(r8))));
    zf = ((u16)((u16)(r9)) == (u16)((u16)(r8))); cf = ((u16)((u16)(r9)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(r9)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rax + 0x440b0) = (u16)((u16)(r10));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    L_14209BDD2:;
    { u16 _a = (u16)(*(u16*)(rdx + 0xc)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BDEE;
    *(u16*)(rdx + 0xc) = (u16)((u16)(r8));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rax + 0x440b0) = (u16)((u16)(r10));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    L_14209BDEE:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x12));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BE0C;
    *(u16*)(rdx + 0x10) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rax + 0x440b0) = (u16)((u16)(r10));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    L_14209BE0C:;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u16 _a = (u16)(*(u16*)(rdx + 0x12)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14209BE41;
    *(u16*)(rdx + 0x12) = (u16)((u16)(r9));
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rcx = (rcx & ~0xFFFFULL) | (u16)((0 - ((u16)(rcx))));
    *(u16*)(rax + 0xe) = (u16)((u16)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rax + 0x440b0) = (u16)((u16)(r10));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    L_14209BE41:;
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x12)));
    rax = (u64)(u32)(*(u16*)(rdx + 0xa));
    rcx = (u64)(u32)((long long)(short)((u16)(r9)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14209BE5E;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u16)(r9))));
    zf = ((u16)((((u16)(r8)) + ((u16)(r9)))) == 0); sf = ((u16)((((u16)(r8)) + ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xa) = (u16)((u16)(r8));
    L_14209BE5E:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BEFF;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0xb9ULL)));
    zf = ((u32)((((u32)(rax)) + (0xb9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    L_14209BE7C:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14209B6D0_sub_14209BD20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14209BD20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    L_14209BE99:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BEE8;
    rcx = (u64)(*(u16*)(rbx + 0x22048));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BEC9;
    rdx = (u64)(*(u16*)(rbx + 0x22038));
    rax = F_142048A30_sub_14209BD20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x22038) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x22048) = (u16)(rax);
    L_14209BEC9:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14209BD20(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14209BD20(rcx, rdx, r8, r9);
    L_14209BEE8:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14209BEFF:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BF65;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209BF77;
    rax = (u64)(rsp + 0x68);
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(r8 + 1);
    rax = (u64)(*(u16*)(rcx + 0x68));
    rcx = (u64)(*(u16*)(rcx + 0x440b8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_14209BD20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14209BE7C;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(u32)(*(u16*)(rax + 0x70));
    rax = (u64)(*(u16*)(rax + 0x68));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(r14) = (u16)(rax);
    goto L_14209BE99;
    L_14209BF65:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)(3ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    L_14209BF77:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(r14) = (u16)(rax);
    goto L_14209BE99;
    return rax;
}

u64 sub_14209D880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbp = (u64)(rsp - 0x58);
    rsp = (u64)(((rsp) - (0x158ULL)));
    zf = ((u64)(rsp) == (u64)(0x158ULL)); cf = ((u64)(rsp) < (u64)(0x158ULL)); sf = ((u64)(((rsp) - (0x158ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(rbx));
    r10 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    r11 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    L_14209D8D0:;
    rax = (u64)(u32)(*(u16*)(r8));
    r8 = (u64)(r8 + 4);
    *(u16*)(rsp + rax*4 + 0x20) = (u16)((*(u16*)(rsp + rax*4 + 0x20)) + 1); zf = ((u16)(*(u16*)(rsp + rax*4 + 0x20)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14209D8D0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14209D906;
    rax = (u64)(*(u16*)(rbp + 0x98));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x158ULL)));
    zf = ((u64)(((rsp) + (0x158ULL))) == 0); sf = ((u64)(((rsp) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14209D906:;
    r9 = (u64)(*(u16*)(rbp + 0xa0));
    rcx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1420A2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)(0x64ULL);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420A259F;
    r8 = (u64)(u32)((u32)(rax));
    L_1420A2599:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    L_1420A259F:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420A2599;
    rax = (u64)(u32)(0x1388ULL);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(r8)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    return rax;
    return rax;
}

u64 sub_1420A53A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x3f)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u16*)(r12 + 0x60) = (u16)(rax);
    goto L_1420A53F2;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x28) = (u16)(0x36ULL);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x2c) = (u16)(2ULL);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420A53D2:;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r14) = (u16)(rax);
    L_1420A53F2:;
    rdx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) - (rsi)));
    zf = ((u16)(*(u16*)(rax + 0x10)) == (u16)(rsi)); cf = ((u16)(*(u16*)(rax + 0x10)) < (u16)(rsi)); sf = ((u16)(((*(u16*)(rax + 0x10)) - (rsi))) >> (15)) & 1; of = 0;
    rcx = (u64)(rdx + rsi);
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1420A53D2;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    *(u16*)(rax + 0x28) = (u16)(0xeULL);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420A5FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbp + 0x69) = (u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x198));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x1c));
    *(u16*)(rcx + 0x1b8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    *(u16*)(rcx + 0x1bc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x24));
    *(u16*)(r8 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    { u16 _d = (u16)(*(u16*)(r8 + 0xc)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_1420A60AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x45ULL)));
    zf = ((u8)((((u8)(rax)) & (0x45ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)((u32)(rcx))));
    *(u16*)(r9 + 0x34) = (u16)((u32)(rcx));
    *(u16*)(r9 + 0x38) = (u16)((u32)(r8));
    *(u16*)(r9 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x1c));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(*(u16*)(r9 + 0x20));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(r9 + 0x3c) = (u16)((u32)(r10));
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    *(u16*)(r9 + 0x44) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420A6590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    goto L_1420A65BC;
    *(u16*)(rdx + 0x28) = (u16)(0x6cULL);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    goto L_1420A65BC;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x28) = (u16)(0x4dULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    L_1420A65BC:;
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    cf = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0xffffffb0ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0xffffffb0ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0xffffffb0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1404FF610_sub_142080353(u64, u64, u64, u64);
u64 F_14051CFD0_sub_142085AF0(u64, u64, u64, u64);
extern u8 g_rip_142086730;
extern u8 g_rip_142086D50;
u64 F_142048A30_sub_142085E40(u64, u64, u64, u64);
u64 F_1420874B0_sub_142085E40(u64, u64, u64, u64);
u64 F_142048B40_sub_142086110(u64, u64, u64, u64);
u64 F_142087360_sub_142086110(u64, u64, u64, u64);
u64 F_142048B40_sub_142086DA0(u64, u64, u64, u64);
u64 F_142045470_sub_142087197(u64, u64, u64, u64);
u64 F_142048B40_sub_1420873B1(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14208765B(u64, u64, u64, u64);
u64 F_14203F370_sub_142087CB0(u64, u64, u64, u64);
u64 F_1420878B0_sub_142087CB0(u64, u64, u64, u64);
u64 F_142087E80_sub_142087F20(u64, u64, u64, u64);
u64 F_1404FF610_sub_142088160(u64, u64, u64, u64);
u64 F_142088F09_sub_142088ED1(u64, u64, u64, u64);
extern u8 g_rip_14208BB50;
extern u8 g_rip_14208BD10;
extern u8 g_rip_14208BD60;
extern u8 g_rip_14208BE50;
u64 F_14208A33F_sub_14208A30C(u64, u64, u64, u64);
u64 F_142045C90_sub_14208EFE7(u64, u64, u64, u64);
u64 F_142046760_sub_14208EFE7(u64, u64, u64, u64);
u64 F_1420465F0_sub_142091C11(u64, u64, u64, u64);
u64 F_142045B70_sub_142092640(u64, u64, u64, u64);
u64 F_142045C90_sub_142092640(u64, u64, u64, u64);
u64 F_142048A30_sub_142092640(u64, u64, u64, u64);
u64 F_142048B40_sub_1420952F0(u64, u64, u64, u64);
u64 F_1420480F0_sub_142096C50(u64, u64, u64, u64);
u64 F_142048A30_sub_142096C50(u64, u64, u64, u64);
u64 F_142096FBE_sub_142096C50(u64, u64, u64, u64);
u64 F_142096FEB_sub_142096F70(u64, u64, u64, u64);
u64 F_142097940_sub_142097480(u64, u64, u64, u64);
u64 F_142048A30_sub_142098170(u64, u64, u64, u64);
u64 F_142048B40_sub_142098DC0(u64, u64, u64, u64);
extern u8 g_rip_1428EA2E0;
extern u8 g_rip_1428EA2F0;
extern u8 g_rip_1428EA5E0;
u64 F_140528CC0_sub_142099260(u64, u64, u64, u64);
u64 F_142048B40_sub_142099830(u64, u64, u64, u64);
extern u8 g_rip_14285EB00;
u64 F_140528CC0_sub_142099AB1(u64, u64, u64, u64);
u64 F_14209E2B0_sub_14209CE4C(u64, u64, u64, u64);
u64 F_14209DC1F_sub_14209DBE7(u64, u64, u64, u64);
extern u8 g_rip_1426AD090;
u64 F_14209E927_sub_14209E6B0(u64, u64, u64, u64);
u64 F_C5385AB6_sub_14209E6B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14209FD70(u64, u64, u64, u64);
u64 F_142048B40_sub_14209FD70(u64, u64, u64, u64);
u64 F_14209FB54_sub_14209FD70(u64, u64, u64, u64);
u64 F_14209FC72_sub_14209FD70(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420A02E0(u64, u64, u64, u64);
u64 F_1420A5F60_sub_1420A1220(u64, u64, u64, u64);
u64 F_1420A7460_sub_1420A1220(u64, u64, u64, u64);
u64 F_1420A516B_sub_1420A5110(u64, u64, u64, u64);
u64 F_1420A582C_sub_1420A57EF(u64, u64, u64, u64);
u64 F_1420A5290_sub_1420A5930(u64, u64, u64, u64);
u64 F_1401FE120_sub_1420A5BA9(u64, u64, u64, u64);
u64 F_1420A5D10_sub_1420A5BA9(u64, u64, u64, u64);
u64 F_1420A61E0_sub_1420A5BA9(u64, u64, u64, u64);
u64 F_1420A8E10_sub_1420A605F(u64, u64, u64, u64);
u64 F_1420A65BC_sub_1420A6559(u64, u64, u64, u64);
u64 F_1420A8460_sub_1420A87B0(u64, u64, u64, u64);
u64 F_1420A8E10_sub_1420A8F40(u64, u64, u64, u64);
u64 F_1420AB8F0_sub_1420ABC3B(u64, u64, u64, u64);
u64 F_1420AB8F0_sub_1420ABD0D(u64, u64, u64, u64);
extern u8 g_rip_1428EDB00;
extern u8 g_rip_1420AE600;
extern u8 g_rip_1420AD360;
extern u8 g_rip_1420AD550;
extern u8 g_rip_1420AD950;
extern u8 g_rip_1420ADA50;
u64 F_1404FF610_sub_1420AE600(u64, u64, u64, u64);
u64 F_1420AE3C0_sub_1420AE600(u64, u64, u64, u64);
u64 F_1420AE830_sub_1420AEDA0(u64, u64, u64, u64);
u64 F_1420AEBE0_sub_1420AEF24(u64, u64, u64, u64);
u64 F_1420AE830_sub_1420AEFE0(u64, u64, u64, u64);
u64 F_1420AE9A0_sub_1420AEFE0(u64, u64, u64, u64);
u64 F_1420AEB10_sub_1420AEFE0(u64, u64, u64, u64);
u64 F_1420AF0BF_sub_1420AEFE0(u64, u64, u64, u64);
u64 F_1420AF11F_sub_1420AEFE0(u64, u64, u64, u64);
extern u8 g_rip_1420B2370;
extern u8 g_rip_1420B25E0;
extern u8 g_rip_1420B2AA0;
extern u8 g_rip_1420B2CE0;
u64 F_1420B1EB0_sub_1420B30E0(u64, u64, u64, u64);
u64 F_1420B3779_sub_1420B36F0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420B3C30(u64, u64, u64, u64);
u64 F_1420A8DA0_sub_1420B3C30(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
extern u8 g_rip_1420B5F20;
extern u8 g_rip_1420B6460;
extern u8 g_rip_1420B6810;
extern u8 g_rip_1420B6AD0;
u64 F_1420B6F45_sub_1420B6E10(u64, u64, u64, u64);
u64 F_1420B9EAD_sub_1420B9970(u64, u64, u64, u64);

u64 sub_1420802F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0x48000000);
    *(u16*)(rbp + 0x98) = (u16)((u32)(rcx));
    *(u16*)(rbp + 0x38) = (u16)(rcx);
    return rax;
}

u64 sub_142080310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x50) = (u16)(rcx);
    *(u16*)(rbp + 0x58) = (u16)(rcx);
    *(u16*)(rbp + 8) = (u16)(rcx);
    rcx = (u64)(rbp + 0x1d0);
    *(u16*)(rbp + 0xd8) = (u16)(rax);
    *(u16*)(rbp + 0xe0) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x48) = (u16)(rax);
    *(u8*)(rbp + 0x1c8) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x1ca) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(r15);
    *(u16*)(rbp + 0x120) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x60) = (u16)(r15);
    return rax;
}

u64 sub_142080353(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x60) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x130) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x68) = (u16)(rbx);
    *(u16*)(rbp + 0x140) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x70) = (u16)(0x14ULL);
    *(u16*)(rbp + 0x150) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x80) = (u16)(0xaULL);
    *(u16*)(rbp + 0x160) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(r15);
    *(u16*)(rbp + 0x170) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x28) = (u16)(rbx);
    *(u16*)(rbp + 0x180) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x30) = (u16)(0x14ULL);
    *(u16*)(rbp + 0x190) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)(0xaULL);
    *(u16*)(rbp - 0x58) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 8) = (u16)(xmm[1]);
    rax = F_1404FF610_sub_142080353(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x19f8);
    return rax;
}

u64 sub_1420804EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rax)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3210) = (u16)(rax);
    return rax;
}

u64 sub_14208058C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14));
    r14 = (u64)(u32)(*(u16*)(rbp + 0x63b0));
    *(u16*)(rbp + 0x4a74) = (u16)(rax);
    rax = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x4a80) = (u16)(rax);
    rax = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x4a88) = (u16)(rax);
    rax = (u64)(rbp - 0x20);
    *(u16*)(rbp + 0x4a90) = (u16)(rax);
    rax = (u64)(rsi + 0x138);
    return rax;
}

u64 sub_142085597(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r9));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax + 0x58) = (u8)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142085810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_142085830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0xf);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(rbp - 0x59);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rdx + 0x18) = (u16)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) + (0xaULL)));
    zf = ((u32)((((u32)(r9)) + (0xaULL))) == 0); sf = ((u32)((((u32)(r9)) + (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x20) = (u16)(r8);
    return rax;
}

u64 sub_142085AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(8ULL);
    rax = F_14051CFD0_sub_142085AF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x59));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x9fULL);
    { u8 _a = (u8)(*(u8*)(rdi - 0x226ced0e)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142085E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0xa8) = (u16)(rsi);
    *(u16*)(rcx + 0xe0) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1420874B0_sub_142085E40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x40);
    rdx = (u64)(rbx);
    rax = F_1420874B0_sub_142085E40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rbx);
    rax = F_142048A30_sub_142085E40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x80);
    *(u16*)(rdi + 0x38) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rsi);
    rax = F_1420874B0_sub_142085E40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x70);
    rdx = (u64)(rbx);
    rax = F_1420874B0_sub_142085E40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    rax = F_142048A30_sub_142085E40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x68) = (u16)(rsi);
    *(u16*)(rdi + 0x60) = (u16)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x18) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x48417fb3c5ef5421) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rcx + 0x18);
    xmm[0] = (u64)(0);
    r9 = (u64)((u64)(&g_rip_142086D50));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    r8 = (u64)((u64)(&g_rip_142086730));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142086110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(*(u16*)(r12 + 0x28));
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142086110(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(r12 + 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086239;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(r12 + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r12 + 0x28));
    rbx = (u64)(r13*2);
    rbx = (u64)(((rbx) + ((u64)(long long)(-3LL))));
    zf = ((u64)(((rbx) + ((u64)(long long)(-3LL)))) == 0); sf = ((u64)(((rbx) + ((u64)(long long)(-3LL)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r13)));
    zf = ((u64)(((rbx) + (r13))) == 0); sf = ((u64)(((rbx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx*8) = (u16)((u32)(r15));
    rbx = (u64)(rax + rbx*8);
    *(u16*)(rbx + 0x10) = (u16)((u32)(r15));
    *(u16*)(r12 + 0x20) = (u16)((u32)(r13));
    r13 = (u64)(*(u16*)(rsp + 0x90));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420861BE;
    r10 = (u64)(u32)((u32)(r15));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420861A5;
    r12 = (u64)(u32)(rbp + 1);
    r8 = (u64)(r13);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbx);
    rax = F_142087360_sub_142086110(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208623C;
    *(u16*)(rbx) = (u16)((u32)(r12));
    L_1420861A5:;
    rdx = (u64)(rbp);
    rax = (u64)(u32)((u32)(r14));
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) & (7ULL)));
    zf = ((u32)((((u32)(rbp)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rbp));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1420861BE:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420861FB;
    r10 = (u64)(u32)((u32)(r15));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1420861E2;
    rbp = (u64)(u32)(rsi + 1);
    r8 = (u64)(r13);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_142087360_sub_142086110(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14208623C;
    *(u16*)(rbx) = (u16)((u32)(rbp));
    L_1420861E2:;
    rdx = (u64)(rsi);
    rax = (u64)(u32)((u32)(r14));
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (7ULL)));
    zf = ((u32)((((u32)(rsi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rsi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1420861FB:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142086239;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14208621C;
    rsi = (u64)(u32)(rdi + 1);
    r8 = (u64)(r13);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_142087360_sub_142086110(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086234;
    *(u16*)(rbx) = (u16)((u32)(rsi));
    L_14208621C:;
    rdx = (u64)(rdi);
    rdi = (u64)(u32)((((u32)(rdi)) & (7ULL)));
    zf = ((u32)((((u32)(rdi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(r14))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(r14)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    L_142086234:;
    rax = (u64)(u32)((u32)(r15));
    goto L_14208623C;
    L_142086239:;
    rax = (u64)(u32)((u32)(r10));
    L_14208623C:;
    r11 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_142086DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)(r9);
    *(u16*)(r11 + 0x18) = (u16)((u32)(r8));
    *(u16*)(r11 + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(r9);
    r12 = (u64)(u32)((u32)(r8));
    if (!zf) goto L_142086FB6;
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    r8 = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(r8));
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    rsi = (u64)(rax + rax*2);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142086FB1;
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 - 0x18) = (u16)(rbp);
    *(u16*)(r11 - 0x28) = (u16)(rdi);
    *(u16*)(r11 - 0x30) = (u16)(r13);
    *(u16*)(r11 - 0x38) = (u16)(r14);
    r10 = (u64)(*(u16*)(rcx));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(r15 + 4));
    rcx = (u64)(u32)((u32)(rbp));
    r14 = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142086E45;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-0x15LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(rcx + r14);
    r13 = (u64)(u32)(3ULL);
    if (!zf) { r13 = (u64)(u32)((u32)(r8)); }
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-0x15LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(r14)); }
    r14 = (u64)(u32)((u32)(rax));
    L_142086E45:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(rdx);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142086E6D;
    L_142086E55:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142086E63;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142086F07;
    L_142086E63:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142086E55;
    L_142086E6D:;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x1c));
    r15 = (u64)(u32)(rcx + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142086ED1;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142086EC9;
    rax = (u64)(rsp + 0x30);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r12 = (u64)(u32)(r15 + 7);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r12 = (u64)(u32)((((u32)(r12)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(r12)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(r12)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(rdi + 0xc);
    rax = F_142048B40_sub_142086DA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r10 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086EC1;
    *(u16*)(rsi + 0x1c) = (u16)((u32)(r12));
    L_142086EC1:;
    r12 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    L_142086EC9:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086F8A;
    L_142086ED1:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rdi = (u64)(r15 - 1);
    rdi = (u64)(rdi + rdi*2);
    *(u16*)(rax + rdi*4) = (u16)(0ULL);
    *(u16*)(rax + rdi*4 + 8) = (u16)(0ULL);
    rdi = (u64)(rax + rdi*4);
    *(u16*)(rsi + 0x18) = (u16)((u32)(r15));
    r15 = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rdi) = (u16)((u32)(r14));
    *(u16*)(rdi + 4) = (u16)((u32)(rbp));
    *(u16*)(rdi + 8) = (u16)((u32)(r13));
    L_142086F07:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086FBF;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rbp = (u64)(u32)(rax + 1);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142086F5A;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rdi = (u64)(u32)(rbp + 7);
    rax = (u64)(rsp + 0x34);
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142086DA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rsi + 0x30) = (u16)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086F84;
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rdi));
    L_142086F5A:;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdi = (u64)(rbp*2);
    rdi = (u64)(((rdi) + ((u64)(long long)(-3LL))));
    zf = ((u64)(((rdi) + ((u64)(long long)(-3LL)))) == 0); sf = ((u64)(((rdi) + ((u64)(long long)(-3LL)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbp)));
    zf = ((u64)(((rdi) + (rbp))) == 0); sf = ((u64)(((rdi) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdi*8) = (u16)(0ULL);
    rdi = (u64)(rax + rdi*8);
    *(u16*)(rdi + 0x10) = (u16)(0ULL);
    *(u16*)(rsi + 0x28) = (u16)((u32)(rbp));
    goto L_142086FCF;
    L_142086F84:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142086FCF;
    L_142086F8A:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    L_142086FB1:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    L_142086FB6:;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142086FBF:;
    rdi = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdi = (u64)(rdi - 3);
    rdi = (u64)(rax + rdi*8);
    L_142086FCF:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142087040;
    r8 = (u64)(u32)(*(u16*)(rdi + 4));
    rax = (u64)(u32)(rbx + 8);
    r8 = (u64)(u32)((((u32)(r8)) + (7ULL)));
    zf = ((u32)((((u32)(r8)) + (7ULL))) == 0); sf = ((u32)((((u32)(r8)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (3ULL)));
    zf = ((u32)((((u32)(r8)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142087033;
    rbp = (u64)(u32)(rax + 7);
    rax = (u64)(rsp + 0x38);
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142086DA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 8) = (u16)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086F8A;
    rax = (u64)(u32)(rbp*8);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    L_142087033:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142086F8A;
    rax = (u64)(u32)(rbx + 1);
    *(u16*)(rdi) = (u16)((u32)(rax));
    L_142087040:;
    rdx = (u64)(u32)((u32)(rbx));
    r12 = (u64)(u32)(((u32)(r12)) - 1); zf = ((u32)((u32)(r12)) == 0);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x80ULL);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(r12));
    rcx = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0xa8) = (u16)(r15);
    return rax;
}

u64 sub_142087197(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142045470_sub_142087197(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420873B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r10);
    rax = F_142048B40_sub_1420873B1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142087517(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 8) = (u16)(r14);
    *(u16*)(rsi) = (u16)(r14);
    return rax;
}

u64 sub_142087524(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142087613(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_14208765B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(r14)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1404FEE30_sub_14208765B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rax + rax*2);
    *(u16*)(r14 + rcx*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r14 + rcx*8 + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r15));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r12));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420876A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_1420876C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x810));
    r14 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x20c49baULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142087740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbp));
    rsi = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142087CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi + 0xc);
    rax = (u64)(u32)(*(u16*)(rsi + 0x74));
    rcx = (u64)(r14 + 0x1a0);
    r9 = (u64)(u32)(*(u8*)(rsi + 9));
    rdx = (u64)(u32)(*(u8*)(rsi + 8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = F_1420878B0_sub_142087CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x74));
    rbp = (u64)(rsi + 0x58);
    r9 = (u64)(u32)(*(u8*)(rsi + 0xb));
    r8 = (u64)(rsi + 0x3c);
    rdx = (u64)(u32)(*(u8*)(rsi + 0xa));
    rcx = (u64)(r14 + 0x1a0);
    rbx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_1420878B0_sub_142087CB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsi + 8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087D44;
    L_142087D20:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(r8 + 1);
    rdx = (u64)(u32)(*(u16*)(rsi + rcx*2 + 0xc));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (*(u16*)(rsi + rax*2 + 0xc))));
    zf = ((u16)((u16)(rdx)) == (u16)(*(u16*)(rsi + rax*2 + 0xc))); cf = ((u16)((u16)(rdx)) < (u16)(*(u16*)(rsi + rax*2 + 0xc))); sf = ((u16)((((u16)(rdx)) - (*(u16*)(rsi + rax*2 + 0xc)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rbx)); }
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142087D20;
    L_142087D44:;
    r9 = (u64)(u32)(*(u8*)(rsi + 9));
    r8 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087D84;
    L_142087D60:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(r8 + 1);
    rdx = (u64)(u32)(*(u16*)(r12 + rcx*2));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (*(u16*)(r12 + rax*2))));
    zf = ((u16)((u16)(rdx)) == (u16)(*(u16*)(r12 + rax*2))); cf = ((u16)((u16)(rdx)) < (u16)(*(u16*)(r12 + rax*2))); sf = ((u16)((((u16)(rdx)) - (*(u16*)(r12 + rax*2)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rbx)); }
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142087D60;
    L_142087D84:;
    r9 = (u64)(u32)(*(u8*)(rsi + 0xa));
    r8 = (u64)(u32)((u32)(rdi));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087DC4;
    L_142087DA0:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(r8 + 1);
    rdx = (u64)(u32)(*(u16*)(rsi + rcx*2 + 0x3c));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (*(u16*)(rsi + rax*2 + 0x3c))));
    zf = ((u16)((u16)(rdx)) == (u16)(*(u16*)(rsi + rax*2 + 0x3c))); cf = ((u16)((u16)(rdx)) < (u16)(*(u16*)(rsi + rax*2 + 0x3c))); sf = ((u16)((((u16)(rdx)) - (*(u16*)(rsi + rax*2 + 0x3c)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rbx)); }
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142087DA0;
    L_142087DC4:;
    r9 = (u64)(u32)(*(u8*)(rsi + 0xb));
    r8 = (u64)(u32)((u32)(rdi));
    r13 = (u64)(*(u16*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142087E04;
    L_142087DE0:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(r8 + 1);
    rdx = (u64)(u32)(*(u16*)(rbp + rcx*2));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (*(u16*)(rbp + rax*2))));
    zf = ((u16)((u16)(rdx)) == (u16)(*(u16*)(rbp + rax*2))); cf = ((u16)((u16)(rdx)) < (u16)(*(u16*)(rbp + rax*2))); sf = ((u16)((((u16)(rdx)) - (*(u16*)(rbp + rax*2)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rbx)); }
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142087DE0;
    L_142087E04:;
    rdx = (u64)(u32)((long long)(short)((u16)(rbx)));
    rcx = (u64)(u32)(0x3e8ULL);
    rax = F_14203F370_sub_142087CB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x6c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x80));
    if ((sf != of)) { rax = (u64)(u32)(*(u16*)(rsi + 0x6c)); }
    *(u16*)(r14 + 0x9b0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    *(u16*)(r14 + 0x9b4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x74));
    *(u16*)(r14 + 0x9bc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_142087F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0xcc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142087F46;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rcx + 0xd0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142087F5A;
    L_142087F46:;
    *(u16*)(rcx + 0xcc) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0xd0) = (u16)((u32)(r9));
    rax = F_142087E80_sub_142087F20(rcx, rdx, r8, r9);
    L_142087F5A:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142088160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r8 = (u64)(u32)(0xd8ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r9);
    r12 = (u64)(rcx);
    rax = F_1404FF610_sub_142088160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    rax = (u64)(rsp + 0xa8);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12 + 0x18) = (u16)(rdi);
    r9 = (u64)(u32)((long long)(short)(*(u16*)(r15 + 2)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_142088311(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 0xb))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 0xb)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 0xb)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r14 = (u64)(rdx*8);
    return rax;
}

u64 sub_142088320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (rbp)));
    zf = ((u64)(((r14) + (rbp))) == 0); sf = ((u64)(((r14) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r12 = (u64)(u32)(*(u16*)(r14));
    r12 = (u64)(u32)((((u32)(r12)) - (*(u16*)(rbp + rax*8))));
    zf = ((u32)((u32)(r12)) == (u32)(*(u16*)(rbp + rax*8))); cf = ((u32)((u32)(r12)) < (u32)(*(u16*)(rbp + rax*8))); sf = ((u32)((((u32)(r12)) - (*(u16*)(rbp + rax*8)))) >> (31)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(r14 + 4));
    r13 = (u64)(u32)((((u32)(r13)) - (*(u16*)(rbp + rax*8 + 4))));
    zf = ((u32)((u32)(r13)) == (u32)(*(u16*)(rbp + rax*8 + 4))); cf = ((u32)((u32)(r13)) < (u32)(*(u16*)(rbp + rax*8 + 4))); sf = ((u32)((((u32)(r13)) - (*(u16*)(rbp + rax*8 + 4)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r12));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r10 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r13));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r10)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r11 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r11)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(r11 + r11*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142088376;
    r9 = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(r9)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (2ULL)));
    zf = ((u32)((((u32)(r9)) + (2ULL))) == 0); sf = ((u32)((((u32)(r9)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142088390;
    L_142088376:;
    rax = (u64)(u32)(r10 + r10*2);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142088390;
    r9 = (u64)(u32)((u32)(r13));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (2ULL)));
    zf = ((u32)((((u32)(r9)) & (2ULL))) == 0); sf = ((u32)((((u32)(r9)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    L_142088390:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(4ULL);
    *(u8*)(rbx + 8) = (u8)((u8)(r9));
    rbp = (u64)(u32)(*(u16*)(rbp + rax*8));
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(r14))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(r14))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(r14))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(r14)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142088CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)((((u8)(*(u8*)(rbp + 0x33)) << ((0xc9ULL) & 7)) | ((u8)(*(u8*)(rbp + 0x33)) >> ((8 - ((0xc9ULL) & 7)) & 7))));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142088ED1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142088F09_sub_142088ED1(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xc0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420893C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    *(u16*)(rbx + 0x30) = (u16)(r12);
    rcx = (u64)(rax + rdi*8);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1420893D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x75) = (u8)(((*(u8*)(r9 - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rbp + 0x662d74ff) = (u8)(((*(u8*)(rbp + 0x662d74ff)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x662d74ff)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x662d74ff)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1420893E0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 0xc);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x28);
    rax = (u64)(u32)(*(u16*)(rdx - 8));
    *(u16*)(rcx - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx - 4));
    *(u16*)(rcx - 0x18) = (u16)((u32)(rax));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420893E0;
    rdi = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x88));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14208992B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx - 0x2e) = (u16)(((*(u16*)(rdx - 0x2e)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdx - 0x2e)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x2e)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(rbp + 0x390);
    *(u16*)(rsp + 0x44a0) = (u16)(rbx);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rbp - 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(rbp + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9));
    r8 = (u64)(u32)(*(u16*)(rbp + 8));
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x4390);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    cf = ((u32)((u32)(r8)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_1420899A8;
    rcx = (u64)(u32)(0xcULL);
    *(u16*)(rsp + 0x30) = (u16)(0x100ULL);
    *(u16*)(rsp + 0x34) = (u16)(0x1eULL);
    goto L_1420899BD;
    L_1420899A8:;
    rcx = (u64)(u32)(6ULL);
    *(u16*)(rsp + 0x30) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x34) = (u16)(2ULL);
    L_1420899BD:;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(rcx - 6);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142089A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x40) = (u8)((u8)(rax));
    r8 = (u64)(u32)((((u32)(r8)) >> (9ULL)));
    zf = ((u32)((((u32)(r8)) >> (9ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14208BD10));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14208BD60));
    r8 = (r8 & ~0xFFULL) | (u8)((~((u8)(r8))));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14208BB50));
    *(u8*)(rbp + 0x41) = (u8)((u8)(r8));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14208BE50));
    *(u16*)(rbp + 0x38c) = (u16)((u32)(rbx));
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x40));
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) - 1); zf = ((u16)((u16)(rax)) == 0);
    *(u16*)(rbp + 0x34c) = (u16)((u16)(rbx));
    return rax;
}

u64 sub_142089F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rbx + 0x6c));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 8) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_14208A30C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4dULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(r14) = (u16)(r8);
    { u8 _r = (u8)(*(u8*)(rdx + 0x18)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)(*(u16*)(rdx + 0x20));
    r8 = (u64)(u32)((u32)(rdi));
    if (zf) goto L_14208A326;
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14208A33F_sub_14208A30C(rcx, rdx, r8, r9);
    L_14208A326:;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14208E160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    rdi = (u64)(u32)(*(u8*)(rsi));
    rsi = (u64)(rsi + 5);
    rbp = (u64)(u32)(*(u8*)(rsi - 2));
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) << (8ULL)));
    zf = ((u32)((((u32)(rbp)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbp)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi - 3));
    return rax;
}

u64 sub_14208E602(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_14208EFE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_142045C90_sub_14208EFE7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r15 + 6);
    rcx = (u64)(rsi);
    rax = F_142046760_sub_14208EFE7(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rdi + 4));
    return rax;
}

u64 sub_142091000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0xb));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x6c) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rcx + 0x11));
    r9 = (u64)(u32)(*(u8*)(rcx + 0x10));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x12));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209105D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((((u32)(rax)) >> (0x16ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_142091670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x440));
    *(u16*)(r15 + 0x448) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdi = (u64)(u32)(*(u8*)(r10 + 2));
    r14 = (u64)(r10 + rcx);
    rcx = (u64)(u32)(*(u8*)(r10 + 3));
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420917AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 2));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 3));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420918B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420918B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) { rsi = (u64)(rax); }
    return rax;
}

u64 sub_142091C11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1420465F0_sub_142091C11(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142091E43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76be2ff4) = (u8)((((u8)(*(u8*)(rbx - 0x76be2ff4)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx - 0x76be2ff4)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rdx*8 + 8));
    return rax;
}

u64 sub_142092640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420926B5;
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(r14);
    rax = F_142045B70_sub_142092640(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420926B5;
    rsi = (u64)(u32)(*(u16*)(rsi + 8));
    rbx = (u64)(r12);
    rdi = (u64)(*(u16*)(r14 + 0x38));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142092695;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(u32)(*(u8*)(rsp + 0x70));
    L_142092671:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdi)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142092680;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142092688;
    L_142092680:;
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_142092688:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142092671;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_142092695:;
    rcx = (u64)(r14);
    *(u8*)(rbx) = (u8)(0ULL);
    rax = F_142045C90_sub_142092640(rcx, rdx, r8, r9);
    rax = (u64)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420926B5:;
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_142048A30_sub_142092640(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_142093DDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    *(u16*)(r12) = (u16)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1420940CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1420941A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rbx = (u64)(rdx + 4);
    rdi = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(rdx);
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r8);
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 3));
    rdi = (u64)(u32)((((u32)(rdi)) << (8ULL)));
    zf = ((u32)((((u32)(rdi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    if (zf) goto L_142094201;
    rcx = (u64)(r9 + 7);
    L_1420941F0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 4);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420941F0;
    L_142094201:;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rbp = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    return rax;
}

u64 sub_1420952F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(rdx);
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(u32)(rbx + 1);
    r9 = (u64)(u32)(rdi + 1);
    rax = F_142048B40_sub_1420952F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142095D02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x3d03f0df) = (u8)(((*(u8*)(rdx + 0x3d03f0df)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142095FEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x4109b60f41fffffd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142096C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(rdx + 0x98);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(r8));
    return F_142096FBE_sub_142096C50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdx + 0xf0));
    { u8 _r = (u8)(*(u8*)(rax + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142096C89;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_142048A30_sub_142096C50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(r13);
    rax = (u64)(*(u16*)(rsi + 0xf0));
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rax + 8)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    L_142096C89:;
    r8 = (u64)(r14);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1420480F0_sub_142096C50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(rbp + 0x6f);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_142096CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rsi + 0x90));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x94));
    r15 = (u64)(u32)((0 - ((u32)(r15))));
    rcx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    r15 = (u64)(u32)((((u32)(r15)) << (6ULL)));
    zf = ((u32)((((u32)(r15)) << (6ULL))) == 0); sf = ((u32)((((u32)(r15)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142096F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((i32)rax * (i32)(*(u16*)(rbx + 8))); rdx = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(rax + rax*2);
    *(u16*)(rbx) = (u16)((u32)(rcx));
    *(u16*)(rsi + 0x60) = (u16)(0x62697473ULL);
    return F_142096FEB_sub_142096F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x60));
    rdx = (u64)(rbp - 0x31);
    return rax;
}

u64 sub_142097480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rsp + 0x20);
    rbp = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(r8 + 4));
    rdi = (u64)(u32)(*(u16*)(rcx + 0x148));
    r10 = (u64)(u32)(*(u16*)(rcx + 0x14c));
    r11 = (u64)(u32)(rax*4);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x114));
    rax = (u64)(u32)(rbp*4);
    r9 = (u64)(u32)((((u32)(r9)) << (2ULL)));
    zf = ((u32)((((u32)(r9)) << (2ULL))) == 0); sf = ((u32)((((u32)(r9)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x24) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142097513;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142097513;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142097531;
    L_142097513:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x110));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142097544;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142097544;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142097544;
    L_142097531:;
    *(u16*)(rsi + 0x148) = (u16)((u32)(r11));
    *(u16*)(rsi + 0x14c) = (u16)((u32)(r9));
    goto L_142097627;
    L_142097544:;
    rcx = (u64)(u32)(rbp*8);
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rcx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    if (sf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + r8);
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    if (sf) { r8 = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { r8 = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142097590;
    L_142097583:;
    r8 = (u64)(u32)((((u32)(r8)) >> (2ULL)));
    zf = ((u32)((((u32)(r8)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142097583;
    L_142097590:;
    r10 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14209760C;
    r11 = (u64)(u32)(*(u16*)(rbx));
    L_1420975A0:;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(r11 + rcx);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rbx + 0x24) = (u16)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    r11 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(rcx + r8);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420975A0;
    L_14209760C:;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_142097940_sub_142097480(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (0x10ULL)));
    zf = ((u64)(rbx) == (u64)(0x10ULL)); cf = ((u64)(rbx) < (u64)(0x10ULL)); sf = ((u64)(((rbx) - (0x10ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_142097590;
    L_142097627:;
    r11 = (u64)(rsp + 0x130);
    return rax;
}

u64 sub_142097630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x1c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1c0ULL)); cf = ((u64)(rsp) < (u64)(0x1c0ULL)); sf = ((u64)(((rsp) - (0x1c0ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(r9 + 4));
    rbx = (u64)(rsp + 0x20);
    r11 = (u64)(u32)(*(u16*)(r9));
    r13 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(r8));
    r9 = (u64)(u32)(*(u16*)(r8 + 4));
    rcx = (u64)(u32)(*(u16*)(rdx + 4));
    r8 = (u64)(u32)(*(u16*)(r13 + 0x114));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(u32)(*(u16*)(r13 + 0x14c));
    r10 = (u64)(u32)((((u32)(r10)) << (2ULL)));
    zf = ((u32)((((u32)(r10)) << (2ULL))) == 0); sf = ((u32)((((u32)(r10)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r10));
    r11 = (u64)(u32)((((u32)(r11)) << (2ULL)));
    zf = ((u32)((((u32)(r11)) << (2ULL))) == 0); sf = ((u32)((((u32)(r11)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (2ULL)));
    zf = ((u32)((((u32)(r9)) << (2ULL))) == 0); sf = ((u32)((((u32)(r9)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0x148));
    return rax;
}

u64 sub_142098170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142048A30_sub_142098170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xe0));
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xd8) = (u16)(rsi);
    rax = F_142048A30_sub_142098170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_142098DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rax = (u64)(rsp + 0x60);
    r8 = (u64)(u32)(*(u16*)(rcx + 0x70));
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x68));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rcx + 0x440b8));
    r9 = (u64)(u32)(rbp + 1);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142098DC0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rsi + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_142099260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) goto L_142099273;
    cf = ((u64)(rbp) >> ((rax) & 63)) & 1;
    if (!cf) goto L_142099273;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    goto L_142099346;
    L_142099273:;
    r8 = (u64)(u32)(0xbULL);
    rdx = (u64)((u64)(&g_rip_1428EA2E0));
    rcx = (u64)(rdi);
    rax = F_140528CC0_sub_142099260(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420992A6;
    rax = (u64)((long long)(signed char)(*(u8*)(rdi + 0xb)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1420992A6;
    cf = ((u64)(rbp) >> ((rax) & 63)) & 1;
    if (!cf) goto L_1420992A6;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    goto L_142099346;
    L_1420992A6:;
    r8 = (u64)(u32)(0xcULL);
    rdx = (u64)((u64)(&g_rip_1428EA2F0));
    rcx = (u64)(rdi);
    rax = F_140528CC0_sub_142099260(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420992D6;
    rax = (u64)((long long)(signed char)(*(u8*)(rdi + 0xc)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1420992D6;
    cf = ((u64)(rbp) >> ((rax) & 63)) & 1;
    if (!cf) goto L_1420992D6;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    goto L_142099346;
    L_1420992D6:;
    r8 = (u64)(u32)(7ULL);
    rdx = (u64)((u64)(&g_rip_1428EA5E0));
    rcx = (u64)(rdi);
    rax = F_140528CC0_sub_142099260(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142099346;
    rax = (u64)((long long)(signed char)(*(u8*)(rdi + 7)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142099346;
    cf = ((u64)(rbp) >> ((rax) & 63)) & 1;
    if (!cf) goto L_142099346;
    rax = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142099314;
    *(u16*)(rsp + 0x88) = (u16)(3ULL);
    goto L_142099346;
    L_142099314:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx - 0x50);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209933F;
    rax = (u64)(u32)(rcx - 0x4d);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142099336;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x43ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x43ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x43ULL)); sf = ((u8)((((u8)(rcx)) - (0x43ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142099346;
    *(u16*)(rbx + 0x20) = (u16)(0x20ULL);
    goto L_142099346;
    L_142099336:;
    *(u16*)(rbx + 0x20) = (u16)(0x10ULL);
    goto L_142099346;
    L_14209933F:;
    *(u16*)(rbx + 0x20) = (u16)(8ULL);
    L_142099346:;
    r13 = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142099830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142099830(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    return rax;
}

u64 sub_142099A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rax + rcx*8) = (u16)(r13);
    *(u16*)(rsi + 0xc) = (u16)((*(u16*)(rsi + 0xc)) + 1); zf = ((u16)(*(u16*)(rsi + 0xc)) == 0);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rax + rcx*8) = (u16)(0ULL);
    rax = (u64)(u32)((u32)(r11));
    return rax;
}

u64 sub_142099AB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x60));
    rdi = (u64)(rcx + 7);
    *(u16*)(rbp + 0x50) = (u16)(0ULL);
    r12 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(7ULL);
    rdx = (u64)((u64)(&g_rip_14285EB00));
    r15 = (u64)(rcx);
    rsi = (u64)(*(u16*)(rbx + 0x28));
    r13 = (u64)(*(u16*)(rsi + 0x440b8));
    *(u16*)(rbp + 0x58) = (u16)(r13);
    rax = F_140528CC0_sub_142099AB1(rcx, rdx, r8, r9);
    r14 = (u64)(0x100002601ULL);
    return rax;
}

u64 sub_14209C3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14209C3B0:;
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xfULL)));
    zf = ((u8)((((u8)(rcx)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (4ULL)));
    zf = ((u8)((((u8)(rax)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rdx + 1) = (u8)((u8)(rcx));
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r9)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r9)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14209C3B0;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209C3DF;
    rax = (u64)(u32)(*(u8*)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (4ULL)));
    zf = ((u8)((((u8)(rax)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    L_14209C3DF:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r10)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209CB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x78) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x88) = (u16)(xmm[0]);
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209CE4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r9 - 0x49);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_14209E2B0_sub_14209CE4C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14209D30E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xf));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (0x10ULL)));
    zf = ((u64)(((r10) + (0x10ULL))) == 0); sf = ((u64)(((r10) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14209D567(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(0x484743131557931e) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14209D606(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x3d)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x3d)) >> ((8 - ((1ULL) & 7)) & 7))));
    rdx = (u64)(((rdx) + (*(u16*)(rdi))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r14 + 0x74);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_14209D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r9));
    L_14209D925:;
    rax = (u64)(u32)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(rsp + rax*4 + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14209D934;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14209D925;
    L_14209D934:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x70) = (u16)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    if (!cf) { r8 = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)(0xfULL);
    L_14209D945:;
    rax = (u64)(u32)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rsp + rax*4 + 0x20)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14209D952;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14209D945;
    L_14209D952:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x148) = (u16)(rdi);
    *(u16*)(rsp + 0x140) = (u16)(r12);
    rsi = (u64)(u32)((u32)(rdx));
    if ((cf || zf)) { rsi = (u64)(u32)((u32)(r8)); }
    return rax;
}

u64 sub_14209DBE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (cf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u8*)(rsp) = (u8)((u8)(rax));
    return F_14209DC1F_sub_14209DBE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x90));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)(rdx);
    return rax;
}

u64 sub_14209DC4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(r14 - 1);
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209DC68;
    L_14209DC60:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14209DC60;
    L_14209DC68:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    return rax;
}

u64 sub_14209E6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_C5385AB6_sub_14209E6B0(rcx, rdx, r8, r9);
    cf = 1;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 2)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426AD090));
    r14 = (u64)(u32)((((u32)(r14)) >> (3ULL)));
    zf = ((u32)((((u32)(r14)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(9ULL);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-3LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-3LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-3LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0xfffffffdULL);
    return F_14209E927_sub_14209E6B0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((((u32)(r14)) >> (3ULL)));
    zf = ((u32)((((u32)(r14)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-3LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-3LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-3LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(3ULL);
    return rax;
}

u64 sub_14209E903(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_14209E93F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r12) = (u16)(rbp);
    *(u16*)(r15 + 0x58) = (u16)(r10);
    return rax;
}

u64 sub_14209FD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x78));
    r8 = (u64)(u32)(0x200ULL);
    rax = (u64)(*(u16*)(rbx + 0x70));
    *(u8*)(rcx + rax) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x78) = (u16)((*(u16*)(rbx + 0x78)) + 1); zf = ((u16)(*(u16*)(rbx + 0x78)) == 0);
    *(u16*)(rbx) = (u16)(2ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14209FDB4;
    L_14209FDA0:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14209FE55;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14209FDA0;
    L_14209FDB4:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14209FE42;
    rdi = (u64)(u32)(*(u16*)(rbx + 0x68));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14209FE29;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    rax = (u64)(rsp + 0xa8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)(u32)(3ULL);
    rbp = (u64)(u32)((((u32)(rbp)) >> (2ULL)));
    zf = ((u32)((((u32)(rbp)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbp = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rbp));
    rax = F_142048B40_sub_14209FD70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xa8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x58) = (u16)(rax);
    if (!zf) goto L_14209FE84;
    rcx = (u64)(rax + rbp*2);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rax + rdi*2);
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    rax = F_1404FEE30_sub_14209FD70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rbp));
    L_14209FE29:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rax + rcx*2) = (u16)((u16)(r14));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u8*)(rcx + rax) = (u8)((u8)(r15));
    *(u16*)(rbx + 0x40) = (u16)((*(u16*)(rbx + 0x40)) + 1); zf = ((u16)(*(u16*)(rbx + 0x40)) == 0);
    L_14209FE42:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(u32)((u32)(r13));
    *(u16*)(rbx) = (u16)(1ULL);
    return F_14209FC72_sub_14209FD70(rcx, rdx, r8, r9);
    L_14209FE55:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rax + 0x48) = (u16)((u32)(r14));
    *(u16*)(rax + 0x4c) = (u16)((u32)(r15));
    *(u16*)(rax + 0x50) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x10f0) = (u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rdx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    return F_14209FB54_sub_14209FD70(rcx, rdx, r8, r9);
    L_14209FE84:;
    *(u16*)(rbx) = (u16)(3ULL);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x98));
    r8 = (u64)(u32)(0x200ULL);
    *(u16*)(rbx + 0x48) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x4c) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x50) = (u16)((u32)(r13));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14209FEBF;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rcx + 0x10f0) = (u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10f0)) + ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rdx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    return F_14209FB54_sub_14209FD70(rcx, rdx, r8, r9);
    L_14209FEBF:;
    rax = (u64)(u32)(0x55ULL);
    goto L_14209FEC8;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14209FEC8:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14209FEFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x88));
    rax = (u64)(rdi + 0xa0);
    return rax;
}

u64 sub_1420A02E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(0xd8ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1404FF610_sub_1420A02E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0xc8) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420A06C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x3c) = (u16)(9ULL);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1420A10BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x60) = (u16)(0x101ULL);
    return rax;
}

u64 sub_1420A1220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420A7460_sub_1420A1220(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x21)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A1240;
    rcx = (u64)(rdi);
    rax = F_1420A5F60_sub_1420A1220(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x21)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A1240;
    *(u16*)(rdi + 0x24) = (u16)(0xc8ULL);
    L_1420A1240:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) + (0xffffff38ULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffff38ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffff38ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420A1266(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rbx + 0x48000000)); *(u16*)(rbx + 0x48000000) = (u16)(_xt); }
    rcx = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x20a1734));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x220));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420A1A0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x6157f36eULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    return rax;
}

u64 sub_1420A1AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_1420A1AF9;
    rdx = (u64)(u32)(1ULL);
    goto L_1420A1B00;
    L_1420A1AF9:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r10)); }
    L_1420A1B00:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1B0C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r11)); }
    L_1420A1B0C:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rax + r9*2 + 2) = (u16)((u16)(rdx));
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + r9*4 + 8))));
    return rax;
}

u64 sub_1420A1C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_1420A1C09;
    rdx = (u64)(u32)(1ULL);
    goto L_1420A1C10;
    L_1420A1C09:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r10)); }
    L_1420A1C10:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1C1C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r11)); }
    L_1420A1C1C:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rax + r9*2 + 0xa) = (u16)((u16)(rdx));
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + r9*4 + 0x18))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x32ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x32ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420A1C4D;
    rdx = (u64)(u32)(1ULL);
    goto L_1420A1C54;
    L_1420A1C4D:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r10)); }
    L_1420A1C54:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420A1C60;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r11)); }
    L_1420A1C60:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rax + r9*2 + 0xc) = (u16)((u16)(rdx));
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + r9*4 + 0x1c))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x32ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x32ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420A2320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x114) = (u8)(1ULL);
    *(u16*)(r8 + 0x4c) = (u16)(3ULL);
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 8) = (u16)(2ULL);
    *(u16*)(rax + 0xc) = (u16)(2ULL);
    *(u16*)(rax + 0x14) = (u16)(rcx);
    rax = (u64)(*(u16*)(r8 + 0x58));
    *(u16*)(rax + 0x60) = (u16)(2ULL);
    *(u16*)(rax + 0x68) = (u16)(1ULL);
    *(u16*)(rax + 0x6c) = (u16)(1ULL);
    *(u16*)(rax + 0x70) = (u16)(1ULL);
    return rax;
}

u64 sub_1420A2657(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(0x52ULL);
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    *(u16*)(rax + 0x14) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rax + 0x60) = (u16)(0x47ULL);
    return rax;
}

u64 sub_1420A2F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420A2F30:;
    *(u16*)(rax + 4) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 0x14) = (u16)(0ULL);
    *(u16*)(rax + 0x1c) = (u16)(1ULL);
    rax = (u64)(((rax) + (0x24ULL)));
    zf = ((u64)(((rax) + (0x24ULL))) == 0); sf = ((u64)(((rax) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420A2F30;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    L_1420A2F60:;
    *(u16*)(rax - 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax - 0x14) = (u16)(1ULL);
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 4) = (u16)(0x3fULL);
    *(u16*)(rax + 8) = (u16)(1ULL);
    rax = (u64)(rax + 0x24);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420A2F60;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420A4A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(r9 + r8);
    r13 = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1420A4E67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    if (!sf) { rbp = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_1420A5110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1420A512B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x36ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)(4ULL);
    return F_1420A516B_sub_1420A5110(rcx, rdx, r8, r9);
    L_1420A512B:;
    rax = (u64)(u32)(rdi + 0x18);
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x90)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x90)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi*8);
    rax = (u64)(*(u16*)(rcx + rbp + 0x70));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(rdi);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_1420A57EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 1);
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1420A5800;
    *(u16*)(rbx + 0x14) = (u16)((u32)(r9));
    return F_1420A582C_sub_1420A57EF(rcx, rdx, r8, r9);
    L_1420A5800:;
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(rbx + 0xc))));
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rdi))));
    return rax;
}

u64 sub_1420A584B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x25) = (u8)((u8)(r14));
    rbx = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_1420A5930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x90ULL);
    rax = F_1420A5290_sub_1420A5930(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + 0x24) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1420A5968(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 0xc) = (u16)((u32)(rdi));
    *(u8*)(rax + 0x26) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    return rax;
}

u64 sub_1420A5BA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_1420A5BA9(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x220));
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rdi + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420A5BFA;
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A5BFA:;
    rax = (u64)(*(u16*)(rcx + 0x228));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(u32)((u32)(rax));
    if (!zf) goto L_1420A5C4D;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420A5C85;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420A5CD3;
    { u8 _a = (u8)(*(u8*)(rdi + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdi + 0x21) = (u8)((u8)(rdx));
    if (zf) goto L_1420A5C5F;
    rax = (u64)(*(u16*)(rbx + 0x228));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420A5CD3;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x3bULL);
    rax = (u64)(*(u16*)(rbx));
    L_1420A5C4B:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420A5C4D:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A5C5F:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x9c));
    { u16 _a = (u16)(*(u16*)(rbx + 0xa4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420A5CD3;
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A5C85:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (zf) goto L_1420A5CAF;
    rax = F_1420A5D10_sub_1420A5BA9(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A5C4D;
    rax = (u64)(u32)((u32)(rsi));
    *(u8*)(rdi + 0x28) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A5CAF:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A5CC4;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x23ULL);
    rax = (u64)(*(u16*)(rbx));
    goto L_1420A5C4B;
    L_1420A5CC4:;
    rax = F_1420A61E0_sub_1420A5BA9(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420A5C4D;
    L_1420A5CD3:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420A605F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1b8) = (u16)((u32)(rax));
    rax = F_1420A8E10_sub_1420A605F(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1bc) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x1c0) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rbx + 0x190)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1420A6190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x220));
    return rax;
}

u64 sub_1420A6559(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x2c) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x30) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    return F_1420A65BC_sub_1420A6559(rcx, rdx, r8, r9);
    *(u16*)(rdx + 0x28) = (u16)(0x6eULL);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    return F_1420A65BC_sub_1420A6559(rcx, rdx, r8, r9);
    *(u16*)(rdx + 0x28) = (u16)(0x6dULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1420A6E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1420A87B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x200));
    rbx = (u64)(rcx);
    rax = F_1420A8460_sub_1420A87B0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1420A87D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 1) = (u8)(((*(u8*)(r10 + 1)) | ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r10 + 1)) | ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r10 + 1)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r8 = (u64)(u32)(0x580ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x100ULL);
    rsi = (u64)(rax + 0x100);
    rcx = (u64)(rsi - 0x100);
    *(u16*)(rbx + 0x188) = (u16)(rsi);
    return rax;
}

u64 sub_1420A8F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420A8F93;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x1aULL);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x4c));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x30) = (u16)(0xaULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x4c));
    rax = (u64)(u32)((u32)(r9));
    L_1420A8F93:;
    rdi = (u64)(*(u16*)(rbx + 0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    r10 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0x128) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x12c) = (u16)((u32)(rdx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420A908B;
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rdi + 0xc);
    r11 = (u64)(u32)((u32)(rdx));
    L_1420A8FC0:;
    rdx = (u64)(u32)(*(u16*)(rcx - 4));
    rax = (u64)(u32)(rdx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A90B0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420A90B0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { r8 = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u32)(r11));
    *(u16*)(rbx + 0x128) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rdx = (u64)(u32)(*(u16*)(rcx)); }
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x12c) = (u16)((u32)(rdx));
    r11 = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420A8FC0;
    rax = (u64)(u32)((u32)(r9));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420A908B;
    rdi = (u64)(((rdi) + (0x24ULL)));
    zf = ((u64)(((rdi) + (0x24ULL))) == 0); sf = ((u64)(((rdi) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420A9013:;
    rcx = (u64)(u32)(*(u16*)(rdi - 0x1c));
    *(u16*)(rdi - 0x20) = (u16)((u32)(rsi));
    *(u16*)(rdi) = (u16)(8ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x128));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x30))));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1420A8E10_sub_1420A8F40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi - 0x18));
    *(u16*)(rdi - 8) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x34))));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1420A8E10_sub_1420A8F40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi - 0x1c));
    *(u16*)(rdi - 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x30))));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x128));
    rax = F_1420A8E10_sub_1420A8F40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi - 0x18));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x34))));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    rax = F_1420A8E10_sub_1420A8F40(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u8*)(rdi + 0xc) = (u8)(1ULL);
    rdi = (u64)(rdi + 0x60);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x4c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420A9013;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x12c));
    L_1420A908B:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rdx = (u64)(u32)(rdx*8);
    rax = F_1420A8E10_sub_1420A8F40(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x130) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420A90B0:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x12ULL);
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x29ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)(0xffdcULL);
    rax = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x20ULL);
    return rax;
}

u64 sub_1420A9FC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r15);
    return rax;
}

u64 sub_1420AA015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    return rax;
}

u64 sub_1420AA01A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    return rax;
}

u64 sub_1420AAEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x1b8));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8 + 0x10) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rcx + 0x134)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(*(u16*)(rcx + 0x1b8));
    return rax;
}

u64 sub_1420AB3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_1420AB532(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420AB917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1420ABA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rax + r15));
    r14 = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(r15 - 0x10));
    rdi = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_1420ABA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx));
    r11 = (u64)(u32)(*(u8*)(rdi));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rax);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rsi))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rbp))));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x8000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x8000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x8000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10) = (u8)((u8)(rcx));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rdx = (u64)(u32)(*(u8*)(r9));
    rbx = (u64)(rbx + 1);
    return rax;
}

u64 sub_1420ABC3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    rbp = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x12c));
    r14 = (u64)(r9);
    r15 = (u64)(u32)((((u32)(r15)) << (3ULL)));
    zf = ((u32)((((u32)(r15)) << (3ULL))) == 0); sf = ((u32)((((u32)(r15)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(r15 + r15);
    rax = F_1420AB8F0_sub_1420ABC3B(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0xc)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420ABCDE;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_1420ABC70:;
    r10 = (u64)(*(u16*)(r14));
    r11 = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420ABCCA;
    rdi = (u64)(u32)((u32)(r15));
    L_1420ABC90:;
    rcx = (u64)(u32)(*(u8*)(r9 + 1));
    r10 = (u64)(r10 + 1);
    r8 = (u64)(u32)(*(u8*)(rax + 1));
    rax = (u64)(rax + 2);
    rdx = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 2);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 2));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ (3ULL)));
    zf = ((u32)((((u32)(r11)) ^ (3ULL))) == 0); sf = ((u32)((((u32)(r11)) ^ (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10 - 1) = (u8)((u8)(rdx));
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420ABC90;
    L_1420ABCCA:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbp + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420ABC70;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_1420ABCDE:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1420ABD0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx + 0x1c));
    r14 = (u64)(r8 - 8);
    r8 = (u64)(u32)(*(u16*)(rcx + 0x30));
    rbp = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x12c));
    rsi = (u64)(r9);
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((((u32)(rdi)) << (3ULL)));
    zf = ((u32)((((u32)(rdi)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (2ULL)));
    zf = ((u32)((((u32)(rdx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    r9 = (u64)(u32)(rdi + rdi);
    rax = F_1420AB8F0_sub_1420ABD0D(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(*(u16*)(rbx + 0x104));
    rcx = (u64)(u32)(0x4000ULL);
    *(u16*)(rsp + 0x80) = (u16)(0ULL);
    rax = (u64)(u32)(r13*4);
    return rax;
}

u64 sub_1420ABD5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp*4);
    return rax;
}

u64 sub_1420ABD5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) << (4ULL)));
    zf = ((u32)((((u32)(r13)) << (4ULL))) == 0); sf = ((u32)((((u32)(r13)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420AC0DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx*8 + 0x33) = (u8)(((i32)(*(u8*)(rdi + rcx*8 + 0x33)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rdi + rcx*8 + 0x33)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rdi + rcx*8 + 0x33)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)((((u8)(*(u8*)(rbp + 0x33)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbp + 0x33)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rbx + rdi - 0x29) = (u8)((((u8)(*(u8*)(rbx + rdi - 0x29)) << ((0x7dULL) & 7)) | ((u8)(*(u8*)(rbx + rdi - 0x29)) >> ((8 - ((0x7dULL) & 7)) & 7))));
    r9 = (u64)(r15);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420AC393(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1420AC5E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x5c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 0x20);
    return rax;
}

u64 sub_1420AC85D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x2c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rcx + 4));
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420ACACF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x84103cULL)));
    zf = ((u32)((((u32)(rax)) & (0x84103cULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x84103cULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    xmm[5] = (u64)(*(u16*)(&g_rip_1428EDB00));
    return rax;
}

u64 sub_1420AD650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(r15 + 0x134)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420AD684;
    rcx = (u64)(rbp - 0x18);
    L_1420AD670:;
    *(u16*)(rcx) = (u16)((u32)(rbx));
    rcx = (u64)(rcx + 4);
    rax = (u64)(*(u16*)(rbp - 8));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rax + 0x134)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420AD670;
    L_1420AD684:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x160)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1420AD75C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx + 0x40));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_1420ADB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0xb8ULL);
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1e0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1420AE600));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x58) = (u16)(rcx);
    *(u16*)(rax + 0x38) = (u16)(rcx);
    *(u16*)(rax + 0x98) = (u16)(rcx);
    *(u16*)(rax + 0x78) = (u16)(rcx);
    *(u16*)(rax + 0x60) = (u16)(rcx);
    *(u16*)(rax + 0x40) = (u16)(rcx);
    *(u16*)(rax + 0xa0) = (u16)(rcx);
    *(u16*)(rax + 0x80) = (u16)(rcx);
    *(u16*)(rax + 0x68) = (u16)(rcx);
    *(u16*)(rax + 0x48) = (u16)(rcx);
    *(u16*)(rax + 0xa8) = (u16)(rcx);
    return rax;
}

u64 sub_1420ADE3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xc9ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xc9ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xc9ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + rax + 0x1f)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1420AE600(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x1e0));
    rax = (u64)((u64)(&g_rip_1420ADA50));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    r13 = (u64)(u32)((u8)(rdx));
    rcx = (u64)((u64)(&g_rip_1420AD950));
    if (zf) { rcx = (u64)(rax); }
    rdx = (u64)((u64)(&g_rip_1420AD550));
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)((u64)(&g_rip_1420AD360));
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x134)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420AE76B;
    r15 = (u64)(rdi + 0x20);
    r12 = (u64)(rbx + 0x138);
    L_1420AE680:;
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x14)));
    rsi = (u64)((long long)(short)(*(u16*)(rax + 0x18)));
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420AE71A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420AE7B6;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420AE79C;
    rax = (u64)(*(u16*)(rdi + rcx*8 + 0x78));
    r14 = (u64)(rdi + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AE6CD;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x404ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x78) = (u16)(rax);
    L_1420AE6CD:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x404ULL);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1420AE600(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + rsi*8);
    rax = (u64)(*(u16*)(rsi + 0x98));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AE708;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x404ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x98) = (u16)(rax);
    L_1420AE708:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x404ULL);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1420AE600(rcx, rdx, r8, r9);
    goto L_1420AE750;
    L_1420AE71A:;
    rax = (u64)(rdi + 0x38);
    r8 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(rax + rcx*8);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1420AE3C0_sub_1420AE600(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420AE77F;
    rax = (u64)(rdi + 0x58);
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(rax + rsi*8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1420AE3C0_sub_1420AE600(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420AE77F;
    L_1420AE750:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    *(u16*)(r15) = (u16)((u32)(rdx));
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (4ULL)));
    zf = ((u64)(((r15) + (4ULL))) == 0); sf = ((u64)(((r15) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x134)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420AE680;
    L_1420AE76B:;
    *(u16*)(rdi + 0x18) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10c));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rdx));
    L_1420AE77F:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420AE79C:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x32ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    goto L_1420AE77F;
    L_1420AE7B6:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x28) = (u16)(0x32ULL);
    return rax;
}

u64 sub_1420AEC6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    L_1420AEC70:;
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rcx = (u64)(rcx + 4);
    rax = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rax + 0x134)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420AEC70;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x54) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1420AEDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x3c0) = (u16)((*(u16*)(rax + 0x3c0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3c0)) == 0);
    goto L_1420AEDC5;
    rax = (u64)(*(u16*)(rbx + rax*8 + 0x70));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x4f0)));
    rdx = (u64)(u32)(*(u16*)(rax + 0x3c0));
    rax = F_1420AE830_sub_1420AEDA0(rcx, rdx, r8, r9);
    L_1420AEDC5:;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420AEED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(rdx);
    rbx = (u64)(*(u16*)(rcx + 0x1e0));
    r14 = (u64)(rcx);
    rsi = (u64)((long long)(short)(*(u16*)(rcx + 0x190)));
    rbp = (u64)(u32)(*(u16*)(rcx + 0x198));
    return rax;
}

u64 sub_1420AEF24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420AEF35;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x6c));
    rcx = (u64)(rbx);
    rax = F_1420AEBE0_sub_1420AEF24(rcx, rdx, r8, r9);
    L_1420AEF35:;
    r9 = (u64)((long long)(short)(*(u16*)(r14 + 0x18c)));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(r9);
    *(u16*)(rsp + 0x148) = (u16)(r12);
    r11 = (u64)(rsi);
    *(u16*)(rsp + 0x140) = (u16)(r13);
    *(u16*)(rsp + 0x138) = (u16)(r15);
    return rax;
}

u64 sub_1420AEFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)(*(u16*)(rsp + r14*4 + 0x30));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420AEFF4;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    return F_1420AF11F_sub_1420AEFE0(rcx, rdx, r8, r9);
    L_1420AEFF4:;
    { u64 _a = (u64)(rdi), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1420AF06B;
    L_1420AF000:;
    { u64 _a = (u64)(r14), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1420AF063;
    rcx = (u64)(rbx);
    rax = F_1420AEB10_sub_1420AEFE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x50)));
    if (zf) goto L_1420AF027;
    rax = (u64)(*(u16*)(rbx + rax*8 + 0x90));
    *(u16*)(rax + 0x3c0) = (u16)((*(u16*)(rax + 0x3c0)) + 1); zf = ((u16)(*(u16*)(rax + 0x3c0)) == 0);
    goto L_1420AF042;
    L_1420AF027:;
    rax = (u64)(*(u16*)(rbx + rax*8 + 0x70));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0x4f0)));
    rdx = (u64)(u32)(*(u16*)(rax + 0x3c0));
    rax = F_1420AE830_sub_1420AEFE0(rcx, rdx, r8, r9);
    L_1420AF042:;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) - (0x10ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(0x10ULL)); cf = ((u32)((u32)(rsi)) < (u32)(0x10ULL)); sf = ((u32)((((u32)(rsi)) - (0x10ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(((rdi) - (0x10ULL)));
    zf = ((u64)(rdi) == (u64)(0x10ULL)); cf = ((u64)(rdi) < (u64)(0x10ULL)); sf = ((u64)(((rdi) - (0x10ULL))) >> (63)) & 1; of = 0;
    rax = F_1420AE9A0_sub_1420AEFE0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx + 0x60));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1420AF000;
    L_1420AF063:;
    r11 = (u64)(*(u16*)(rsp + 0x190));
    L_1420AF06B:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420AF081;
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & (1ULL)));
    zf = ((u8)((((u8)(r12)) & (1ULL))) == 0); sf = ((u8)((((u8)(r12)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + r15) = (u8)((u8)(r12));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    return F_1420AF11F_sub_1420AEFE0(rcx, rdx, r8, r9);
    L_1420AF081:;
    rcx = (u64)(rbx);
    rax = F_1420AEB10_sub_1420AEFE0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x50)));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420AF0A5;
    rcx = (u64)(*(u16*)(rbx + rax*8 + 0x90));
    *(u16*)(rcx + rdi*4 + 4) = (u16)((*(u16*)(rcx + rdi*4 + 4)) + 1); zf = ((u16)(*(u16*)(rcx + rdi*4 + 4)) == 0);
    return F_1420AF0BF_sub_1420AEFE0(rcx, rdx, r8, r9);
    L_1420AF0A5:;
    rax = (u64)(*(u16*)(rbx + rax*8 + 0x70));
    return rax;
}

u64 sub_1420AF850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x88ULL);
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x208) = (u16)(rax);
    r12 = (u64)(rax);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    return rax;
}

u64 sub_1420AF8A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x240));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(*(u16*)(rbx + 0x180));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    return rax;
}

u64 sub_1420AF972(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(rbx);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420AFEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_1420B01AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rsp + 0x30);
    return rax;
}

u64 sub_1420B01F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420B01F0:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420B0229;
    rax = (u64)(r15 + 0x38);
    rax = (u64)(rax + r9*8);
    L_1420B0210:;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    r8 = (u64)(u32)(*(u16*)(r10 + 0x34));
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B0210;
    L_1420B0229:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(*(u16*)(r10 + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B01F0;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_1420B0288(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rcx + 0x90248c) = (u8)(((*(u8*)(rcx + 0x90248c)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x90248c)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x90248c)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rbx);
    return rax;
}

u64 sub_1420B093A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx - 0x88);
    *(u16*)(rsp + 0xb0) = (u16)(r12);
    r13 = (u64)(((r13) - (rbp)));
    zf = ((u64)(r13) == (u64)(rbp)); cf = ((u64)(r13) < (u64)(rbp)); sf = ((u64)(((r13) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(rax);
    *(u16*)(rsp + 0xd8) = (u16)(r13);
    *(u16*)(rsp + 0xb8) = (u16)(rsi);
    { u8 _a = (u8)(*(u8*)(r9 + 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1420B145A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rbp + 0x17) = (u8)(((*(u8*)(rbx + rbp + 0x17)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x17)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x17)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rax = (u64)(u32)((u32)(r10)); }
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_1420B1808(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r13 + 0x20));
    r10 = (u64)(u32)(*(u16*)(r13 + 0x18));
    rax = (u64)(u32)(*(u16*)(r13 + 0x1c));
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1420B30E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B3104;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)((u64)(&g_rip_1420B2AA0));
    rcx = (u64)((u64)(&g_rip_1420B2370));
    if (!zf) { rax = (u64)(rcx); }
    goto L_1420B3119;
    L_1420B3104:;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)((u64)(&g_rip_1420B25E0));
    rcx = (u64)((u64)(&g_rip_1420B2CE0));
    if (zf) { rax = (u64)(rcx); }
    L_1420B3119:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x190)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420B31C5;
    rsi = (u64)(r15 + 0x24);
    rdi = (u64)(rbx + 0x198);
    L_1420B3136:;
    rax = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420B3181;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f4)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B31A9;
    r8 = (u64)((long long)(short)(*(u16*)(rax + 0x14)));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(r15 + 0x38);
    rcx = (u64)(rbx);
    r9 = (u64)(rax + r8*8);
    rax = F_1420B1EB0_sub_1420B30E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420B31A9;
    L_1420B3163:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420B3181:;
    r8 = (u64)((long long)(short)(*(u16*)(rax + 0x18)));
    r9 = (u64)(r15 + 0x38);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r14 = (u64)(r8);
    r9 = (u64)(r9 + r8*8);
    rax = F_1420B1EB0_sub_1420B30E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420B3163;
    rax = (u64)(*(u16*)(r15 + r14*8 + 0x38));
    *(u16*)(r15 + 0x58) = (u16)(rax);
    L_1420B31A9:;
    *(u16*)(rsi) = (u16)(0ULL);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x190)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B3136;
    L_1420B31C5:;
    *(u16*)(r15 + 0x18) = (u16)(0ULL);
    *(u8*)(r15 + 0x10) = (u8)(0ULL);
    *(u16*)(r15 + 0x20) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x15c));
    *(u16*)(r15 + 0x34) = (u16)((u32)(rax));
    goto L_1420B3163;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1420B36F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 0x7e);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(r8 + 0xfc);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1420B3723;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420B3723;
    L_1420B3710:;
    rax = (u64)(u32)(*(u16*)(rdx + rcx*2));
    *(u16*)(r8 + rcx*4) = (u16)((u32)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420B3710;
    return F_1420B3779_sub_1420B36F0(rcx, rdx, r8, r9);
    L_1420B3723:;
    rax = (u64)(r8 + 0x20);
    return rax;
}

u64 sub_1420B3C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    rdx = (u64)(rax*8);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    r12 = (u64)(r11);
    *(u16*)(rsp + 0x98) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    L_1420B3C70:;
    rbx = (u64)(*(u16*)(r12));
    rbp = (u64)(u32)(*(u16*)(rdi + 0x74));
    rsi = (u64)(*(u16*)(r13));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420B3CC3;
    L_1420B3C83:;
    rdx = (u64)(u32)(*(u8*)(rsi));
    rsi = (u64)(rsi + 1);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B3C9D;
    r8 = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_1420B3C30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_1420B3C9D:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420B3C83;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    r11 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    L_1420B3CC3:;
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1420B3CFD;
    rcx = (u64)(u32)(rax - 1);
    r8 = (u64)(r11);
    rax = (u64)(u32)(*(u16*)(rdi + 0x74));
    r9 = (u64)(u32)(r15 + 1);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r11);
    rax = F_1420A8DA0_sub_1420B3C30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    L_1420B3CFD:;
    r11 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(((r13) + (8ULL)));
    zf = ((u64)(((r13) + (8ULL))) == 0); sf = ((u64)(((r13) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rdx)));
    zf = ((u64)(((r12) + (rdx))) == 0); sf = ((u64)(((r12) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rdi + 0x17c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1420B3C70;
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1420B3DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    if (zf) goto L_1420B3DC9;
    { u16 _a = (u16)(*(u16*)(rbx + 0x180)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1420B3DC9;
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    goto L_1420B3DCC;
    L_1420B3DC9:;
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420B3DCC:;
    rbp = (u64)(*(u16*)(rbx + 0x120));
    return rax;
}

u64 sub_1420B3F0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + rax));
    *(u8*)(rbx + rcx*4 - 0x40) = (u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1420B44E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B4916(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0x18ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x11ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1420B4AC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { r8 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rbx + 0x28));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B4DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)((u32)(r13));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r8 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420B4E75;
    r15 = (u64)(u32)(rcx - 1);
    rbx = (u64)((long long)(i32)((u32)(r12)));
    rax = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbp = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(rax));
    L_1420B4E10:;
    rax = (u64)(u32)(r14 + r12);
    rdi = (u64)(rsi);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(r15)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1420B4E49;
    r11 = (u64)((long long)(i32)((u32)(r13)));
    L_1420B4E23:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1420B4E41;
    L_1420B4E30:;
    rdx = (u64)(*(u16*)(r10));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420B4E30;
    L_1420B4E41:;
    rdi = (u64)(((rdi) + (r11)));
    zf = ((u64)(((rdi) + (r11))) == 0); sf = ((u64)(((rdi) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420B4E23;
    L_1420B4E49:;
    r14 = (u64)(u32)((((u32)(r14)) + (0xffULL)));
    zf = ((u32)((((u32)(r14)) + (0xffULL))) == 0); sf = ((u32)((((u32)(r14)) + (0xffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (r8)));
    zf = ((u64)(((rsi) + (r8))) == 0); sf = ((u64)(((rsi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420B4E10;
    r15 = (u64)(*(u16*)(rsp + 0x90));
    r12 = (u64)(u32)(*(u16*)(rsp + 0x98));
    rdi = (u64)(u32)(*(u16*)(rsp + 0xa0));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    L_1420B4E75:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B52D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsi + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsi + 0x58));
    rbp = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rsi + 0x60));
    rax = (u64)(*(u16*)(r10 + rdi));
    r14 = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(i32)((u32)(r11)));
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B5555(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + rsi));
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(r9)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(r9)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rdi)));
    zf = ((u64)(((r9) + (rdi))) == 0); sf = ((u64)(((r9) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B5A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x150);
    rsp = (u64)(((rsp) - (0x250ULL)));
    zf = ((u64)(rsp) == (u64)(0x250ULL)); cf = ((u64)(rsp) < (u64)(0x250ULL)); sf = ((u64)(((rsp) - (0x250ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E6990));
    r11 = (u64)(u32)((u32)(r9));
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x180)));
    r9 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x10) = (u16)(xmm[0]);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_1420B5B9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x44) = (u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u8*)(rax + rcx));
    return rax;
}

u64 sub_1420B5BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r10));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r15 = (u64)(u32)(r9 + 8);
    r8 = (u64)(u32)(rax + rax*2);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(u32)(*(u8*)(rax + r10));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r8))));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x190));
    return rax;
}

u64 sub_1420B5C18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r14));
    r11 = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)(7ULL);
    return rax;
}

u64 sub_1420B5C2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420B5C39;
    *(u16*)(rax) = (u16)((u32)(rdx));
    *(u8*)(rcx) = (u8)((u8)(r10));
    L_1420B5C39:;
    r8 = (u64)(u32)(rdx + rdi);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420B5C4B;
    *(u16*)(rax + 4) = (u16)((u32)(r8));
    *(u8*)(rcx + 1) = (u8)((u8)(r10));
    L_1420B5C4B:;
    r9 = (u64)(u32)(rdi + 0x80);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420B5C63;
    *(u16*)(rax + 8) = (u16)((u32)(r9));
    *(u8*)(rcx + 2) = (u8)((u8)(r10));
    L_1420B5C63:;
    r8 = (u64)(u32)(rsi + 0x140);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B5C6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rdi + 0x40) = (u16)((((u16)(*(u16*)(rbx + rdi + 0x40)) << ((0xcULL) & 15)) | ((u16)(*(u16*)(rbx + rdi + 0x40)) >> ((16 - ((0xcULL) & 15)) & 15))));
    if ((sf == of)) goto L_1420B5C7B;
    *(u16*)(rax + 0xc) = (u16)((u32)(r8));
    *(u8*)(rcx + 3) = (u8)((u8)(r10));
    L_1420B5C7B:;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420B60F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(rdx + 0x57);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x250) = (u16)(rax);
    return rax;
}

u64 sub_1420B6810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x238ULL)));
    zf = ((u64)(rsp) == (u64)(0x238ULL)); cf = ((u64)(rsp) < (u64)(0x238ULL)); sf = ((u64)(((rsp) - (0x238ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420B681F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x250));
    r10 = (u64)(rcx);
    r11 = (u64)(rdx);
    rcx = (u64)(*(u16*)(rax + 0x30));
    rdx = (u64)(u32)(*(u16*)(r10 + 0x74));
    rax = (u64)((long long)(i32)((u32)(r9)));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420B6C04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rsp));
    *(u16*)(rsp + 0x60) = (u16)(r13);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    return rax;
}

u64 sub_1420B6C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r10);
    rax = (u64)((long long)(short)(*(u16*)(r14 - 0xc)));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x250));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(r14 - 4));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r14));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 4)));
    rdx = (u64)(rax);
    r12 = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)((long long)(short)(*(u16*)(r14 - 8)));
    r13 = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x40) = (u16)(r12);
    return rax;
}

u64 sub_1420B6E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x250));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x64));
    rsi = (u64)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B6E3C;
    rcx = (u64)(u32)(2ULL);
    *(u16*)(rbx + 0x64) = (u16)((u32)(rcx));
    L_1420B6E3C:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420B6E5F;
    rax = (u64)((u64)(&g_rip_1420B6AD0));
    *(u8*)(rdi + 0x38) = (u8)(1ULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1420B5F20));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return F_1420B6F45_sub_1420B6E10(rcx, rdx, r8, r9);
    L_1420B6E5F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)((u64)(&g_rip_1420B6460));
    rdx = (u64)((u64)(&g_rip_1420B6810));
    if (!zf) { rax = (u64)(rdx); }
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1401FE120));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x88));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420B6EBA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x28) = (u16)(0x38ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x2c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1420B6EBA:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420B7CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + r10);
    *(u16*)(r15 + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1151ULL)));
    rcx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x187eULL)));
    rax = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x3b21ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x4000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x4000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x4000ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x4000ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(rbx + rsi);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xfULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xfULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xfULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x80) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(rdi + r14);
    rax = (u64)(u32)(rdx + rcx);
    r11 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x25a1ULL)));
    rax = (u64)(u32)(rbx + r14);
    r10 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xffffe333ULL)));
    rax = (u64)(u32)(rdi + rsi);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xffffadfdULL)));
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3ec5ULL)));
    rcx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x98eULL)));
    r8 = (u64)(u32)((u32)(r11));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xc7cULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x4000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x4000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0xa0) = (u16)((u32)(rcx));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x41b3ULL)));
    rax = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x6254ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (0x4000ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x4000ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(r9 + 0x4000);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x300bULL)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xfULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(r10 + 0x4000);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + 0xa4));
    return rax;
}

u64 sub_1420B9970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x128ULL)));
    zf = ((u64)(rsp) == (u64)(0x128ULL)); cf = ((u64)(rsp) < (u64)(0x128ULL)); sf = ((u64)(((rsp) - (0x128ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x188));
    r15 = (u64)(rsp);
    r12 = (u64)(*(u16*)(rdx + 0x58));
    rax = (u64)(((rax) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rax) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rax) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rax) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(rbx);
    r13 = (u64)(r8);
    *(u16*)(r11 - 0x30) = (u16)(rbp);
    *(u16*)(r11 - 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x160) = (u16)(rax);
    *(u16*)(rsp + 0x150) = (u16)(4ULL);
    *(u16*)(r11 - 0x40) = (u16)(rdi);
    L_1420B99C0:;
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x10)));
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x20)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x30)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x40)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x50)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x60)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    { u16 _a = (u16)(*(u16*)(r13 + 0x70)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9A21;
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r13)));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r12))));
    *(u16*)(r15 + 0xc0) = (u16)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(r15 + 0xe0) = (u16)((u32)(r8));
    rdx = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(r8));
    goto L_1420B9B23;
    L_1420B9A21:;
    r14 = (u64)(u32)((long long)(short)(*(u16*)(r13)));
    r11 = (u64)(u32)((u32)(r8));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(r12))));
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)(*(u16*)(r12 + 0x20))));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x40)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r12 + 0x80))));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x20)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r12 + 0x40))));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x60)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r12 + 0xc0))));
    rbp = (u64)(u32)(rax + r14);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rcx + rdx);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(rax + rbp);
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x16aULL)));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x50)));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r12 + 0xa0))));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x70)));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r12 + 0xe0))));
    rdi = (u64)(u32)(rcx + r14);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r14)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x30)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r12 + 0x60))));
    r9 = (u64)(u32)(rdx + rcx);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rax + r11);
    r10 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xfffffd63ULL)));
    rbx = (u64)(u32)(rcx + r9);
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r11 + rdx);
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1d9ULL)));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r10)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x16aULL)));
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x115ULL)));
    *(u16*)(r15 + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rdx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    *(u16*)(r15 + 0xc0) = (u16)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r14));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 + rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)(rbx + rsi);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    L_1420B9B23:;
    *(u16*)(r15 + 0x80) = (u16)((u32)(rcx));
    *(u16*)(r15) = (u16)((u32)(r10));
    *(u16*)(r15 + 0x20) = (u16)((u32)(r9));
    *(u16*)(r15 + 0x40) = (u16)((u32)(rdx));
    *(u16*)(r15 + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(r15 + 4);
    *(u16*)(r15 + 0x60) = (u16)((u32)(r8));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x12)));
    { u16 _r = (u16)((u16)(r9)) & (u16)((u16)(r9)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x22)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x32)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x42)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x52)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x62)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    { u16 _a = (u16)(*(u16*)(r13 + 0x72)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9BAC;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 2)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r12 + 4))));
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x40) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x60) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x80) = (u16)((u32)(rcx));
    *(u16*)(rax + 0xa0) = (u16)((u32)(rcx));
    *(u16*)(rax + 0xc0) = (u16)((u32)(rcx));
    *(u16*)(rax + 0xe0) = (u16)((u32)(rcx));
    goto L_1420B9CC4;
    L_1420B9BAC:;
    r15 = (u64)(u32)((long long)(short)(*(u16*)(r13 + 2)));
    rdi = (u64)(u32)((u32)(r9));
    r15 = (u64)(u32)(((i32)((u32)(r15)) * (i32)(*(u16*)(r12 + 4))));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(*(u16*)(r12 + 0x24))));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x42)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r12 + 0x84))));
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x22)));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r12 + 0x44))));
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x62)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r12 + 0xc4))));
    r14 = (u64)(u32)(rcx + r15);
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r15)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rdx + r8);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(rcx + r14);
    rdx = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0x16aULL)));
    r8 = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x52)));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r14)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r12 + 0xa4))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x72)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r12 + 0xe4))));
    rbp = (u64)(u32)(rdx + r15);
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r15)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(r13 + 0x32)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r12 + 0x64))));
    r10 = (u64)(u32)(r8 + rdx);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(rcx + rdi);
    rbx = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0xfffffd63ULL)));
    r11 = (u64)(u32)(rdx + r10);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rdx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rdi + r8);
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1d9ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rbx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x16aULL)));
    rcx = (u64)(u32)(r11 + rsi);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r11))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rsi)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0xe0) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x115ULL)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + rbp);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 + r15);
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0xc0) = (u16)((u32)(rbp));
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(r8))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r15)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r15)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(rdx + r14);
    *(u16*)(rax + 0xa0) = (u16)((u32)(r15));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r14)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0x80) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x60) = (u16)((u32)(r14));
    L_1420B9CC4:;
    r13 = (u64)(((r13) + (4ULL)));
    zf = ((u64)(((r13) + (4ULL))) == 0); sf = ((u64)(((r13) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax + 4);
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x150) = (u16)(((*(u16*)(rsp + 0x150)) - (1ULL)));
    zf = ((u16)(*(u16*)(rsp + 0x150)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rsp + 0x150)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rsp + 0x150)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1420B99C0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x170));
    r14 = (u64)(rsp);
    r13 = (u64)(*(u16*)(rsp + 0x160));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x158) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x168));
    r8 = (u64)(u32)(*(u16*)(r14 + 4));
    r15 = (u64)(*(u16*)(rax + r12*8));
    r15 = (u64)(((r15) + (rcx)));
    zf = ((u64)(((r15) + (rcx))) == 0); sf = ((u64)(((r15) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 0xc)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 0x14)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 0x18)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420B9D6D;
    rax = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((long long)(rax) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r15) = (u8)((u8)(rcx));
    *(u8*)(r15 + 1) = (u8)((u8)(rcx));
    *(u8*)(r15 + 2) = (u8)((u8)(rcx));
    *(u8*)(r15 + 4) = (u8)((u8)(rcx));
    *(u8*)(r15 + 5) = (u8)((u8)(rcx));
    *(u8*)(r15 + 6) = (u8)((u8)(rcx));
    *(u8*)(r15 + 7) = (u8)((u8)(rcx));
    return F_1420B9EAD_sub_1420B9970(rcx, rdx, r8, r9);
    L_1420B9D6D:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    return rax;
}

u64 sub_1420BADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4dULL)));
    zf = ((u8)((((u8)(rax)) & (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x34));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    return rax;
}

u64 sub_1420BAE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(*(u16*)(rcx + 0x188));
    rax = (u64)(r8 + 0x20);
    r15 = (u64)(*(u16*)(rdx + 0x58));
    r14 = (u64)(rbp - 0x60);
    r13 = (u64)(((r13) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(r13) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(r13) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((r13) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(8ULL);
    L_1420BAEA4:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420BAFE1;
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x10)));
    { u16 _r = (u16)((u16)(rbx)) & (u16)((u16)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BAEEE;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BAEEE;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BAEEE;
    { u16 _a = (u16)(*(u16*)(rax + 0x30)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BAEEE;
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BAEEE;
    { u16 _a = (u16)(*(u16*)(rax + 0x50)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BAEEE;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x20)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15))));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 0x20) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((u32)(rcx));
    *(u16*)(r14 + 0x40) = (u16)((u32)(rcx));
    goto L_1420BAFCD;
    L_1420BAEEE:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x40)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15 + 0xc0))));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x30)));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)(*(u16*)(r15 + 0xa0))));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x10)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(r15 + 0x60))));
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x20)));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(*(u16*)(r15))));
    r11 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x50)));
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)(*(u16*)(r15 + 0xe0))));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15 + 0x40))));
    rsi = (u64)(u32)((((u32)(rsi)) << (0xeULL)));
    zf = ((u32)((((u32)(rsi)) << (0xeULL))) == 0); sf = ((u32)((((u32)(rsi)) << (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x4587ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r15 + 0x20))));
    rbx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x2e75ULL)));
    rdi = (u64)(u32)(r8 + rsi);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rsi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x5203ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x21f9ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x6c2ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1ccdULL)));
    rdx = (u64)(u32)(rbx + 0x800);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x133eULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x1050ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(r8 + 0x800);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x800ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x800ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x40) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    L_1420BAFCD:;
    *(u16*)(r14) = (u16)((u32)(rdx));
    r8 = (u64)(r14);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420BB10C;
    L_1420BAFE1:;
    rbx = (u64)(u32)((long long)(short)(*(u16*)(rax - 0xe)));
    { u16 _r = (u16)((u16)(rbx)) & (u16)((u16)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420BB025;
    { u16 _a = (u16)(*(u16*)(rax + 2)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BB025;
    { u16 _a = (u16)(*(u16*)(rax + 0x12)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BB025;
    { u16 _a = (u16)(*(u16*)(rax + 0x32)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BB025;
    { u16 _a = (u16)(*(u16*)(rax + 0x42)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BB025;
    { u16 _a = (u16)(*(u16*)(rax + 0x52)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420BB025;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x1e)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15 + 4))));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 0x1c) = (u16)((u32)(rcx));
    *(u16*)(r14 + 0x24) = (u16)((u32)(rcx));
    *(u16*)(r14 + 0x44) = (u16)((u32)(rcx));
    goto L_1420BB108;
    L_1420BB025:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x42)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15 + 0xc4))));
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x32)));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)(*(u16*)(r15 + 0xa4))));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x12)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(r15 + 0x64))));
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x1e)));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(*(u16*)(r15 + 4))));
    r11 = (u64)(u32)((long long)(short)(*(u16*)(rax + 0x52)));
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)(*(u16*)(r15 + 0xe4))));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x187eULL)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 2)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r15 + 0x44))));
    rsi = (u64)(u32)((((u32)(rsi)) << (0xeULL)));
    zf = ((u32)((((u32)(rsi)) << (0xeULL))) == 0); sf = ((u32)((((u32)(rsi)) << (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3b21ULL)));
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x4587ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r15 + 0x24))));
    rbx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x2e75ULL)));
    rdi = (u64)(u32)(r8 + rsi);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rsi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x5203ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x21f9ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x6c2ULL)));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1ccdULL)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x133eULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r11)) * (i32)(0x1050ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(r8 + 0x800);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x800ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 0x1c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(rbx + 0x800);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x800ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x800ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x44) = (u16)((u32)(rdi));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> (0xcULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> (0xcULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> (0xcULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x24) = (u16)((u32)(rsi));
    L_1420BB108:;
    *(u16*)(r14 + 4) = (u16)((u32)(rcx));
    L_1420BB10C:;
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) - (2ULL)));
    zf = ((u32)((u32)(r12)) == (u32)(2ULL)); cf = ((u32)((u32)(r12)) < (u32)(2ULL)); sf = ((u32)((((u32)(r12)) - (2ULL))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1420BAEA4;
    return rax;
}

u64 sub_1420BB1CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x133eULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1050ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x5203ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rcx);
    rax = (u64)(((rax) + (0x40000ULL)));
    zf = ((u64)(((rax) + (0x40000ULL))) == 0); sf = ((u64)(((rax) + (0x40000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x13ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) + (0x40000ULL)));
    zf = ((u64)(((rax) + (0x40000ULL))) == 0); sf = ((u64)(((rax) + (0x40000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x13ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r10 + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(r9 + r8);
    rax = (u64)(((rax) + (0x40000ULL)));
    zf = ((u64)(((rax) + (0x40000ULL))) == 0); sf = ((u64)(((rax) + (0x40000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x13ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(((rax) + (0x40000ULL)));
    zf = ((u64)(((rax) + (0x40000ULL))) == 0); sf = ((u64)(((rax) + (0x40000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (0x13ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x13ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + r13));
    *(u8*)(r10 + 2) = (u8)((u8)(rcx));
    r10 = (u64)(*(u16*)(r15 + 8));
    r14 = (u64)(u32)(*(u16*)(rbp - 0x5c));
    r10 = (u64)(((r10) + (r11)));
    zf = ((u64)(((r10) + (r11))) == 0); sf = ((u64)(((r10) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420BC0AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rdi + rcx + 0x20bc5e8));
    rdx = (u64)(u32)(*(u16*)(r15 + rcx*4 + 0x20bc5e4));
    return rax;
}

u64 sub_1420BC20E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rbp = (u64)(u32)((u32)(rdx));
    r15 = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1420BC5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r11 = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdi = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) & (0x7fULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)((long long)(i32)((u32)(r10)));
    r10 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

} // namespace wow
