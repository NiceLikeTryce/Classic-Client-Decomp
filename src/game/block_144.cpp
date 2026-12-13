#include "wow/types.h"

namespace wow {

extern void T_sub_14242E2F0(void*);
void sub_14242E2F0(u8* p) { T_sub_14242E2F0(p + (8)); }
extern void T_sub_1424304D0();
void sub_1424304D0() { T_sub_1424304D0(); }
extern void T_sub_14243E730(void*);
void sub_14243E730(u8* p) { T_sub_14243E730(*reinterpret_cast<void**>(p + 0x3a8)); }

extern void T_sub_14242DE90(void*);
void sub_14242DE90(u8* p) { T_sub_14242DE90(p + (8)); }

extern void T_sub_1424358D0(u8*, void*);
void sub_1424358D0(u8* p, void* b) { if (b == *reinterpret_cast<void**>(p + 0x370)) *reinterpret_cast<void**>(p + 0x370) = 0; if (b == *reinterpret_cast<void**>(p + 0x378)) *reinterpret_cast<void**>(p + 0x378) = 0; T_sub_1424358D0(p, b); }

extern void A_sub_142435000(void*); extern void T_sub_142435000(void*, u32, u32);
void sub_142435000(u8* p) { A_sub_142435000(p); T_sub_142435000(p, *reinterpret_cast<u32*>(p + 0x368), 1); }

extern void T_sub_14242DEA0(void*, void*, void*);
void sub_14242DEA0(u8* p, void* b, void** c) { T_sub_14242DEA0(*reinterpret_cast<void**>(p + 8), b, *c); }

u8* sub_142423E40(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern void A_sub_142423E60(u64); extern void T_sub_142423E60(u64); void sub_142423E60(u8* p) { A_sub_142423E60(*reinterpret_cast<u64*>(p + 0x30)); A_sub_142423E60(*reinterpret_cast<u64*>(p + 0x20)); T_sub_142423E60(*reinterpret_cast<u64*>(p + 0x10)); }



extern u8 g_sub_142430430; extern void* A_sub_142430430(void*, i32, u32, u32); extern void T_sub_142430430(void*, u32, u32, void*); void sub_142430430(void* p) { T_sub_142430430(p, 0x4a, 0, A_sub_142430430(&g_sub_142430430, -1, 0, 0)); }

extern u8 g_sub_142430470; extern void T_sub_142430470(u32, void*, void*); void sub_142430470(void* a, void* b) { T_sub_142430470(0, &g_sub_142430470, b); }

extern u8 g_sub_142430490; extern void* A_sub_142430490(void*, i32, u32, u32); extern void T_sub_142430490(void*, u32, u32, void*); void sub_142430490(void* p) { T_sub_142430490(p, 0x4a, 0, A_sub_142430490(&g_sub_142430490, -1, 0, 0)); }

extern void T_sub_142430AC0(u8*, const char*, u64); void sub_142430AC0(u8* p, const char* s) { u64 n = 0; while (s[n]) ++n; T_sub_142430AC0(p + 0xc18, s, n); }

extern void T_sub_142430AF0(u8*, const char*, u64); void sub_142430AF0(u8* p, const char* s) { u64 n = 0; while (s[n]) ++n; T_sub_142430AF0(p + 0xbf0, s, n); }


extern void T_sub_14243EF20(u8); void sub_14243EF20(u8* p) { T_sub_14243EF20(*reinterpret_cast<u32*>(p + 0x464) == 0); }

extern void T_sub_14242E210(u8*); void sub_14242E210(u8* p, u32* q) { u8* r = *reinterpret_cast<u8**>(p + 8); *reinterpret_cast<u32*>(r + 0xb98) = *q; T_sub_14242E210(*reinterpret_cast<u8**>(p + 8)); }

void sub_14242F5A0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0xc40); if (!q) return; auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[6](q); }

extern u8 g_sub_14241BB60; extern u8* A_sub_14241BB60(u32, u32, u8*); extern void B_sub_14241BB60(u8*, u32, u32); u8* sub_14241BB60(u8* p) { u8* q = A_sub_14241BB60(0x200, 0x10, &g_sub_14241BB60); *reinterpret_cast<u8**>(p) = q; B_sub_14241BB60(q, 0, 0x200); *reinterpret_cast<u32*>(p + 0xc) = 0x200; *reinterpret_cast<u32*>(p + 8) = 0; return p; }

extern void A_sub_1424361E0(u8*); void sub_1424361E0(u8* p) { *reinterpret_cast<u16*>(p + 0x300) = 0; A_sub_1424361E0(p); }

void F1_sub_14243ED60(u8*, u8);
void sub_14243ED60(u8* c, i32 d) {
    i32 a = (d >= 0) ? d : 0;
    if (a != *(i32*)(c + 0x368)) {
        *(i32*)(c + 0x368) = a;
        F1_sub_14243ED60(c, 1);
    }
}

void F1_sub_142437A70(u8*);
void sub_142437A70(u8* c) { F1_sub_142437A70(c - 0x20); }

