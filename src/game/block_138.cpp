#include "wow/types.h"

namespace wow {

extern void (*pf_sub_14229B720)();
void sub_14229B720() { pf_sub_14229B720(); }
extern void T_sub_14229B780();
void sub_14229B780() { T_sub_14229B780(); }
extern void T_sub_14229B790();
void sub_14229B790() { T_sub_14229B790(); }
extern void T_sub_14229B7A0();
void sub_14229B7A0() { T_sub_14229B7A0(); }
extern void T_sub_14229B7B0();
void sub_14229B7B0() { T_sub_14229B7B0(); }
extern void (*pf_sub_1422A6870)();
void sub_1422A6870() { pf_sub_1422A6870(); }
extern void T_sub_1422AD1A0();
void sub_1422AD1A0() { T_sub_1422AD1A0(); }
extern void T_sub_1422AD1B0();
void sub_1422AD1B0() { T_sub_1422AD1B0(); }
extern void T_sub_1422AD1C0();
void sub_1422AD1C0() { T_sub_1422AD1C0(); }

void sub_1422BCCC0(u8* p, u8* b, u64 c) { *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u8**>(p + 0x28) = b + c; *reinterpret_cast<u32*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u8**>(p + 0x18) = b; }

extern u32 A_sub_1422BCA30(void*, u32, u32);
u32 sub_1422BCA30(void* p, u32 b, u32 c) { u32 ebx = 1u << c; return A_sub_1422BCA30(p, b + ebx, 2u << c) - ebx; }

i32 sub_1422A5BE0(u8* p) { return ((*reinterpret_cast<i32*>(p + 0x18) - *reinterpret_cast<i32*>(p + 0x20)) << 3) - *reinterpret_cast<i32*>(p + 0x10); }


extern void* A_sub_14229B730(u32); extern u8 g_sub_14229B730; extern u8 h_sub_14229B730; extern u8 i_sub_14229B730; extern void T_sub_14229B730(void*, void*, void*, void*); extern void U_sub_14229B730(u8*, u32); void sub_14229B730(u8* p) { if (!p) { T_sub_14229B730(A_sub_14229B730(2), &g_sub_14229B730, &h_sub_14229B730, &i_sub_14229B730); return; } U_sub_14229B730(p, 1); }

u32 sub_1422A2830(u8* p) { u8 d = p[8]; if (!d && *reinterpret_cast<short*>(p) != (short)0x8000) return 1; return (signed char)d > 0; }

extern void T_sub_142290B10(u8*, u8*, u64); void sub_142290B10(u8* p, u8* q) { u64 i = 0; while (q[i]) ++i; T_sub_142290B10(p, q, i); }

extern void (*T_sub_142290CE0)(const char*); void sub_142290CE0(const char* s) { if (*s) T_sub_142290CE0(s); }

extern i32 A_sub_142295640(u8*, u8*); extern void B_sub_142295640(u8*, long long); extern void C_sub_142295640(u32*, long long, u8*, u8*); void sub_142295640(u8* p, u8* q, u8* r) { long long n = A_sub_142295640(q, r); B_sub_142295640(p, n); C_sub_142295640(*reinterpret_cast<u32**>(p), n + 1, q, r); (*reinterpret_cast<u32**>(p))[n] = 0; *reinterpret_cast<long long*>(p + 8) = n; }

extern i32 A_sub_1422956B0(u8*, u8*); extern void B_sub_1422956B0(u8*, long long); extern void C_sub_1422956B0(u16*, long long, u8*, u8*); void sub_1422956B0(u8* p, u8* q, u8* r) { long long n = A_sub_1422956B0(q, r); B_sub_1422956B0(p, n); C_sub_1422956B0(*reinterpret_cast<u16**>(p), n + 1, q, r); (*reinterpret_cast<u16**>(p))[n] = 0; *reinterpret_cast<long long*>(p + 8) = n; }

extern u32 A_sub_1422BCB80(u8*, u32); u32 sub_1422BCB80(u8* p, u32 d) { unsigned long idx = 0; _BitScanReverse(&idx, d); u32 lim = (1u << (idx + 1)) - d; u32 v = A_sub_1422BCB80(p, idx); if (v < lim) return v; return v * 2 - lim + A_sub_1422BCB80(p, 1); }

void F1_sub_14228A240(u32);
void sub_14228A240(u8* c) {
    F1_sub_14228A240(*(u32*)(c + 0x8c));
}

extern u8 g_rip_1428C2788;
u64 F_1403DDBD0_sub_142280C50(u64, u64, u64, u64);
u64 F_1403DF430_sub_142280C50(u64, u64, u64, u64);
u64 F_1403DF700_sub_142280C50(u64, u64, u64, u64);
extern u8 g_rip_1428C2870;
extern u8 g_rip_142925500;
extern u8 g_rip_142925608;
u64 F_1403DD7C0_sub_142289BBF(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142289BBF(u64, u64, u64, u64);
u64 F_1403DF430_sub_142289BBF(u64, u64, u64, u64);
u64 F_1403DF700_sub_142289BBF(u64, u64, u64, u64);
u64 F_142293020_sub_142289BBF(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14228A149(u64, u64, u64, u64);
u64 F_1403DF430_sub_14228A149(u64, u64, u64, u64);
u64 F_1403DF700_sub_14228A149(u64, u64, u64, u64);
u64 F_1404E0910_sub_14228A380(u64, u64, u64, u64);
u64 F_1404E0940_sub_14228A380(u64, u64, u64, u64);
u64 F_1422891A0_sub_14228A380(u64, u64, u64, u64);
u64 F_142294900_sub_14228A380(u64, u64, u64, u64);
u64 F_14036E320_sub_14228A780(u64, u64, u64, u64);
u64 F_14228B7CE_sub_14228B780(u64, u64, u64, u64);
u64 F_11A766085_sub_14228D538(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1425D0020;
extern u8 g_rip_142925F00;
extern u8 g_rip_1429260F0;
u64 F_1403DD8B0_sub_142291582(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142291582(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142291582(u64, u64, u64, u64);
u64 F_1403DF430_sub_142291582(u64, u64, u64, u64);
u64 F_1403DF700_sub_142291582(u64, u64, u64, u64);
u64 F_1404FF610_sub_142291582(u64, u64, u64, u64);
u64 F_142295510_sub_142291582(u64, u64, u64, u64);
extern u8 g_rip_142926230;
extern u8 g_rip_142926290;
extern u8 g_rip_142926340;
u64 F_1403DDBD0_sub_142292C70(u64, u64, u64, u64);
u64 F_1403DF430_sub_142292C70(u64, u64, u64, u64);
u64 F_1403DF700_sub_142292C70(u64, u64, u64, u64);
u64 F_1404E0AC0_sub_142292C70(u64, u64, u64, u64);
u64 F_142292D15_sub_142292C70(u64, u64, u64, u64);
u64 F_1401FE120_sub_142293AE0(u64, u64, u64, u64);
u64 F_140209E60_sub_142293AE0(u64, u64, u64, u64);
u64 F_1404F1360_sub_142293AE0(u64, u64, u64, u64);
u64 F_142290F70_sub_142293AE0(u64, u64, u64, u64);
u64 F_142292B20_sub_142293AE0(u64, u64, u64, u64);
extern u8 g_rip_142925F60;
extern u8 g_rip_142926560;
extern u8 g_rip_1429268F8;
u64 F_1403DD810_sub_14229443D(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14229443D(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14229443D(u64, u64, u64, u64);
u64 F_1403DF430_sub_14229443D(u64, u64, u64, u64);
u64 F_1403DF700_sub_14229443D(u64, u64, u64, u64);
u64 F_1422943BC_sub_14229443D(u64, u64, u64, u64);
u64 F_1422943C1_sub_14229443D(u64, u64, u64, u64);
extern u8 g_rip_142926890;
extern u8 g_rip_1429268C0;
u64 F_1403DD810_sub_142294710(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142294710(u64, u64, u64, u64);
u64 F_1403DF430_sub_142294710(u64, u64, u64, u64);
u64 F_142294538_sub_142294710(u64, u64, u64, u64);
u64 F_142294584_sub_142294710(u64, u64, u64, u64);
u64 F_142294820_sub_142294710(u64, u64, u64, u64);
u64 F_14053B0A8_sub_142295C10(u64, u64, u64, u64);
u64 F_1404F3A30_sub_1422995F0(u64, u64, u64, u64);
u64 F_14229A860_sub_14229AC60(u64, u64, u64, u64);
extern u8 g_rip_1404F80A0;
extern u8 g_rip_1422A4C40;
extern u8 g_rip_1422A4D40;
extern u8 g_rip_142926FA0;
extern u8 g_rip_142927118;
extern u8 g_rip_142927138;
u64 F_140204510_sub_14229C0C4(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14229C0C4(u64, u64, u64, u64);
u64 F_14050EF1C_sub_14229C0C4(u64, u64, u64, u64);
u64 F_14229B1B0_sub_14229C0C4(u64, u64, u64, u64);
u64 F_14229BBF0_sub_14229C0C4(u64, u64, u64, u64);
u64 F_1422A0520_sub_14229C0C4(u64, u64, u64, u64);
u64 F_1422A05E0_sub_14229C0C4(u64, u64, u64, u64);
u64 F_1422A5130_sub_14229C0C4(u64, u64, u64, u64);
u64 F_1422A5BF0_sub_14229C0C4(u64, u64, u64, u64);
u64 F_14229C427_sub_14229C43F(u64, u64, u64, u64);
u64 F_14229C4B0_sub_14229C43F(u64, u64, u64, u64);
u64 F_187063F46_sub_14229CA40(u64, u64, u64, u64);
extern u8 g_rip_14229D820;
extern u8 g_rip_13FFFFC00;
u64 F_1404FE110_sub_1422A1910(u64, u64, u64, u64);
extern u8 g_rip_142BDE478;
u64 F_1422A28C0_sub_1422A2059(u64, u64, u64, u64);
u64 F_1422A57E0_sub_1422A4E00(u64, u64, u64, u64);
extern u8 g_rip_14292EFD0;
extern u8 g_rip_14292F008;
extern u8 g_rip_14292F1C8;
extern u8 g_rip_14292F1E8;
extern u8 g_rip_14292F208;
u64 F_140204510_sub_1422A4E10(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422A4E10(u64, u64, u64, u64);
extern u8 g_rip_14292F220;
extern u8 g_rip_14292F240;
extern u8 g_rip_14292F258;
u64 F_140204510_sub_1422A5150(u64, u64, u64, u64);
u64 F_1404FF610_sub_1422A5150(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422A5150(u64, u64, u64, u64);
u64 F_14229D570_sub_1422A5150(u64, u64, u64, u64);
u64 F_1422A0520_sub_1422A5F30(u64, u64, u64, u64);
u64 F_1422A603F_sub_1422A5F30(u64, u64, u64, u64);
u64 F_1422A68D0_sub_1422A5F30(u64, u64, u64, u64);
extern u8 g_rip_143311C56;
extern u8 g_rip_143385A30;
u64 F_1422BF230_sub_1422BF080(u64, u64, u64, u64);
u64 F_1422BF230_sub_1422BF160(u64, u64, u64, u64);

u64 sub_142280C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    r8 = (u64)(u32)(0x35cULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_142280C50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_142280C50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_142280C50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x2d0));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_142289BBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142293020_sub_142289BBF(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142289C55;
    rax = (u64)((u64)(&g_rip_142925608));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142925500));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)(u32)(0x85ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142289BBF(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(*(u16*)(rax + 0x34));
    rax = F_1403DD7C0_sub_142289BBF(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_142289BBF(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_142289BBF(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1b0) = (u16)((u32)(r12));
    L_142289C55:;
    rax = (u64)(*(u16*)(r14 + 0xa8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14228A149(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)(4ULL);
    rax = F_1403DF430_sub_14228A149(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x58);
    rax = F_1403DF700_sub_14228A149(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x58);
    rax = F_1403DDBD0_sub_14228A149(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x310));
    r15 = (u64)(*(u16*)(rsp + 0x2e0));
    return rax;
}

u64 sub_14228A380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x98);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228A3A8;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142294900_sub_14228A380(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    L_14228A3A8:;
    *(u16*)(rbx) = (u16)(0ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228A3C4;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422891A0_sub_14228A380(rcx, rdx, r8, r9);
    L_14228A3C4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14228A380(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    *(u8*)(rdi + 0x88) = (u8)(1ULL);
    *(u16*)(rdi + 0x8c) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14228A380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14228A420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_14228A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14228A786;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_14228A786:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14228A799;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14228A799;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_14228A799:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14036E320_sub_14228A780(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x48);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14228B780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    return F_14228B7CE_sub_14228B780(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x80));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_14228C850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(r8);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0xc000000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14228D538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_11A766085_sub_14228D538(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rcx);
    r8 = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(rdi)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228D565;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228D562;
    *(u16*)(r14 + rcx*2) = (u16)((u16)(rbx));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    L_14228D562:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    L_14228D565:;
    rax = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_142291582(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403DF430_sub_142291582(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DD8B0_sub_142291582(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DF700_sub_142291582(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DDBD0_sub_142291582(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1429260F0));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142925F00));
    rax = (u64)(rbp - 0x68);
    *(u16*)(rsp + 0x78) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x2d7ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    *(u16*)(rbp - 0x78) = (u16)(4ULL);
    *(u16*)(rbp - 0x70) = (u16)(r15);
    rax = F_1403DF430_sub_142291582(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DD9A0_sub_142291582(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DF700_sub_142291582(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DDBD0_sub_142291582(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rsi = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142291640;
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_142291640:;
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14229164F;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_14229164F:;
    rcx = (u64)(rsp + 0x50);
    rax = F_142295510_sub_142291582(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0xbe0));
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0xc28));
    rsp = (u64)(((rsp) + (0xbe8ULL)));
    zf = ((u64)(((rsp) + (0xbe8ULL))) == 0); sf = ((u64)(((rsp) + (0xbe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rbp + 0xb20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1422916D1;
    { u8 _r = (u8)(*(u8*)(rbp + 0xb38)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422916A0;
    r8 = (u64)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FF610_sub_142291582(rcx, rdx, r8, r9);
    L_1422916A0:;
    { u8 _r = (u8)(*(u8*)(r13)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0xb20) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    if (zf) goto L_1422916BB;
    r13 = (u64)(*(u16*)(r13));
    r13 = (u64)(((r13) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r13) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r13) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1422916BB:;
    rax = (u64)(*(u16*)(r13));
    r8 = (u64)(rbp + 0xb20);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1422916D1:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(r12);
    *(u16*)(rdi + 0x30) = (u16)(r15);
    goto L_14229164F;
    return rax;
}

u64 sub_142292C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142926340));
    *(u16*)(rsp + 0x258) = (u16)(rbp);
    *(u16*)(rsp + 0x260) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142926230));
    rax = (u64)(rsp + 0x290);
    *(u16*)(rsp + 0x270) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x268) = (u16)(rax);
    rcx = (u64)(rsp + 0x258);
    rax = (u64)((u64)(&g_rip_142926290));
    *(u16*)(rsp + 0x278) = (u16)(rbp);
    r8 = (u64)(u32)(0x157ULL);
    *(u16*)(rsp + 0x288) = (u16)(rax);
    *(u16*)(rsp + 0x280) = (u16)(2ULL);
    rax = F_1403DF430_sub_142292C70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x258);
    rax = F_1403DF700_sub_142292C70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x258);
    rax = F_1403DDBD0_sub_142292C70(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(1ULL);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142292D15_sub_142292C70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(1ULL);
    rax = F_1404E0AC0_sub_142292C70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_142293AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_142293AE0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    *(u16*)(rbx + 0x78) = (u16)(rsi);
    *(u16*)(rbx + 0x80) = (u16)(rsi);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293B0F;
    rcx = (u64)(rbp);
    rax = F_142292B20_sub_142293AE0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx + 0x90));
    L_142293B0F:;
    *(u16*)(rbx + 0x90) = (u16)(rsi);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293B42;
    rcx = (u64)(rbp);
    rax = F_142292B20_sub_142293AE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x20);
    rax = F_1404F1360_sub_142293AE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1401FE120_sub_142293AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbp);
    rax = F_140209E60_sub_142293AE0(rcx, rdx, r8, r9);
    L_142293B42:;
    rax = (u64)(u32)((u32)(rdi));
    goto L_142293BE5;
    rax = (u64)(u32)(7ULL);
    goto L_142293BE5;
    rdi = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293B68;
    rcx = (u64)(rdi);
    rax = F_142290F70_sub_142293AE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x60));
    L_142293B68:;
    *(u16*)(rbx + 0x60) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293B86;
    rcx = (u64)(rdi);
    rax = F_142290F70_sub_142293AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142293AE0(rcx, rdx, r8, r9);
    L_142293B86:;
    rdi = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    *(u16*)(rbx + 0x78) = (u16)(rsi);
    *(u16*)(rbx + 0x80) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293BB0;
    rcx = (u64)(rdi);
    rax = F_142292B20_sub_142293AE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x90));
    L_142293BB0:;
    *(u16*)(rbx + 0x90) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142293BE3;
    rcx = (u64)(rdi);
    rax = F_142292B20_sub_142293AE0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_1404F1360_sub_142293AE0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x18);
    rax = F_1401FE120_sub_142293AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142293AE0(rcx, rdx, r8, r9);
    L_142293BE3:;
    rax = (u64)(u32)((u32)(rbp));
    L_142293BE5:;
    rdi = (u64)(*(u16*)(rsp + 0x2b0));
    rbp = (u64)(*(u16*)(rsp + 0x2a8));
    r12 = (u64)(*(u16*)(rsp + 0x2b8));
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14229443D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DD810_sub_14229443D(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - (r14)));
    zf = ((u64)(rsi) == (u64)(r14)); cf = ((u64)(rsi) < (u64)(r14)); sf = ((u64)(((rsi) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi + 8);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14229443D(rcx, rdx, r8, r9);
    L_142294456:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14229443D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14229443D(rcx, rdx, r8, r9);
    return F_1422943BC_sub_14229443D(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1429268F8));
    *(u16*)(rsp + 0x20) = (u16)(r11);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142926560));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142925F60));
    *(u16*)(rsp + 0x40) = (u16)(r11);
    r8 = (u64)(u32)(0x397ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_14229443D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD810_sub_14229443D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x184));
    rcx = (u64)(rax);
    rax = F_1403DD810_sub_14229443D(rcx, rdx, r8, r9);
    goto L_142294456;
    rax = (u64)(u32)(0xcULL);
    return F_1422943C1_sub_14229443D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142294710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_142294710(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_142294820_sub_142294710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xaULL);
    L_142294725:;
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x88) = (u16)(r8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142294725;
    rax = (u64)((u64)(&g_rip_1429268C0));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142926560));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x31cULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rax = F_1403DF430_sub_142294710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD810_sub_142294710(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return F_142294584_sub_142294710(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142926890));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142926560));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x314ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rax = F_1403DF430_sub_142294710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD810_sub_142294710(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return F_142294584_sub_142294710(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x30fULL);
    return F_142294538_sub_142294710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142294EA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_142295C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142295C40;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsp + 0x270);
    rax = F_14053B0A8_sub_142295C10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142295C40;
    rax = (u64)(*(u16*)(rsp + 0x270));
    rsp = (u64)(((rsp) + (0x250ULL)));
    zf = ((u64)(((rsp) + (0x250ULL))) == 0); sf = ((u64)(((rsp) + (0x250ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142295C40:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x250ULL)));
    zf = ((u64)(((rsp) + (0x250ULL))) == 0); sf = ((u64)(((rsp) + (0x250ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142295CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142296472(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_142296840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0xf800ULL);
    rax = (u64)(u32)((u16)(rcx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xd800ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142296877;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfffeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142296877;
    rax = (u64)(u32)(rcx - 0xfdd0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142296877;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_142296877:;
    rax = (u64)(u32)(3ULL);
    return rax;
    return rax;
}

u64 sub_1422995F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404F3A30_sub_1422995F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142299CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x60);
    return rax;
}

u64 sub_14229AC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14229A860_sub_14229AC60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229C0C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x41) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14229C105;
    rcx = (u64)(u32)(rsi + 2);
    rax = F_14050EF1C_sub_14229C0C4(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_142927118));
    r8 = (u64)((u64)(&g_rip_142927138));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_14229C0C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi - 0x16);
    goto L_14229C20D;
    L_14229C105:;
    rax = (u64)((u64)(&g_rip_1422A4C40));
    *(u16*)(rsp + 0x108) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1422A4D40));
    *(u16*)(rbp - 0x19) = (u16)(1ULL);
    rdx = (u64)(rbp - 0x19);
    *(u16*)(rbp + 0x2f) = (u16)(rax);
    rcx = (u64)(rbp + 0x67);
    *(u16*)(rbp - 0x15) = (u16)(1ULL);
    *(u16*)(rbp - 0x11) = (u16)(1ULL);
    *(u16*)(rbp + 0x1f) = (u16)(r14);
    *(u16*)(rbp + 0x37) = (u16)(r14);
    *(u16*)(rbp - 9) = (u16)(1ULL);
    *(u16*)(rbp + 0x3f) = (u16)(r14);
    rax = F_14229BBF0_sub_14229C0C4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14229C205;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229C18B;
    r9 = (u64)((u64)(&g_rip_1404F80A0));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(rbx);
    rax = F_1422A05E0_sub_14229C0C4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14229C1EC;
    L_14229C18B:;
    rdi = (u64)(*(u16*)(rbp + 0x67));
    { u16 _a = (u16)(*(u16*)(rbp - 0x61)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14229C1CD;
    L_14229C1A0:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp - 0x69);
    rcx = (u64)(rdi);
    rax = F_1422A5BF0_sub_14229C0C4(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14229C1EC;
    rcx = (u64)(*(u16*)(rbp - 0x61));
    *(u16*)(rbp - 0x69) = (u16)(((*(u16*)(rbp - 0x69)) + (rbx)));
    zf = ((u16)(((*(u16*)(rbp - 0x69)) + (rbx))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x69)) + (rbx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x61) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14229C1A0;
    L_14229C1CD:;
    rdx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14229C1DB;
    rbx = (u64)(u32)(rdx - 0x16);
    goto L_14229C1EC;
    L_14229C1DB:;
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(0x5ccULL);
    rax = F_1404FEE30_sub_14229C0C4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r14));
    L_14229C1EC:;
    rcx = (u64)(rbp - 0x69);
    rax = F_1422A0520_sub_14229C0C4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp + 0x67);
    rax = F_14229B1B0_sub_14229C0C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    L_14229C205:;
    r14 = (u64)(*(u16*)(rsp + 0x108));
    L_14229C20D:;
    rbx = (u64)(*(u16*)(rsp + 0x110));
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1422A5130_sub_14229C0C4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229C43F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx + 0xc0);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_14229C4B0_sub_14229C43F(rcx, rdx, r8, r9);
    return F_14229C427_sub_14229C43F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229C989(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x3b0);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rdx = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    return rax;
}

