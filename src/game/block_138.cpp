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

} // namespace wow