u64 F_142423EA0_sub_142425C00(u64, u64, u64, u64);
u64 F_140591120_sub_14242B720(u64, u64, u64, u64);
u64 F_140963320_sub_14242B720(u64, u64, u64, u64);
u64 F_14242EFE0_sub_14242B720(u64, u64, u64, u64);
u64 F_14023AD50_sub_14242C4D0(u64, u64, u64, u64);
u64 F_14242CDC2_sub_14242CD96(u64, u64, u64, u64);
u64 F_14036E320_sub_14242CDC0(u64, u64, u64, u64);
u64 F_14242CDE8_sub_14242CDC0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14242CF9C(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242CFB0(u64, u64, u64, u64);
u64 F_14036E320_sub_14242CFB0(u64, u64, u64, u64);
extern u8 g_rip_14296B5F8;
extern u8 g_rip_14296B830;
extern u8 g_rip_142803B78;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_14242D450(u64, u64, u64, u64);
u64 F_1424319E0_sub_14242D450(u64, u64, u64, u64);
u64 F_142450DB0_sub_14242D450(u64, u64, u64, u64);
u64 F_140209E60_sub_14242DB38(u64, u64, u64, u64);
extern u8 g_rip_14296BBC8;
u64 F_1401FFE10_sub_14242E5C0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D20970;
extern u8 g_rip_1431EDE30;
extern u8 g_rip_1431EDE34;
u64 F_1404FDBDC_sub_14242EFE0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14242EFE0(u64, u64, u64, u64);
u64 F_141839980_sub_142431670(u64, u64, u64, u64);
u64 F_18E431678_sub_142431670(u64, u64, u64, u64);
extern u8 g_rip_14296C2D8;
extern u8 g_rip_14296C520;
extern u8 g_rip_14296C608;
u64 F_1408E7DA0_sub_142432900(u64, u64, u64, u64);
u64 F_142432940_sub_142432900(u64, u64, u64, u64);
u64 F_1408F6B00_sub_1424340C0(u64, u64, u64, u64);
u64 F_1408F9A40_sub_1424340C0(u64, u64, u64, u64);
u64 F_142434320_sub_1424340C0(u64, u64, u64, u64);
u64 F_1408F9A40_sub_142434180(u64, u64, u64, u64);
u64 F_142434320_sub_142434180(u64, u64, u64, u64);
u64 F_1408FAB30_sub_142434230(u64, u64, u64, u64);
u64 F_142434320_sub_142434230(u64, u64, u64, u64);
u64 F_1424333C0_sub_142435450(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_1424356C0(u64, u64, u64, u64);
u64 F_142435480_sub_1424356C0(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142435880(u64, u64, u64, u64);
u64 F_142435480_sub_142435880(u64, u64, u64, u64);
extern u8 g_rip_142BE02A8;
u64 F_140592420_sub_142435D00(u64, u64, u64, u64);
u64 F_1408EE060_sub_1424362D0(u64, u64, u64, u64);
u64 F_1408FAE90_sub_142436890(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142436890(u64, u64, u64, u64);
u64 F_142436570_sub_142436890(u64, u64, u64, u64);
u64 F_14243A530_sub_142439DD7(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_1408E6FD0_sub_14243D040(u64, u64, u64, u64);
u64 F_1411E8D70_sub_14243D040(u64, u64, u64, u64);
u64 F_14243A530_sub_14243D040(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243E87C(u64, u64, u64, u64);
extern u8 g_rip_14296D378;
u64 F_1408E6A40_sub_14243EC10(u64, u64, u64, u64);
u64 F_142439620_sub_14243EC10(u64, u64, u64, u64);
u64 F_14243A530_sub_14243EC10(u64, u64, u64, u64);

u64 sub_142425C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rcx = (u64)(r11 - 0x48);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    *(u16*)(r11 - 0x18) = (u16)(rax);
    *(u16*)(r11 - 0x10) = (u16)(rax);
    rax = F_142423EA0_sub_142425C00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142429080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14242B720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_14242EFE0_sub_14242B720(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14242B720(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242B769;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14242B720(rcx, rdx, r8, r9);
    goto L_14242B76C;
    L_14242B769:;
    rbx = (u64)(rax);
    L_14242B76C:;
    rcx = (u64)(*(u16*)(rbx + 0xc40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242B783;
    rax = (u64)(*(u16*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    L_14242B783:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14242C4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14023AD50_sub_14242C4D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x28));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14242CD96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    return F_14242CDC2_sub_14242CD96(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(rbx);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242CDB3;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242CDB3;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_14242CDB3:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14242CDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14242CDC6;
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    L_14242CDC6:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_14242CDC0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rbx);
    *(u8*)(r15 + 8) = (u8)(1ULL);
    return F_14242CDE8_sub_14242CDC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14242CF9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rsi);
    rcx = (u64)(rax + 0x20);
    rax = F_1401FFE10_sub_14242CF9C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242CFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x48);
    rax = F_14027CD60_sub_14242CFB0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242CFE6;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_14242D00C;
    L_14242CFE6:;
    *(u16*)(rbp) = (u16)(rbx);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242CFFD;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242CFFD;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_14242CFFD:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242D010;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242D010;
    L_14242D00C:;
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    L_14242D010:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_14242CFB0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    *(u8*)(r14 + 8) = (u8)(1ULL);
    goto L_14242D032;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(rax);
    *(u8*)(r14 + 8) = (u8)(0ULL);
    L_14242D032:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14242D430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296B5F8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296B830));
    return rax;
}

u64 sub_14242D450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x53e4bfULL)));
    zf = ((u32)((((u32)(rax)) + (0x53e4bfULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x53e4bfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142803B78));
    *(u16*)(rcx + 0x300) = (u16)(rax);
    rax = F_1424319E0_sub_14242D450(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0xc54) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0xc40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D490;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14242D490:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242D4B4;
    rcx = (u64)(*(u16*)(rbx + 0xc18));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D450(rcx, rdx, r8, r9);
    L_14242D4B4:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc00)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242D4D8;
    rcx = (u64)(*(u16*)(rbx + 0xbf0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D450(rcx, rdx, r8, r9);
    L_14242D4D8:;
    rdi = (u64)(rbx + 0xbc8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D4ED;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14242D4F0;
    L_14242D4ED:;
    rcx = (u64)(rdi);
    L_14242D4F0:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D51D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D516;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D450(rcx, rdx, r8, r9);
    L_14242D516:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_14242D51D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xbb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242D541;
    rcx = (u64)(*(u16*)(rbx + 0xba0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D450(rcx, rdx, r8, r9);
    L_14242D541:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142450DB0_sub_14242D450(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242DB38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14242DB38(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14242E5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x10);
    *(u16*)(rbx + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 0x18));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_1401FFE10_sub_14242E5C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296BBC8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14242EFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EDE34)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14242F012;
    L_14242F007:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EDE30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14242F012:;
    rcx = (u64)((u64)(&g_rip_1431EDE34));
    rax = F_1404FDC3C_sub_14242EFE0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EDE34)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14242F007;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1431EDE34));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431EDE30) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14242EFE0(rcx, rdx, r8, r9);
    goto L_14242F007;
    return rax;
}

u64 sub_142431670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_18E431678_sub_142431670(rcx, rdx, r8, r9);
    *(u16*)(rax - 0x20) = (u16)((u32)(rsi));
    r13 = (u64)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141839980_sub_142431670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142432900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14296C2D8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296C520));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296C608));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    return F_1408E7DA0_sub_142432900(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (0x1d8ULL)));
    zf = ((u64)(rcx) == (u64)(0x1d8ULL)); cf = ((u64)(rcx) < (u64)(0x1d8ULL)); sf = ((u64)(((rcx) - (0x1d8ULL))) >> (63)) & 1; of = 0;
    return F_142432940_sub_142432900(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (0x28ULL)));
    zf = ((u64)(rcx) == (u64)(0x28ULL)); cf = ((u64)(rcx) < (u64)(0x28ULL)); sf = ((u64)(((rcx) - (0x28ULL))) >> (63)) & 1; of = 0;
    return F_142432940_sub_142432900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424340C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408F6B00_sub_1424340C0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_142434320_sub_1424340C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x348));
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408F9A40_sub_1424340C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142434180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_142434320_sub_142434180(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x348));
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408F9A40_sub_142434180(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142434230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142434320_sub_142434230(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x348));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1408FAB30_sub_142434230(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142435450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0ULL)); sf = ((u8)((((u8)(rax)) - (0ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1424333C0_sub_142435450(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424356C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_1424356C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x368));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x370) = (u16)(rdi);
    rax = F_142435480_sub_1424356C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142435700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_142435880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424358A7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_142435880(rcx, rdx, r8, r9);
    L_1424358A7:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x368));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x378) = (u16)(rdi);
    rax = F_142435480_sub_142435880(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142435D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_142435D00(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE02A8) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424362D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 0x300) = (u16)(0ULL);
    return F_1408EE060_sub_1424362D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142436890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1408FAE90_sub_142436890(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243690A;
    rcx = (u64)(*(u16*)(rdi + 0x320));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424368F5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424368BF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1424368BF:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424368E6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_142436890(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rbx + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1424368E6:;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x320) = (u16)(rbx);
    rax = F_142436570_sub_142436890(rcx, rdx, r8, r9);
    L_1424368F5:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14243690A:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243691D;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_14243691D:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142438485(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 0x10);
    return rax;
}