u64 sub_14229CA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_187063F46_sub_14229CA40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsi + 0x30));
    rbx = (u64)(rsi + 0x18);
    return rax;
}

u64 sub_14229CAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x48582474) = (u8)(((*(u8*)(rcx + 0x48582474)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + 0x48582474)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + 0x48582474)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + 0x48582474)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0x48) = (u16)(r11);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r9));
    return rax;
}

u64 sub_14229D0F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_14229D6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229D6B8;
    rdx = (u64)(u32)(*(u16*)(rdx));
    goto L_14229D6BA;
    L_14229D6B8:;
    rdx = (u64)(u32)((u32)(rbx));
    L_14229D6BA:;
    *(u16*)(rcx + 8) = (u16)(r8);
    r8 = (u64)((u64)(&g_rip_14229D820));
    *(u16*)(rcx + 0x10) = (u16)(r9);
    return rax;
}

u64 sub_1422A0B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsi + rax*4 + 0x3c)));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A0B92;
    r8 = (u64)(u32)((u32)(rdi));
    goto L_1422A0BB5;
    L_1422A0B92:;
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rcx + rsi + 0xa0))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rcx + rsi + 0xa0))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rcx + rsi + 0xa0))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rcx + rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x588));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    L_1422A0BB5:;
    rax = (u64)((long long)(signed char)((u8)(r11)));
    return rax;
}

u64 sub_1422A1910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)((long long)(short)(*(u16*)(r12)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*8 + 0x58));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r12)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*8 + 0x5c));
    *(u16*)(rdx + 4) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r12 + 4)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1422A1949;
    rcx = (u64)(u32)(*(u16*)(rbp + rax*8 + 0x58));
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rax = (u64)((long long)(short)(*(u16*)(r12 + 4)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*8 + 0x5c));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rcx));
    L_1422A1949:;
    r8 = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A1A2B;
    { u16 _a = (u16)(*(u16*)(r12 + 4)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A1970;
    rax = (u64)((long long)(short)(*(u16*)(r12)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rbp + rax*2 - 0x2e)));
    *(u16*)(r8) = (u16)((u32)(rcx));
    goto L_1422A1A2B;
    L_1422A1970:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422A19D9;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_1422A1981;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_1422A19C4;
    L_1422A1981:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1422A1990:;
    rcx = (u64)((long long)(signed char)((u8)(rax)));
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(*(u8*)(rcx + r9 + 0x292f510)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422A19A8;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(*(u8*)(rcx + r9 + 0x292f520)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422A19BC;
    L_1422A19A8:;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_1422A1990;
    rax = (u64)(u32)((u8)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xdULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xdULL)); cf = ((u8)((u8)(rax)) < (u8)(0xdULL)); sf = ((u8)((((u8)(rax)) - (0xdULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(r14))));
    zf = ((u8)((((u8)(rax)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1422A19E4;
    L_1422A19BC:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_1422A19CB;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x14ULL)));
    zf = ((u8)((((u8)(rax)) + (0x14ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x14ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1422A19E4;
    L_1422A19C4:;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1422A19CB:;
    rax = (u64)(u32)((u8)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xdULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xdULL)); cf = ((u8)((u8)(rax)) < (u8)(0xdULL)); sf = ((u8)((((u8)(rax)) - (0xdULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(r14))));
    zf = ((u8)((((u8)(rax)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1422A19E4;
    L_1422A19D9:;
    rax = (u64)(u32)((u8)(r14));
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1422A19E4:;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(u32)(*(u16*)(rbp + rax*2 - 0x30));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422A1A25;
    rax = (u64)(u32)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)(((i32)((u16)(rcx)) >> (4ULL & 0x3F)));
    zf = ((u16)(((i32)((u16)(rcx)) >> (4ULL & 0x3F))) == 0); sf = ((u16)(((i32)((u16)(rcx)) >> (4ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (7ULL)));
    zf = ((u16)((((u16)(rax)) & (7ULL))) == 0); sf = ((u16)((((u16)(rax)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & (0xfULL)));
    zf = ((u16)((((u16)(rcx)) & (0xfULL))) == 0); sf = ((u16)((((u16)(rcx)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u16)(rax));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1422A1A0F;
    rdx = (u64)(u32)(4ULL);
    L_1422A1A0F:;
    rcx = (u64)(u32)((u16)(rcx));
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rcx*4);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rcx*2 + 0x2bddf80));
    L_1422A1A25:;
    rax = (u64)(u32)((long long)(short)((u16)(rcx)));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_1422A1A2B:;
    rcx = (u64)(*(u16*)(rbp + 0xc40));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1422A1910(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xd58ULL)));
    zf = ((u64)(((rsp) + (0xd58ULL))) == 0); sf = ((u64)(((rsp) + (0xd58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422A1A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x590));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A1A6B;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE478)))(rcx, rdx, r8, r9);
    L_1422A1A6B:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE478)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422A2059(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422A208C;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1422A20BC;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r12));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(7ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1422A28C0_sub_1422A2059(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A208C;
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    L_1422A208C:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1422A20BC;
    { u16 _a = (u16)(*(u16*)(rbx + 0x5a4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1422A20BC;
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r12));
    rdx = (u64)(u32)((u8)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1422A28C0_sub_1422A2059(rcx, rdx, r8, r9);
    L_1422A20BC:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_1422A4E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1422A57E0_sub_1422A4E00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422A4E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A4E47;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A4E10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F208));
    r8 = (u64)((u64)(&g_rip_14292EFD0));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A4E10(rcx, rdx, r8, r9);
    L_1422A4E47:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A4E79;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A4E10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F208));
    r8 = (u64)((u64)(&g_rip_14292F1C8));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A4E10(rcx, rdx, r8, r9);
    L_1422A4E79:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A4EA8;
    rcx = (u64)(u32)(r9 + 2);
    rax = F_14050EF1C_sub_1422A4E10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F208));
    r8 = (u64)((u64)(&g_rip_14292F008));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A4E10(rcx, rdx, r8, r9);
    L_1422A4EA8:;
    { u16 _a = (u16)(*(u16*)(rdx + 0xf8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A4EE4;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A4EE4;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A4E10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F208));
    r8 = (u64)((u64)(&g_rip_14292F1E8));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A4E10(rcx, rdx, r8, r9);
    L_1422A4EE4:;
    rax = (u64)(r9);
    return rax;
}

u64 sub_1422A5150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14292F240));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140204510_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (0xf8ULL)));
    zf = ((u64)(((rcx) + (0xf8ULL))) == 0); sf = ((u64)(((rcx) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A51F2;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A51A8;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F220));
    r8 = (u64)((u64)(&g_rip_14292F258));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140204510_sub_1422A5150(rcx, rdx, r8, r9);
    L_1422A51A8:;
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb8);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb0);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x70);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xc0);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xc8);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xd0);
    rax = F_14229D570_sub_1422A5150(rcx, rdx, r8, r9);
    L_1422A51F2:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x108ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_1422A5150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422A5F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1422A68D0_sub_1422A5F30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422A5F44;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    return F_1422A603F_sub_1422A5F30(rcx, rdx, r8, r9);
    L_1422A5F44:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1422A5F6B;
    L_1422A5F50:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1422A0520_sub_1422A5F30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x1c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422A5F50;
    L_1422A5F6B:;
    *(u16*)(rbx + 0x1c) = (u16)(r14);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1422A9A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(0xfULL);
    rax = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0xe0) = (u16)(r10);
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0xe8) = (u16)(r10);
    rbx = (u64)(u32)((u32)(r10));
    r13 = (u64)((u64)(&g_rip_143385A30));
    rsi = (u64)(u32)((u32)(r10));
    rdi = (u64)((u64)(&g_rip_143311C56));
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((u32)(r10));
    r11 = (u64)(u32)((u32)(r10));
    r15 = (u64)(u32)((u32)(r10));
    r14 = (u64)(u32)((u32)(r10));
    rbp = (u64)(u32)((u32)(r10));
    r12 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    *(u16*)(rsp + 0xf8) = (u16)(r8);
    return rax;
}

u64 sub_1422AA840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x5cULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422ACCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)((long long)(i32)((u32)(r9)));
    r12 = (u64)(u32)((u32)(r8));
    r10 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1422ACD94;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    *(u16*)(rsp) = (u16)(rax);
    rax = (u64)(r13);
    rcx = (u64)(*(u16*)(rsp));
    rsi = (u64)(u32)(r14 + 1);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rsp + 0x10) = (u16)(r15);
    L_1422ACD00:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422ACD72;
    rbx = (u64)(u32)(r13 - 1);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_1422ACD20:;
    rax = (u64)(u32)(*(u8*)(r9 + r10));
    rcx = (u64)(u32)(*(u8*)(r9 + r10 + 1));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422ACD4B;
    rcx = (u64)(r10 + r13);
    r8 = (u64)(u32)(*(u8*)(rcx + r9 + 1));
    rdx = (u64)(u32)(*(u8*)(rcx + r9));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422ACD4B:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r12))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rax)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11);
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdi) = (u8)((u8)(rax));
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422ACD20;
    rax = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(*(u16*)(rsp));
    L_1422ACD72:;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422ACD00;
    r15 = (u64)(*(u16*)(rsp + 0x10));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1422ACD94:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422B979E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_1422B97A8;
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) + 1); zf = ((u16)((u16)(rax)) == 0);
    *(u16*)(rdx) = (u16)((u16)(rax));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422B97A8:;
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) - 1); zf = ((u16)((u16)(rax)) == 0);
    *(u16*)(rdx) = (u16)((u16)(rax));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u16*)(rcx + 2));
    r10 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    r9 = (u64)(u32)(*(u16*)(rcx + 4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422BE0BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x27824ULL);
    return rax;
}

u64 sub_1422BF080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1422BF230_sub_1422BF080(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422BF160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1422BF230_sub_1422BF160(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_17626B4B1_sub_142288F30(u64, u64, u64, u64);
extern u8 g_rip_142925501;
u64 F_1401FFE10_sub_1422898B3(u64, u64, u64, u64);
u64 F_140209CE0_sub_1422898B3(u64, u64, u64, u64);
u64 F_140209E60_sub_1422898B3(u64, u64, u64, u64);
u64 F_1404E0920_sub_1422898B3(u64, u64, u64, u64);
u64 F_142288FA0_sub_1422898B3(u64, u64, u64, u64);
u64 F_142289EE0_sub_1422898B3(u64, u64, u64, u64);
u64 F_14228CF90_sub_14228C4B0(u64, u64, u64, u64);
u64 F_142296140_sub_14228C4B0(u64, u64, u64, u64);
u64 F_14228C2F0_sub_14228D442(u64, u64, u64, u64);
u64 F_14228C4B0_sub_14228D442(u64, u64, u64, u64);
u64 F_14228CA30_sub_14228D442(u64, u64, u64, u64);
u64 F_14228D53D_sub_14228D442(u64, u64, u64, u64);
u64 F_14228D54A_sub_14228D442(u64, u64, u64, u64);
u64 F_14228D580_sub_14228D442(u64, u64, u64, u64);
extern u8 g_rip_1425D0FB0;
extern u8 g_rip_142925DF0;
extern u8 g_rip_142925E20;
extern u8 g_rip_142925E90;
u64 F_1403DDBD0_sub_142290B30(u64, u64, u64, u64);
u64 F_1403DF430_sub_142290B30(u64, u64, u64, u64);
u64 F_1403DF700_sub_142290B30(u64, u64, u64, u64);
u64 F_1404FF610_sub_142290B30(u64, u64, u64, u64);
u64 F_142290220_sub_142290B30(u64, u64, u64, u64);
u64 F_142295640_sub_142295870(u64, u64, u64, u64);
u64 F_1422956B0_sub_1422958D0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_143307CA0;
extern u8 g_rip_1425D0470;
extern u8 g_rip_14292EF20;
extern u8 g_rip_14292EF40;
u64 F_140204510_sub_1422A0190(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422A0190(u64, u64, u64, u64);
u64 F_14229D4F0_sub_1422A0190(u64, u64, u64, u64);
extern u8 g_rip_142BDDB50;
u64 F_1422A2360_sub_1422A0F40(u64, u64, u64, u64);
u64 F_1422A3190_sub_1422A0F40(u64, u64, u64, u64);
extern u8 g_rip_142BDE470;
u64 F_14229D570_sub_1422A5210(u64, u64, u64, u64);
u64 F_1422A57E0_sub_1422A5210(u64, u64, u64, u64);
extern u8 g_rip_1425D0478;
extern u8 g_rip_1425D0558;
u64 F_1422BC990_sub_1422A92A0(u64, u64, u64, u64);
extern u8 g_rip_14293AE48;
extern u8 g_rip_143319460;
extern u8 g_rip_143319860;
extern u8 g_rip_143319C60;
u64 F_1404FEE30_sub_1422AAA50(u64, u64, u64, u64);
u64 F_1404FF610_sub_1422AAA50(u64, u64, u64, u64);
u64 F_140107F40_sub_1422BA620(u64, u64, u64, u64);
u64 F_140108170_sub_1422BA620(u64, u64, u64, u64);
u64 F_140108290_sub_1422BA620(u64, u64, u64, u64);
u64 F_1404FF610_sub_1422BBE70(u64, u64, u64, u64);
u64 F_1422BC990_sub_1422BCA90(u64, u64, u64, u64);

u64 sub_142288F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) ^ ((u8)(rbp))));
    zf = ((u8)((((u8)(r8)) ^ ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r8)) ^ ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    return F_17626B4B1_sub_142288F30(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x40) = (u16)(rdx);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rbx + 0x78);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rdx);
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rbx);
    *(u8*)(rbx + 0x88) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x8c) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x90) = (u16)(rdx);
    *(u16*)(rbx + 0x98) = (u16)(rdx);
    *(u16*)(rbx + 0xa0) = (u16)(rdx);
    *(u16*)(rbx + 0xa8) = (u16)(rdx);
    *(u16*)(rbx + 0xb0) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422895A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1422898B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    r10 = (u64)((u64)(&g_rip_142925501));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1422898E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422898E0;
    r8 = (u64)((u64)(&g_rip_142925500));
    *(u16*)(rsp + 0x20) = (u16)(0x49ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xb8ULL);
    rax = F_140209CE0_sub_1422898B3(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228999A;
    *(u16*)(rax) = (u16)((u32)(rbp));
    rcx = (u64)(rax + 8);
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFE10_sub_1422898B3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_1404E0920_sub_1422898B3(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx + 0x50);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(rbx + 0x78);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rsi);
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rsi));
    *(u8*)(rbx + 0x88) = (u8)((u8)(rsi));
    *(u16*)(rbx + 0x8c) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x90) = (u16)(rsi);
    *(u16*)(rbx + 0x98) = (u16)(rsi);
    *(u16*)(rbx + 0xa0) = (u16)(rsi);
    *(u16*)(rbx + 0xa8) = (u16)(rsi);
    *(u16*)(rbx + 0xb0) = (u16)(rsi);
    goto L_14228999E;
    L_14228999A:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rsi));
    L_14228999E:;
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(rbx);
    rax = F_142289EE0_sub_1422898B3(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422899CD;
    rbx = (u64)(*(u16*)(rdi));
    *(u16*)(rdi) = (u16)(rsi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422899CD;
    rcx = (u64)(rbx);
    rax = F_142288FA0_sub_1422898B3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1422898B3(rcx, rdx, r8, r9);
    L_1422899CD:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14228C4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(r8);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0xc000000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C4DB;
    rcx = (u64)(u32)(1ULL);
    goto L_14228C4E9;
    L_14228C4DB:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x3000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & (2ULL)));
    zf = ((u32)((((u32)(rcx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14228C4E9:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    cf = ((u32)((u32)(rdx)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14228C55D;
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x70) = (u16)(0xfffdULL);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rbx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x70);
    *(u16*)(r8) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rsp + 0x28);
    rax = (u64)(rsp + 0x74);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_14228CF90_sub_14228C4B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C554;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228C54D;
    rax = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) << (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rcx)) >> ((0x1eULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x1eULL) & 31))));
    *(u16*)(r14) = (u16)((u32)(rcx));
    L_14228C54D:;
    rax = (u64)(u32)((u32)(rdx));
    goto L_14228C643;
    L_14228C554:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C55B;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_14228C55B:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14228C55D:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x68) = (u16)(r15);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14228C63C;
    r15 = (u64)(u32)(0x80000000ULL);
    L_14228C580:;
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x70);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xc000000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)(0ULL);
    r8 = (u64)(r14);
    if (zf) { rbx = (u64)(u32)((u32)(r15)); }
    cf = ((u32)((u32)(rax)) >> ((0x1fULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x1fULL) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = F_142296140_sub_14228C4B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14228C60E;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C676;
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x28);
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0xfffdULL);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rbx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(rsp + 0x20);
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsi);
    rax = (u64)(rsp + 0x24);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_14228CF90_sub_14228C4B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228C656;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C60A;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_14228C60A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14228C630;
    L_14228C60E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228C62D;
    rdx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14228C67D;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rdx) = (u16)((u16)(rax));
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rsi)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rsi)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228C630;
    L_14228C62D:;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_14228C630:;
    rax = (u64)(*(u16*)(rdi));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14228C580;
    L_14228C63C:;
    rax = (u64)(u32)((u32)(rcx));
    L_14228C63E:;
    r15 = (u64)(*(u16*)(rsp + 0x68));
    L_14228C643:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14228C656:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228C672;
    rax = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) << (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rcx)) >> ((0x1eULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x1eULL) & 31))));
    *(u16*)(r14) = (u16)((u32)(rcx));
    L_14228C672:;
    rax = (u64)(u32)((u32)(rdx));
    goto L_14228C63E;
    L_14228C676:;
    rax = (u64)(u32)(3ULL);
    goto L_14228C63E;
    L_14228C67D:;
    *(u16*)(r14) = (u16)((u32)(rbx));
    rax = (u64)(u32)(2ULL);
    goto L_14228C63E;
    return rax;
}