u64 sub_142439DD7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x370) = (u16)((u32)(rbp));
    rax = F_14243A530_sub_142439DD7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243A680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14243CC79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243D040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rdi);
    rax = F_14243A530_sub_14243D040(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x460) = (u8)((u8)(rbx));
    *(u16*)(rdi + 0x470) = (u16)(rbx);
    goto L_14243D0BE;
    rsi = (u64)(u32)(*(u16*)(rdi + 0x464));
    rax = F_1411E8D70_sub_14243D040(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D091;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14243D08A;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14243D083;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243D095;
    rsi = (u64)(u32)(rax + 1);
    goto L_14243D095;
    L_14243D083:;
    rsi = (u64)(u32)(1ULL);
    goto L_14243D095;
    L_14243D08A:;
    rsi = (u64)(u32)(3ULL);
    goto L_14243D095;
    L_14243D091:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rbx));
    L_14243D095:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x464)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243D0BE;
    r9 = (u64)((long long)(i32)((u32)(rsi)));
    rdx = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x464) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    r9 = (u64)(*(u16*)(r15 + r9*8 + 0x2be06d0));
    rax = F_1408E6FD0_sub_14243D040(rcx, rdx, r8, r9);
    L_14243D0BE:;
    rsi = (u64)(*(u16*)(rsp + 0x278));
    rbx = (u64)(*(u16*)(rsp + 0x2a8));
    r15 = (u64)(*(u16*)(rsp + 0x270));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x288ULL)));
    zf = ((u64)(((rsp) + (0x288ULL))) == 0); sf = ((u64)(((rsp) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x288ULL)));
    zf = ((u64)(((rsp) + (0x288ULL))) == 0); sf = ((u64)(((rsp) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243E87C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8dfa9aULL)));
    zf = ((u32)((((u32)(rax)) | (0x8dfa9aULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8dfa9aULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E896;
    rax = F_1408C08D0_sub_14243E87C(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    L_14243E896:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243E9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) | (2ULL)));
    zf = ((u32)((((u32)(r8)) | (2ULL))) == 0); sf = ((u32)((((u32)(r8)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x318));
    rdi = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243EC37;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243ED18;
    L_14243EC37:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x3a0));
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14243EC5B;
    *(u16*)(rcx + 0x31c) = (u16)(((*(u16*)(rcx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x39c) = (u16)(r14);
    L_14243EC5B:;
    r8 = (u64)(*(u16*)(rcx + 0x340));
    rax = (u64)(rsi);
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    L_14243EC70:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_14243EC83;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243EC70;
    L_14243EC83:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243ED13;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x358));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142439620_sub_14243EC10(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x370) = (u16)((u32)(r14));
    rax = F_14243A530_sub_14243EC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x3fULL);
    r8 = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_14243EC10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x458));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243ED13;
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rbx + 0x450));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_14243ED13:;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    L_14243ED18:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243ED40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | (*(u16*)(rdx + 0x100))));
    zf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx + 0x100)))) == 0); sf = ((u32)((((u32)(rdi)) | (*(u16*)(rdx + 0x100)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x50)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243ED5B;
    *(u16*)(rax + 0x80) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0x108ULL);
    *(u16*)(rax + 0x50) = (u16)(((*(u16*)(rax + 0x50)) | ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x50)) | ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x50)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    L_14243ED5B:;
    return rax;
    return rax;
}