u64 sub_14228D442(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x7b)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbx + rax + 0x48) = (u8)(((*(u8*)(rbx + rax + 0x48)) << (0x89ULL)));
    zf = ((u8)(((*(u8*)(rbx + rax + 0x48)) << (0x89ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rax + 0x48)) << (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xc000000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xc000000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xc000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14228D580_sub_14228D442(rcx, rdx, r8, r9);
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp - 0x30) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (6ULL)));
    zf = ((u32)((((u32)(rax)) & (6ULL))) == 0); sf = ((u32)((((u32)(rax)) & (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14228D509;
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228D4D8;
    rcx = (u64)(rbp - 0x28);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14228D4B2;
    r8 = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(rbp - 0x30);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rdx = (u64)(rbp - 0x18);
    rax = F_14228C2F0_sub_14228D442(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    return F_14228D54A_sub_14228D442(rcx, rdx, r8, r9);
    L_14228D4B2:;
    rax = (u64)(r8 + r9*2);
    *(u16*)(rbp - 0x18) = (u16)(r14);
    r8 = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp - 0x18);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_14228C4B0_sub_14228D442(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x18));
    return F_14228D53D_sub_14228D442(rcx, rdx, r8, r9);
    L_14228D4D8:;
    r8 = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(rcx + rdx);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)(rbp - 0x18);
    rax = (u64)(rbp - 0x30);
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = F_14228CA30_sub_14228D442(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    return F_14228D54A_sub_14228D442(rcx, rdx, r8, r9);
    L_14228D509:;
    rax = (u64)(rcx + rdx);
    *(u16*)(rbp - 0x18) = (u16)(rsi);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rdx = (u64)(rbp - 0x28);
    rax = (u64)(r8 + r9*2);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    r8 = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_142290620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r11 - 0x3cc8f82a);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc0))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc0)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc0)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0x14ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0x14ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((~((u32)(r11))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((~((u32)(rcx))));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((5ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((5ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((9ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((9ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (0xf4d50d87ULL)));
    zf = ((u32)((((u32)(r11)) + (0xf4d50d87ULL))) == 0); sf = ((u32)((((u32)(r11)) + (0xf4d50d87ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(r11)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(r11)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rdx + 0x455a14ed);
    rcx = (u64)(u32)((u32)(r10));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((0xeULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((0xeULL) & 31)) & 31))));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rdx = (u64)(u32)(r10 - 0x561c16fb);
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 0x3105c08);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 4)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((0x14ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((0x14ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r11 + 0x676f02d9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((5ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((~((u32)(r10))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc8))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc8)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((9ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((9ULL) & 31)) & 31))));
    rcx = (u64)(u32)((~((u32)(rcx))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0xeULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0xeULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + (0x8d2a4c8aULL)));
    zf = ((u32)((((u32)(r10)) + (0x8d2a4c8aULL))) == 0); sf = ((u32)((((u32)(r10)) + (0x8d2a4c8aULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r14))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x14ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x14ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfffa3942ULL)));
    zf = ((u32)((((u32)(rax)) + (0xfffa3942ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfffa3942ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((4ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((4ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8771f681ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8771f681ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8771f681ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 4))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xbULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xbULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6d9d6122ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6d9d6122ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6d9d6122ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x14))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x14)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x10ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(rdx - 0x5b4115bc);
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 0x4bdecfa9);
    rax = (u64)(u32)((((u32)(rax)) + (0xfde5380cULL)));
    zf = ((u32)((((u32)(rax)) + (0xfde5380cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfde5380cULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 0x944b4a0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x17ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x17ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((4ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((4ULL) & 31)) & 31))));
    r9 = (u64)(u32)(r10 - 0x41404390);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc0))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc0)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc0)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0xbULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r11 + 0x289b7ec6);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0x10ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(rdx - 0x155ed806);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x17ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x17ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x4881d05);
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((4ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((4ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((0xbULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((0xbULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 - 0x262b2fc7);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd4ef3085ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd4ef3085ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd4ef3085ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0x10ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0x17ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0x17ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((4ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((4ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xe6db99e5ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xe6db99e5ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xe6db99e5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r8 + 0x1fa27cf8);
    r8 = (u64)(u32)(rdx - 0x3b53a99b);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xbULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xbULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0xbd6ddbc);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x10ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rcx + 0x432aff97);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((~((u32)(rax))));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0x17ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0x17ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r10 - 0x546bdc59);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((~((u32)(rax))));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((6ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((6ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r8 - 0x36c5fc7);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((~((u32)(rax))));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0xaULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0xaULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0x655b59c3);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xfULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x70f3336e);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((~((u32)(rax))));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x15ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x15ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rcx - 0x100b83);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((~((u32)(rax))));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((6ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((6ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((~((u32)(rax))));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0xaULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0xaULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(rdx - 0x1d31920);
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0xfULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)(r10 - 0x7a7ba22f);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r8 + 0x6fa87e4f);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0x15ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0x15ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 4))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rcx + 0x4e0811a1);
    rax = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((6ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((6ULL) & 31)) & 31))));
    rax = (u64)(u32)((~((u32)(rax))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((~((u32)(rax))));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((0xaULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((0xaULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((~((u32)(r8))));
    rax = (u64)(u32)((((u32)(rax)) + (0xa3014314ULL)));
    zf = ((u32)((((u32)(rax)) + (0xa3014314ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xa3014314ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((~((u32)(rax))));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0xfULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0xfULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((~((u32)(rdx))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r9 + 0x2ad7d2bb);
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((0x15ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((0x15ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    r9 = (u64)(*(u16*)(rsp + 0xb0));
    r8 = (u64)(u32)((((u32)(r8)) + (0xf7537e82ULL)));
    zf = ((u32)((((u32)(r8)) + (0xf7537e82ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xf7537e82ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rsp + 0xc0))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rsp + 0xc0)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rsp + 0xc0)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((6ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((6ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0xbd3af235ULL)));
    zf = ((u32)((((u32)(rdx)) + (0xbd3af235ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xbd3af235ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x14))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x14)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0xaULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0xaULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xc8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xfULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    r8 = (u64)(u32)((~((u32)(r8))));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 8) = (u16)(((*(u16*)(r9 + 8)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r9 + 8)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r9 + 8)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx - 0x14792c6f);
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((0x15ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((0x15ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r9 + 4))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r9 + 4)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r9 + 4)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0xc) = (u16)(((*(u16*)(r9 + 0xc)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(r9 + 0xc)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(r9 + 0xc)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 4) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142290B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(r8*8);
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(u32)((((u32)(rdi)) >> (3ULL)));
    zf = ((u32)((((u32)(rdi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rbx = (u64)(rdx);
    rdi = (u64)(u32)((((u32)(rdi)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdi)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_142290BAE;
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142290BEA;
    r8 = (u64)(rcx);
    rcx = (u64)(u32)(0x40ULL);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    L_142290B80:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(r8 + rdx + 0x18) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142290B80;
    r15 = (u64)(r14 + 8);
    rcx = (u64)(r15);
    rdx = (u64)(r14 + 0x18);
    rax = F_142290220_sub_142290B30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (0x40ULL)));
    zf = ((u64)(rsi) == (u64)(0x40ULL)); cf = ((u64)(rsi) < (u64)(0x40ULL)); sf = ((u64)(((rsi) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142290BB2;
    L_142290BAE:;
    r15 = (u64)(rcx + 8);
    L_142290BB2:;
    { u64 _a = (u64)(rsi), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142290BEA;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(rsi);
    rbp = (u64)(((rbp) >> (6ULL)));
    zf = ((u64)(((rbp) >> (6ULL))) == 0); sf = ((u64)(((rbp) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rbp) * (long long)((u64)(long long)(-0x40LL))));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_142290BD0:;
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_142290220_sub_142290B30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142290BD0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_142290BEA:;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142290C12;
    L_142290C00:;
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rcx + r14 + 0x18) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142290C00;
    L_142290C12:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x400ULL)));
    zf = ((u64)(rsp) == (u64)(0x400ULL)); cf = ((u64)(rsp) < (u64)(0x400ULL)); sf = ((u64)(((rsp) - (0x400ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x260);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x198ULL);
    rax = F_1404FF610_sub_142290B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x202ULL);
    rdx = (u64)(rsp + 0x260);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FB0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142290C6A;
    *(u8*)(rbx) = (u8)(1ULL);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x400ULL)));
    zf = ((u64)(((rsp) + (0x400ULL))) == 0); sf = ((u64)(((rsp) + (0x400ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142290C6A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142925DF0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142925E20));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x12);
    rax = (u64)((u64)(&g_rip_142925E90));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142290B30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142290B30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142290B30(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x400ULL)));
    zf = ((u64)(((rsp) + (0x400ULL))) == 0); sf = ((u64)(((rsp) + (0x400ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142295870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_142295640_sub_142295870(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422958D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(((i32)(*(u16*)(rbp + 0x4f253baa)) * (i32)(0x548948d3ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rdx);
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)((u16)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1422956B0_sub_1422958D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142299A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (0x1fULL)));
    zf = ((u64)(((rax) << (0x1fULL))) == 0); sf = ((u64)(((rax) << (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x13ULL)));
    zf = ((u64)(((rax) >> (0x13ULL))) == 0); sf = ((u64)(((rax) >> (0x13ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0xbULL)));
    zf = ((u64)(((rax) >> (0xbULL))) == 0); sf = ((u64)(((rax) >> (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x80)));
    rax = (u64)(u32)(((i32)(*(u16*)(rcx + rax*8)) * (i32)(0x7f4a7c13ULL)));
    return rax;
    return rax;
}

u64 sub_142299BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rcx);
    r10 = (u64)(0xff51afd7ed558ccdULL);
    if (!zf) { rax = (u64)(rdx); }
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(r11)));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + r8*8) = (u16)(rax);
    return rax;
}

u64 sub_14229D686(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x346965ULL) + (cf ? 1 : 0)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_143307CA0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14229DB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x3329f3ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0470)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422A0190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A01D7;
    rcx = (u64)(u32)(rbx + 2);
    rax = F_14050EF1C_sub_1422A0190(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292EF20));
    r8 = (u64)((u64)(&g_rip_14292EF40));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_1422A0190(rcx, rdx, r8, r9);
    L_1422A01CA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422A01D7:;
    rcx = (u64)(rdi);
    rax = F_14229D4F0_sub_1422A0190(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A01CA;
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422A0920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    L_1422A0923:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A0936;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (0xcULL)));
    zf = ((u64)(((rcx) + (0xcULL))) == 0); sf = ((u64)(((rcx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422A0923;
    L_1422A0936:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422A0944;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsi + rcx*4 + 8) = (u16)(((*(u16*)(rsi + rcx*4 + 8)) + ((u32)(r13))));
    zf = ((u16)(((*(u16*)(rsi + rcx*4 + 8)) + ((u32)(r13)))) == 0); sf = ((u16)(((*(u16*)(rsi + rcx*4 + 8)) + ((u32)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    L_1422A0944:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422A095F;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1422A095F;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsi + rcx*4) = (u16)((u32)(rax));
    *(u16*)(rsi + rcx*4 + 8) = (u16)((u32)(r13));
    *(u8*)(rbx) = (u8)((*(u8*)(rbx)) + 1); zf = ((u8)(*(u8*)(rbx)) == 0);
    L_1422A095F:;
    rax = (u64)(u32)(*(u8*)(r10 + 0xa));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1422A0974;
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    cf = ((u32)((u32)(r14)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_1422A0974;
    *(u8*)(rbp) = (u8)((*(u8*)(rbp)) + 1); zf = ((u8)(*(u8*)(rbp)) == 0);
    L_1422A0974:;
    *(u8*)(r15) = (u8)((*(u8*)(r15)) + 1); zf = ((u8)(*(u8*)(r15)) == 0);
    r13 = (u64)(*(u16*)(rsp + 8));
    L_1422A097C:;
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422A097C;
    { u8 _a = (u8)(*(u8*)(r10 + 9)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1422A097C;
    rax = (u64)((long long)(signed char)(*(u8*)(r10 + 0xb)));
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(*(u8*)(r10 + 0xa));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(u32)(*(u8*)(rax + r12 + 0x292f4e0));
    rsi = (u64)(u32)(*(u8*)(rax + r12 + 0x292f4f8));
    rax = (u64)(u32)((u32)(rdi));
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(rsi)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422A09F8;
    rax = (u64)((long long)(signed char)((u8)(r9)));
    rcx = (u64)(rax + rax*8);
    { u16 _a = (u16)(*(u16*)(rbp + rcx*4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1422A09F8;
    rax = (u64)(u32)(rdx - 0xf);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A09F8;
    r11 = (u64)(u32)(*(u16*)(r14));
    goto L_1422A09FB;
    L_1422A09F8:;
    r11 = (u64)(u32)(*(u16*)(r10));
    L_1422A09FB:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((u32)(rdi));
    if (!cf) { rcx = (u64)(u32)((u32)(rsi)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422A0A25;
    rax = (u64)((long long)(signed char)((u8)(r8)));
    rcx = (u64)(rax + rax*8);
    { u16 _a = (u16)(*(u16*)(rbp + rcx*4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1422A0A25;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0xfULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0xfULL)); cf = ((u8)((u8)(rdx)) < (u8)(0xfULL)); sf = ((u8)((((u8)(rdx)) - (0xfULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A0A25;
    r9 = (u64)(u32)(*(u16*)(r14 + 4));
    goto L_1422A0A29;
    L_1422A0A25:;
    r9 = (u64)(u32)(*(u16*)(r10 + 4));
    L_1422A0A29:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A0A57;
    rax = (u64)(rdi);
    L_1422A0A40:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A0A4B;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A0A57;
    L_1422A0A4B:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422A0A40;
    L_1422A0A57:;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x78));
    rdx = (u64)((long long)(i32)((u32)(r8)));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1422A0A6B;
    rax = (u64)(rdx + rdx*2);
    *(u16*)(rdi + rax*4 + 8) = (u16)(((*(u16*)(rdi + rax*4 + 8)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + rax*4 + 8)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + rax*4 + 8)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    L_1422A0A6B:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422A0A8A;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1422A0A8A;
    rax = (u64)(rdx + rdx*2);
    *(u16*)(rdi + rax*4) = (u16)((u32)(r11));
    *(u16*)(rdi + rax*4 + 4) = (u16)((u32)(r9));
    *(u16*)(rdi + rax*4 + 8) = (u16)((u32)(rsi));
    *(u8*)(rbx) = (u8)((*(u8*)(rbx)) + 1); zf = ((u8)(*(u8*)(rbx)) == 0);
    L_1422A0A8A:;
    rax = (u64)(u32)(*(u8*)(r10 + 0xa));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1422A0AA6;
    r14 = (u64)(u32)(0x1790000ULL);
    cf = ((u32)((u32)(r14)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_1422A0AA6;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax) = (u8)((*(u8*)(rax)) + 1); zf = ((u8)(*(u8*)(rax)) == 0);
    L_1422A0AA6:;
    *(u8*)(r15) = (u8)((*(u8*)(r15)) + 1); zf = ((u8)(*(u8*)(r15)) == 0);
    goto L_1422A097C;
    return rax;
}

u64 sub_1422A0F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 0xb)));
    rdi = (u64)(u32)((u8)(r9));
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_1422A0F87;
    rax = (u64)((long long)(signed char)((u8)(r9)));
    rcx = (u64)((u64)(&g_rip_142BDDB50));
    r12 = (u64)(u32)(*(u8*)(rcx + rax*2 - 0x10));
    r15 = (u64)(u32)(*(u8*)(rcx + rax*2 - 0xf));
    goto L_1422A0F8E;
    L_1422A0F87:;
    r12 = (u64)(u32)((u8)(rdi));
    r15 = (r15 & ~0xFFULL) | (u8)(0xffULL);
    L_1422A0F8E:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0xd8));
    r14 = (u64)(u32)(*(u16*)(rsp + 0xd0));
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_1422A0FE9;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A105C;
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x5c));
    r8 = (u64)(u32)((u32)(r13));
    rbx = (u64)((long long)(signed char)((u8)(rdi)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rbx + 0x23);
    rcx = (u64)(rbx + rcx*8);
    rcx = (u64)(rsi + rcx*4);
    rax = F_1422A2360_sub_1422A0F40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    L_1422A0FE9:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A106A;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x5c));
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)((long long)(signed char)((u8)(r12)));
    r8 = (u64)(u32)((u32)(r13));
    rcx = (u64)(rax + 0x23);
    rcx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rsi + rcx*4);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rax = F_1422A2360_sub_1422A0F40(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    { u8 _a = (u8)((u8)(r15)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1422A10E0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x5c));
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)((long long)(signed char)((u8)(r15)));
    r8 = (u64)(u32)((u32)(r13));
    rcx = (u64)(rax + 0x23);
    rcx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rsi + rcx*4);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rax = F_1422A2360_sub_1422A0F40(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa4) = (u16)((u32)(rax));
    goto L_1422A1074;
    L_1422A105C:;
    rax = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rax) = (u16)(0x80008000ULL);
    L_1422A106A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    L_1422A1074:;
    rax = (u64)(*(u16*)(rsp + 0xe0));
    r8 = (u64)(u32)((u8)(rdi));
    r9 = (u64)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1422A3190_sub_1422A0F40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422A10E0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa4) = (u16)((u32)(rax));
    goto L_1422A1074;
    return rax;
}

u64 sub_1422A20E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422A20FB;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(r8));
    L_1422A20FB:;
    return rax;
    return rax;
}

u64 sub_1422A4C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x3c));
    r10 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x38));
    r9 = (u64)(u32)((((u32)(r9)) + (0x7fULL)));
    zf = ((u32)((((u32)(r9)) + (0x7fULL))) == 0); sf = ((u32)((((u32)(r9)) + (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0xffffff80ULL)));
    zf = ((u32)((((u32)(r9)) & (0xffffff80ULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xffffff80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r10 = (r10 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x7fULL)));
    zf = ((u32)((((u32)(rdx)) + (0x7fULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffff80ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffff80ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffff80ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x44)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A4C9F;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(r8);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(((long long)(rdx) >> ((u8)(rcx) & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> ((u8)(rcx) & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1422A4CA2;
    L_1422A4C9F:;
    rdx = (u64)(rbx);
    L_1422A4CA2:;
    { u64 _r = (u64)(r8) & (u64)(0x3ffULL); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(r8 + 0x40);
    if (!zf) { rax = (u64)(r8); }
    { u64 _r = (u64)(rdx) & (u64)(0x3ffULL); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A4CC2;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A4CC2;
    rdx = (u64)(((rdx) + (0x40ULL)));
    zf = ((u64)(((rdx) + (0x40ULL))) == 0); sf = ((u64)(((rdx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1422A4CC2:;
    rcx = (u64)(u32)((u32)(r10));
    r14 = (u64)((long long)(i32)((u32)(r9)));
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)((long long)(i32)((u32)(r9)));
    rbp = (u64)(((long long)(rbp) * (long long)(rdx)));
    r14 = (u64)(((long long)(r14) * (long long)(rax)));
    *(u16*)(rdi + 0x30) = (u16)(rdx);
    rcx = (u64)(rbp + 0x20);
    rdx = (u64)(u32)(0x40ULL);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rcx = (u64)(r14 + rcx*2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE470)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A4CFE;
    rax = (u64)(u32)(rcx - 0xc);
    goto L_1422A4D1E;
    L_1422A4CFE:;
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rbx); }
    *(u16*)(rdi + 0x18) = (u16)(rax);
    if (zf) goto L_1422A4D18;
    rbx = (u64)(rcx + rbp);
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_1422A4D18:;
    *(u16*)(rdi + 0x20) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422A4D1E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbp - 0x54) = (u8)(((*(u8*)(rbp - 0x54)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (0x498b48eaULL) - (cf ? 1 : 0)));
    *(u8*)(rax - 1) = (u8)(((*(u8*)(rax - 1)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x939735ULL)));
    zf = ((u32)((((u32)(rax)) & (0x939735ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x939735ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422A5210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rax = (u64)(rdx + 0x1168);
    r14 = (u64)(rdx);
    rbx = (u64)(rdx + 0xa20);
    *(u16*)(r11 - 0x28) = (u16)(rbx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) { rax = (u64)(rbp); }
    *(u16*)(rdx + 0xa18) = (u16)(rax);
    rax = (u64)((0 - (rax)));
    r10 = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(rcx + 0x9a30);
    rcx = (u64)(*(u16*)(r14 + 0xbf0));
    rdx = (u64)(((rdx) - (rdx) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (8ULL)));
    zf = ((u32)((((u32)(rdx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x30) = (u16)(rdx);
    rdx = (u64)(r14 + 0x908);
    r9 = (u64)(u32)(*(u16*)(r10 + 0xc));
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x68));
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    rcx = (u64)(rsi);
    *(u16*)(r11 - 0x48) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(r10 + 8));
    *(u16*)(r11 - 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(r11 - 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x58));
    *(u16*)(r11 - 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(r11 - 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x48));
    *(u16*)(r11 - 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r11 - 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x30) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1422A57E0_sub_1422A5210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A5320;
    rcx = (u64)(rsi + 0x68);
    rax = F_14229D570_sub_1422A5210(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x70) = (u16)(rbp);
    rax = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(u32)(*(u16*)(rax + 0x108));
    *(u16*)(r14 + 0xa10) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(r14 + 0xa18)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A531E;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 4) = (u16)((u32)(rbp));
    L_1422A531E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422A5320:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422A5530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x110));
    rdi = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A559F;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0478)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A556E;
    rax = (u64)(*(u16*)(rbx + 0x118));
    r9 = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)((u32)(r9)); r9 = (u64)(u32)(*(u16*)(rax)); *(u16*)(rax) = (u16)(_xt); }
    L_1422A556E:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1422A557D;
    rax = (u64)(*(u16*)(rbx + 0x118));
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)(*(u16*)(rax + 4)); *(u16*)(rax + 4) = (u16)(_xt); }
    L_1422A557D:;
    rcx = (u64)(*(u16*)(rbx + 0x110));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0558)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x110));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0470)))(rcx, rdx, r8, r9);
    L_1422A559F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422A92A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rax)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x410) = (u16)(0ULL);
    *(u16*)(rbx + 0x418) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x420) = (u16)(2ULL);
    *(u16*)(rbx + 0x41c) = (u16)(2ULL);
    goto L_1422A93EC;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x400) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x404) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x408) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x40c) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x410) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A9362;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x414) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    goto L_1422A9370;
    L_1422A9362:;
    *(u16*)(rbx + 0x414) = (u16)((u32)(rsi));
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0x424) = (u16)((u32)(rsi));
    L_1422A9370:;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x418) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A938E;
    rax = (u64)(u32)(2ULL);
    goto L_1422A939B;
    L_1422A938E:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    L_1422A939B:;
    *(u16*)(rbx + 0x41c) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A93C3;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A93C3;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    goto L_1422A93C8;
    L_1422A93C3:;
    rax = (u64)(u32)(2ULL);
    L_1422A93C8:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x410)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x420) = (u16)((u32)(rax));
    if (zf) goto L_1422A93EC;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x424) = (u16)((u32)(rax));
    L_1422A93EC:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x428) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x42c) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x430) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1422BC990_sub_1422A92A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422AAA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422AAABF;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x50))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r8)));
    rbp = (u64)(u32)((u32)(r9));
    L_1422AAA90:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_1422AAA50(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422AAA90;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1422AAABF:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)((u64)(&g_rip_143319460));
    r8 = (u64)(u32)(0x400ULL);
    rax = F_1404FF610_sub_1422AAA50(rcx, rdx, r8, r9);
    r14 = (u64)((u64)(&g_rip_14293AE48));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_143319C60));
    rbp = (u64)(r14);
    r15 = (u64)((u64)(&g_rip_143319860));
    rbx = (u64)(((rbx) - (r14)));
    zf = ((u64)(rbx) == (u64)(r14)); cf = ((u64)(rbx) < (u64)(r14)); sf = ((u64)(((rbx) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u8*)(rbp));
    r8 = (u64)(u32)(0x20ULL);
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1422AAA50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r14);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x400) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rbx + rdx) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 2);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x401) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rbx + rdx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 3);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x402) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rbx + rdx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 4);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x403) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 3));
    *(u8*)(rbx + rdx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 5);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x404) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rbx + rdx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 6);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x405) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 5));
    *(u8*)(rbx + rdx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 7);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x406) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 6));
    *(u8*)(rbx + rdx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 8);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x407) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 7));
    *(u8*)(rbx + rdx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 9);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x408) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rbx + rdx + 8) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xa);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x409) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    *(u8*)(rbx + rdx + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xb);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x40a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u8*)(rbx + rdx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xc);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x40b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    *(u8*)(rbx + rdx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xd);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x40c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc));
    *(u8*)(rbx + rdx + 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xe);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x40d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd));
    *(u8*)(rbx + rdx + 0xd) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0xf);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x40e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe));
    *(u8*)(rbx + rdx + 0xe) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x10);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1422AAE37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x18);
    rax = (u64)(long long)(i32)rax;
    return rax;
}