u64 sub_14243FF13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3a8));
    return rax;
}

u64 F_1404FEE30_sub_142409838(u64, u64, u64, u64);
u64 F_1404FF610_sub_142409838(u64, u64, u64, u64);
u64 F_1423C5210_sub_142409838(u64, u64, u64, u64);
u64 F_1423C5280_sub_142409838(u64, u64, u64, u64);
u64 F_1424099B0_sub_142409838(u64, u64, u64, u64);
u64 F_14242C1E0_sub_14242BA40(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242BDB0(u64, u64, u64, u64);
u64 F_14023AD50_sub_14242BDB0(u64, u64, u64, u64);
u64 F_14242BB60_sub_14242BDB0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_142432500(u64, u64, u64, u64);
u64 F_140213550_sub_142432500(u64, u64, u64, u64);
extern u8 g_rip_14296CF68;
extern u8 g_rip_14296D188;
extern u8 g_rip_14296D270;
extern u8 g_rip_14296D300;
extern u8 g_rip_14296D308;
extern u8 g_rip_14296D391;
extern u8 g_rip_14296D390;
u64 F_14020ACA0_sub_1424374C0(u64, u64, u64, u64);
extern u8 g_rip_142D1E320;
u64 F_1404FEE30_sub_142439620(u64, u64, u64, u64);
u64 F_1408C08D0_sub_142439620(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243B6A0(u64, u64, u64, u64);
u64 F_142439C10_sub_14243B6A0(u64, u64, u64, u64);
u64 F_1411E9A90_sub_14243E2F0(u64, u64, u64, u64);
u64 F_1408E4620_sub_14243EB40(u64, u64, u64, u64);

u64 sub_142409838(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(rax + 7);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*2);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_142409838(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(r13 + 0x14)));
    r12 = (u64)(rax);
    rcx = (u64)(u32)(rdx + 7);
    rax = (u64)(rax + rdx*2);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx + rax);
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_142409838(rcx, rdx, r8, r9);
    rbp = (u64)(rbx);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14240992F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    L_142409890:;
    r8 = (u64)((long long)(short)(*(u16*)(r15 + r9*2)));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdx = (u64)(r8);
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + r14));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rax)) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << (((u32)(rax)) & 31))));
    *(u8*)(rdx + r14) = (u8)((u8)(rcx));
    { u64 _a = (u64)(r9), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142409890;
    rsi = (u64)(u32)((u32)(rbx));
    L_1424098C0:;
    rcx = (u64)(u32)(*(u16*)(r15 + rbx*2));
    r9 = (u64)(u32)(rsi + 1);
    rax = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)(r12);
    rdx = (u64)(r14);
    rdi = (u64)(u32)((u32)(rsi));
    *(u16*)(r12 + rax*2) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u16)(rcx));
    rcx = (u64)(r13);
    rax = F_1424099B0_sub_142409838(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    *(u8*)(rbx + rax) = (u8)((u8)(rcx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1424098C0;
    rdi = (u64)((u64)(&g_rip_1425E1615));
    goto L_142409933;
    L_14240992F:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rbx));
    L_142409933:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x98));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(rax + rsi*2);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_142409838(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(rbp);
    rcx = (u64)((long long)(i32)((u32)(rsi)));
    *(u16*)(r13) = (u16)(rax);
    rbx = (u64)(rcx + rcx);
    rcx = (u64)(rbx + rax);
    *(u16*)(r13 + 8) = (u16)(rcx);
    rax = F_1404FEE30_sub_142409838(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13));
    r8 = (u64)(rbx);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_142409838(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423C5280_sub_142409838(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242BA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    r9 = (u64)(u32)((u8)(rbx));
    rsi = (u64)(rdx + rdx*2);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (r15)));
    zf = ((u64)(((rsi) + (r15))) == 0); sf = ((u64)(((rsi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rax + rax*2);
    r14 = (u64)(rax + rax*2);
    r12 = (u64)(((r12) << (5ULL)));
    zf = ((u64)(((r12) << (5ULL))) == 0); sf = ((u64)(((r12) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12 + r15);
    rdx = (u64)(r14 + r15);
    rax = F_14242C1E0_sub_14242BA40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14242BDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp - 0x48);
    rcx = (u64)(rbx);
    *(u16*)(r13 + 0x28) = (u16)((u32)(rax));
    rax = F_14023AD50_sub_14242BDB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x20));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x38)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242BDEC;
    rcx = (u64)(*(u16*)(rbp - 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242BDB0(rcx, rdx, r8, r9);
    L_14242BDEC:;
    r14 = (u64)(*(u16*)(rbp + 0x48));
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rbp - 0x60));
    return F_14242BB60_sub_14242BDB0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x50) = (u16)(rbx);
    return rax;
}