u64 sub_1422BA620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x3600ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x3600ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x3600ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(r8));
    rcx = (u64)(r14);
    r9 = (u64)(*(u16*)(rax + 0x18));
    rbp = (u64)(u32)(*(u16*)(r9 + 0x1e8));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbp));
    rax = F_140108290_sub_1422BA620(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140108170_sub_1422BA620(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422BA6DC;
    rdx = (u64)(r15 + 0x40);
    rcx = (u64)(r14);
    rax = F_140108290_sub_1422BA620(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BA6A5;
    rdx = (u64)(r15 + 0x20);
    rcx = (u64)(r14);
    rdx = (u64)(rdx + rsi*8);
    r8 = (u64)(u32)(r12 + 3);
    rax = F_140107F40_sub_1422BA620(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BA69E;
    rdx = (u64)(r15 + 0x38);
    rcx = (u64)(r14);
    rax = F_140108290_sub_1422BA620(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1422BA6AF;
    L_1422BA69E:;
    rbx = (u64)(u32)(1ULL);
    goto L_1422BA6AF;
    L_1422BA6A5:;
    rbx = (u64)(u32)(1ULL);
    L_1422BA6AA:;
    rdi = (u64)(u32)(3ULL);
    L_1422BA6AF:;
    rax = (u64)(u32)(rsi*4);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422BA6C7;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    L_1422BA6C7:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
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
    L_1422BA6DC:;
    rbx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1422BA713;
    rbp = (u64)(r15 + 0x44);
    L_1422BA6F3:;
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_140108290_sub_1422BA620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbp = (u64)(((rbp) + (4ULL)));
    zf = ((u64)(((rbp) + (4ULL))) == 0); sf = ((u64)(((rbp) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1422BA6F3;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x60));
    L_1422BA713:;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BA6AA;
    rdx = (u64)(r15 + 0x30);
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(r14);
    rax = F_140107F40_sub_1422BA620(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BA6AF;
    rdx = (u64)(r15 + 0x3c);
    rcx = (u64)(r14);
    rax = F_140108290_sub_1422BA620(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1422BA6AF;
    return rax;
}

u64 sub_1422BBE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0xe0ULL)));
    zf = ((u64)(((rcx) + (0xe0ULL))) == 0); sf = ((u64)(((rcx) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x20ULL);
    rdi = (u64)(u32)((u32)(rdx));
    rax = F_1404FF610_sub_1422BBE70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x230) = (u16)(rax);
    *(u16*)(rbx + 0x238) = (u16)(rax);
    *(u16*)(rbx + 0x240) = (u16)(rax);
    *(u16*)(rbx + 0x248) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BBECA;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_1422BBECA:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1422BC0FC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x220) = (u16)(rax);
    *(u16*)(rbx + 0x228) = (u16)(rax);
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)(rax);
    *(u16*)(rbx + 0xc0) = (u16)(rax);
    *(u16*)(rbx + 0xc8) = (u16)(rax);
    *(u16*)(rbx + 0xd0) = (u16)(rax);
    *(u16*)(rbx + 0xd8) = (u16)(rax);
    rax = (u64)(0x202020202020202ULL);
    *(u16*)(rbx + 0x1e0) = (u16)(rax);
    *(u16*)(rbx + 0x1e8) = (u16)(rax);
    *(u16*)(rbx + 0x1f0) = (u16)(rax);
    *(u16*)(rbx + 0x1f8) = (u16)(rax);
    rax = (u64)(0x101010101010101ULL);
    *(u16*)(rbx + 0x200) = (u16)(rax);
    *(u16*)(rbx + 0x208) = (u16)(rax);
    *(u16*)(rbx + 0x210) = (u16)(rax);
    *(u16*)(rbx + 0x218) = (u16)(rax);
    rax = (u64)(0x404040404040404ULL);
    *(u16*)(rbx + 0x1a0) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x1a8) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x1b0) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x1b8) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x1c0) = (u16)(rax);
    *(u16*)(rbx + 0x1c8) = (u16)(rax);
    *(u16*)(rbx + 0x1d0) = (u16)(rax);
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422BC046;
    *(u16*)(rbx + 0x120) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x128) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x130) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x138) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x140) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x148) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x150) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x158) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x100) = (u16)(rax);
    *(u16*)(rbx + 0x108) = (u16)(rax);
    *(u16*)(rbx + 0x110) = (u16)(rax);
    *(u16*)(rbx + 0x118) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_1422BC046:;
    rax = (u64)(0x4040404040404040ULL);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u16*)(rbx + 0x70) = (u16)(rax);
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rax = (u64)(0x303030303030303ULL);
    *(u16*)(rbx + 0x160) = (u16)(rax);
    *(u16*)(rbx + 0x168) = (u16)(rax);
    *(u16*)(rbx + 0x170) = (u16)(rax);
    *(u16*)(rbx + 0x178) = (u16)(rax);
    *(u16*)(rbx + 0x180) = (u16)(rax);
    *(u16*)(rbx + 0x188) = (u16)(rax);
    *(u16*)(rbx + 0x190) = (u16)(rax);
    *(u16*)(rbx + 0x198) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    *(u16*)(rbx + 0x90) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    *(u16*)(rbx + 0x250) = (u16)(rax);
    *(u16*)(rbx + 0x258) = (u16)(rax);
    *(u16*)(rbx + 0x260) = (u16)(rax);
    *(u16*)(rbx + 0x268) = (u16)(rax);
    L_1422BC0FC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422BCA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422BCAA0:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1422BCB09;
    r10 = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(*(u16*)(rbx + 0x18));
    L_1422BCAC0:;
    rcx = (u64)(u32)((((u32)(rcx)) + (8ULL)));
    zf = ((u32)((((u32)(rcx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (8ULL)));
    zf = ((u64)(((rdi) << (8ULL))) == 0); sf = ((u64)(((rdi) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422BCADF;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdi = (u64)(((rdi) | (rax)));
    zf = ((u64)(((rdi) | (rax))) == 0); sf = ((u64)(((rdi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rbx + 0x18) = (u16)(rdx);
    L_1422BCADF:;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1422BCAF1;
    *(u16*)(rbx) = (u16)((u32)(r9));
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rbx + 4) = (u16)((u32)(r9));
    L_1422BCAF1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422BCAC0;
    rax = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rdi = (u64)(((rdi) << ((u8)(rcx))));
    zf = ((u64)(((rdi) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdi) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) | (*(u16*)(rbx + 8))));
    zf = ((u64)(((rdi) | (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rdi) | (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1422BCB10;
    L_1422BCB09:;
    rdi = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)((u32)(rcx));
    L_1422BCB10:;
    rax = (u64)(u32)(r8 - 1);
    rdx = (u64)(u32)(7ULL);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(rdi + rdi);
    rdi = (u64)(((rdi) >> (0x3fULL)));
    zf = ((u64)(((rdi) >> (0x3fULL))) == 0); sf = ((u64)(((rdi) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1422BC990_sub_1422BCA90(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422BCB45;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422BCB3F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422BCB45;
    L_1422BCB3F:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422BCB5B;
    goto L_1422BCB4C;
    L_1422BCB45:;
    rcx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(7ULL)));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1422BCB4C:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BCB65;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1422BCAA0;
    L_1422BCB5B:;
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422BCB67;
    L_1422BCB65:;
    rax = (u64)(u32)((u32)(rbp));
    L_1422BCB67:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_14277814C;
extern u8 g_rip_142924C60;
extern u8 g_rip_142924C78;
extern u8 g_rip_142924C90;
u64 F_140209E60_sub_1422836C0(u64, u64, u64, u64);
u64 F_1404FDF10_sub_1422836C0(u64, u64, u64, u64);
u64 F_141F953E0_sub_1422836C0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_1422836C0(u64, u64, u64, u64);
u64 F_14226E050_sub_1422836C0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_142286DB0(u64, u64, u64, u64);
u64 F_14226E050_sub_142286DB0(u64, u64, u64, u64);
extern u8 g_rip_14269F570;
extern u8 g_rip_14287F5F0;
extern u8 g_rip_142924AD8;
u64 F_141F97FC0_sub_142286E80(u64, u64, u64, u64);
u64 F_14226E050_sub_142286E80(u64, u64, u64, u64);
extern u8 g_rip_142778754;
u64 F_141F97FC0_sub_142287ED3(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142293540(u64, u64, u64, u64);
u64 F_1422944F0_sub_142293540(u64, u64, u64, u64);
u64 F_142294820_sub_142293540(u64, u64, u64, u64);
extern u8 g_rip_1404E2740;
extern u8 g_rip_1422969E0;
extern u8 g_rip_142926AA0;
extern u8 g_rip_142926B28;
u64 F_1404F3A30_sub_1422994C0(u64, u64, u64, u64);
extern u8 g_rip_142296A20;
extern u8 g_rip_142926AB8;
extern u8 g_rip_142926B0C;
u64 F_1404F3A30_sub_142299520(u64, u64, u64, u64);
extern u8 g_rip_142928A60;
extern u8 g_rip_142928A70;
extern u8 g_rip_142928A80;
extern u8 g_rip_142928A90;
extern u8 g_rip_142928AE0;
extern u8 g_rip_142928E20;
u64 F_1404FEE30_sub_14229D970(u64, u64, u64, u64);
extern u8 g_rip_14292EFE8;
extern u8 g_rip_14292F020;
extern u8 g_rip_14292F040;
u64 F_140204510_sub_1422A0230(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422A0230(u64, u64, u64, u64);
u64 F_1404FF610_sub_1422A4EF0(u64, u64, u64, u64);

u64 sub_1422836C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x59) = (u16)((u32)(r11));
    rdx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rbp - 0x29) = (u16)(0x19ULL);
    *(u16*)(rbp - 0x1b) = (u16)((u16)(r8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283738;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422836F5;
    rbx = (u64)(u32)((u32)(r14));
    goto L_142283700;
    L_1422836F5:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283738;
    L_142283700:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x528));
    rdx = (u64)(((rdx) & (r10)));
    zf = ((u64)(((rdx) & (r10))) == 0); sf = ((u64)(((rdx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422836C0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_142283738:;
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rbp - 0x49);
    xmm[0] = (u64)(*(u16*)(rbp - 0x59));
    rax = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142924C60));
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)(r12);
    rax = F_141F953E0_sub_1422836C0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp + 0x67));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x59) = (u16)(0x13ULL);
    *(u16*)(rbp - 0x4b) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x51));
    rsi = (u64)(*(u16*)(r10 + 0x530));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924C78));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x77));
    rdx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    rax = (u64)(u32)((u32)(r13));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x1b) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283840;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422837EF;
    rbx = (u64)(u32)((u32)(r14));
    goto L_1422837FA;
    L_1422837EF:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283840;
    L_1422837FA:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(0xffffffffffffULL);
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10 + 0x528));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422836C0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp + 0x67));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_142283840:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x59) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x59) = (u16)(0x11ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_142924C90));
    rbx = (u64)(*(u16*)(r10 + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x4b) = (u16)((u16)(rax));
    rsi = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x51));
    xmm[0] = (u64)(0);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(0x1f6ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx));
    if (!sf) { r13 = (r13 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rbp - 0x1b) = (u16)((u16)(r13));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283926;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422838ED;
    r14 = (u64)(u32)(rax + 1);
    r14 = (u64)(u32)((((u32)(r14)) >> (1ULL)));
    zf = ((u32)((((u32)(r14)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283926;
    L_1422838ED:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(r10 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422836C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (rsi)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(r14));
    rcx = (u64)(u32)(*(u16*)(rbx));
    L_142283926:;
    rdx = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x59));
    r14 = (u64)(*(u16*)(rbp + 0x6f));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_1422836C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228398A;
    rsi = (u64)(*(u16*)(rbp - 9));
    L_142283964:;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14228397F;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rdi);
    rax = F_1404FDF10_sub_1422836C0(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142283964;
    goto L_14228398A;
    L_14228397F:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228398A;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    L_14228398A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    rax = F_140209E60_sub_1422836C0(rcx, rdx, r8, r9);
    rax = (u64)(r14);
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
    return rax;
}

u64 sub_142286DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    if (!sf) { r13 = (r13 & ~0xFFFFULL) | (u16)((u16)(r15)); }
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rbp - 2) = (u16)((u16)(r13));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286E26;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142286DE3;
    rax = (u64)(u32)(rcx + 1);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286E26;
    L_142286DE3:;
    rdx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142286DB0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx));
    L_142286E26:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi + 0x508);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rdx = (u64)(r12);
    rax = F_14226E050_sub_142286DB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r12);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142286E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(u32)((u32)(r8));
    xmm[0] = (u64)(0);
    r13 = (u64)((long long)(i32)((u32)(r9)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    rsi = (u64)(*(u16*)(r14 + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    r12 = (u64)(rdx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rbx = (u64)(u32)(0x10ULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rbp - 0x10) = (u16)(2ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286F6C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286F1D;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142286F28;
    L_142286F1D:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286F6C;
    L_142286F28:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142286E80(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    goto L_142286F76;
    L_142286F6C:;
    r9 = (u64)(0xffff000000000000ULL);
    L_142286F76:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_14269F570));
    rsi = (u64)(*(u16*)(r14 + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(r15);
    r15 = (u64)(u32)((((u32)(r15)) >> (0x1aULL)));
    zf = ((u32)((((u32)(r15)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(r15)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFFFULL) | (u16)((~((u16)(r15))));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1d6ULL);
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) & (0x20ULL)));
    zf = ((u16)((((u16)(r15)) & (0x20ULL))) == 0); sf = ((u16)((((u16)(r15)) & (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r15)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r15)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rbp - 2) = (u16)((u16)(r15));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142287055;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142287006;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142287011;
    L_142287006:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142287055;
    L_142287011:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142286E80(rcx, rdx, r8, r9);
    r15 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    goto L_14228705F;
    L_142287055:;
    r15 = (u64)(0xffff000000000000ULL);
    L_14228705F:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_142924AD8));
    rsi = (u64)(*(u16*)(r14 + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0xb6ULL);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rbp - 0x10) = (u16)(r13);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14228712C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422870E9;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422870F4;
    L_1422870E9:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14228712C;
    L_1422870F4:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142286E80(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_14228712C:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_14287F5F0));
    rdi = (u64)(*(u16*)(r14 + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(7ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + (9ULL)));
    zf = ((u16)((((u16)(rax)) + (9ULL))) == 0); sf = ((u16)((((u16)(rax)) + (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422871E5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422871AD;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422871E5;
    L_1422871AD:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142286E80(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r15)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_1422871E5:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x508);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r12);
    rax = F_14226E050_sub_142286E80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r12);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142287240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 7) = (u16)(0x10000ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 1) = (u16)(rdi);
    rax = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_142287ED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287ED3(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12);
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_142778754));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14228BFD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { i32 _d = (i32)((u32)(rbp)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rbx = (u64)(*(u16*)(rbp - 0x61));
    rax = (u64)(*(u16*)(rbp - 0x69));
    *(u16*)(rbp + 0xf) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_142290FEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rsi = (u64)(u32)((u32)(r9));
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_142293540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_142293540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(3ULL);
    rbx = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x278) = (u16)(rdi);
    rax = F_1422944F0_sub_142293540(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229357D;
    rcx = (u64)(rbx);
    rax = F_142294820_sub_142293540(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    goto L_1422935A4;
    L_14229357D:;
    rax = (u64)(*(u16*)(rbx + 0x60));
    rdx = (u64)(rsi + 1);
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(rsi);
    if ((u16)rax == (u16)(*(u16*)(rcx + 0x10))) { *(u16*)(rcx + 0x10) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx + 0x10)); zf = 0; }
    if (zf) goto L_14229359B;
    rax = (u64)(u32)(0xcULL);
    goto L_1422935A4;
    L_14229359B:;
    *(u16*)(rbx + 0x88) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1422935A4:;
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rbx = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1422994C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1422969E0));
    *(u16*)(r11 - 0x38) = (u16)(r8);
    *(u16*)(r11 - 0x30) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_142926B28));
    *(u16*)(r11 - 0x48) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x20) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x40) = (u16)(rax);
    r9 = (u64)(r11 - 0x48);
    rax = (u64)(r8 + 4);
    *(u16*)(r11 - 0x58) = (u16)(3ULL);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_142926AA0));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_1404F3A30_sub_1422994C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142299520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_142296A20));
    *(u16*)(r11 - 0x48) = (u16)(r8);
    *(u16*)(r11 - 0x40) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_142926B0C));
    *(u16*)(r11 - 0x58) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x30) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x50) = (u16)(rax);
    rax = (u64)(r8 + 4);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r8 + 8);
    *(u16*)(r11 - 0x20) = (u16)(r9);
    r8 = (u64)((u64)(&g_rip_142926AB8));
    *(u16*)(r11 - 0x28) = (u16)(rax);
    r9 = (u64)(r11 - 0x58);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x68) = (u16)(4ULL);
    rax = F_1404F3A30_sub_142299520(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14229D970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx + 0x1b80);
    rdx = (u64)(((long long)(rax) * (long long)(0x1840ULL)));
    rax = (u64)((u64)(&g_rip_142928E20));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14229D970(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142928AE0));
    xmm[7] = (u64)(*(u16*)(&g_rip_142928A60));
    xmm[6] = (u64)(*(u16*)(&g_rip_142928A70));
    xmm[5] = (u64)(*(u16*)(&g_rip_142928A80));
    xmm[4] = (u64)(*(u16*)(&g_rip_142928A90));
    return rax;
}