u64 sub_14242D960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    return rax;
}

u64 sub_142432500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    r11 = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rax + rax*4);
    rsi = (u64)(r11 + rdx*8);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14243257C;
    rdi = (u64)(*(u16*)(rcx + 8));
    L_142432530:;
    r9 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243258E;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142432573;
    L_142432541:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142432543:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14243256E;
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(r11));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rax + rcx));
    { u8 _a = (u8)(*(u8*)(r8 + r10)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142432560;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_142432543;
    L_142432560:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(r10 + r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142432541;
    goto L_142432573;
    L_14243256E:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243258E;
    L_142432573:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142432530;
    L_14243257C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_14243258E:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx);
    rbx = (u64)(rcx);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rcx = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(rdx);
    rdx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142432609;
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_140213550_sub_142432500(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(*(u16*)(rbx));
    L_142432609:;
    rax = (u64)(rdx + rdx*4);
    rcx = (u64)(r9 + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14243262A;
    rax = (u64)(rdi + rdi*4);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243263B;
    r8 = (u64)(*(u16*)(r9 + rax*8 + 8));
    rdx = (u64)(*(u16*)(r9 + rax*8));
    goto L_142432636;
    L_14243262A:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243263B;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    L_142432636:;
    rax = F_1401FFE10_sub_142432500(rcx, rdx, r8, r9);
    L_14243263B:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424373F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14296CF68));
    *(u16*)(rbx) = (u16)(rax);
    r14 = (u64)(rbx + 0x300);
    *(u16*)(rbx + 0x378) = (u16)(r15);
    rax = (u64)((u64)(&g_rip_14296D188));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rsi = (u64)((u64)(&g_rip_14296D391));
    *(u16*)(rbx + 0x380) = (u16)(r15);
    rax = (u64)((u64)(&g_rip_14296D270));
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rbx + 0x388) = (u16)(r15);
    rax = (u64)((u64)(&g_rip_14296D300));
    *(u16*)(rbx + 0x390) = (u16)(r15);
    rdi = (u64)(u32)(0x44ULL);
    *(u16*)(r14) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)((u64)(&g_rip_14296D308));
    *(u16*)(rbx + 0x398) = (u16)(r15);
    *(u16*)(rbx + 0x3a8) = (u16)(r15);
    rdx = (u64)(rsi);
    *(u16*)(rbx + 0x308) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x3c0) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x3c8) = (u16)(r15);
    *(u16*)(rbx + 0x3d0) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x3d8) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x3e8) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x3f0) = (u16)(r15);
    *(u16*)(rbx + 0x3f8) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x478) = (u16)(r15);
    *(u16*)(rbx + 0x480) = (u16)(r15);
    return rax;
}

u64 sub_1424374C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x328) = (u16)(r15);
    *(u16*)(rbx + 0x350) = (u16)(r15);
    *(u16*)(rbx + 0x358) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x35c) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x360) = (u16)(r15);
    *(u16*)(rbx + 0x368) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x370) = (u16)(r15);
    *(u16*)(rbx + 0x3a0) = (u16)(r15);
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x3b4) = (u16)(0x3f000000ULL);
    *(u16*)(rbx + 0x3e0) = (u16)(r15);
    *(u8*)(rbx + 0x460) = (u8)((u8)(r15));
    *(u16*)(rbx + 0x464) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x468) = (u16)(r15);
    *(u16*)(rbx + 0x470) = (u16)(r15);
    *(u16*)(rbx + 0x36c) = (u16)(0x20ULL);
    L_142437540:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142437540;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_14296D390));
    rdx = (u64)(u32)(rax + 0x1f);
    *(u16*)(rsp + 0x20) = (u16)(0x5bULL);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_14020ACA0_sub_1424374C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x340) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1424387FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)((((u8)(*(u8*)(rbx)) << ((0xd8ULL) & 7)) | ((u8)(*(u8*)(rbx)) >> ((8 - ((0xd8ULL) & 7)) & 7))));
    r8 = (u64)(r8 + rax*4);
    return rax;
}