u64 sub_1422A0230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A0264;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A0230(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F040));
    r8 = (u64)((u64)(&g_rip_14292EFD0));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A0230(rcx, rdx, r8, r9);
    L_1422A0264:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A0295;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A0230(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F040));
    r8 = (u64)((u64)(&g_rip_14292EFE8));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A0230(rcx, rdx, r8, r9);
    L_1422A0295:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A02C3;
    rcx = (u64)(u32)(rdx + 2);
    rax = F_14050EF1C_sub_1422A0230(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F040));
    r8 = (u64)((u64)(&g_rip_14292F008));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A0230(rcx, rdx, r8, r9);
    L_1422A02C3:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A02FB;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A02FB;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A0230(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F040));
    r8 = (u64)((u64)(&g_rip_14292F020));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140204510_sub_1422A0230(rcx, rdx, r8, r9);
    L_1422A02FB:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u16*)(rdx + 0x20) = (u16)(rax);
    *(u16*)(rdx + 0x28) = (u16)(rax);
    *(u16*)(rdx + 0x30) = (u16)(rax);
    *(u16*)(rdx + 0x38) = (u16)(rax);
    *(u16*)(rdx + 0x40) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1422A1670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(*(u16*)(rsp + 0x54));
    rax = (u64)(u32)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    *(u8*)(rbp + 0x11) = (u8)((u8)(rdx));
    *(u16*)(rbp - 4) = (u16)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r9)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r14))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r9)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(r13))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(r13))); cf = ((u32)((u32)(r11)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(r11)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (5ULL)));
    zf = ((u32)((((u32)(r9)) << (5ULL))) == 0); sf = ((u32)((((u32)(r9)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp + 4) = (u16)((u32)(r9));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1422A4EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1422A4EF0:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422A4EF0;
    rax = (u64)(*(u16*)(rax));
    r8 = (u64)(u32)(0x108ULL);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404FF610_sub_1422A4EF0(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1426A11A8;
extern u8 g_rip_142924B1C;
extern u8 g_rip_142924B24;
u64 F_141F97FC0_sub_142281C50(u64, u64, u64, u64);
u64 F_14226E050_sub_14228312C(u64, u64, u64, u64);
extern u8 g_rip_142924B40;
extern u8 g_rip_142924C18;
u64 F_141F97FC0_sub_1422839B0(u64, u64, u64, u64);
u64 F_14226DE60_sub_1422839B0(u64, u64, u64, u64);
u64 F_14226E050_sub_1422839B0(u64, u64, u64, u64);
extern u8 g_rip_142924AF0;
extern u8 g_rip_142924B00;
extern u8 g_rip_142924B10;
u64 F_141F97FC0_sub_142284930(u64, u64, u64, u64);
extern u8 g_rip_1425ED734;
u64 F_141F97FC0_sub_142284C10(u64, u64, u64, u64);
extern u8 g_rip_142924B2C;
u64 F_141F97FC0_sub_1422855A0(u64, u64, u64, u64);
extern u8 g_rip_1426A11B0;
extern u8 g_rip_142924C28;
u64 F_141F97FC0_sub_1422861B0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_1422869D0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_142287B20(u64, u64, u64, u64);
u64 F_14226E050_sub_142287B20(u64, u64, u64, u64);
extern u8 g_rip_142778208;
extern u8 g_rip_142924CD0;
extern u8 g_rip_142924CE0;
u64 F_141F97FC0_sub_142287F20(u64, u64, u64, u64);
u64 F_14226DE60_sub_142287F20(u64, u64, u64, u64);
u64 F_14226E050_sub_142287F20(u64, u64, u64, u64);
extern u8 g_rip_142924C30;
extern u8 g_rip_142924C38;
extern u8 g_rip_142924C40;
u64 F_141F97FC0_sub_142288220(u64, u64, u64, u64);
extern u8 g_rip_142925598;
extern u8 g_rip_1429255D0;
extern u8 g_rip_142BDDB40;
u64 F_1403DD7C0_sub_142289AD5(u64, u64, u64, u64);
u64 F_1403DD810_sub_142289AD5(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142289AD5(u64, u64, u64, u64);
u64 F_1403DF430_sub_142289AD5(u64, u64, u64, u64);
u64 F_1403DF700_sub_142289AD5(u64, u64, u64, u64);
u64 F_142289D57_sub_142289AD5(u64, u64, u64, u64);
u64 F_14228A250_sub_142289AD5(u64, u64, u64, u64);
u64 F_14228A470_sub_142289AD5(u64, u64, u64, u64);
u64 F_1403DF430_sub_14228A2E0(u64, u64, u64, u64);
u64 F_142293050_sub_14228A2E0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14228A2F3(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14228A2F3(u64, u64, u64, u64);
u64 F_1403DF700_sub_14228A2F3(u64, u64, u64, u64);
u64 F_14228A365_sub_14228A2F3(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14228A5AD(u64, u64, u64, u64);
u64 F_14027CD60_sub_14228A5AD(u64, u64, u64, u64);
u64 F_14228A644_sub_14228A5AD(u64, u64, u64, u64);
u64 F_14228AA05_sub_14228A973(u64, u64, u64, u64);
extern u8 g_rip_1425F1494;
u64 F_14020AD90_sub_14228AB45(u64, u64, u64, u64);
u64 F_1404DC4C0_sub_14228AB45(u64, u64, u64, u64);
u64 F_140212C90_sub_14228ABB7(u64, u64, u64, u64);
u64 F_14228A530_sub_14228ABB7(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_1401FE710_sub_14228ABD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14228ABD0(u64, u64, u64, u64);
u64 F_1404DC410_sub_14228ABD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14228ABD0(u64, u64, u64, u64);
u64 F_14228C889_sub_14228C872(u64, u64, u64, u64);
u64 F_14228CBF0_sub_14228D525(u64, u64, u64, u64);
u64 F_1403DD810_sub_14228DB6B(u64, u64, u64, u64);
u64 F_1403DD8B0_sub_14228DB6B(u64, u64, u64, u64);
u64 F_1403DF700_sub_14228DB6B(u64, u64, u64, u64);
extern u8 g_rip_142925940;
extern u8 g_rip_1429259D8;
u64 F_1403DFA50_sub_14228E050(u64, u64, u64, u64);
u64 F_1404FF610_sub_14228E050(u64, u64, u64, u64);
u64 F_14228E20D_sub_14228E050(u64, u64, u64, u64);
u64 F_14228E960_sub_14228F160(u64, u64, u64, u64);
extern u8 g_rip_142925CC0;
extern u8 g_rip_142925D28;
u64 F_1401FE710_sub_14228F1A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14228F1A0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14228F1A0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14228F1A0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14228F1A0(u64, u64, u64, u64);
extern u8 g_rip_1425E63C0;
u64 F_1403DD9A0_sub_14228F2A0(u64, u64, u64, u64);
u64 F_142290220_sub_1422901A0(u64, u64, u64, u64);
extern u8 g_rip_1429265C0;
u64 F_1403DD7C0_sub_1422933F0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1422933F0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1422933F0(u64, u64, u64, u64);
u64 F_142294820_sub_142293420(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142294601(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_142294601(u64, u64, u64, u64);
u64 F_1422955D0_sub_142295800(u64, u64, u64, u64);
extern u8 g_rip_142C50AA8;
u64 F_14020AD90_sub_142295A40(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142295A40(u64, u64, u64, u64);
extern u8 g_rip_142C50AC0;
u64 F_14020ACA0_sub_142295B20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142295B20(u64, u64, u64, u64);
extern u8 g_rip_1425D02A0;
extern u8 g_rip_1425D05A8;
extern u8 g_rip_1425D0820;
u64 F_1404FD1B0_sub_142295D9D(u64, u64, u64, u64);
u64 F_142295F2C_sub_142295D9D(u64, u64, u64, u64);
u64 F_1404F3A30_sub_142296B20(u64, u64, u64, u64);
u64 F_1404F3A30_sub_142296DE0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7298;
u64 F_140546DD0_sub_142298980(u64, u64, u64, u64);
extern u8 g_rip_142926B30;
extern u8 g_rip_142926B14;
extern u8 g_rip_142926AD8;
extern u8 g_rip_142926B38;
u64 F_1404F3A30_sub_142299630(u64, u64, u64, u64);
u64 F_14229A685_sub_14229A498(u64, u64, u64, u64);
u64 F_14229A68E_sub_14229A498(u64, u64, u64, u64);
extern u8 g_rip_1425CFCE0;
extern u8 g_rip_1425CFCE8;
extern u8 g_rip_1425CFCF0;
extern u8 g_rip_1425CFCF8;
extern u8 g_rip_1425CFD00;
extern u8 g_rip_1425CFD08;
extern u8 g_rip_1425CFD10;
extern u8 g_rip_1425CFD18;
extern u8 g_rip_1425CFD38;
extern u8 g_rip_1426C8850;
extern u8 g_rip_1426C8852;
extern u8 g_rip_1426C89D0;
extern u8 g_rip_1426C89D2;
extern u8 g_rip_1426CBEC8;
extern u8 g_rip_1426CBECA;
extern u8 g_rip_1425D0668;
extern u8 g_rip_1425D0670;
extern u8 g_rip_1425D0678;
extern u8 g_rip_1425D0680;
extern u8 g_rip_1425D0688;
extern u8 g_rip_1425D0690;
extern u8 g_rip_1425D0610;
extern u8 g_rip_1425D0618;
extern u8 g_rip_1425D0620;
extern u8 g_rip_1425D0628;
extern u8 g_rip_1425D0630;
extern u8 g_rip_1425D0638;
extern u8 g_rip_1425D0640;
extern u8 g_rip_1425D0648;
extern u8 g_rip_1425D0650;
extern u8 g_rip_1425D0658;
extern u8 g_rip_1425D0660;
extern u8 g_rip_1425CFFA0;
extern u8 g_rip_1425CFFA8;
extern u8 g_rip_1425D0290;
extern u8 g_rip_1425D0570;
extern u8 g_rip_1425D0578;
extern u8 g_rip_1425D0580;
extern u8 g_rip_1425D0588;
extern u8 g_rip_1425D0590;
extern u8 g_rip_1425D0598;
extern u8 g_rip_1425D05A0;
extern u8 g_rip_1425D05B0;
extern u8 g_rip_1425D05B8;
extern u8 g_rip_1425D05C0;
extern u8 g_rip_1425D05C8;
extern u8 g_rip_1425D05D0;
extern u8 g_rip_1425D05D8;
extern u8 g_rip_1425D05E0;
extern u8 g_rip_1425D05E8;
extern u8 g_rip_1425D05F0;
extern u8 g_rip_1425D05F8;
extern u8 g_rip_1425D0600;
extern u8 g_rip_1425D06D8;
extern u8 g_rip_1425D06E0;
extern u8 g_rip_1425D06E8;
extern u8 g_rip_1425D06F0;
extern u8 g_rip_1425D06F8;
extern u8 g_rip_1425D0700;
extern u8 g_rip_1425D0708;
extern u8 g_rip_1425D0710;
extern u8 g_rip_1425D0718;
extern u8 g_rip_1425D0720;
extern u8 g_rip_1425D0728;
extern u8 g_rip_1425D0730;
extern u8 g_rip_1425D0738;
extern u8 g_rip_1425D0740;
extern u8 g_rip_1425D0200;
extern u8 g_rip_1425D0758;
extern u8 g_rip_1425D0760;
extern u8 g_rip_1425D0768;
extern u8 g_rip_1425D0770;
extern u8 g_rip_1425D0778;
extern u8 g_rip_1425D0780;
extern u8 g_rip_1425D0788;
extern u8 g_rip_1425D0790;
extern u8 g_rip_1425D0798;
extern u8 g_rip_1425D07A0;
extern u8 g_rip_1425D07A8;
extern u8 g_rip_1425D07B0;
extern u8 g_rip_1425D07B8;
extern u8 g_rip_1425D07C0;
extern u8 g_rip_1425D07C8;
extern u8 g_rip_1425D07D0;
extern u8 g_rip_1425D07F0;
extern u8 g_rip_1425D0800;
extern u8 g_rip_1425D0808;
extern u8 g_rip_1425D0810;
extern u8 g_rip_1425D0818;
extern u8 g_rip_1425D0828;
extern u8 g_rip_1425D0838;
extern u8 g_rip_1425D0840;
extern u8 g_rip_1425D0848;
extern u8 g_rip_1425D0850;
extern u8 g_rip_1425D0858;
extern u8 g_rip_1425D0860;
extern u8 g_rip_1425D1058;
extern u8 g_rip_1425D1060;
extern u8 g_rip_1425D1078;
extern u8 g_rip_1425D08B0;
extern u8 g_rip_1425D08B8;
extern u8 g_rip_1425D08F8;
extern u8 g_rip_1425D0D20;
extern u8 g_rip_1425D0D28;
extern u8 g_rip_1425D0D30;
extern u8 g_rip_1425D0D38;
extern u8 g_rip_1425D0D40;
extern u8 g_rip_1425D0D48;
extern u8 g_rip_1425D0D50;
extern u8 g_rip_1425D0D58;
extern u8 g_rip_1425D0D60;
extern u8 g_rip_1425D0D68;
extern u8 g_rip_1425D0D70;
extern u8 g_rip_1425D0D78;
extern u8 g_rip_1425D0D80;
extern u8 g_rip_1425D0D88;
extern u8 g_rip_1425D0D90;
extern u8 g_rip_1425D0D98;
extern u8 g_rip_1425D0DA0;
extern u8 g_rip_1425D0DA8;
extern u8 g_rip_1425D0DB0;
extern u8 g_rip_1425D0DB8;
extern u8 g_rip_1425D0DC0;
extern u8 g_rip_1425D0DC8;
extern u8 g_rip_1425D0DD0;
extern u8 g_rip_1425D0DD8;
extern u8 g_rip_1425D0E18;
extern u8 g_rip_1425D0E20;
extern u8 g_rip_1425D0E28;
extern u8 g_rip_1425D0E30;
extern u8 g_rip_1425D0E38;
extern u8 g_rip_1425D0E40;
extern u8 g_rip_1425D0E80;
extern u8 g_rip_1425D0EC8;
extern u8 g_rip_1425D0F00;
extern u8 g_rip_18329D03E;
extern u8 g_rip_1425CFFB0;
extern u8 g_rip_1425E1518;
extern u8 g_rip_1425E3FF0;
extern u8 g_rip_142928B00;
u64 F_1404FEE30_sub_14229D8F0(u64, u64, u64, u64);
u64 F_1422A0BEE_sub_1422A0BB9(u64, u64, u64, u64);
u64 F_1422A2A1B_sub_1422A29F4(u64, u64, u64, u64);
extern u8 g_rip_14292F1B0;
u64 F_140204510_sub_1422A5360(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1422A5360(u64, u64, u64, u64);
u64 F_14229D5C0_sub_1422A5360(u64, u64, u64, u64);
extern u8 g_rip_14292F170;
extern u8 g_rip_142BDE460;
u64 F_1422A03B0_sub_1422A57E0(u64, u64, u64, u64);
u64 F_1422A5A48_sub_1422A57E0(u64, u64, u64, u64);
u64 F_1422A5A4D_sub_1422A57E0(u64, u64, u64, u64);
u64 F_1422A5A70_sub_1422A57E0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1422ACDA0(u64, u64, u64, u64);
u64 F_14051D394_sub_1422AD190(u64, u64, u64, u64);
extern u8 g_rip_14293D750;
extern u8 g_rip_14293D280;
u64 F_14229D8B0_sub_1422BC110(u64, u64, u64, u64);
u64 F_1422ED2B0_sub_1422BC110(u64, u64, u64, u64);
u64 F_1422BC990_sub_1422BCA60(u64, u64, u64, u64);
u64 F_1422BE080_sub_1422BDF60(u64, u64, u64, u64);
extern u8 g_rip_142B8ACE8;

u64 sub_142281C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    r12 = (u64)(u32)(0xb6ULL);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_14269F570));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142281D25;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142281CD4;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142281CDF;
    L_142281CD4:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142281D25;
    L_142281CDF:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    r15 = (u64)(0xffffffffffffULL);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142281C50(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142281D2F;
    L_142281D25:;
    r15 = (u64)(0xffffffffffffULL);
    L_142281D2F:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924B1C));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142281E0D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142281DC8;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142281DD3;
    L_142281DC8:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142281E0D;
    L_142281DD3:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142281C50(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142281E0D:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924B24));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142281EEB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142281EA6;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142281EB1;
    L_142281EA6:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142281EEB;
    L_142281EB1:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142281C50(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142281EEB:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A11A8));
    return rax;
}

u64 sub_14228312C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0xf8b045f) = (u8)(((*(u8*)(r9 + 0xf8b045f)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 + 0xf8b045f)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0xf8b045f)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x508);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r15);
    rax = F_14226E050_sub_14228312C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_142283624(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)(0xffff000000000000ULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x45) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rbp - 0x49));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rcx);
    r10 = (u64)(0xffffffffffffULL);
    goto L_142283652;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    L_142283652:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x59));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x4b) = (u16)((u16)(r15));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r12 = (u64)(((r12) + (r14)));
    zf = ((u64)(((r12) + (r14))) == 0); sf = ((u64)(((r12) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1f6ULL);
    return rax;
}

u64 sub_1422839B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    xmm[0] = (u64)(0);
    r15 = (u64)(u32)((u8)(r8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rbp = (u64)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r13 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x30) = (u16)(0xcULL);
    rsi = (u64)(*(u16*)(rbp + 0x530));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(0x1f6ULL);
    r12 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283A89;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142283A50;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142283A5B;
    L_142283A50:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283A89;
    L_142283A5B:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x528));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422839B0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_142283A89:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) + (9ULL)));
    zf = ((u16)((((u16)(r15)) + (9ULL))) == 0); sf = ((u16)((((u16)(r15)) + (9ULL))) >> (15)) & 1; cf = 0; of = 0;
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
    rcx = (u64)((u64)(&g_rip_142924C18));
    rdi = (u64)(*(u16*)(rbp + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xeULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283B3F;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142283B11;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283B3F;
    L_142283B11:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x528));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422839B0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_142283B3F:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x508);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_1422839B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rdi + 0x339bcdde)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    r13 = (u64)(rdx);
    r14 = (u64)(*(u16*)(rdi + 0x530));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    r12 = (u64)(r9);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r8);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rcx = (u64)(0xffffffffffffULL);
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(0xaULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283C84;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142283C3F;
    rsi = (u64)(u32)((u32)(rbx));
    goto L_142283C4A;
    L_142283C3F:;
    rsi = (u64)(u32)(rax + 1);
    rsi = (u64)(u32)((((u32)(rsi)) >> (1ULL)));
    zf = ((u32)((((u32)(rsi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283C84;
    L_142283C4A:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(rdi + 0x528));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422839B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rsi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142283C84:;
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_142778754));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)(rdi + 0x508);
    rax = F_14226DE60_sub_1422839B0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rdi + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    r15 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924B40));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r12)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142283D8B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142283D3C;
    rsi = (u64)(u32)((u32)(rbx));
    goto L_142283D47;
    L_142283D3C:;
    rsi = (u64)(u32)(rax + 1);
    rsi = (u64)(u32)((((u32)(rsi)) >> (1ULL)));
    zf = ((u32)((((u32)(rsi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142283D8B;
    L_142283D47:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(0xffffffffffffULL);
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x528));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422839B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rsi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142283D8B:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0xeULL);
    return rax;
}

u64 sub_142284930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142284943;
    r12 = (u64)(0xffff000000000000ULL);
    L_142284943:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0xaULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924AF0));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x48)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284A17;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422849D2;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422849DD;
    L_1422849D2:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284A17;
    L_1422849DD:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284930(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142284A17:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(9ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B00));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x50)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r15 = (r15 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    *(u16*)(rbp - 2) = (u16)((u16)(r15));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284AEA;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142284AA5;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142284AB0;
    L_142284AA5:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284AEA;
    L_142284AB0:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284930(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142284AEA:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B10));
    rdi = (u64)(*(u16*)(rsi + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(9ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((~((u16)(rcx))));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & (0x20ULL)));
    zf = ((u16)((((u16)(rcx)) & (0x20ULL))) == 0); sf = ((u16)((((u16)(rcx)) & (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x1d6ULL);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142284C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r15 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    r12 = (u64)((long long)(i32)((u32)(r9)));
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    r13 = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(7ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(0x1f6ULL);
    r8 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284CF6;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142284CB1;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142284CBC;
    L_142284CB1:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284CF6;
    L_142284CBC:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284C10(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142284CF6:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_1425ED734));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    r15 = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(r15)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284DDB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142284D8A;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142284D95;
    L_142284D8A:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284DDB;
    L_142284D95:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284C10(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142284DE5;
    L_142284DDB:;
    r9 = (u64)(0xffff000000000000ULL);
    L_142284DE5:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0xaULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924AF0));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r13));
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(r15)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r12);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284EBE;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142284E6D;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142284E78;
    L_142284E6D:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284EBE;
    L_142284E78:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284C10(rcx, rdx, r8, r9);
    r12 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142284EC8;
    L_142284EBE:;
    r12 = (u64)(0xffff000000000000ULL);
    L_142284EC8:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rbp + 0x50));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B1C));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142284F9F;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142284F5A;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142284F65;
    L_142284F5A:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142284F9F;
    L_142284F65:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142284C10(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142284F9F:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B24));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r13 = (r13 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    return rax;
}