u64 sub_142439620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(*(u16*)(rcx + 0x348));
    rbp = (u64)(u32)((u32)(r9));
    r10 = (u64)((long long)(i32)((u32)(rdx)));
    rsi = (u64)(rcx);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    { u16 _r = (u16)(*(u16*)(r11 + r10*4)) & (u16)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424396C8;
    rbx = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424396C6;
    r9 = (u64)(u32)(0x22a2ULL);
    L_142439663:;
    rax = (u64)(u32)(*(u8*)(r11 + r10*4 + 2));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142439673;
    cf = ((u32)((u32)(r9)) >> (((u32)(rax)) & 31)) & 1;
    if (cf) goto L_14243968A;
    L_142439673:;
    rbx = (u64)(u32)((u32)(rdx));
    L_142439675:;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (sf) goto L_142439684;
    { u16 _a = (u16)(*(u16*)(r11 + r10*4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142439675;
    L_142439684:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142439663;
    goto L_1424396C6;
    L_14243968A:;
    rcx = (u64)(u32)((u32)(rdx));
    L_142439690:;
    rax = (u64)(u32)(*(u8*)(r11 + rcx*4 + 2));
    r8 = (u64)(r11 + rcx*4);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1424396C6;
    cf = ((u32)((u32)(r9)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_1424396C6;
    rbx = (u64)(u32)((u32)(rdx));
    L_1424396B0:;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(r8 - 4);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (sf) goto L_1424396C2;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424396B0;
    L_1424396C2:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142439690;
    L_1424396C6:;
    rdx = (u64)(u32)((u32)(rbx));
    L_1424396C8:;
    { u16 _r = (u16)(*(u16*)(r11 + rdi*4)) & (u16)(0xff000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142439741;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x358));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142439741;
    L_1424396E0:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(r11 + rax*4);
    rax = (u64)(u32)(*(u8*)(r11 + rax*4 + 2));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243970C;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (6ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(6ULL)); cf = ((u8)((u8)(rax)) < (u8)(6ULL)); sf = ((u8)((((u8)(rax)) - (6ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1424396FB;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142439707;
    L_1424396FB:;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1424396E0;
    goto L_142439741;
    L_142439707:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142439741;
    L_14243970C:;
    r9 = (u64)(u32)(0x5544ULL);
    L_142439720:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(r11 + rax*4);
    rax = (u64)(u32)(*(u8*)(r11 + rax*4 + 2));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142439741;
    cf = ((u32)((u32)(r9)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_142439741;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142439720;
    L_142439741:;
    rcx = (u64)(*(u16*)(rsi + 0x340));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x358));
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x3b0) = (u16)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rax)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r14 = (u64)(r11 + r8*4);
    if (sf) goto L_142439822;
    *(u16*)(rsi + 0x358) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rdi)));
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbx + rcx);
    rax = F_1404FEE30_sub_142439620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x358));
    rdx = (u64)(r14 + rbx*4);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsi + 0x3b0))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsi + 0x3b0))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsi + 0x3b0))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsi + 0x3b0)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r14);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142439620(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0x358)));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x340));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0x358)));
    rax = (u64)(*(u16*)(rsi + 0x348));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rbx));
    rax = (u64)(u32)(*(u16*)(rsi + 0x3a0));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x31c));
    { u16 _a = (u16)(*(u16*)(rsi + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424397E1;
    *(u16*)(rsi + 0x39c) = (u16)(rbx);
    rcx = (u64)(u32)((((u32)(rcx)) | (4ULL)));
    zf = ((u32)((((u32)(rcx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1424397E1:;
    rcx = (u64)(u32)((((u32)(rcx)) | (0x4aULL)));
    zf = ((u32)((((u32)(rcx)) | (0x4aULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x4aULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x31c) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142439801;
    rax = F_1408C08D0_sub_142439620(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x320) = (u8)((u8)(rax));
    L_142439801:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243980C;
    *(u16*)(rsi + 0x31c) = (u16)(((*(u16*)(rsi + 0x31c)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x31c)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x31c)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14243980C:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x358)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243981B;
    *(u16*)(rsi + 0x328) = (u16)(rbx);
    L_14243981B:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    goto L_142439824;
    L_142439822:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142439824:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243B6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)((long long)(short)(*(u16*)(rcx + 0x3b0)));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14243B80D;
    r8 = (u64)(*(u16*)(rcx + 0x348));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r14));
    rax = (u64)(r8 + r11*4);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B7A2;
    L_14243B6E4:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B6FE;
    L_14243B6F0:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243B6FE;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B6F0;
    L_14243B6FE:;
    r9 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B6E4;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243B733;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243B6E4;
    L_14243B733:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14243B73F;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243B6E4;
    L_14243B73F:;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B7A2;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(r8);
    rbp = (u64)(u32)(0x2a2ULL);
    L_14243B751:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B777;
    L_14243B760:;
    rdx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243B777;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(r8);
    rdx = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B760;
    L_14243B777:;
    r9 = (u64)(u32)(*(u8*)(rax + 2));
    r10 = (u64)(u32)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243B78C;
    cf = ((u32)((u32)(rbp)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_14243B792;
    L_14243B78C:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243B79D;
    L_14243B792:;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B751;
    L_14243B79D:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_14243B7A2:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    rdi = (u64)(u32)((0 - ((u32)(rdi))));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x39c));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243B7D2;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243B7C6;
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(r11));
    *(u16*)(rbx + 0x39c) = (u16)((u32)(r11));
    L_14243B7C6:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_142439C10_sub_14243B6A0(rcx, rdx, r8, r9);
    goto L_14243B7E4;
    L_14243B7D2:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243B7E4;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x39c) = (u16)(r14);
    L_14243B7E4:;
    *(u16*)(rbx + 0x3b0) = (u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243B80D;
    rax = F_1408C08D0_sub_14243B6A0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    L_14243B80D:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x38));
    if (!zf) goto L_14243B832;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    { u16 _a = (u16)(*(u16*)(rbx + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14243B832;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x39c) = (u16)(r14);
    L_14243B832:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243E2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1411E9A90_sub_14243E2F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdx - 0x3d9cb75b) = (u8)((~(*(u8*)(rdx - 0x3d9cb75b))));
    L_14243E313:;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (sf) goto L_14243E329;
    r8 = (u64)(*(u16*)(rcx + 0x348));
    { u16 _a = (u16)(*(u16*)(r8 + rax*4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14243E313;
    L_14243E329:;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_14243E430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x440f44d2) = (u16)(((*(u16*)(rbp + 0x440f44d2)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x440f44d2)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x440f44d2)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x7f) = (u8)((((u8)(*(u8*)(rcx + rcx*4 - 0x7f)) << ((0x18ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 - 0x7f)) >> ((8 - ((0x18ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243EB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2b091) = (u16)((*(u16*)(rbx + 0x2b091)) - 1); zf = ((u16)(*(u16*)(rbx + 0x2b091)) == 0);
    *(u8*)(rbx - 0x1745f03e) = (u8)(((*(u8*)(rbx - 0x1745f03e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x1745f03e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x1745f03e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x3bULL)));
    zf = ((u8)((((u8)(rax)) | (0x3bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x3bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rdx + 0x48) = (u8)(((*(u8*)(rbp + rdx + 0x48)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp + rdx + 0x48)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rdx + 0x48)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x290)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x2b0) = (u16)((u32)(rax));
    if (zf) goto L_14243EB66;
    rax = F_1408E4620_sub_14243EB40(rcx, rdx, r8, r9);
    L_14243EB66:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243ECE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14243ED13;
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rbx + 0x450));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_14243ED13:;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1429269B0;
extern u8 g_rip_14296A120;
extern u8 g_rip_1425E7340;
extern u8 g_rip_14296B020;
extern u8 g_rip_14296B040;
u64 F_14241F3E0_sub_142420D40(u64, u64, u64, u64);
extern u8 g_rip_142BE0180;
u64 F_14242AF60_sub_14242B255(u64, u64, u64, u64);
extern u8 g_rip_142BE0170;
extern u8 g_rip_142BE0174;
extern u8 g_rip_142BE0178;
extern u8 g_rip_142BE017C;
u64 F_14242AF60_sub_14242B270(u64, u64, u64, u64);
u64 F_1408E7280_sub_1424333C0(u64, u64, u64, u64);
u64 F_1408E9F70_sub_1424333C0(u64, u64, u64, u64);
u64 F_1408ED390_sub_1424333C0(u64, u64, u64, u64);
u64 F_1408F0730_sub_1424333C0(u64, u64, u64, u64);
u64 F_1408ED390_sub_14243C918(u64, u64, u64, u64);
u64 F_14243FDA0_sub_14243E8A0(u64, u64, u64, u64);
u64 F_14243FE56_sub_14243FDCE(u64, u64, u64, u64);

u64 sub_142407517(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x58) = (u16)(((*(u16*)(rbx - 0x58)) - ((u32)(rdx))));
    zf = ((u16)(*(u16*)(rbx - 0x58)) == (u16)((u32)(rdx))); cf = ((u16)(*(u16*)(rbx - 0x58)) < (u16)((u32)(rdx))); sf = ((u16)(((*(u16*)(rbx - 0x58)) - ((u32)(rdx)))) >> (15)) & 1; of = 0;
    xmm[10] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(r11 - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(r8 + 0x30));
    r8 = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    xmm[13] = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x10) = (u16)(xmm[14]);
    xmm[14] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rsp) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(r9 + 0x30));
    xmm[4] = (u64)(*(u16*)(r8));
    xmm[5] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    return rax;
}

u64 sub_142407C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x128ULL)));
    zf = ((u64)(rsp) == (u64)(0x128ULL)); cf = ((u64)(rsp) < (u64)(0x128ULL)); sf = ((u64)(((rsp) - (0x128ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A120));
    xmm[1] = (u64)(*(u16*)(&g_rip_1429269B0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    return rax;
}

u64 sub_142420D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x70);
    rsp = (u64)(((rsp) - (0x170ULL)));
    zf = ((u64)(rsp) == (u64)(0x170ULL)); cf = ((u64)(rsp) < (u64)(0x170ULL)); sf = ((u64)(((rsp) - (0x170ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296B020));
    rsi = (u64)(r8);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    rdi = (u64)(rcx);
    xmm[1] = (u64)(*(u16*)(&g_rip_14296B040));
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x54) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x70) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x68) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x60) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x58) = (u16)(0ULL);
    *(u8*)(rbp - 0x56) = (u8)(0ULL);
    *(u16*)(rbp - 0x50) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x4c) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x1c) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x60) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x64) = (u16)(2ULL);
    rax = F_14241F3E0_sub_142420D40(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(rdi + 0xf6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142420E36;
    rcx = (u64)(rdi + 0x14);
    L_142420E20:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x7c));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x30);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0xf6)));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142420E20;
    L_142420E36:;
    r11 = (u64)(rsp + 0x170);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142427FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142427FE0:;
    rax = (u64)(u32)(*(u16*)(r10 + rcx));
    xmm[0] = (u64)(*(u16*)(r8 + rcx - 0x10));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + rcx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r11 + rcx));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + rcx));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + rcx));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + rcx));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + r13));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + rcx));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + rcx));
    *(u16*)(rcx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + rcx));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + rcx));
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0xc0);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142427FE0;
    r14 = (u64)(*(u16*)(rbp + 0x1608));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1610));
    rsi = (u64)(*(u16*)(rbp + 0x15f8));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1424280B9;
    rax = (u64)(*(u16*)(rsp + 0x30));
    L_142428072:;
    rax = (u64)(rax + rax*2);
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x10);
    r10 = (u64)(rsp + 0x58);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x50);
    r10 = (u64)(((r10) - (rsi)));
    zf = ((u64)(r10) == (u64)(rsi)); cf = ((u64)(r10) < (u64)(rsi)); sf = ((u64)(((r10) - (rsi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r14))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r9)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    L_142428097:;
    rax = (u64)(u32)(*(u16*)(rcx + r10));
    xmm[0] = (u64)(*(u16*)(rcx + r8 - 0x10));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + r8));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x30);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142428097;
    L_1424280B9:;
    *(u16*)(rsi + 0xf6) = (u16)((u16)(rdx));
    r11 = (u64)(rsp + 0x16b0);
    rbx = (u64)(*(u16*)(r11 + 0x50));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424280B9;
    rax = (u64)(r14);
    goto L_142428072;
    return rax;
}