u64 sub_1422855A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r15 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    r12 = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x10) = (u16)(8ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(rdx);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(0x1f6ULL);
    r8 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142285686;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142285641;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_14228564C;
    L_142285641:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142285686;
    L_14228564C:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422855A0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142285686:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B2C));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142285769;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142285718;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142285723;
    L_142285718:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142285769;
    L_142285723:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422855A0(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142285773;
    L_142285769:;
    r9 = (u64)(0xffff000000000000ULL);
    L_142285773:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rbp + 0x48));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924B1C));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142285854;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142285805;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142285810;
    L_142285805:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142285854;
    L_142285810:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422855A0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142285854:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924B24));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r12 = (r12 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    *(u16*)(rbp - 2) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14228593B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422858EC;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422858F7;
    L_1422858EC:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14228593B;
    L_1422858F7:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422855A0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_14228593B:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rdi = (u64)(*(u16*)(rsi + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(9ULL);
    rcx = (u64)((u64)(&g_rip_142924B10));
    return rax;
}

u64 sub_1422861B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_14269F570));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286289;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286238;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286243;
    L_142286238:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286289;
    L_142286243:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422861B0(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142286293;
    L_142286289:;
    r9 = (u64)(0xffff000000000000ULL);
    L_142286293:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rbp + 0x48));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_1426A11A8));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286374;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286325;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286330;
    L_142286325:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286374;
    L_142286330:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422861B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142286374:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r12 = (r12 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    *(u16*)(rbp - 2) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14228645B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228640C;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286417;
    L_14228640C:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14228645B;
    L_142286417:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422861B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_14228645B:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(0ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rbx = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 8));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_142924C28));
    return rax;
}

u64 sub_1422869D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r15 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    r13 = (u64)(0xffff000000000000ULL);
    r12 = (u64)(rdx);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    r9 = (u64)(0xffffffffffffULL);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    rdx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286A92;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286A4D;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286A58;
    L_142286A4D:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286A92;
    L_142286A58:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422869D0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142286A92:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_14269F570));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286B75;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286B24;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286B2F;
    L_142286B24:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286B75;
    L_142286B2F:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422869D0(rcx, rdx, r8, r9);
    r8 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r8)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r8))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r8))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_142286B7F;
    L_142286B75:;
    r8 = (u64)(0xffff000000000000ULL);
    L_142286B7F:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rbp + 0x48));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_1426A11A8));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286C60;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286C11;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286C1C;
    L_142286C11:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286C60;
    L_142286C1C:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422869D0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142286C60:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    r15 = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r13));
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(r15)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142286D4A;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142286CFB;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_142286D06;
    L_142286CFB:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142286D4A;
    L_142286D06:;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_1422869D0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rbx));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142286D4A:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rbx = (u64)(*(u16*)(rsi + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    r8 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924AD8));
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    return rax;
}

u64 sub_142287B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    r14 = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    r12 = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    rsi = (u64)(*(u16*)(r14 + 0x530));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(0x17ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    r15 = (u64)(rdx);
    rax = (u64)(u32)(0x1f6ULL);
    r13 = (u64)(r8);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rbx = (u64)(u32)(0x10ULL);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    r8 = (u64)(0xffffffffffffULL);
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142287BFD;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142287BBA;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142287BC5;
    L_142287BBA:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142287BFD;
    L_142287BC5:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287B20(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_142287BFD:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(5ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1426A11A8));
    rsi = (u64)(*(u16*)(r14 + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142287CDD;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142287C8E;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142287C99;
    L_142287C8E:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142287CDD;
    L_142287C99:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287B20(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    goto L_142287CE7;
    L_142287CDD:;
    r9 = (u64)(0xffff000000000000ULL);
    L_142287CE7:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1426A11B0));
    rdi = (u64)(*(u16*)(r14 + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r12 = (r12 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp - 2) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142287DB7;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142287D75;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142287DB7;
    L_142287D75:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287B20(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_142287DB7:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x508);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r15);
    rax = F_14226E050_sub_142287B20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_142287E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    r13 = (u64)((long long)(i32)((u32)(r9)));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    r15 = (u64)(rdx);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r8);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    return rax;
}

u64 sub_142287F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)(rsi + 0x508);
    rax = F_14226DE60_sub_142287F20(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142778208));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r13);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142287FFC;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142287FAD;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142287FB8;
    L_142287FAD:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142287FFC;
    L_142287FB8:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(0xffffffffffffULL);
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x528));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287F20(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142287FFC:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(0xffffffffffffULL);
    r13 = (u64)(*(u16*)(rbp + 0x50));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0xaULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924CD0));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422880F2;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422880A3;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422880AE;
    L_1422880A3:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422880F2;
    L_1422880AE:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287F20(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_1422880F2:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(8ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924CE0));
    rdi = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    r14 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    xmm[0] = (u64)(0);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r13 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r12 = (r12 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp - 2) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422881C7;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228818F;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422881C7;
    L_14228818F:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142287F20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r14)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_1422881C7:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x508);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r15);
    rax = F_14226E050_sub_142287F20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_142288220(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r15 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    r12 = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x10) = (u16)(0x13ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(rdx);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rbx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(0x1f6ULL);
    r8 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142288306;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422882C1;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422882CC;
    L_1422882C1:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142288306;
    L_1422882CC:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142288220(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    L_142288306:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_14269F570));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422883E9;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142288398;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1422883A3;
    L_142288398:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422883E9;
    L_1422883A3:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142288220(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_1422883F3;
    L_1422883E9:;
    r9 = (u64)(0xffff000000000000ULL);
    L_1422883F3:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(*(u16*)(rbp + 0x48));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_142924C30));
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422884D4;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142288485;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142288490;
    L_142288485:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422884D4;
    L_142288490:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142288220(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_1422884D4:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924C38));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 4)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1422885BC;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228856D;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_142288578;
    L_14228856D:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1422885BC;
    L_142288578:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_142288220(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_1422885BC:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(6ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rax = (u64)(u32)(0x405ULL);
    r14 = (u64)(*(u16*)(rsi + 0x530));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142924C40));
    rdx = (u64)(u32)(*(u16*)(r14));
    return rax;
}

u64 sub_142289AD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(*(u16*)(rax + 0x34));
    rax = F_1403DD7C0_sub_142289AD5(rcx, rdx, r8, r9);
    goto L_142289B97;
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = F_14228A250_sub_142289AD5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142289B08;
    rax = (u64)((u64)(&g_rip_142925598));
    r8 = (u64)(u32)(0x70ULL);
    goto L_142289B43;
    L_142289B08:;
    { u16 _a = (u16)(*(u16*)(r14 + 0xa8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142289BB6;
    r8 = (u64)(*(u16*)(&g_rip_142BDDB40));
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = F_14228A470_sub_142289AD5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142289BB6;
    rax = (u64)((u64)(&g_rip_1429255D0));
    r8 = (u64)(u32)(0x7bULL);
    L_142289B43:;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142925500));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142289AD5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD810_sub_142289AD5(rcx, rdx, r8, r9);
    L_142289B97:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_142289AD5(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_142289AD5(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(1ULL);
    return F_142289D57_sub_142289AD5(rcx, rdx, r8, r9);
    L_142289BB6:;
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x1b0) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14228A2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1403DF430_sub_14228A2E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142293050_sub_14228A2E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14228A2F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DD9A0_sub_14228A2F3(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14228A2F3(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14228A2F3(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14228A365_sub_14228A2F3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x180));
    return rax;
}

u64 sub_14228A5AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(r15 + 0xb);
    rcx = (u64)(u32)(rdx + 0x65);
    rax = F_14020ACA0_sub_14228A5AD(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228A5F4;
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rcx = (u64)(rax + 0x20);
    rax = F_14027CD60_sub_14228A5AD(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi + 0x60);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x48) = (u16)(rcx);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u16*)(rdi + 0x50) = (u16)(r15);
    *(u8*)(rcx) = (u8)((u8)(r15));
    L_14228A5F4:;
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 8) = (u16)(r15);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    *(u8*)(rdi + 0x18) = (u8)((u8)(r15));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14228A61F;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    return F_14228A644_sub_14228A5AD(rcx, rdx, r8, r9);
    L_14228A61F:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14228A635;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14228A635;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_14228A635:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14228A973(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x11ULL)));
    zf = ((u8)((((u8)(rax)) + (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14228A97F;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + rdx) = (u8)(0x22ULL);
    L_14228A97F:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    rcx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    { u64 _r = (u64)(r15) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228A9C2;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x48) = (u16)(r12);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rcx = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    *(u16*)(rbp - 0x40) = (u16)(rsi);
    *(u8*)(rbp - 0x38) = (u8)((u8)(r12));
    return F_14228AA05_sub_14228A973(rcx, rdx, r8, r9);
    L_14228A9C2:;
    r14 = (u64)(*(u16*)(rbp - 0x50));
    return rax;
}

u64 sub_14228AA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx) = (u16)(r13);
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_14228AB45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_14228AB45(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rbp - 0x28);
    rax = F_1404DC4C0_sub_14228AB45(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_1425F1494)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbp - 0x50);
    r12 = (u64)(rax);
    *(u16*)(rbp - 0x48) = (u16)(r13);
    return rax;
}

u64 sub_14228ABB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x48) = (u16)(r15);
    rax = F_14228A530_sub_14228ABB7(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r12);
    rax = F_140212C90_sub_14228ABB7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14228ABD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rax*4 + 0x7d) = (u8)(((*(u8*)(rbp + rax*4 + 0x7d)) | (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rbp + rax*4 + 0x7d)) | (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rax*4 + 0x7d)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14228ABF2;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14228ABD0(rcx, rdx, r8, r9);
    L_14228ABF2:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228AC0F;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14228ABD0(rcx, rdx, r8, r9);
    L_14228AC0F:;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp - 0x28);
    rax = F_1404DC410_sub_14228ABD0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_1426A11A8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbp - 0x50);
    r12 = (u64)(rax);
    *(u16*)(rbp - 0x48) = (u16)(r13);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u8*)(rbp - 0x38) = (u8)((u8)(r13));
    if (zf) goto L_14228AC63;
    r15 = (u64)(u32)(5ULL);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_1401FE710_sub_14228ABD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_1426A11A8));
    r8 = (u64)(u32)((u32)(r15));
    rax = F_1404FEE30_sub_14228ABD0(rcx, rdx, r8, r9);
    goto L_14228AC6D;
    L_14228AC63:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r13);
    rax = F_1401FE710_sub_14228ABD0(rcx, rdx, r8, r9);
    L_14228AC6D:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rsi);
    *(u8*)(rax + r15) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x48) = (u16)(r15);
    return rax;
}

u64 sub_14228C690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)(0xc000000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14228C6BC;
    rcx = (u64)(u32)(1ULL);
    goto L_14228C6CB;
    L_14228C6BC:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0x3000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & (2ULL)));
    zf = ((u32)((((u32)(rcx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14228C6CB:;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    cf = ((u32)((u32)(r8)) >> ((0x1eULL) & 31)) & 1;
    return rax;
}

u64 sub_14228C872(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14228C87B;
    rcx = (u64)(u32)(1ULL);
    return F_14228C889_sub_14228C872(rcx, rdx, r8, r9);
    L_14228C87B:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x3000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14228CDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)(*(u16*)(r8));
    return rax;
}

u64 sub_14228D170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14228D184(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(0xfffdULL);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rdi)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14228D354(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rbx));
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_14228D367(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rsp + 0x48) = (u16)(0xfffdULL);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rdi)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    rcx = (u64)(r11 - 0x18);
    rax = (u64)(r11 + 0x10);
    rsi = (u64)(r8);
    *(u16*)(r11 - 0x18) = (u16)(rax);
    rax = (u64)(r11 + 0x14);
    return rax;
}

u64 sub_14228D525(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp - 0x18);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rax = F_14228CBF0_sub_14228D525(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x18));
    return rax;
}

u64 sub_14228DB6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD810_sub_14228DB6B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1403DD8B0_sub_14228DB6B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14228DB6B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14228E050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x810);
    rsp = (u64)(((rsp) - (0x910ULL)));
    zf = ((u64)(rsp) == (u64)(0x910ULL)); cf = ((u64)(rsp) < (u64)(0x910ULL)); sf = ((u64)(((rsp) - (0x910ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_14228E081;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142925940));
    r8 = (u64)(u32)(rbx + 0x2d);
    return F_14228E20D_sub_14228E050(rcx, rdx, r8, r9);
    L_14228E081:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x1f0);
    r8 = (u64)(u32)(0x618ULL);
    rax = F_1404FF610_sub_14228E050(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp + 0x1f0);
    r8 = (u64)(u32)(0x30cULL);
    rax = F_1403DFA50_sub_14228E050(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14228E0C0;
    rax = (u64)((u64)(&g_rip_1429259D8));
    r8 = (u64)(u32)(rbx + 0x34);
    return F_14228E20D_sub_14228E050(rcx, rdx, r8, r9);
    L_14228E0C0:;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x70) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(rbp + 0x1f0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x68) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xaac56bULL);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14228F160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x528);
    rsp = (u64)(((rsp) - (0x628ULL)));
    zf = ((u64)(rsp) == (u64)(0x628ULL)); cf = ((u64)(rsp) < (u64)(0x628ULL)); sf = ((u64)(((rsp) - (0x628ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(u32)(0x5cULL);
    rcx = (u64)(rbp - 0x68);
    *(u16*)(rbp + 0x560) = (u16)((u16)(rax));
    rax = F_14228E960_sub_14228F160(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x60)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14228F1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x696ae3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x696ae3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x696ae3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)(r14);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    r8 = (u64)(u32)(r14 + 0x2c);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142925CC0));
    rax = (u64)((u64)(&g_rip_1428C2870));
    *(u16*)(rbp - 0x20) = (u16)(r14);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_14228F1A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_14228F1A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_14228F1A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rdi + 0x18);
    *(u16*)(rdi) = (u16)(rcx);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(r14);
    rax = (u64)(((rax) | (0xfULL)));
    zf = ((u64)(((rax) | (0xfULL))) == 0); sf = ((u64)(((rax) | (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(0x8000000000000000ULL);
    rax = (u64)(((rax) | (rsi)));
    zf = ((u64)(((rax) | (rsi))) == 0); sf = ((u64)(((rax) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(r14));
    rcx = (u64)(rdi);
    rax = F_1401FE710_sub_14228F1A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rdi + 8) = (u16)(r14);
    { u16 _r = (u16)(*(u16*)(rbp - 0x58)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14228F25E;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    r8 = (u64)(u32)(r14 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_14228F1A0(rcx, rdx, r8, r9);
    L_14228F25E:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x628ULL)));
    zf = ((u64)(((rsp) + (0x628ULL))) == 0); sf = ((u64)(((rsp) + (0x628ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rbp - 0x68));
    rax = (u64)((u64)(&g_rip_142925D28));
    *(u16*)(rsp + 0x668) = (u16)(rbx);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0x200);
    *(u16*)(rsp + 0x620) = (u16)(r12);
    return rax;
}

u64 sub_14228F2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x610) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)(0x30dULL);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = F_1403DD9A0_sub_14228F2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x560);
    rcx = (u64)(rax);
    rax = F_1403DD9A0_sub_14228F2A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425E63C0));
    rcx = (u64)(rax);
    rax = F_1403DD9A0_sub_14228F2A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x560);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14228F50E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x3547e9ULL) + (cf ? 1 : 0)));
    { u64 _a = (u64)(rdi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rdi);
    *(u8*)(rdi + rax) = (u8)((u8)(r14));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    if ((!cf && !zf)) { r8 = (u64)(rax); }
    return rax;
}

u64 sub_14229017B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(((rsi) - (0x40ULL)));
    zf = ((u64)(rsi) == (u64)(0x40ULL)); cf = ((u64)(rsi) < (u64)(0x40ULL)); sf = ((u64)(((rsi) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1422901A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1422901A0:;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x58);
    rax = F_142290220_sub_1422901A0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422901A0;
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    r12 = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1422901F0;
    L_1422901D0:;
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rbp + rcx - 0x48) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1422901D0;
    L_1422901F0:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x58));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x54));
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x50));
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x4c));
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142290221(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(rdx);
    r11 = (u64)(u32)(*(u16*)(rcx + 4));
    r10 = (u64)(u32)(*(u16*)(rcx + 8));
    r9 = (u64)(u32)(*(u16*)(rcx + 0xc));
    *(u16*)(rsp + 0x1c) = (u16)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_142290274;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_142290274:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((u32)(r10));
    if (zf) { rsi = (u64)(rdx); }
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(r8 - 0x28955b88);
    r8 = (u64)(u32)(*(u16*)(rsi + 4));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((7ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((7ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc) = (u16)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 0x173848aa);
    r9 = (u64)(u32)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r9));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xcULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xcULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 + 0x242070db);
    r10 = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)((u32)(r10));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x11ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x11ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r11 - 0x3e423112);
    r11 = (u64)(u32)(*(u16*)(rsi + 0x10));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)((u32)(r11));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x16ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x16ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x14));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rax));
    r11 = (u64)(u32)(rdx - 0xa83f051);
    rax = (u64)(u32)((u32)(r10));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 0x4787c62a);
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((7ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((7ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 0x14))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 0x14)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0xcULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0xcULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x18));
    rcx = (u64)(u32)((u32)(rdx));
    r15 = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(rsi + 0x28));
    r14 = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 0x57cfb9ed);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 - 0x2b96aff);
    r10 = (u64)(u32)(*(u16*)(rsi + 0x20));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0x11ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0x11ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 4) = (u16)((u32)(r10));
    return rax;
}

u64 sub_1422903D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(r8 - 0xa44f);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x16ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x16ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r11 + 0x698098d8);
    r11 = (u64)(u32)(*(u16*)(rsi + 0x24));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((7ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((7ULL) & 31)) & 31))));
    return rax;
}

u64 sub_142290420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x41ULL)));
    zf = ((u8)((((u8)(rax)) & (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((~((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x14) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1422905D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r10 - 0x182c0438);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((~((u32)(rcx))));
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((9ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((9ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(r9 + 0x21e1cde6);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((~((u32)(rcx))));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xeULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xeULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422933C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x70);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x70) = (u16)(0ULL);
    rbx = (u64)(u32)(*(u16*)(rax + 0x34));
    rax = (u64)((u64)(&g_rip_1429265C0));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    return rax;
}

u64 sub_1422933F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0xa0458948ULL)));
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1422933F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD7C0_sub_1422933F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1422933F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142293420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfeULL) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    rax = F_142294820_sub_142293420(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_142293433;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142293433:;
    r12 = (u64)(*(u16*)(rsp + 0x2e0));
    rsi = (u64)(*(u16*)(rsp + 0x2d8));
    rbx = (u64)(*(u16*)(rsp + 0x2d0));
    return rax;
}

u64 sub_142294601(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_142294601(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_142294601(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142295800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1422955D0_sub_142295800(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r9);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)((u16)(r9));
    rax = F_1422955D0_sub_142295800(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1422958A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r9);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    return rax;
}

u64 sub_142295A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_142295A40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142295A6D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C50AA8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142295A40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    L_142295A6D:;
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rcx - 0x5b2cf060))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rcx - 0x5b2cf060)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rcx - 0x5b2cf060)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x48) = (u8)(((*(u8*)(rcx + 0x48)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x48)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x48)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rcx);
    return rax;
}

u64 sub_142295B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4aea75c0) = (u16)((*(u16*)(r13 + 0x4aea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4aea75c0)) == 0);
    rcx = (u64)(u32)(rax*4 + 4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C50AC0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_142295B20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(rax);
    r8 = (u64)(((r8) + (1ULL)));
    zf = ((u64)(((r8) + (1ULL))) == 0); sf = ((u64)(((r8) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142295B6F;
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(r8*4);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_142295B20(rcx, rdx, r8, r9);
    L_142295B6F:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_142295BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x250ULL)));
    zf = ((u64)(rsp) == (u64)(0x250ULL)); cf = ((u64)(rsp) < (u64)(0x250ULL)); sf = ((u64)(((rsp) - (0x250ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_142295D9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    L_142295DA3:;
    { u8 _a = (u8)(*(u8*)(rcx + rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_142295DA3;
    rax = (u64)(rax*2 + 2);
    rcx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142295DC9;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_142295DC9:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_142295D9D(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rcx)));
    zf = ((u64)(rsp) == (u64)(rcx)); cf = ((u64)(rsp) < (u64)(rcx)); sf = ((u64)(((rsp) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(rbp + 0x30);
    r9 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    rsi = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(0x3fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(2ULL);
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    r13 = (u64)(u32)(rbx + 2);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142295E4A;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142295E3B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142295E4A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142295E2B;
    L_142295E24:;
    rcx = (u64)(u32)((u32)(rbx));
    return F_142295F2C_sub_142295D9D(rcx, rdx, r8, r9);
    L_142295E2B:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A8)))(rcx, rdx, r8, r9);
    goto L_142295E75;
    L_142295E3B:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A8)))(rcx, rdx, r8, r9);
    goto L_142295E75;
    L_142295E4A:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142295E24;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x8000004ULL);
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdx - 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0820)))(rcx, rdx, r8, r9);
    L_142295E75:;
    rsi = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142296880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rsp + 8));
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r8)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) & (0x8000ULL)));
    zf = ((u32)((((u32)(r8)) & (0x8000ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x8000ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142296B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x58) = (u16)(3ULL);
    rax = F_1404F3A30_sub_142296B20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142296BF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x24848b48ULL);
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_142296DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r9);
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = F_1404F3A30_sub_142296DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422972E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x80) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[11]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[2]);
    xmm[6] = (u64)(xmm[15]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0xa0) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x6c) = (u16)(xmm[5]);
    return rax;
}

u64 sub_142297400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x74) = (u16)(xmm[14]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rsp + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[14]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(xmm[13]);
    xmm[7] = (u64)(xmm[10]);
    *(u16*)(rsp + 0x54) = (u16)(xmm[5]);
    return rax;
}

u64 sub_142298160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[7] = (u64)(xmm[1]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[9]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[5] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[8]);
    *(u16*)(rsp + 4) = (u16)(0ULL);
    xmm[9] = (u64)(xmm[3]);
    *(u16*)(rsp + 0xc) = (u16)(0ULL);
    return rax;
}

u64 sub_142298980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    rax = F_140546DD0_sub_142298980(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_142299590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1422969E0));
    *(u16*)(r11 - 0x48) = (u16)(r8);
    *(u16*)(r11 - 0x40) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_142926B30));
    *(u16*)(r11 - 0x58) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x30) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x50) = (u16)(rax);
    rax = (u64)(r8 + 4);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r8 + 8);
    *(u16*)(r11 - 0x20) = (u16)(r9);
    r8 = (u64)((u64)(&g_rip_142926AB8));
    *(u16*)(r11 - 0x28) = (u16)(rax);
    r9 = (u64)(r11 - 0x58);
    return rax;
}

u64 sub_142299600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_142296A20));
    *(u16*)(r11 - 0x58) = (u16)(r8);
    rax = (u64)((u64)(&g_rip_142926B14));
    *(u16*)(r11 - 0x50) = (u16)(r9);
    *(u16*)(r11 - 0x68) = (u16)(rax);
    xmm[0] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x40) = (u16)(r9);
    return rax;
}

u64 sub_142299630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x77) = (u8)((((u8)(*(u8*)(r9 - 0x77)) >> ((0x43ULL) & 7)) | ((u8)(*(u8*)(r9 - 0x77)) << ((8 - ((0x43ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xb843894904408d49));
    rax = (u64)(r8 + 8);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r8 + 0xc);
    *(u16*)(r11 - 0x30) = (u16)(r9);
    r8 = (u64)((u64)(&g_rip_142926AD8));
    *(u16*)(r11 - 0x20) = (u16)(r9);
    r9 = (u64)(r11 - 0x68);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(r11 - 0x18) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x78) = (u16)(5ULL);
    rax = F_1404F3A30_sub_142299630(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x2e480acdULL) - (cf ? 1 : 0)));
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1422969E0));
    *(u16*)(r11 - 0x58) = (u16)(r8);
    rax = (u64)((u64)(&g_rip_142926B38));
    *(u16*)(r11 - 0x50) = (u16)(r9);
    *(u16*)(r11 - 0x68) = (u16)(rax);
    xmm[0] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x40) = (u16)(r9);
    *(u16*)(r11 - 0x60) = (u16)(rax);
    rax = (u64)(r8 + 4);
    return rax;
}

u64 sub_142299D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0xb0) = (u16)((u32)(r11));
    rax = (u64)(u32)((u32)(r11));
    rsi = (u64)(u32)(r11 + 8);
    r8 = (u64)(rsp + 0x20);
    r12 = (u64)(rsp + 0x20);
    r14 = (u64)(rsp + 0x20);
    r13 = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x20));
    rdi = (u64)(rsp + 0x20);
    rax = (u64)(u32)(r11 + 6);
    r10 = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x20));
    r9 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(r11 + 0xb);
    *(u16*)(rbp + 0xb8) = (u16)((u32)(rdx));
    r15 = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x20));
    rax = (u64)(u32)(r11 - 2);
    return rax;
}