u64 sub_14242B255(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x10) = (u8)(((*(u8*)(rdx + 0x10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_142BE0180) = (u16)(xmm[0]);
    return F_14242AF60_sub_14242B255(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BE0170) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(&g_rip_142BE0180) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142BE0174) = (u16)(xmm[1]);
    *(u16*)(&g_rip_142BE0178) = (u16)(xmm[2]);
    *(u16*)(&g_rip_142BE017C) = (u16)(xmm[3]);
    return F_14242AF60_sub_14242B270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424333C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(&g_rip_142D1E320));
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424333EF;
    { u8 _a = (u8)(*(u8*)(rbp + 0xebb)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142433495;
    L_1424333EF:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x31c)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142433495;
    { u8 _r = (u8)(*(u8*)(rcx + 0x318)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142433495;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0xe78));
    *(u16*)(rbp + 0xe78) = (u16)(r14);
    *(u8*)(rcx + 0x31c) = (u8)(((*(u8*)(rcx + 0x31c)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rcx + 0x31c)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x31c)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1408F0730_sub_1424333C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1408E7280_sub_1424333C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1408E7280_sub_1424333C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1408E7280_sub_1424333C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1408E9F70_sub_1424333C0(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x31c) = (u8)(((*(u8*)(rsi + 0x31c)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x31c)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x31c)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbp + 0xe78) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_142433495:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(0x44ULL);
    rbp = (u64)(u32)(((i32)(*(u16*)(rcx + rdi*8)) * (i32)(0x25e2e099ULL)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(*(u16*)(rcx + 0x318));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x31c));
    *(u16*)(rcx + 0x318) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x31c) = (u16)(xmm[1]);
    return F_1408ED390_sub_1424333C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142435A62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243C905(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x458) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x45c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14243C918(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x45c) = (u16)(xmm[1]);
    return F_1408ED390_sub_14243C918(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243E8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x478) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x47c) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x484) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x480) = (u16)(xmm[3]);
    return F_14243FDA0_sub_14243E8A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243FDCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x19c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + 0x484));
    rcx = (u64)(*(u16*)(rbx + 0x338));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x47c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x338));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rcx));
    if (zf) goto L_14243FE2A;
    xmm[1] = (u64)(0);
    return F_14243FE56_sub_14243FDCE(rcx, rdx, r8, r9);
    L_14243FE2A:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x198));
    return rax;
}

u64 sub_14243FF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (0x4eULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (0x4eULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (0x4eULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

} // namespace wow