u64 sub_142299DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((1ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((1ULL) & 31)) & 31))));
    *(u16*)(rsp + rax*4 + 0x20) = (u16)((u32)(r10));
    rax = (u64)(u32)(r11 + 1);
    r8 = (u64)(r8 + rax*4);
    rax = (u64)(u32)(r11 + 7);
    r12 = (u64)(r12 + rax*4);
    rax = (u64)(u32)(r11 + 0xc);
    r14 = (u64)(r14 + rax*4);
    rax = (u64)(u32)(r11 - 1);
    rbx = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x20));
    rax = (u64)(u32)(r11 + 0xf);
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(r8))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(r12))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r12)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((1ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((1ULL) & 31)) & 31))));
    *(u16*)(rsp + rax*4 + 0x20) = (u16)((u32)(rbx));
    rax = (u64)(u32)(r11 + 2);
    r13 = (u64)(u32)((((u32)(r13)) ^ (*(u16*)(rsp + rsi*4 + 0x20))));
    zf = ((u32)((((u32)(r13)) ^ (*(u16*)(rsp + rsi*4 + 0x20)))) == 0); sf = ((u32)((((u32)(r13)) ^ (*(u16*)(rsp + rsi*4 + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rax*4);
    r13 = (u64)(u32)((((u32)(r13)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(r13)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(r13)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r11 + 0xd);
    r13 = (u64)(u32)((((u32)(r13)) ^ (*(u16*)(rdi + rax*4))));
    zf = ((u32)((((u32)(r13)) ^ (*(u16*)(rdi + rax*4)))) == 0); sf = ((u32)((((u32)(r13)) ^ (*(u16*)(rdi + rax*4)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + rax*4);
    rax = (u64)(u32)(r11 + 0x10);
    return rax;
}

u64 sub_14229A498(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x92ULL)));
    zf = ((u8)((((u8)(rax)) + (0x92ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x92ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14229A4C2;
    L_14229A4A0:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0xcccccccdULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14229A4A0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (rbp & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    return F_14229A68E_sub_14229A498(rcx, rdx, r8, r9);
    L_14229A4C2:;
    rax = (u64)(u32)(0xcccccccdULL);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229A502;
    rax = (u64)((u32)rax * (u32)((u32)(rbx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14229A4F6;
    L_14229A4E0:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0xcccccccdULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14229A4E0;
    L_14229A4F6:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (r15 & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    return F_14229A685_sub_14229A498(rcx, rdx, r8, r9);
    L_14229A502:;
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsp + 0x68))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14229A536;
    L_14229A520:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0xcccccccdULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*4);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14229A520;
    L_14229A536:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14229A6C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((u32)(r9));
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rdx);
    rax = (u64)(u32)(0xcccccccdULL);
    return rax;
}

u64 sub_14229AC6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229AC74;
    *(u8*)(rdi) = (u8)(0x2dULL);
    L_14229AC74:;
    rcx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_14229AC7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14229ACA0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426C8850));
    *(u16*)(rcx) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426C8852));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 3);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14229ACA0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229ACC6;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426C89D0));
    *(u16*)(rcx) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426C89D2));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 3);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14229ACC6:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEC8));
    *(u16*)(rcx) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426CBECA));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(rbx + 3);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD38)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFCE0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFCE8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFCF0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFCF8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD00)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD08)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD10)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229ADF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3358a2ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3358a2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3358a2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0690)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0688)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0680)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0678)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0670)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0668)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229AE17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0660)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0658)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0650)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0648)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0640)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0638)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0630)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0628)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0620)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0618)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0610)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229AE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0600)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05F8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05F0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05D8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05D0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05C8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05C0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05B8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05B0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0598)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0590)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0588)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0580)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0578)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0570)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFA0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFA8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0290)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06D8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06E0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06E8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06F0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06F8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0700)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0708)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0710)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0718)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0720)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0728)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0730)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0738)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0740)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229AF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0758)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07D0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07F0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0200)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07B0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07B8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07C0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07C8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0828)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0760)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0768)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0770)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0778)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0780)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0788)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0790)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0798)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0800)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0808)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0810)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0818)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0820)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0850)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0848)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0838)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0840)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0860)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0858)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1060)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1058)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1078)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229B010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D08B0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D08B8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D08F8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D20)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D28)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D30)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D38)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D40)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D48)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D50)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D58)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D60)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D68)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D70)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D78)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D80)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D88)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D90)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D98)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DA0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DA8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DB0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DB8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DC0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DC8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DD0)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DD8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E30)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E28)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E38)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E20)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E18)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E40)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0EC8)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E80)))(rcx, rdx, r8, r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F00)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14229BAD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14229C090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rbx = (u64)(rdx);
    *(u16*)(rbp - 0x61) = (u16)(rax);
    rsi = (u64)(rcx);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    return rax;
}

u64 sub_14229C42C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14229C460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14229C47E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE478)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_14229C47E:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14229CAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x43202444) = (u8)(((*(u8*)(rcx + 0x43202444)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x43202444)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x43202444)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + rdx*8 + 0x20)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_14229CC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rsi = (u64)(r9);
    r15 = (u64)(u32)(1ULL);
    rbx = (u64)(rdx);
    r15 = (u64)(u32)((((u32)(r15)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r15)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r15)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14229CC75;
    rcx = (u64)(r9);
    L_14229CC60:;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14229CC60;
    L_14229CC75:;
    r14 = (u64)((long long)(i32)((u32)(r8)));
    rbp = (u64)(r14 - 1);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14229CCF7;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r11 = (u64)(rdx + 2);
    rdi = (u64)(rbp);
    L_14229CC90:;
    r8 = (u64)(u32)(*(u8*)(r11 - 2));
    rcx = (u64)(u32)(*(u8*)(r11));
    r10 = (u64)(u32)(*(u8*)(r11 - 1));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(*(u8*)(r11 + 1));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r10))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r9)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(rax))));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14229CCE8;
    rax = (u64)(rsi + r8);
    rdx = (u64)(u32)(0x8000ULL);
    r8 = (u64)(u32)((u32)(rcx));
    L_14229CCD0:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(rax + 1);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(r10))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 1) = (u8)((u8)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14229CCD0;
    L_14229CCE8:;
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14229CC90;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_14229CCF7:;
    rcx = (u64)(u32)(*(u8*)(rbx + rbp*2));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rdx = (u64)((long long)(i32)((u32)(r15)));
    r15 = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14229CD30;
    r8 = (u64)(rbx + r14*2);
    L_14229CD20:;
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    *(u8*)(rcx + rsi) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14229CD20;
    L_14229CD30:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14229D030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbx + 0xf00247d))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbx + 0xf00247d)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbx + 0xf00247d)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(&g_rip_18329D03E)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14229D10D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rsp + 0xc0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    return rax;
}

u64 sub_14229D670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1425E1518));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1425E3FF0));
    return rax;
}

u64 sub_14229D6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14229D8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    rax = F_1404FEE30_sub_14229D8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1860);
    rdx = (u64)(u32)(6ULL);
    rax = (u64)((u64)(&g_rip_142928B00));
    rcx = (u64)(rcx + 0x80);
    return rax;
}

u64 sub_14229D914(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14229D9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x34e0) = (u16)(xmm[7]);
    *(u16*)(rbx + 0x3440) = (u16)(xmm[7]);
    *(u16*)(rbx + 0x33c0) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x3570) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x34f0) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x3450) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x33d0) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x3580) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x3500) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x3460) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x33e0) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x3590) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x3510) = (u16)(xmm[4]);
    return rax;
}

u64 sub_14229DBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 0x155a) = (u16)((u16)(r12));
    rbx = (u64)(r8);
    rax = (u64)(u32)(*(u16*)(r8 + 0x155c));
    r9 = (u64)(rdx);
    *(u16*)(rdx + 0x155c) = (u16)((u16)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rdx + 0x155e) = (u16)((u16)(r12));
    r11 = (u64)(u32)(r12 + 0x50);
    return rax;
}

u64 sub_14229DC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x1560) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(r12));
    *(u16*)(rdx + 0x1562) = (u16)((u16)(r12));
    rbp = (u64)(u32)(0x198ULL);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1564));
    return rax;
}

u64 sub_14229DF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x19ULL)));
    zf = ((u8)((((u8)(rax)) + (0x19ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x19ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8 + r10 + 0xe0));
    *(u16*)(r10 + 0xe0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + r10 + 0xf0));
    *(u16*)(r10 + 0xf0) = (u16)(xmm[1]);
    *(u16*)(r9 + rax*2 + 0xc0) = (u16)((u16)(r12));
    rax = (u64)(rcx + r11);
    xmm[0] = (u64)(*(u16*)(r8 + r10 + 0x100));
    *(u16*)(r10 + 0x100) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + r10 + 0x110));
    *(u16*)(r10 + 0x110) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1422A04F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_1422A0AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(rbp + 0x70));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r14 = (u64)(u32)(*(u8*)(rbp + 0x60));
    return rax;
}

u64 sub_1422A0BB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rsi + rax*4 + 0x3c)));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A0BCC;
    r12 = (u64)(u32)((u32)(rdi));
    return F_1422A0BEE_sub_1422A0BB9(rcx, rdx, r8, r9);
    L_1422A0BCC:;
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rcx + rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rcx + rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rcx + rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rcx + rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x588));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r12)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r12)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422A0D8F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7cf0f706) = (u8)(((*(u8*)(rax - 0x7cf0f706)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x7cf0f706)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7cf0f706)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1422A1778(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xebde0241ULL)));
    zf = ((u32)((((u32)(rax)) | (0xebde0241ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xebde0241ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422A29F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x7cULL) + (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A29FF;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1422A2A1B_sub_1422A29F4(rcx, rdx, r8, r9);
    L_1422A29FF:;
    rcx = (u64)(u32)(*(u16*)(r13 + 0x588));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422A2AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax*2 + 1);
    r14 = (u64)(((long long)(r14) * (long long)(r8)));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(r8 + r8);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    rdi = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_1422A3100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rbx))));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r9));
    r9 = (u64)(*(u16*)(rsp + 0xd0));
    return rax;
}

u64 sub_1422A3575(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rax*2);
    rax = (u64)(*(u16*)(r13 + 0x20));
    rcx = (u64)(rax + rcx*4);
    rax = (u64)(rbx + 0x460);
    return rax;
}

u64 sub_1422A4D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9 + 0xf8));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r11);
    *(u16*)(rsp + 0x88) = (u16)(r11);
    r10 = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(r9 + 0x48);
    *(u16*)(rsp + 0x80) = (u16)(r10);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r9 + 0x44));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r9 + 0xd0));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x88));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0xc8));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x80));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0xc0));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x78));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0xb0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0xb8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1422A5360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((u64)(&g_rip_14292F1B0));
    r8 = (u64)((u64)(&g_rip_14292EFD0));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_1422A5360(rcx, rdx, r8, r9);
    goto L_1422A54F9;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1422A53B2;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A5360(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F1B0));
    r8 = (u64)((u64)(&g_rip_14292F1C8));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_1422A5360(rcx, rdx, r8, r9);
    goto L_1422A54F9;
    L_1422A53B2:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A53E1;
    rcx = (u64)(u32)(rbx + 2);
    rax = F_14050EF1C_sub_1422A5360(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F1B0));
    r8 = (u64)((u64)(&g_rip_14292F008));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_1422A5360(rcx, rdx, r8, r9);
    goto L_1422A54F9;
    L_1422A53E1:;
    rcx = (u64)(*(u16*)(rdx + 0xf8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A548C;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1422A5424;
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1422A5360(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)((u64)(&g_rip_14292F1B0));
    r8 = (u64)((u64)(&g_rip_14292F1E8));
    rdx = (u64)((u64)(&g_rip_142926FA0));
    rax = F_140204510_sub_1422A5360(rcx, rdx, r8, r9);
    goto L_1422A54F9;
    L_1422A5424:;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A543A;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A543A:;
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A544B;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A544B:;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A5459;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A5459:;
    rcx = (u64)(*(u16*)(rbx + 0xc0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A546A;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A546A:;
    rcx = (u64)(*(u16*)(rbx + 0xc8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A547B;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A547B:;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422A548C;
    rax = F_14229D5C0_sub_1422A5360(rcx, rdx, r8, r9);
    L_1422A548C:;
    rcx = (u64)(rdi);
    rax = (u64)(rbx);
    rdx = (u64)(u32)(2ULL);
    L_1422A54A0:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422A54A0;
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(rax);
    L_1422A54F9:;
    rax = (u64)(*(u16*)(rbx + 0x110));
    *(u16*)(rdi + 0x110) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x108));
    *(u16*)(rdi + 0x108) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x118));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x118) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1422A57E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)((u32)(r9));
    rbp = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    r15 = (u64)(rcx);
    if (zf) goto L_1422A581F;
    rdx = (u64)((u64)(&g_rip_14292F170));
    rax = F_1422A5A70_sub_1422A57E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1422A581F:;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(r14 + 0x128);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE460)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1422A584E;
    rax = (u64)(u32)(rdi - 0xc);
    return F_1422A5A4D_sub_1422A57E0(rcx, rdx, r8, r9);
    L_1422A584E:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rbx + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rbx + 0x88) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rcx = (u64)(rbx + 0x48);
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(r12);
    rax = F_1422A03B0_sub_1422A57E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 8)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1422A58D4;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BDE478)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    return F_1422A5A48_sub_1422A57E0(rcx, rdx, r8, r9);
    L_1422A58D4:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rdi + 0x18);
    rax = (u64)(rbx);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1422A5B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1422A9AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)(r11);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rsp + 0xf0) = (u16)(r9);
    *(u16*)(rsp + 0x70) = (u16)(r10);
    *(u16*)(rsp + 0x78) = (u16)(2ULL);
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(r8 + 0x292f950);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 - 8) = (u16)(rax);
    rax = (u64)(r8 + 0x3308690);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 + 0x3308694);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)(rax);
    rdx = (u64)(rdx + 0x292f951);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(4ULL);
    L_1422A9B20:;
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    rdx = (u64)(rdx + 8);
    *(u8*)(rcx - 4) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    rax = (u64)(u32)(*(u8*)(rdx - 8));
    *(u8*)(rcx - 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 7));
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 6));
    *(u8*)(rcx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 5));
    *(u8*)(rcx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 4));
    *(u8*)(rcx + 0xf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 3));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx - 2));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1422A9B20;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(4ULL);
    rax = (u64)(rdx + 0x2930150);
    return rax;
}

u64 sub_1422AA8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rdi + 0xd1c));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(rbp + 0x3648);
    return rax;
}

u64 sub_1422AAD75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x12);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x411) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11));
    *(u8*)(rbx + rdx + 0x11) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x13);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x412) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x12));
    *(u8*)(rbx + rdx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x14);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x413) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x13));
    *(u8*)(rbx + rdx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x15);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x414) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x14));
    *(u8*)(rbx + rdx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x16);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x415) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x15));
    *(u8*)(rbx + rdx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x17);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x416) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x16));
    *(u8*)(rbx + rdx + 0x16) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1422AAE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x17));
    *(u8*)(rbx + rdx + 0x17) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdi));
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 + 0x19);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rax + r14));
    *(u8*)(rbx + rdx + 0x418) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1422ACDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1422ACDCA;
    rax = (u64)(u32)(rbx - 4);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1404FF610_sub_1422ACDA0(rcx, rdx, r8, r9);
    L_1422ACDCA:;
    r9 = (u64)(u32)(4ULL);
    rax = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)(0x40ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(r8)); }
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    return rax;
}

u64 sub_1422AD190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14051D394_sub_1422AD190(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1422B91A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0*2 + 0x6c) = (u16)((*(u16*)(rbx + 0*2 + 0x6c)) - 1); zf = ((u16)(*(u16*)(rbx + 0*2 + 0x6c)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)(r13);
    rax = (u64)(((rax) - (r12)));
    zf = ((u64)(rax) == (u64)(r12)); cf = ((u64)(rax) < (u64)(r12)); sf = ((u64)(((rax) - (r12))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rax*2);
    r9 = (u64)(r10 + rax*4);
    rax = (u64)((long long)(signed char)(*(u8*)(r10 + rax*4 + 0xb)));
    rcx = (u64)(u32)(*(u8*)(rax + rdi + 0x292f548));
    rax = (u64)(u32)(*(u8*)(rdi + rcx*4 + 0x293b350));
    return rax;
}

u64 sub_1422BA2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x340));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    if (!sf) goto L_1422BA2D0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422BA2D7;
    L_1422BA2D0:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(r13)); }
    L_1422BA2D7:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x33c));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    if (!sf) goto L_1422BA2E8;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1422BA2EF;
    L_1422BA2E8:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r13)); }
    L_1422BA2EF:;
    rdx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rbx = (u64)((u64)(&g_rip_14293D750));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + rdx*4));
    *(u16*)(r15 - 4) = (u16)((u16)(rcx));
    rdx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + rdx*4 + 2));
    *(u16*)(r15 - 2) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + rcx*4));
    *(u16*)(r15) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r11)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + rcx*4 + 2));
    *(u16*)(r15 + 2) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + rcx*4));
    *(u16*)(r15 + 4) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + rcx*4 + 2));
    rcx = (u64)(u32)(8ULL);
    *(u16*)(r15 + 6) = (u16)((u16)(rax));
    r15 = (u64)(((r15) + (0xcULL)));
    zf = ((u64)(((r15) + (0xcULL))) == 0); sf = ((u64)(((r15) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x354));
    return rax;
}

u64 sub_1422BA820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)((u32)(rbp));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xd8) = (u16)(0ULL);
    rax = (u64)(u32)(rax*4);
    *(u16*)(rsp + 0xd8) = (u16)((u32)(rbp));
    rbx = (u64)((long long)(i32)((u32)(rax)));
    r13 = (u64)(rcx + 0x3600);
    rax = (u64)((long long)(i32)((u32)(r9)));
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0xc8) = (u16)(rax);
    rax = (u64)(((rax) + (0xbULL)));
    zf = ((u64)(((rax) + (0xbULL))) == 0); sf = ((u64)(((rax) + (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r8 = (u64)(u32)(*(u8*)(rax));
    return rax;
}

u64 sub_1422BA9ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1422BC110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 0x18));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(rdx);
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0x88)));
    r13 = (u64)((long long)(short)(*(u16*)(rsp + 0x80)));
    r9 = (u64)((long long)(short)(*(u16*)(rsp + 0x90)));
    r15 = (u64)(u32)(*(u16*)(rbx + rbp*2 + 0x224));
    rcx = (u64)(u32)(*(u16*)(rbx + r13*2 + 0x2a6));
    r10 = (u64)(u32)((u32)(r15));
    r10 = (u64)(u32)((((u32)(r10)) >> (1ULL)));
    zf = ((u32)((((u32)(r10)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(rax + 0x3f4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rbx + rbp*2 + 0x226));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rcx));
    if (zf) { r12 = (u64)(u32)((u32)(r10)); }
    rcx = (u64)(u32)(*(u16*)(rbx + r13*2 + 0x2a8));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xd1c));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_14293D280));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rdx + 0x840)));
    rdx = (u64)(*(u16*)(rdx + 0x11b8));
    rcx = (u64)(rcx + rax*2);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BC1D5;
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    rax = (u64)(((long long)(rax) * (long long)(r9)));
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1422BC1D8;
    L_1422BC1D5:;
    rax = (u64)(r14);
    L_1422BC1D8:;
    *(u16*)(rsi + 0x3658) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdi + 0x11c0));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1422BC205;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((long long)(rdx) * (long long)(r9)));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1422BC208;
    L_1422BC205:;
    rdx = (u64)(r14);
    L_1422BC208:;
    *(u16*)(rsi + 0x3660) = (u16)(rdx);
    rcx = (u64)(rsi);
    rdx = (u64)(rdi + 0xbb0);
    rax = F_14229D8B0_sub_1422BC110(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax + 0x32c));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x36d0) = (u16)((u32)(rcx));
    rcx = (u64)(rsi + 0x3600);
    *(u16*)(rsi + 0x36d4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)(*(u16*)(rax + 0x114));
    rax = F_1422ED2B0_sub_1422BC110(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x88));
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi + 0x3638) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1422BCA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0x1fULL);
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_1422BC990_sub_1422BCA60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1422BCBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)((u32)(rsi));
    rax = (u64)(rcx);
    rbx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1422BDF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1422BE080_sub_1422BDF60(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1422BE080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x200ULL)));
    zf = ((u64)(rsp) == (u64)(0x200ULL)); cf = ((u64)(rsp) < (u64)(0x200ULL)); sf = ((u64)(((rsp) - (0x200ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1422BE090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1e0) = (u16)(rax);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x268));
    rsi = (u64)(rsp + 0xf4);
    rbx = (u64)((long long)(short)(*(u16*)(rsp + 0x260)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rsp + 0x278));
    return rax;
}

u64 sub_1422BF110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    return rax;
}

} // namespace wow
