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

extern u8 g_rip_1429269C0;
u64 F_1423CCF30_sub_142408DD2(u64, u64, u64, u64);
extern u8 g_rip_14296A2C0;
extern u8 g_rip_14296A2D0;
extern u8 g_rip_14296A2E0;
u64 F_1404FD1B0_sub_142421AF0(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_14242473B_sub_142424226(u64, u64, u64, u64);
u64 F_1423C5280_sub_142425C36(u64, u64, u64, u64);
u64 F_140963320_sub_14242B2B0(u64, u64, u64, u64);
u64 F_14242EFE0_sub_14242B2B0(u64, u64, u64, u64);
extern u8 g_rip_14296B348;
extern u8 g_rip_14296B368;
extern u8 g_rip_14296B378;
extern u8 g_rip_14296B388;
u64 F_14050E884_sub_14242B3F0(u64, u64, u64, u64);
u64 F_140590520_sub_14242B3F0(u64, u64, u64, u64);
u64 F_140591120_sub_14242B3F0(u64, u64, u64, u64);
u64 F_14242B45E_sub_14242B3F0(u64, u64, u64, u64);
u64 F_14023AD50_sub_14242BAB0(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242BAB0(u64, u64, u64, u64);
u64 F_14242C1E0_sub_14242BAB0(u64, u64, u64, u64);
u64 F_14242C1E0_sub_14242C310(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242C8C9(u64, u64, u64, u64);
extern u8 g_rip_142C4E530;
extern u8 g_rip_142C4E531;
extern u8 g_rip_1428C18D8;
extern u8 g_rip_143364980;
extern u8 g_rip_143364988;
u64 F_14242B9B0_sub_14242D97E(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14242DEB0(u64, u64, u64, u64);
extern u8 g_rip_14296BBF8;
u64 F_1401FFE10_sub_14242E520(u64, u64, u64, u64);
u64 F_1401FE710_sub_14242E9F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14242E9F0(u64, u64, u64, u64);
extern u8 g_rip_14296BB88;
u64 F_1404FEE30_sub_14242ED70(u64, u64, u64, u64);
u64 F_14242EDB8_sub_14242ED70(u64, u64, u64, u64);
extern u8 g_rip_14296B570;
extern u8 g_rip_14296B580;
u64 F_1401FE710_sub_14242FD70(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242FD70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14242FD70(u64, u64, u64, u64);
u64 F_1418F34D0_sub_14242FD70(u64, u64, u64, u64);
extern u8 g_rip_1425FA360;
u64 F_14020AD90_sub_142430F20(u64, u64, u64, u64);
u64 F_1401FE840_sub_142430F59(u64, u64, u64, u64);
u64 F_14020AD90_sub_142431A60(u64, u64, u64, u64);
extern u8 g_rip_14296BA30;
extern u8 g_rip_14296BA40;
extern u8 g_rip_13FFFFC00;
u64 F_142431E13_sub_142431DB0(u64, u64, u64, u64);
u64 F_1408ED500_sub_1424335AA(u64, u64, u64, u64);
u64 F_1424338AB_sub_142433895(u64, u64, u64, u64);
u64 F_1408FADE0_sub_1424360C0(u64, u64, u64, u64);
extern u8 g_rip_1425E92C0;
u64 F_1408C8EB0_sub_142436340(u64, u64, u64, u64);
extern u8 g_rip_142C19C88;
extern u8 g_rip_142D205D0;
u64 F_1408F6B00_sub_142436812(u64, u64, u64, u64);
u64 F_1408FAE90_sub_142436812(u64, u64, u64, u64);
u64 F_142362620_sub_142436812(u64, u64, u64, u64);
extern u8 g_rip_143364A30;
extern u8 g_rip_1425EB4C4;
extern u8 g_rip_14269ED88;
extern u8 g_rip_1427B68EC;
extern u8 g_rip_142C51868;
extern u8 g_rip_143364A28;
extern u8 g_rip_143364A38;
u64 F_14020ACA0_sub_142436AC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142436AC0(u64, u64, u64, u64);
extern u8 g_rip_143364A48;
u64 F_1404FDC3C_sub_142436D30(u64, u64, u64, u64);
u64 F_1408FADE0_sub_142436D30(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142436D30(u64, u64, u64, u64);
u64 F_1414C1E90_sub_142436D30(u64, u64, u64, u64);
u64 F_1414C5480_sub_142436D30(u64, u64, u64, u64);
u64 F_1408FAE90_sub_142436DD0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_142437590(u64, u64, u64, u64);
u64 F_1408FAA10_sub_142437754(u64, u64, u64, u64);
extern u8 g_rip_142C51948;
extern u8 g_rip_143364A50;
u64 F_1401FE120_sub_142437C30(u64, u64, u64, u64);
u64 F_14020AD90_sub_142437C30(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_142437C30(u64, u64, u64, u64);
u64 F_142362720_sub_142437C30(u64, u64, u64, u64);
u64 F_1424380E9_sub_1424380B0(u64, u64, u64, u64);
extern u8 g_rip_1425E72D0;
extern u8 g_rip_142B8BE5C;
u64 F_1408E4D10_sub_1424380F0(u64, u64, u64, u64);
u64 F_1424383EB_sub_1424380F0(u64, u64, u64, u64);
u64 F_14243E5E0_sub_1424380F0(u64, u64, u64, u64);
u64 F_1408E6A40_sub_142439DEC(u64, u64, u64, u64);
u64 F_14020AF10_sub_14243A79C(u64, u64, u64, u64);
u64 F_1405B74E0_sub_14243B090(u64, u64, u64, u64);
u64 F_14097FBD0_sub_14243B090(u64, u64, u64, u64);
extern u8 g_rip_142D1E3B8;
u64 F_1408ED580_sub_14243CAB0(u64, u64, u64, u64);
u64 F_14243A490_sub_14243CC82(u64, u64, u64, u64);
extern u8 g_rip_142C51918;
u64 F_13147D091_sub_14243E661(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14243E661(u64, u64, u64, u64);
u64 F_14020AD90_sub_14243E661(u64, u64, u64, u64);
extern u8 g_rip_1A341ADCB;
extern u8 g_rip_142D204A8;
u64 F_1408E4620_sub_14243EAF9(u64, u64, u64, u64);
extern u8 g_rip_14248F3F8;
extern u8 g_rip_14276FE38;
extern u8 g_rip_14296D498;
extern u8 g_rip_14296D4C0;
extern u8 g_rip_14296D4F0;
extern u8 g_rip_14748F400;
extern u8 g_rip_14748F413;
u64 F_1408F0820_sub_14243EE70(u64, u64, u64, u64);
u64 F_1408C9180_sub_14243F7B0(u64, u64, u64, u64);
u64 F_14243F81B_sub_14243F7B0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_142B8BE54;
u64 F_1408CA9B0_sub_14243FE32(u64, u64, u64, u64);
u64 F_1408E0000_sub_14243FE32(u64, u64, u64, u64);
u64 F_140A129B0_sub_14243FFB1(u64, u64, u64, u64);

u64 sub_142407A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x70) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(r8));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142407A7E;
    xmm[0] = (u64)(*(u16*)(&g_rip_1429269B0));
    xmm[1] = (u64)(*(u16*)(&g_rip_1429269C0));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x80) = (u16)(r8);
    *(u16*)(rbp - 0x78) = (u16)(1ULL);
    goto L_142407A96;
    L_142407A7E:;
    rax = (u64)(*(u16*)(r8 + 0x30));
    xmm[0] = (u64)(*(u16*)(r8 + 0x40));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x78) = (u16)((u32)(rcx));
    *(u16*)(rbp - 0x40) = (u16)(xmm[2]);
    L_142407A96:;
    xmm[0] = (u64)(*(u16*)(r8 + 0x10));
    return rax;
}

u64 sub_142407C84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r11 - 0x78);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1429269C0));
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    return rax;
}

u64 sub_142408DD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x14)));
    rsi = (u64)(rdx);
    r10 = (u64)(*(u16*)(r8 + 0x628));
    rdx = (u64)(rsp + 0x130);
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x20)));
    rdi = (u64)(r8);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0xffffffffULL);
    rbx = (u64)(((rbx) + (r10)));
    zf = ((u64)(((rbx) + (r10))) == 0); sf = ((u64)(((rbx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CCF30_sub_142408DD2(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x130);
    rcx = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    rax = F_1423CCF30_sub_142408DD2(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x180));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rsp + 0xa0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(*(u16*)(rsp + 0x188));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0xe0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0xf0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rsp + 0x100) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rsp + 0x110) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142408FA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << ((0ULL) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - ((0ULL) & 15)) & 15))));
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x128));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_142408FC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rsp + 0x130));
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142409810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    rbx = (u64)((long long)(i32)((u32)(r9)));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbx));
    rdi = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    r15 = (u64)(r8);
    return rax;
}

u64 sub_142409D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A2C0));
    rbx = (u64)(rcx);
    xmm[3] = (u64)(*(u16*)(&g_rip_14296A2E0));
    rbp = (u64)(r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_14296A2D0));
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rax + 8) = (u16)(rdi);
    rdi = (u64)(r8);
    *(u16*)(rax + 0x10) = (u16)(r14);
    r14 = (u64)((long long)(short)(*(u16*)(r9 + 0xb8)));
    *(u16*)(rax + 0x18) = (u16)(r15);
    r15 = (u64)((long long)(short)(*(u16*)(r9 + 0xbc)));
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rax - 0x68) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(r9 + 0x80));
    return rax;
}

u64 sub_142409EDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x40));
    xmm[0] = (u64)(*(u16*)(rbx + 0x5c));
    xmm[4] = (u64)(*(u16*)(&g_rip_14296A2D0));
    return rax;
}

u64 sub_14240B749(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[14] = (u64)(*(u16*)(rsp + 0x10));
    xmm[15] = (u64)(*(u16*)(rsp));
    *(u16*)(r9 + rax) = (u16)(xmm[9]);
    rax = (u64)(*(u16*)(rdx + 0x48));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    *(u16*)(rax + r9 + 0x10) = (u16)(xmm[10]);
    rax = (u64)(*(u16*)(rdx + 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    *(u16*)(rcx + rax) = (u16)(xmm[11]);
    rax = (u64)(*(u16*)(rdx + 0x48));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[12]);
    return rax;
}

u64 sub_142417950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x1c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1c0ULL)); cf = ((u64)(rsp) < (u64)(0x1c0ULL)); sf = ((u64)(((rsp) - (0x1c0ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rdx + 0x20));
    rdi = (u64)(rcx);
    r10 = (u64)((long long)(short)(*(u16*)(r9 + 0xbc)));
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x80));
    r14 = (u64)(r10);
    rsi = (u64)(*(u16*)(rsp + 0x1f0));
    xmm[5] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    return rax;
}

u64 sub_14241BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x10) = (u8)(((*(u8*)(rdi + rcx + 0x10)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x10)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x10)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    xmm[7] = (u64)(*(u16*)(rcx + 0x20));
    xmm[5] = (u64)(*(u16*)(rcx + 0x164));
    rbx = (u64)(u32)(*(u8*)(rcx + 0x1ac));
    xmm[2] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x168));
    *(u16*)(rsp + 0x380) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14241BFEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    *(u16*)(rsp + 0x250) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x2a0) = (u16)(xmm[7]);
    rax = (u64)((long long)(short)(*(u16*)(r8)));
    rdx = (u64)(((rdx) + (r11)));
    zf = ((u64)(((rdx) + (r11))) == 0); sf = ((u64)(((rdx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x5a8) = (u16)((u32)(rax));
    rsi = (u64)(rax);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x30));
    xmm[13] = (u64)(*(u16*)(rax + rbp));
    xmm[11] = (u64)(*(u16*)(rax + rbp + 0x10));
    xmm[14] = (u64)(*(u16*)(rax + rbp + 0x20));
    xmm[12] = (u64)(*(u16*)(rdx + 0x40));
    xmm[9] = (u64)(*(u16*)(rdx + 0x20));
    r11 = (u64)(u32)(*(u8*)(rdx + 0x1ac));
    xmm[6] = (u64)(*(u16*)(rdx + 0x164));
    return rax;
}

u64 sub_14241C040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rdx + 0x164));
    xmm[4] = (u64)(*(u16*)(rdx + 0x168));
    *(u16*)(rsp + 0x370) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rsp + 0x1f0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    return rax;
}

u64 sub_14241C070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf0) = (u8)(((*(u8*)(rcx + 0xf0)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x260) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x2b0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x100));
    *(u16*)(rsp + 0x240) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x2c0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x110));
    *(u16*)(rsp + 0xf0) = (u16)(xmm[13]);
    return rax;
}

u64 sub_14241C0AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2d0) = (u16)(((*(u16*)(rsp + 0x2d0)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x2d0)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsp + 0x2d0)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x2d0)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x120));
    *(u16*)(rsp + 0x100) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x2e0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp + 0x30));
    rax = (u64)(rdi);
    *(u16*)(rsp + 0x3d0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xf0));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x2f0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x100));
    *(u16*)(rsp + 0x300) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x110));
    *(u16*)(rsp + 0x310) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x120));
    return rax;
}

u64 sub_14242052F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[5] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    goto L_142420546;
    xmm[5] = (u64)(*(u16*)(rsp + 0x40));
    L_142420546:;
    xmm[0] = (u64)(xmm[9]);
    return rax;
}

u64 sub_142421AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x15c8);
    rax = (u64)(u32)(0x16c8ULL);
    rax = F_1404FD1B0_sub_142421AF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0xb0));
    rdi = (u64)(rdx);
    r8 = (u64)(u32)(*(u16*)(r8 + 0x24));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x16b0) = (u16)(xmm[6]);
    return rax;
}

u64 sub_142421B4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x16a0) = (u16)(((*(u16*)(rsp + 0x16a0)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rsp + 0x16a0)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rsp + 0x16a0)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rsp + 0x16a0)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x1690) = (u16)(xmm[8]);
    return rax;
}

u64 sub_142423F65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2110) = (u16)(((*(u16*)(rsp + 0x2110)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rsp + 0x2110)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rsp + 0x2110)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rsp + 0x2110)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x2100) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x20c0) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rsp + 0x20f0) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x20e0) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x20d0) = (u16)(xmm[11]);
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rbp - 0x60);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0xc) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 4) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(*(u16*)(rbx + rcx + 0xc));
    rsi = (u64)((long long)(short)(*(u16*)(rbx + rcx)));
    r14 = (u64)((long long)(short)(*(u16*)(rbx + rcx + 4)));
    r15 = (u64)((long long)(short)(*(u16*)(rbx + rcx + 8)));
    *(u16*)(rbp) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + rcx + 0xe));
    *(u16*)(rbp + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + rcx + 0x10));
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rbp + 4) = (u16)((u16)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x14) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x10) = (u16)((u32)(r15));
    xmm[8] = (u64)(*(u16*)(rdx + rax*8));
    rax = (u64)(r14);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(xmm[8]);
    return rax;
}

u64 sub_1424241D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20e0) = (u8)(((*(u8*)(rsp + 0x20e0)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rsp + 0x20e0)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rsp + 0x20e0)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rsp + 0x20e0)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[9] = (u64)(*(u16*)(rsp + 0x20f0));
    xmm[8] = (u64)(*(u16*)(rsp + 0x2100));
    return rax;
}

u64 sub_142424226(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rsi));
    return F_14242473B_sub_142424226(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142424234(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5b148d00ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_142424F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x230) = (u16)(xmm[0]);
    *(u16*)(rax + 0x240) = (u16)((u32)(r8));
    *(u16*)(rax + 0x250) = (u16)(xmm[1]);
    *(u16*)(rax + 0x260) = (u16)(xmm[0]);
    *(u16*)(rax + 0x270) = (u16)((u32)(r8));
    *(u16*)(rax + 0x280) = (u16)(xmm[1]);
    *(u16*)(rax + 0x290) = (u16)(xmm[0]);
    *(u16*)(rax + 0x2a0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x2b0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x2d0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x2e0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x2f0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x300) = (u16)((u32)(r8));
    *(u16*)(rax + 0x310) = (u16)(xmm[1]);
    *(u16*)(rax + 0x320) = (u16)(xmm[0]);
    *(u16*)(rax + 0x330) = (u16)((u32)(r8));
    *(u16*)(rax + 0x340) = (u16)(xmm[1]);
    *(u16*)(rax + 0x350) = (u16)(xmm[0]);
    *(u16*)(rax + 0x360) = (u16)((u32)(r8));
    *(u16*)(rax + 0x370) = (u16)(xmm[1]);
    *(u16*)(rax + 0x380) = (u16)(xmm[0]);
    *(u16*)(rax + 0x390) = (u16)((u32)(r8));
    *(u16*)(rax + 0x3a0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x3b0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x3c0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x3d0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x3e0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x3f0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x400) = (u16)(xmm[1]);
    *(u16*)(rax + 0x410) = (u16)(xmm[0]);
    *(u16*)(rax + 0x420) = (u16)((u32)(r8));
    *(u16*)(rax + 0x430) = (u16)(xmm[1]);
    *(u16*)(rax + 0x440) = (u16)(xmm[0]);
    *(u16*)(rax + 0x450) = (u16)((u32)(r8));
    *(u16*)(rax + 0x460) = (u16)(xmm[1]);
    *(u16*)(rax + 0x470) = (u16)(xmm[0]);
    *(u16*)(rax + 0x480) = (u16)((u32)(r8));
    *(u16*)(rax + 0x490) = (u16)(xmm[1]);
    *(u16*)(rax + 0x4a0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142425C36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1423C5280_sub_142425C36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1423C5280_sub_142425C36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1423C5280_sub_142425C36(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdi + 0*4))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi + 0*4)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi + 0*4)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x4853409dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x4853409dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x4853409dULL)); sf = ((u32)((((u32)(rax)) - (0x4853409dULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142427F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x20);
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(rbp - 0x80);
    *(u16*)(rbp + 0x1620) = (u16)(rax);
    r15 = (u64)(rbp - 0x48);
    rax = (u64)(u32)(rdx - 4);
    r11 = (u64)(((r11) - (rsi)));
    zf = ((u64)(r11) == (u64)(rsi)); cf = ((u64)(r11) < (u64)(rsi)); sf = ((u64)(((r11) - (rsi))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbp + 0x1620));
    r12 = (u64)(rbp - 0x60);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(rbp - 0x50);
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + 0x10);
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    r15 = (u64)(((r15) - (rsi)));
    zf = ((u64)(r15) == (u64)(rsi)); cf = ((u64)(r15) < (u64)(rsi)); sf = ((u64)(((r15) - (rsi))) >> (63)) & 1; of = 0;
    r12 = (u64)(((r12) - (rsi)));
    zf = ((u64)(r12) == (u64)(rsi)); cf = ((u64)(r12) < (u64)(rsi)); sf = ((u64)(((r12) - (rsi))) >> (63)) & 1; of = 0;
    r13 = (u64)(((r13) - (rsi)));
    zf = ((u64)(r13) == (u64)(rsi)); cf = ((u64)(r13) < (u64)(rsi)); sf = ((u64)(((r13) - (rsi))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rbp + 0x15f0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)(u32)((u32)(rax));
    r14 = (u64)(u32)(rax*4);
    rax = (u64)(rax*4);
    *(u16*)(rbp + 0x1608) = (u16)(r14);
    r14 = (u64)(*(u16*)(rbp + 0x1618));
    return rax;
}

u64 sub_14242B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(&g_rip_142BE0170) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(&g_rip_142BE0174) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(&g_rip_142BE0178) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(&g_rip_142BE017C) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_14242B2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_14242EFE0_sub_14242B2B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14242B2B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14242B3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14296B348));
    rax = F_140591120_sub_14242B3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14242B3F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14296B368));
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_14050E884_sub_14242B3F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242B430;
    rdx = (u64)(u32)(rax + 0x32);
    return F_14242B45E_sub_14242B3F0(rcx, rdx, r8, r9);
    L_14242B430:;
    rdx = (u64)((u64)(&g_rip_14296B378));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14242B3F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242B448;
    rdx = (u64)(u32)(rax + 6);
    return F_14242B45E_sub_14242B3F0(rcx, rdx, r8, r9);
    L_14242B448:;
    rdx = (u64)((u64)(&g_rip_14296B388));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_14242B3F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242B5C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax - 0x26) = (u8)(((*(u8*)(rax - 0x26)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rax + 0x48))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rax + 0x48)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rax + 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14242BAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14242C1E0_sub_14242BAB0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    r9 = (u64)(u32)((u8)(rbx));
    rax = (u64)(r13);
    rdx = (u64)(rax);
    rcx = (u64)(rax);
    rdx = (u64)(((rdx) - (r14)));
    zf = ((u64)(rdx) == (u64)(r14)); cf = ((u64)(rdx) < (u64)(r14)); sf = ((u64)(((rdx) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r12)));
    zf = ((u64)(rcx) == (u64)(r12)); cf = ((u64)(rcx) < (u64)(r12)); sf = ((u64)(((rcx) - (r12))) >> (63)) & 1; of = 0;
    r8 = (u64)(rax);
    rax = F_14242C1E0_sub_14242BAB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_14242C1E0_sub_14242BAB0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x48);
    rsi = (u64)(rax);
    rax = F_14027CD60_sub_14242BAB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x28));
    rdx = (u64)(r13);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rcx));
    r15 = (u64)(r13);
    rcx = (u64)(rsi);
    rax = F_14023AD50_sub_14242BAB0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp - 0x48);
    return rax;
}

u64 sub_14242C310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbx = (u64)(u32)((u8)(r8));
    r8 = (u64)(rdx);
    r10 = (u64)(rcx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)(r9);
    r15 = (u64)(((r15) - (0x30ULL)));
    zf = ((u64)(r15) == (u64)(0x30ULL)); cf = ((u64)(r15) < (u64)(0x30ULL)); sf = ((u64)(((r15) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rax = (u64)(r9);
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx + rdx*2);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r10);
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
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
    r14 = (u64)(rax + rax*2);
    rsi = (u64)(rax + rax*2);
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14 + r10);
    rdx = (u64)(rsi + r10);
    rax = F_14242C1E0_sub_14242C310(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    rbp = (u64)(rax);
    rax = F_14242C1E0_sub_14242C310(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r15);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14242C810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r13);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r14);
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14242C8C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(rdi + rdi*2);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11 - 0x48);
    rdx = (u64)(rsi);
    rax = F_14027CD60_sub_14242C8C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14242CECA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14242CF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4E530));
    rcx = (u64)((u64)(&g_rip_142C4E531));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14242D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx + 0x568);
    *(u16*)(rcx) = (u16)(rbp);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    rdx = (u64)(u32)(rbp + 0xb);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rcx + 0x48);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rbp);
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)((u64)(&g_rip_1428C18D8));
    *(u16*)(rcx + 0x58) = (u16)(rax);
    rax = (u64)(rcx + 0x550);
    *(u16*)(rcx + 0x538) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(1ULL);
    *(u16*)(rcx + 0x88) = (u16)(1ULL);
    *(u16*)(rcx + 0xb0) = (u16)(1ULL);
    *(u16*)(rcx + 0xd8) = (u16)(1ULL);
    *(u16*)(rcx + 0x100) = (u16)(1ULL);
    *(u16*)(rcx + 0x128) = (u16)(1ULL);
    *(u16*)(rcx + 0x150) = (u16)(1ULL);
    *(u16*)(rcx + 0x178) = (u16)(1ULL);
    *(u16*)(rcx + 0x1a0) = (u16)(1ULL);
    *(u16*)(rcx + 0x1c8) = (u16)(1ULL);
    return rax;
}

u64 sub_14242D160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x1000002)), _b = (u16)(0x48000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x2e0) = (u16)(1ULL);
    *(u16*)(rcx + 0x308) = (u16)(1ULL);
    *(u16*)(rcx + 0x330) = (u16)(1ULL);
    *(u16*)(rcx + 0x358) = (u16)(1ULL);
    *(u16*)(rcx + 0x380) = (u16)(1ULL);
    *(u16*)(rcx + 0x3a8) = (u16)(1ULL);
    *(u16*)(rcx + 0x3d0) = (u16)(1ULL);
    *(u16*)(rcx + 0x3f8) = (u16)(1ULL);
    *(u16*)(rcx + 0x420) = (u16)(1ULL);
    *(u16*)(rcx + 0x448) = (u16)(1ULL);
    *(u16*)(rcx + 0x470) = (u16)(1ULL);
    *(u16*)(rcx + 0x498) = (u16)(1ULL);
    *(u16*)(rcx + 0x4c0) = (u16)(1ULL);
    *(u16*)(rcx + 0x4e8) = (u16)(1ULL);
    return rax;
}

u64 sub_14242D382(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142803B78));
    *(u16*)(rbx + 0x300) = (u16)(rax);
    rax = (u64)(rbx + 0xbb8);
    *(u16*)(rbx + 0xba0) = (u16)(rax);
    *(u16*)(rbx + 0xbb0) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rbx + 0xc08);
    *(u16*)(rbx + 0xbd0) = (u16)(rdx);
    *(u16*)(rbx + 0xbd8) = (u16)(rdx);
    *(u16*)(rbx + 0xbe0) = (u16)(rdx);
    return rax;
}

u64 sub_14242D97E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_14242B9B0_sub_14242D97E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_143364980));
    rax = (u64)(*(u16*)(&g_rip_143364988));
    return rax;
}

u64 sub_14242DEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    *(u16*)(rsp + 0x18) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    r15 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x2f);
    rax = F_1401FFE10_sub_14242DEB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242E230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_14242E520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FFE10_sub_14242E520(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsi + 0x38));
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x39));
    *(u8*)(rdi + 0x39) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_14296BBF8));
    *(u16*)(rdi) = (u16)(rax);
    return rax;
}

u64 sub_14242E9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(rbp - 0x29);
    rbx = (u64)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rax);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x39) = (u16)(r12);
    rdx = (u64)(rdi);
    *(u16*)(rbp - 0x31) = (u16)(r14);
    rcx = (u64)(rbp - 0x41);
    *(u8*)(rbp - 0x29) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14242E9F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242EA5F;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_14242E9F0(rcx, rdx, r8, r9);
    L_14242EA5F:;
    rax = (u64)(*(u16*)(rbp - 0x41));
    return rax;
}

u64 sub_14242ED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_14242ED8A;
    rax = (u64)(*(u16*)(rbp - 0x69));
    r8 = (u64)(u32)(0xfULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rdi);
    rax = F_1404FEE30_sub_14242ED70(rcx, rdx, r8, r9);
    return F_14242EDB8_sub_14242ED70(rcx, rdx, r8, r9);
    L_14242ED8A:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x69))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x69)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x69)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296BB88));
    return rax;
}

u64 sub_14242FD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x28);
    rax = F_1418F34D0_sub_14242FD70(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242FD97;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242FD70(rcx, rdx, r8, r9);
    L_14242FD97:;
    rsi = (u64)(*(u16*)(r15 + 0xc40));
    r13 = (u64)((u64)(&g_rip_14296B570));
    rdi = (u64)(rbx);
    rax = (u64)(*(u16*)(rsi));
    r12 = (u64)(*(u16*)(rax + 0xb8));
    L_14242FDB2:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r13)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242FDB2;
    rax = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp - 0x80) = (u8)((u8)(r14));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1401FE710_sub_14242FD70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242FDFE;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(rdi);
    rdx = (u64)(r13);
    rax = F_1404FEE30_sub_14242FD70(rcx, rdx, r8, r9);
    L_14242FDFE:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rax + rdi) = (u8)((u8)(r14));
    rax = (u64)((u64)(&g_rip_14296B580));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdi = (u64)(rbx);
    L_14242FE16:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242FE16;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_14242FD70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242FE68;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_14296B580));
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14242FD70(rcx, rdx, r8, r9);
    L_14242FE68:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rsp + 0x68);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u8*)(rax + rdi) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r12))(rcx, rdx, r8, r9);
    rdi = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_142430560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x48);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142430F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142430F40;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142430F20(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp - 0x28));
    L_142430F40:;
    rdx = (u64)(*(u16*)(r13 + 8));
    r8 = (u64)((u64)(&g_rip_1425FA360));
    rcx = (u64)(*(u16*)(r13));
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    return rax;
}

u64 sub_142430F59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FE840_sub_142430F59(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    return rax;
}

u64 sub_1424319E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0xc48));
    return rax;
}

u64 sub_142431A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142431A60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142431D6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL) + (cf ? 1 : 0)));
    *(u8*)(&g_rip_14296BA30) = (u8)(((*(u8*)(&g_rip_14296BA30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_14296BA40));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x11) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0x11ULL);
    return rax;
}

u64 sub_142431D8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x560) = (u8)(0ULL);
    return rax;
}

u64 sub_142431DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x58770bf8) = (u8)((*(u8*)(rbx + 0x58770bf8)) + 1); zf = ((u8)(*(u8*)(rbx + 0x58770bf8)) == 0);
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x24328c4));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(8ULL);
    return F_142431E13_sub_142431DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(5ULL);
    return F_142431E13_sub_142431DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142431F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x539d83ULL)));
    zf = ((u32)((((u32)(rax)) + (0x539d83ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x539d83ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rdx = (u64)(rdi + 0x60);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_142431F85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    return rax;
}

u64 sub_142432A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x35850fc0) = (u8)(((*(u8*)(rbp + 0x35850fc0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x35850fc0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x35850fc0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8eb8c0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8eb8c0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8eb8c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rax + 0x290));
    rdx = (u64)(u32)(r8 + 1);
    rsi = (u64)(*(u16*)(rax + 0x298));
    return rax;
}

u64 sub_1424335AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x31c)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424335C9;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x230)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    L_1424335C9:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424335D8;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1408ED500_sub_1424335AA(rcx, rdx, r8, r9);
    L_1424335D8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142433730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    return rax;
}

u64 sub_142433895(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424338A3;
    rsi = (u64)(0xffffffff80000000ULL);
    return F_1424338AB_sub_142433895(rcx, rdx, r8, r9);
    L_1424338A3:;
    rsi = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    return rax;
}

u64 sub_142433E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142435803(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(0x44000003ULL);
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x378) = (u16)(rbx);
    return rax;
}

u64 sub_142435900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    *(u16*)(rsp + 0x50) = (u16)(xmm[8]);
    r8 = (u64)(u32)((u16)(rdx));
    xmm[8] = (u64)(xmm[3]);
    rdx = (u64)(rsp + 0x20);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_142435A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(rdx*4);
    *(u16*)(rax) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(((rcx) + (0x334ULL)));
    zf = ((u64)(((rcx) + (0x334ULL))) == 0); sf = ((u64)(((rcx) + (0x334ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424360C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408FADE0_sub_1424360C0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0xb8);
    *(u16*)(rsp + 0xb8) = (u16)(0xffffffffULL);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0xff000000ULL);
    return rax;
}

u64 sub_142436340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x14));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408C8EB0_sub_142436340(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E92C0));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142436812(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1408FAE90_sub_142436812(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_142C19C88));
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D205D0));
    rax = F_142362620_sub_142436812(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243687E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408F6B00_sub_142436812(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_142436880;
    L_14243687E:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142436880:;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142436AB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_143364A30));
    *(u16*)(&g_rip_143364A30) = (u16)(0ULL);
    return rax;
}

u64 sub_142436AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_143364A30) = (u16)(0ULL);
    *(u16*)(&g_rip_143364A38) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142436B04;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_142436AC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_143364A28));
    *(u16*)(&g_rip_143364A30) = (u16)(rax);
    L_142436B04:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142436B57;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r9 = (u64)(u32)((u32)(rbx)); }
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142436B3A;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    L_142436B20:;
    rdx = (u64)(u32)(*(u16*)(rdi + r8));
    r8 = (u64)(r8 + 4);
    rax = (u64)(*(u16*)(&g_rip_143364A30));
    *(u16*)(r8 + rax - 4) = (u16)((u32)(rdx));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142436B20;
    L_142436B3A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C51868));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_142436AC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_143364A28));
    L_142436B57:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142436B8C;
    rax = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(0x4000ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rax*4);
    L_142436B73:;
    rax = (u64)(*(u16*)(&g_rip_143364A30));
    rcx = (u64)(rcx + 4);
    *(u16*)(rcx + rax - 4) = (u16)(0ULL);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142436B73;
    L_142436B8C:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425EB4C4));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(&g_rip_1427B68EC));
    r15 = (u64)(u32)(0x3fULL);
    xmm[8] = (u64)(*(u16*)(&g_rip_14269ED88));
    *(u16*)(&g_rip_143364A28) = (u16)(0x4000ULL);
    r14 = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)(0xffffffc0ULL);
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)((u32)(r15))));
    rbp = (u64)(u32)(0x80ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(rdi))));
    *(u16*)(rsp + 0x110) = (u16)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142436D0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx - 0x7f);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x110));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x28) = (u8)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)(2ULL);
    return rax;
}

u64 sub_142436D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1414C1E90_sub_142436D30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x118) = (u16)(rax);
    rdx = (u64)(rax);
    rcx = (u64)(r12);
    rax = F_1408FADE0_sub_142436D30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(r13);
    rcx = (u64)(r12);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408FE1B0_sub_142436D30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x118)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142436D7E;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x118);
    rax = F_1414C5480_sub_142436D30(rcx, rdx, r8, r9);
    L_142436D7E:;
    *(u16*)(r13 + 0x308) = (u16)(r12);
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_143364A48));
    rax = F_1404FDC3C_sub_142436D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142436DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x310));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142436E16;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1408FAE90_sub_142436DD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142436E16:;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_142C19C88));
    return rax;
}

u64 sub_142437590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142437590:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142437590;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x36c)));
    r8 = (u64)((u64)(&g_rip_14296D390));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0x1f);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x5dULL);
    rax = F_14020ACA0_sub_142437590(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x36c)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x348) = (u16)(rax);
    return rax;
}

u64 sub_142437754(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0xffffffffULL);
    rax = F_1408FAA10_sub_142437754(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x408) = (u16)(r15);
    return rax;
}

u64 sub_142437C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_142437C57;
    rcx = (u64)(*(u16*)(rbx + 0x378));
    rdx = (u64)((u64)(&g_rip_142C51948));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142437C30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x378) = (u16)(rbp);
    L_142437C57:;
    rcx = (u64)(rbx);
    rax = F_1408E7DA0_sub_142437C30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142437C8F;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142437C82;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143364A50));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_142437C30(rcx, rdx, r8, r9);
    goto L_142437C8F;
    L_142437C82:;
    rdx = (u64)(u32)(0x488ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_142437C30(rcx, rdx, r8, r9);
    L_142437C8F:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1424380B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rax) = (u16)(((*(u16*)(rbx + rax)) - (0x8b480000ULL) - (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) >> (0xfULL)));
    zf = ((u16)(((*(u16*)(rax)) >> (0xfULL))) == 0); sf = ((u16)(((*(u16*)(rax)) >> (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x30)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x30)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x318));
    xmm[6] = (u64)(xmm[0]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424380E2;
    rdi = (u64)(*(u16*)(r15 + 0x350));
    return F_1424380E9_sub_1424380B0(rcx, rdx, r8, r9);
    L_1424380E2:;
    rdi = (u64)(*(u16*)(r15 + 0x340));
    return rax;
}

u64 sub_1424380F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142438209;
    rdx = (u64)((long long)(short)(*(u16*)(r15 + 0x370)));
    xmm[2] = (u64)(xmm[6]);
    r9 = (u64)(*(u16*)(r15 + 0x3c8));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x338));
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(r15 + 0x3c0);
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1408E4D10_sub_1424380F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14);
    rbp = (u64)(u32)(rax + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142438156;
    rdx = (u64)(u32)(rax + 2);
    rax = F_14243E5E0_sub_1424380F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x3c8));
    rsi = (u64)(u32)((u32)(rbp));
    *(u16*)(rax) = (u16)((u32)(rbx));
    goto L_142438190;
    L_142438156:;
    rdx = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243818B;
    rax = F_14243E5E0_sub_1424380F0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(r15 + 0x370)));
    xmm[2] = (u64)(xmm[6]);
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r15 + 0x3c8));
    rcx = (u64)(*(u16*)(r15 + 0x338));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1408E4D10_sub_1424380F0(rcx, rdx, r8, r9);
    goto L_142438190;
    L_14243818B:;
    rax = F_14243E5E0_sub_1424380F0(rcx, rdx, r8, r9);
    L_142438190:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    { u16 _a = (u16)(*(u16*)(r15 + 0x370)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1424381CC;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424381CC;
    rdx = (u64)(u32)((u32)(rsi));
    L_1424381B0:;
    rcx = (u64)(*(u16*)(r15 + 0x3c8));
    rbx = (u64)(rbx + 4);
    rax = (u64)(u32)(*(u16*)(r15 + 0x370));
    *(u16*)(rcx + rbx - 4) = (u16)(((*(u16*)(rcx + rbx - 4)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbx - 4)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx - 4)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424381B0;
    L_1424381CC:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(0xffffffffffffffffULL);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    L_1424381E0:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424381E0;
    rax = (u64)(*(u16*)(r15 + 0x3c8));
    *(u16*)(rax + rdx*4) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x3c8));
    rcx = (u64)(u32)(*(u16*)(rax + rdx*4));
    *(u16*)(r15 + 0x374) = (u16)((u32)(rcx));
    return F_1424383EB_sub_1424380F0(rcx, rdx, r8, r9);
    L_142438209:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[3] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142439040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142439040:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243904E;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439040;
    L_14243904E:;
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    return rax;
}

u64 sub_14243919A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    return rax;
}

u64 sub_142439DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x3fULL);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_142439DEC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x458));
    return rax;
}

u64 sub_142439E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_142439E32;
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rbx + 0x450));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_142439E32:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14243A355(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rbp + 0x36c)));
    r9 = (u64)((u64)(&g_rip_14296D390));
    rcx = (u64)(*(u16*)(rbp + 0x348));
    r8 = (u64)(u32)(rbx + 0x1f);
    return rax;
}

u64 sub_14243A5F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x17fffffd) = (u16)(((*(u16*)(rax - 0x17fffffd)) & (0x25ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x17fffffd)) & (0x25ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x17fffffd)) & (0x25ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243A610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A642;
    L_14243A616:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x7cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243A62E;
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A642;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x4bULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x4bULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x4bULL)); sf = ((u8)((((u8)(rcx)) - (0x4bULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A63B;
    L_14243A62E:;
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243A616;
    goto L_14243A642;
    L_14243A63B:;
    rsi = (u64)((u64)(&g_rip_1425E1615));
    L_14243A642:;
    rbp = (u64)(0xffffffffffffffffULL);
    L_14243A650:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243A650;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x318));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    return rax;
}

u64 sub_14243A79C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AF10_sub_14243A79C(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x340) = (u16)(rax);
    return rax;
}

u64 sub_14243B090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = F_1405B74E0_sub_14243B090(rcx, rdx, r8, r9);
    goto L_14243B0BD;
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r15));
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rdi);
    rax = F_14097FBD0_sub_14243B090(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243B0BD;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x398) = (u16)((u32)(rax));
    L_14243B0BD:;
    rdi = (u64)(*(u16*)(rdi + 0x88));
    return rax;
}

u64 sub_14243B840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_14243B860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_14243C522(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_14243C8B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 3) = (u16)(((*(u16*)(rax + 3)) | (0x634c0000ULL)));
    zf = ((u16)(((*(u16*)(rax + 3)) | (0x634c0000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 3)) | (0x634c0000ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14243C8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x454) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x458) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14243CA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rax))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rax))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14243CAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0xe) = (u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1408ED580_sub_14243CAB0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(&g_rip_142D1E3B8));
    return rax;
}

u64 sub_14243CC82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbx + 0x460) = (u8)(0ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_14243A490_sub_14243CC82(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x470) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E63A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_14243E652;
    r8 = (u64)(u32)(0x40ULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_14243E652:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E661(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_13147D091_sub_14243E661(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rcx + 8) = (u16)(rsi);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E69B;
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(rsi + 8);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_14243E661(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_14243E69B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E6DD;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbp = (u64)(u32)(*(u16*)(rbx)); }
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E6C7;
    r8 = (u64)(rsi);
    L_14243E6B0:;
    rax = (u64)(u32)(*(u16*)(r8 + r14));
    r8 = (u64)(r8 + 4);
    rdx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(r8 + rdx - 4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243E6B0;
    L_14243E6C7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C51918));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14243E661(rcx, rdx, r8, r9);
    L_14243E6DD:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14243E6F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_14243E704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(&g_rip_1A341ADCB))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(&g_rip_1A341ADCB)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(&g_rip_1A341ADCB)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E995(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D204A8) = (u16)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)((u8)(rdi));
    return rax;
}

u64 sub_14243EAF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408E4620_sub_14243EAF9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x338));
    *(u16*)(rcx + 0x2b4) = (u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243ED30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x330));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14243EE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u16)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x23LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x23LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x23LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x26ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14243EECF;
    r10 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(u32)(*(u8*)(r10 + rax + 0x243f2ec));
    r9 = (u64)(u32)(*(u16*)(r10 + rax*4 + 0x243f2d4));
    r9 = (u64)(((r9) + (r10)));
    zf = ((u64)(((r9) + (r10))) == 0); sf = ((u64)(((r9) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296D498));
    *(u16*)(r8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (u64)((u64)(&g_rip_14296D4C0));
    *(u16*)(r8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (u64)((u64)(&g_rip_14296D4F0));
    *(u16*)(r8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (u64)((u64)(&g_rip_14276FE38));
    *(u16*)(r8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_14243EECF:;
    return F_1408F0820_sub_14243EE70(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(r11 - 0x4afdbc0e))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(r11 - 0x4afdbc0e)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(r11 - 0x4afdbc0e)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) + (*(u8*)(r8 - 0x3dfdbc0e))));
    zf = ((u8)((((u8)(rbp)) + (*(u8*)(r8 - 0x3dfdbc0e)))) == 0); sf = ((u8)((((u8)(rbp)) + (*(u8*)(r8 - 0x3dfdbc0e)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(r15))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(r8))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(r8)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_14248F3F8) = (u8)(((*(u8*)(&g_rip_14248F3F8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(&g_rip_14248F3F8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_14248F3F8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14748F400) = (u16)(((*(u16*)(&g_rip_14748F400)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(&g_rip_14748F400)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_14748F400)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5050505ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5050505ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5050505ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5050505ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5050505ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5050505ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2000005ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2000005ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2000005ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_14748F413) = (u8)(((*(u8*)(&g_rip_14748F413)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(&g_rip_14748F413)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_14748F413)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xcccc0405ULL)));
    zf = ((u32)((((u32)(rax)) + (0xcccc0405ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xcccc0405ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243F7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[6]);
    return F_14243F81B_sub_14243F7B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x338));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408C9180_sub_14243F7B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x338));
    xmm[8] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rsi + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14243FE32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + 0x480));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x478)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x480));
    r8 = (u64)(rbx + 0x28);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x47c));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408CA9B0_sub_14243FE32(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x338));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408E0000_sub_14243FE32(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x468));
    xmm[7] = (u64)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243FEC5;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    L_14243FEC5:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rbx + 0x3a8));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rcx));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x3a8));
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x3a8));
    return rax;
}

u64 sub_14243FFB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rdi);
    rax = F_140A129B0_sub_14243FFB1(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243FFD0;
    cf = ((u32)((u32)(rbx)) >> ((0x1fULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((0x1fULL) & 31))));
    goto L_14243FFDA;
    L_14243FFD0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243FFDA;
    cf = ((u32)((u32)(rbx)) >> ((0x1eULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((0x1eULL) & 31))));
    L_14243FFDA:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1424075F3_sub_1424074F0(u64, u64, u64, u64);
extern u8 g_rip_14296A290;
u64 F_14240845D_sub_1424082F0(u64, u64, u64, u64);
u64 F_142408BC4_sub_1424082F0(u64, u64, u64, u64);
u64 F_1424087F0_sub_1424086F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1424091C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1424091C0(u64, u64, u64, u64);
u64 F_1423B91F0_sub_1424091C0(u64, u64, u64, u64);
u64 F_1423BDC00_sub_1424091C0(u64, u64, u64, u64);
u64 F_1423CD220_sub_1424091C0(u64, u64, u64, u64);
u64 F_1424082F0_sub_1424091C0(u64, u64, u64, u64);
u64 F_142409311_sub_1424091C0(u64, u64, u64, u64);
u64 F_142409317_sub_1424091C0(u64, u64, u64, u64);
u64 F_14240939B_sub_1424091C0(u64, u64, u64, u64);
u64 F_1424093EA_sub_1424091C0(u64, u64, u64, u64);
extern u8 g_rip_1427D5EB0;
u64 F_142419D20_sub_1424198C3(u64, u64, u64, u64);
u64 F_142421EE1_sub_142421EF0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142423E90(u64, u64, u64, u64);
u64 F_1423C5210_sub_142423E90(u64, u64, u64, u64);
u64 F_1423C5280_sub_142423E90(u64, u64, u64, u64);
u64 F_1424241FC_sub_142423E90(u64, u64, u64, u64);
u64 F_142423FB0_sub_142424184(u64, u64, u64, u64);
u64 F_14242422E_sub_1424241EB(u64, u64, u64, u64);
u64 F_14242464A_sub_142424260(u64, u64, u64, u64);
u64 F_1424243D0_sub_1424242A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142424362(u64, u64, u64, u64);
u64 F_1404FF610_sub_142424362(u64, u64, u64, u64);
u64 F_1423C5210_sub_142424362(u64, u64, u64, u64);
u64 F_1423C5280_sub_142424362(u64, u64, u64, u64);
u64 F_14242435A_sub_142424362(u64, u64, u64, u64);
u64 F_1424245FF_sub_142424362(u64, u64, u64, u64);
u64 F_142424606_sub_142424362(u64, u64, u64, u64);
u64 F_14242460C_sub_142424362(u64, u64, u64, u64);
u64 F_142428CA6_sub_142428C55(u64, u64, u64, u64);
u64 F_140591120_sub_14242B6B0(u64, u64, u64, u64);
u64 F_140963320_sub_14242B6B0(u64, u64, u64, u64);
u64 F_14242EFE0_sub_14242B6B0(u64, u64, u64, u64);
u64 F_142453520_sub_14242B6B0(u64, u64, u64, u64);
u64 F_14023AD50_sub_14242BB90(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242BB90(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14242BB90(u64, u64, u64, u64);
u64 F_14242BB70_sub_14242BB90(u64, u64, u64, u64);
u64 F_14242BC4C_sub_14242BB90(u64, u64, u64, u64);
u64 F_14242BDFD_sub_14242BB90(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242BC40(u64, u64, u64, u64);
u64 F_14023AD50_sub_14242BC40(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242BC40(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14242BC40(u64, u64, u64, u64);
u64 F_14242BD1E_sub_14242BC40(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242BD60(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14242BD60(u64, u64, u64, u64);
u64 F_14242BDEC_sub_14242BD60(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242CC80(u64, u64, u64, u64);
u64 F_140394440_sub_14242CC80(u64, u64, u64, u64);
u64 F_14242CDDB_sub_14242CC80(u64, u64, u64, u64);
u64 F_14242CD9C_sub_14242CD7E(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14242CF35(u64, u64, u64, u64);
u64 F_14242CF9E_sub_14242CF35(u64, u64, u64, u64);
u64 F_14242CFC0_sub_14242CF35(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_14296B538;
u64 F_1401FFE10_sub_14242D560(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14242D560(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242D560(u64, u64, u64, u64);
u64 F_14027CD60_sub_14242D560(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14242D560(u64, u64, u64, u64);
u64 F_141BBF350_sub_14242D560(u64, u64, u64, u64);
u64 F_14242D738_sub_14242D560(u64, u64, u64, u64);
extern u8 g_rip_142BE4680;
extern u8 g_rip_142BE4681;
extern u8 g_rip_1433648DC;
u64 F_1401FE710_sub_14242D830(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14242D830(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14242D830(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242D830(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14242D830(u64, u64, u64, u64);
u64 F_14242D994_sub_14242D830(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242DB00(u64, u64, u64, u64);
u64 F_14242DB40_sub_14242DB00(u64, u64, u64, u64);
u64 F_1401FE710_sub_14242DF00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14242DF00(u64, u64, u64, u64);
u64 F_14242DF77_sub_14242DF00(u64, u64, u64, u64);
u64 F_14242E19E_sub_14242E160(u64, u64, u64, u64);
u64 F_14242F090_sub_14242E160(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14242E2B0(u64, u64, u64, u64);
u64 F_14242E558_sub_14242E4F0(u64, u64, u64, u64);
u64 F_14242E655_sub_14242E5F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242E90C(u64, u64, u64, u64);
u64 F_141F8BC90_sub_14242E90C(u64, u64, u64, u64);
u64 F_14242E959_sub_14242E90C(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242EDC0(u64, u64, u64, u64);
u64 F_14242EDF1_sub_14242EDC0(u64, u64, u64, u64);
u64 F_14242EE1F_sub_14242EDC0(u64, u64, u64, u64);
extern u8 g_rip_142D1E46C;
extern u8 g_rip_142D1E470;
extern u8 g_rip_142D1E474;
u64 F_1404FDBDC_sub_14242F3E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14242F3E0(u64, u64, u64, u64);
u64 F_14242F36C_sub_14242F3E0(u64, u64, u64, u64);
u64 F_14242F382_sub_14242F3E0(u64, u64, u64, u64);
extern u8 g_rip_14276F280;
extern u8 g_rip_14276F288;
u64 F_14050E884_sub_14242F490(u64, u64, u64, u64);
u64 F_14242F4BD_sub_14242F490(u64, u64, u64, u64);
u64 F_14242F630_sub_14242F638(u64, u64, u64, u64);
extern u8 g_rip_143364920;
extern u8 g_rip_143364928;
extern u8 g_rip_143364968;
extern u8 g_rip_143364970;
u64 F_14242F86F_sub_14242F720(u64, u64, u64, u64);
u64 F_14242F881_sub_14242F720(u64, u64, u64, u64);
u64 F_14242F88A_sub_14242F720(u64, u64, u64, u64);
u64 F_14242F893_sub_14242F720(u64, u64, u64, u64);
u64 F_14242F91D_sub_14242F720(u64, u64, u64, u64);
u64 F_14242F812_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F830_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F850_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F853_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F91D_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F970_sub_14242F860(u64, u64, u64, u64);
u64 F_14242F9FE_sub_14242F9F0(u64, u64, u64, u64);
extern u8 g_rip_14296B528;
extern u8 g_rip_142BE01B8;
u64 F_1401FFE10_sub_14242F9FA(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242F9FA(u64, u64, u64, u64);
u64 F_141BBF350_sub_14242F9FA(u64, u64, u64, u64);
u64 F_14242FC4C_sub_14242F9FA(u64, u64, u64, u64);
u64 F_1424301EA_sub_14242F9FA(u64, u64, u64, u64);
extern u8 g_rip_1425EA654;
extern u8 g_rip_14296BAE8;
extern u8 g_rip_14296BAF8;
extern u8 g_rip_14296BAFC;
extern u8 g_rip_14296BAFE;
u64 F_1401FE710_sub_14242FAE4(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14242FAE4(u64, u64, u64, u64);
u64 F_14020AD90_sub_14242FAE4(u64, u64, u64, u64);
u64 F_1418F34D0_sub_14242FAE4(u64, u64, u64, u64);
u64 F_141F98F20_sub_14242FAE4(u64, u64, u64, u64);
u64 F_14242CE10_sub_14242FAE4(u64, u64, u64, u64);
u64 F_142430138_sub_14242FAE4(u64, u64, u64, u64);
u64 F_1401FE710_sub_14242FCFD(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14242FCFD(u64, u64, u64, u64);
u64 F_14242FD20_sub_14242FCFD(u64, u64, u64, u64);
u64 F_14243079A_sub_1424307E8(u64, u64, u64, u64);
u64 F_14243079F_sub_1424307E8(u64, u64, u64, u64);
extern u8 g_rip_14296BB20;
u64 F_140964A70_sub_142430830(u64, u64, u64, u64);
u64 F_1424308E7_sub_142430830(u64, u64, u64, u64);
u64 F_14243312B_sub_142430960(u64, u64, u64, u64);
u64 F_142441759_sub_142430960(u64, u64, u64, u64);
u64 F_142443618_sub_142430960(u64, u64, u64, u64);
u64 F_142447A3A_sub_142430960(u64, u64, u64, u64);
u64 F_14243122B_sub_142430B20(u64, u64, u64, u64);
extern u8 g_rip_1425E76D8;
extern u8 g_rip_142837E44;
u64 F_1401FE710_sub_142430B51(u64, u64, u64, u64);
u64 F_1401FE840_sub_142430B51(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142430B51(u64, u64, u64, u64);
u64 F_14242CBB0_sub_142430B51(u64, u64, u64, u64);
u64 F_142431140_sub_142430B51(u64, u64, u64, u64);
u64 F_142431148_sub_142430B51(u64, u64, u64, u64);
u64 F_142431238_sub_142430B51(u64, u64, u64, u64);
extern u8 g_rip_14296B9A8;
u64 F_1401FE710_sub_142430D01(u64, u64, u64, u64);
u64 F_1401FFE90_sub_142430D01(u64, u64, u64, u64);
u64 F_14020AD90_sub_142430D01(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142430D01(u64, u64, u64, u64);
u64 F_142430EB9_sub_142430D01(u64, u64, u64, u64);
u64 F_1401FE710_sub_142430F61(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142430F61(u64, u64, u64, u64);
u64 F_14243109B_sub_142430F61(u64, u64, u64, u64);
u64 F_142431140_sub_142430F61(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142431548(u64, u64, u64, u64);
u64 F_1424315A2_sub_142431548(u64, u64, u64, u64);
extern u8 g_rip_143364938;
extern u8 g_rip_143364940;
u64 F_1401FE710_sub_142431689(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142431689(u64, u64, u64, u64);
u64 F_1424318DF_sub_142431689(u64, u64, u64, u64);
u64 F_142431903_sub_142431689(u64, u64, u64, u64);
u64 F_14243194C_sub_142431689(u64, u64, u64, u64);
u64 F_14243198D_sub_142431689(u64, u64, u64, u64);
u64 F_1424318FA_sub_1424318B0(u64, u64, u64, u64);
u64 F_1424318F1_sub_1424318C0(u64, u64, u64, u64);
u64 F_142431882_sub_1424318CF(u64, u64, u64, u64);
u64 F_1424318C0_sub_1424318CF(u64, u64, u64, u64);
u64 F_1424318C3_sub_1424318CF(u64, u64, u64, u64);
u64 F_14243198D_sub_1424318CF(u64, u64, u64, u64);
u64 F_14020AD90_sub_1424318FB(u64, u64, u64, u64);
u64 F_14242F970_sub_1424318FB(u64, u64, u64, u64);
u64 F_1424318A0_sub_1424318FB(u64, u64, u64, u64);
u64 F_142431A29_sub_1424319F2(u64, u64, u64, u64);
u64 F_142431A75_sub_142431A20(u64, u64, u64, u64);
u64 F_1401FE710_sub_142431D4C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142431D4C(u64, u64, u64, u64);
u64 F_142431D6E_sub_142431D4C(u64, u64, u64, u64);
u64 F_142431D82_sub_142431D4C(u64, u64, u64, u64);
extern u8 g_rip_142803DC0;
extern u8 g_rip_14296BC28;
extern u8 g_rip_14296BED0;
u64 F_14020AD90_sub_142431DE0(u64, u64, u64, u64);
u64 F_1406C9C00_sub_142431DE0(u64, u64, u64, u64);
u64 F_1406CCB60_sub_142431DE0(u64, u64, u64, u64);
u64 F_142431EA8_sub_142431DE0(u64, u64, u64, u64);
u64 F_1406C9C00_sub_142431EB0(u64, u64, u64, u64);
u64 F_142431ED8_sub_142431EB0(u64, u64, u64, u64);
extern u8 g_rip_14296BCB8;
u64 F_14020AD90_sub_142431F12(u64, u64, u64, u64);
u64 F_1406C9C00_sub_142431F12(u64, u64, u64, u64);
u64 F_142431F85_sub_142431F12(u64, u64, u64, u64);
u64 F_142431FA7_sub_142431F12(u64, u64, u64, u64);
extern u8 g_rip_14296BCE8;
u64 F_14020AD90_sub_142431F8F(u64, u64, u64, u64);
extern u8 g_rip_1433649A0;
u64 F_1408E7DA0_sub_142432940(u64, u64, u64, u64);
u64 F_142362720_sub_142432940(u64, u64, u64, u64);
u64 F_1424329A6_sub_142432940(u64, u64, u64, u64);
u64 F_1424329B3_sub_142432940(u64, u64, u64, u64);
u64 F_142432AFA_sub_142432A30(u64, u64, u64, u64);
u64 F_142432A96_sub_142432A78(u64, u64, u64, u64);
u64 F_1408E9BF0_sub_142432A90(u64, u64, u64, u64);
u64 F_1408E9EE0_sub_142432A90(u64, u64, u64, u64);
u64 F_1408EF980_sub_142432A90(u64, u64, u64, u64);
u64 F_142432B83_sub_142432A90(u64, u64, u64, u64);
u64 F_142432B8E_sub_142432A90(u64, u64, u64, u64);
extern u8 g_rip_1425EBFC4;
extern u8 g_rip_14276FBD4;
u64 F_14050E884_sub_142432D80(u64, u64, u64, u64);
u64 F_142432DDD_sub_142432D80(u64, u64, u64, u64);
u64 F_1408EB920_sub_142432E00(u64, u64, u64, u64);
u64 F_14243334D_sub_142432E00(u64, u64, u64, u64);
extern u8 g_rip_14296C698;
u64 F_1405B74E0_sub_142432EA0(u64, u64, u64, u64);
u64 F_1408E5940_sub_142432EA0(u64, u64, u64, u64);
u64 F_140980650_sub_142432EA0(u64, u64, u64, u64);
u64 F_140980700_sub_142432EA0(u64, u64, u64, u64);
u64 F_14243317D_sub_142432EA0(u64, u64, u64, u64);
u64 F_142433E30_sub_142432EA0(u64, u64, u64, u64);
u64 F_142434320_sub_142432EA0(u64, u64, u64, u64);
extern u8 g_rip_14296C6D8;
u64 F_1405B74E0_sub_142432FF0(u64, u64, u64, u64);
u64 F_14097FBD0_sub_142432FF0(u64, u64, u64, u64);
u64 F_14097FC70_sub_142432FF0(u64, u64, u64, u64);
u64 F_14243317D_sub_142432FF0(u64, u64, u64, u64);
u64 F_142432E70_sub_142433180(u64, u64, u64, u64);
u64 F_142433295_sub_142433180(u64, u64, u64, u64);
u64 F_142433B00_sub_142433180(u64, u64, u64, u64);
u64 F_142434D90_sub_142433180(u64, u64, u64, u64);
u64 F_142433287_sub_14243321A(u64, u64, u64, u64);
extern u8 g_rip_142C1A480;
u64 F_142362620_sub_142433229(u64, u64, u64, u64);
u64 F_142433267_sub_142433229(u64, u64, u64, u64);
u64 F_1408EDF20_sub_142433790(u64, u64, u64, u64);
u64 F_1424337CE_sub_142433790(u64, u64, u64, u64);
u64 F_142433835_sub_142433790(u64, u64, u64, u64);
u64 F_1408D6A30_sub_1424337C0(u64, u64, u64, u64);
u64 F_1408F0AC0_sub_1424337C0(u64, u64, u64, u64);
u64 F_142433810_sub_1424337C0(u64, u64, u64, u64);
u64 F_142433835_sub_1424337C0(u64, u64, u64, u64);
u64 F_1408D6A30_sub_1424338E0(u64, u64, u64, u64);
u64 F_1408F0AC0_sub_1424338E0(u64, u64, u64, u64);
u64 F_14243391E_sub_1424338E0(u64, u64, u64, u64);
u64 F_142433987_sub_1424338E0(u64, u64, u64, u64);
u64 F_1409639C0_sub_142433917(u64, u64, u64, u64);
u64 F_1411CDFD0_sub_142433917(u64, u64, u64, u64);
u64 F_142433967_sub_142433917(u64, u64, u64, u64);
u64 F_142433A79_sub_1424339F0(u64, u64, u64, u64);
u64 F_142434D90_sub_1424339F0(u64, u64, u64, u64);
u64 F_142433B39_sub_142433AF0(u64, u64, u64, u64);
u64 F_142433BE6_sub_142433AF0(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142433B30(u64, u64, u64, u64);
u64 F_142433BCB_sub_142433B30(u64, u64, u64, u64);
u64 F_142433B60_sub_142433B61(u64, u64, u64, u64);
u64 F_142433BA6_sub_142433B61(u64, u64, u64, u64);
u64 F_142433BCB_sub_142433B61(u64, u64, u64, u64);
u64 F_1408F9C00_sub_142433E30(u64, u64, u64, u64);
u64 F_142433EB8_sub_142433E30(u64, u64, u64, u64);
u64 F_142362620_sub_142434110(u64, u64, u64, u64);
u64 F_14243417B_sub_142434110(u64, u64, u64, u64);
u64 F_14243418F_sub_142434110(u64, u64, u64, u64);
u64 F_1408F6B00_sub_142434270(u64, u64, u64, u64);
u64 F_1408FAE90_sub_142434270(u64, u64, u64, u64);
u64 F_142362620_sub_142434270(u64, u64, u64, u64);
u64 F_142434320_sub_142434270(u64, u64, u64, u64);
u64 F_14243436A_sub_142434270(u64, u64, u64, u64);
u64 F_1424343F0_sub_142434270(u64, u64, u64, u64);
extern u8 g_rip_14296C018;
extern u8 g_rip_14296C028;
extern u8 g_rip_14296C038;
extern u8 g_rip_14296C048;
extern u8 g_rip_14296C058;
extern u8 g_rip_14296C068;
extern u8 g_rip_14296C078;
u64 F_14050E884_sub_142434720(u64, u64, u64, u64);
u64 F_142434810_sub_142434720(u64, u64, u64, u64);
extern u8 g_rip_14296C088;
extern u8 g_rip_14296C098;
extern u8 g_rip_14296C0A8;
extern u8 g_rip_14296C0B8;
extern u8 g_rip_14296C0C8;
u64 F_14050E884_sub_142434810(u64, u64, u64, u64);
u64 F_1424348B5_sub_142434810(u64, u64, u64, u64);
u64 F_1408C6F70_sub_142434D90(u64, u64, u64, u64);
u64 F_142434E3A_sub_142434D90(u64, u64, u64, u64);
u64 F_142434E64_sub_142434D90(u64, u64, u64, u64);
u64 F_142434E6E_sub_142434D90(u64, u64, u64, u64);
extern u8 g_rip_142CA82FC;
extern u8 g_rip_142CA8300;
extern u8 g_rip_142D1E468;
u64 F_1404FDBDC_sub_142435190(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_142435190(u64, u64, u64, u64);
u64 F_1424350AD_sub_142435190(u64, u64, u64, u64);
u64 F_1424350C3_sub_142435190(u64, u64, u64, u64);
u64 F_1424350D9_sub_142435190(u64, u64, u64, u64);
extern u8 g_rip_1427771E0;
u64 F_14050E884_sub_142435240(u64, u64, u64, u64);
u64 F_1424352B0_sub_142435240(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142435310(u64, u64, u64, u64);
u64 F_140980700_sub_142435310(u64, u64, u64, u64);
u64 F_1424353DA_sub_142435310(u64, u64, u64, u64);
u64 F_1424353EE_sub_142435310(u64, u64, u64, u64);
u64 F_1424353D3_sub_1424353A0(u64, u64, u64, u64);
u64 F_1424353EE_sub_1424353A0(u64, u64, u64, u64);
u64 F_142435320_sub_1424353D0(u64, u64, u64, u64);
u64 F_142435480_sub_1424353D0(u64, u64, u64, u64);
u64 F_1408CA590_sub_142435715(u64, u64, u64, u64);
u64 F_1408F6B00_sub_142435715(u64, u64, u64, u64);
u64 F_1408F9C00_sub_142435715(u64, u64, u64, u64);
u64 F_1408FAE90_sub_142435715(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142435715(u64, u64, u64, u64);
u64 F_142362620_sub_142435715(u64, u64, u64, u64);
u64 F_14243581C_sub_142435715(u64, u64, u64, u64);
u64 F_14243582D_sub_142435715(u64, u64, u64, u64);
u64 F_142435832_sub_142435715(u64, u64, u64, u64);
u64 F_142435B5F_sub_142435B00(u64, u64, u64, u64);
extern u8 g_rip_14296CAF0;
extern u8 g_rip_14296CD08;
extern u8 g_rip_14296CDF0;
extern u8 g_rip_1433649F8;
u64 F_1408E7DA0_sub_142435BD0(u64, u64, u64, u64);
u64 F_142362720_sub_142435BD0(u64, u64, u64, u64);
u64 F_142435C36_sub_142435BD0(u64, u64, u64, u64);
u64 F_142435C43_sub_142435BD0(u64, u64, u64, u64);
extern u8 g_rip_143364A20;
extern u8 g_rip_143364A24;
u64 F_1404FDBDC_sub_142435D58(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_142435D58(u64, u64, u64, u64);
u64 F_142435E8B_sub_142435D58(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_142435FD0(u64, u64, u64, u64);
u64 F_140980700_sub_142435FD0(u64, u64, u64, u64);
u64 F_1424361AC_sub_142435FD0(u64, u64, u64, u64);
u64 F_142436570_sub_142435FD0(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_1424360F0(u64, u64, u64, u64);
u64 F_1414C5480_sub_1424360F0(u64, u64, u64, u64);
u64 F_14243611D_sub_1424360F0(u64, u64, u64, u64);
u64 F_142436412_sub_1424362F0(u64, u64, u64, u64);
u64 F_14243646C_sub_1424362F0(u64, u64, u64, u64);
u64 F_1424365E7_sub_142436570(u64, u64, u64, u64);
extern u8 g_rip_14296CEB8;
extern u8 g_rip_14296CEC8;
u64 F_1424367C6_sub_1424366F0(u64, u64, u64, u64);
u64 F_142436D7E_sub_1424369A0(u64, u64, u64, u64);
u64 F_142436D85_sub_1424369A0(u64, u64, u64, u64);
extern u8 g_rip_143364A40;
u64 F_142436AB8_sub_142436A2B(u64, u64, u64, u64);
u64 F_142436AD4_sub_142436A2B(u64, u64, u64, u64);
u64 F_142436B60_sub_142436A2B(u64, u64, u64, u64);
extern u8 g_rip_142770990;
extern u8 g_rip_14296CEA8;
u64 F_141599BE0_sub_142436C3C(u64, u64, u64, u64);
u64 F_141599D30_sub_142436C3C(u64, u64, u64, u64);
u64 F_142436BC0_sub_142436C3C(u64, u64, u64, u64);
u64 F_142436BD1_sub_142436C3C(u64, u64, u64, u64);
u64 F_1424371C0_sub_1424371D0(u64, u64, u64, u64);
u64 F_142437354_sub_1424371D0(u64, u64, u64, u64);
u64 F_14095C880_sub_14243721C(u64, u64, u64, u64);
u64 F_1409649E0_sub_14243721C(u64, u64, u64, u64);
u64 F_140964A10_sub_14243721C(u64, u64, u64, u64);
u64 F_1424372F1_sub_14243721C(u64, u64, u64, u64);
u64 F_14244042B_sub_14243721C(u64, u64, u64, u64);
u64 F_1424430B0_sub_14243721C(u64, u64, u64, u64);
u64 F_142443F2F_sub_14243721C(u64, u64, u64, u64);
u64 F_14244FBC6_sub_14243721C(u64, u64, u64, u64);
u64 F_1424537F9_sub_14243721C(u64, u64, u64, u64);
u64 F_142437243_sub_1424372EA(u64, u64, u64, u64);
u64 F_142437319_sub_1424372EA(u64, u64, u64, u64);
u64 F_14243BC1C_sub_1424372EA(u64, u64, u64, u64);
u64 F_142437300_sub_142437310(u64, u64, u64, u64);
u64 F_1424373BA_sub_142437310(u64, u64, u64, u64);
u64 F_142437EC9_sub_142437E80(u64, u64, u64, u64);
u64 F_1408E6A40_sub_142437EB0(u64, u64, u64, u64);
u64 F_142437EA0_sub_142437EB0(u64, u64, u64, u64);
u64 F_1424383FA_sub_142437EB0(u64, u64, u64, u64);
u64 F_142439620_sub_142437EB0(u64, u64, u64, u64);
u64 F_14243A530_sub_142437EB0(u64, u64, u64, u64);
u64 F_1408E0710_sub_142438220(u64, u64, u64, u64);
u64 F_1424383BC_sub_142438220(u64, u64, u64, u64);
u64 F_1424383C3_sub_142438220(u64, u64, u64, u64);
u64 F_1408C8EB0_sub_1424385A3(u64, u64, u64, u64);
u64 F_1424385F7_sub_1424385A3(u64, u64, u64, u64);
u64 F_1424387E3_sub_142438830(u64, u64, u64, u64);
u64 F_14243881A_sub_142438830(u64, u64, u64, u64);
u64 F_142438900_sub_142438830(u64, u64, u64, u64);
u64 F_1424388CF_sub_1424388AB(u64, u64, u64, u64);
u64 F_1424388F7_sub_1424388AB(u64, u64, u64, u64);
u64 F_1408E0710_sub_1424388F0(u64, u64, u64, u64);
u64 F_142438852_sub_1424388F0(u64, u64, u64, u64);
u64 F_1424389D0_sub_1424388F0(u64, u64, u64, u64);
u64 F_142438A90_sub_1424388F0(u64, u64, u64, u64);
u64 F_142438A93_sub_1424388F0(u64, u64, u64, u64);
u64 F_142438AA0_sub_1424388F0(u64, u64, u64, u64);
u64 F_142438970_sub_1424389A0(u64, u64, u64, u64);
u64 F_142438980_sub_1424389A0(u64, u64, u64, u64);
u64 F_142438A90_sub_1424389A0(u64, u64, u64, u64);
u64 F_142438E80_sub_142438EF0(u64, u64, u64, u64);
u64 F_142438E86_sub_142438EF0(u64, u64, u64, u64);
u64 F_142438EC0_sub_142438EF0(u64, u64, u64, u64);
u64 F_142438ED0_sub_142438EF0(u64, u64, u64, u64);
u64 F_14243900B_sub_142438FA0(u64, u64, u64, u64);
u64 F_1424391C8_sub_1424391A0(u64, u64, u64, u64);
u64 F_1424392ED_sub_1424391A0(u64, u64, u64, u64);
u64 F_140204F90_sub_1424391D0(u64, u64, u64, u64);
u64 F_142363320_sub_1424391D0(u64, u64, u64, u64);
u64 F_1424392BB_sub_1424391D0(u64, u64, u64, u64);
u64 F_1424392CC_sub_1424391D0(u64, u64, u64, u64);
u64 F_1424392ED_sub_1424391D0(u64, u64, u64, u64);
u64 F_142439357_sub_142439383(u64, u64, u64, u64);
u64 F_142439300_sub_1424393A0(u64, u64, u64, u64);
u64 F_142439357_sub_1424393A0(u64, u64, u64, u64);
u64 F_142439620_sub_1424393A0(u64, u64, u64, u64);
u64 F_1424394A7_sub_142439440(u64, u64, u64, u64);
u64 F_142439620_sub_142439440(u64, u64, u64, u64);
u64 F_14243956D_sub_142439502(u64, u64, u64, u64);
u64 F_142439620_sub_142439502(u64, u64, u64, u64);
u64 F_142437E20_sub_1424398B0(u64, u64, u64, u64);
u64 F_142439620_sub_1424398B0(u64, u64, u64, u64);
u64 F_1424399CA_sub_1424398B0(u64, u64, u64, u64);
u64 F_142439CBC_sub_142439C86(u64, u64, u64, u64);
u64 F_14243FDA0_sub_142439C86(u64, u64, u64, u64);
u64 F_142439F1F_sub_142439E80(u64, u64, u64, u64);
u64 F_142439F55_sub_142439E80(u64, u64, u64, u64);
u64 F_140A129B0_sub_142439EB0(u64, u64, u64, u64);
u64 F_142439F1F_sub_142439EB0(u64, u64, u64, u64);
u64 F_142439E97_sub_142439F10(u64, u64, u64, u64);
u64 F_142439F00_sub_142439F10(u64, u64, u64, u64);
u64 F_14243FDA0_sub_142439F10(u64, u64, u64, u64);
u64 F_14243A10A_sub_14243A080(u64, u64, u64, u64);
u64 F_14243A1F1_sub_14243A080(u64, u64, u64, u64);
u64 F_14243A091_sub_14243A0D0(u64, u64, u64, u64);
u64 F_14243A0A0_sub_14243A0D0(u64, u64, u64, u64);
u64 F_14243A14E_sub_14243A0D0(u64, u64, u64, u64);
u64 F_14243A1EC_sub_14243A0D0(u64, u64, u64, u64);
u64 F_14243A1F1_sub_14243A0D0(u64, u64, u64, u64);
u64 F_14243A257_sub_14243A244(u64, u64, u64, u64);
extern u8 g_rip_142BE02AC;
extern u8 g_rip_F2F575B8;
u64 F_14243A244_sub_14243A250(u64, u64, u64, u64);
u64 F_14243A425_sub_14243A470(u64, u64, u64, u64);
u64 F_14243A460_sub_14243A470(u64, u64, u64, u64);
extern u8 g_rip_1426D4C04;
extern u8 g_rip_142826AB0;
u64 F_140205200_sub_14243A490(u64, u64, u64, u64);
u64 F_14243A51B_sub_14243A490(u64, u64, u64, u64);
u64 F_140991790_sub_14243A6A0(u64, u64, u64, u64);
u64 F_14243AA84_sub_14243A6A0(u64, u64, u64, u64);
u64 F_140204F90_sub_14243A6B7(u64, u64, u64, u64);
u64 F_14243A690_sub_14243A6B7(u64, u64, u64, u64);
u64 F_14243A807_sub_14243A6B7(u64, u64, u64, u64);
u64 F_14243AA84_sub_14243A6B7(u64, u64, u64, u64);
u64 F_14020AF10_sub_14243A7C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14243A7C0(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243A930(u64, u64, u64, u64);
u64 F_142439860_sub_14243A930(u64, u64, u64, u64);
u64 F_14243A9B6_sub_14243A930(u64, u64, u64, u64);
extern u8 g_rip_142D27E84;
extern u8 g_rip_142D27E88;
u64 F_1408C08E0_sub_14243AAA0(u64, u64, u64, u64);
u64 F_14243AB17_sub_14243AAA0(u64, u64, u64, u64);
u64 F_14243AB24_sub_14243AAA0(u64, u64, u64, u64);
u64 F_14243AB5E_sub_14243AAA0(u64, u64, u64, u64);
u64 F_14243AB9C_sub_14243AAA0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14243AB12(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14243AB12(u64, u64, u64, u64);
u64 F_14243AAD1_sub_14243AB12(u64, u64, u64, u64);
u64 F_14243AAEC_sub_14243AB12(u64, u64, u64, u64);
u64 F_14243AB02_sub_14243AB12(u64, u64, u64, u64);
u64 F_14243ADE3_sub_14243AD4C(u64, u64, u64, u64);
u64 F_142439860_sub_14243ADC5(u64, u64, u64, u64);
u64 F_14243AE94_sub_14243ADC5(u64, u64, u64, u64);
u64 F_14243E9C0_sub_14243ADC5(u64, u64, u64, u64);
u64 F_14243AEB8_sub_14243AE94(u64, u64, u64, u64);
u64 F_14097FCC0_sub_14243AEA0(u64, u64, u64, u64);
u64 F_14243B000_sub_14243AEA0(u64, u64, u64, u64);
u64 F_14243B09A_sub_14243AEA0(u64, u64, u64, u64);
u64 F_14243B0BD_sub_14243AEA0(u64, u64, u64, u64);
u64 F_14243B0CD_sub_14243AEA0(u64, u64, u64, u64);
u64 F_14243E8E0_sub_14243AEA0(u64, u64, u64, u64);
extern u8 g_rip_1425EBDF8;
extern u8 g_rip_14296D418;
u64 F_14243B057_sub_14243AFE0(u64, u64, u64, u64);
u64 F_14243B0BD_sub_14243AFE0(u64, u64, u64, u64);
u64 F_14243FDA0_sub_14243AFE0(u64, u64, u64, u64);
u64 F_14243B4B0_sub_14243B4DC(u64, u64, u64, u64);
u64 F_14243B4E5_sub_14243B4DC(u64, u64, u64, u64);
u64 F_14243B896_sub_14243B870(u64, u64, u64, u64);
u64 F_140204F90_sub_14243B878(u64, u64, u64, u64);
u64 F_142363320_sub_14243B878(u64, u64, u64, u64);
u64 F_14243B928_sub_14243B878(u64, u64, u64, u64);
u64 F_14243B97C_sub_14243B878(u64, u64, u64, u64);
u64 F_14243BA31_sub_14243B878(u64, u64, u64, u64);
u64 F_14243B8C7_sub_14243B922(u64, u64, u64, u64);
u64 F_140204F90_sub_14243BA37(u64, u64, u64, u64);
u64 F_142363320_sub_14243BA37(u64, u64, u64, u64);
u64 F_14243BB3C_sub_14243BA37(u64, u64, u64, u64);
u64 F_14243BBF1_sub_14243BA37(u64, u64, u64, u64);
u64 F_14243BA9D_sub_14243BA8C(u64, u64, u64, u64);
u64 F_14243BA86_sub_14243BAA0(u64, u64, u64, u64);
u64 F_14243BA86_sub_14243BACF(u64, u64, u64, u64);
u64 F_14243BBA8_sub_14243BB44(u64, u64, u64, u64);
u64 F_14243BBB4_sub_14243BB44(u64, u64, u64, u64);
u64 F_14243BBBB_sub_14243BB44(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243BBA2(u64, u64, u64, u64);
u64 F_14243BA40_sub_14243BBA2(u64, u64, u64, u64);
u64 F_14243BC20_sub_14243BC02(u64, u64, u64, u64);
u64 F_14243B460_sub_14243BC50(u64, u64, u64, u64);
u64 F_14243BC7C_sub_14243BC50(u64, u64, u64, u64);
u64 F_14243C020_sub_14243C030(u64, u64, u64, u64);
u64 F_14243C0AB_sub_14243C030(u64, u64, u64, u64);
u64 F_14243C170_sub_14243C180(u64, u64, u64, u64);
u64 F_14243C672_sub_14243C510(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243C534(u64, u64, u64, u64);
u64 F_14243C530_sub_14243C534(u64, u64, u64, u64);
u64 F_14243C7AC_sub_14243C534(u64, u64, u64, u64);
u64 F_14243C879_sub_14243C534(u64, u64, u64, u64);
u64 F_1047F0F02_sub_14243C6F9(u64, u64, u64, u64);
u64 F_14243C70D_sub_14243C6F9(u64, u64, u64, u64);
u64 F_14243C6F7_sub_14243C702(u64, u64, u64, u64);
u64 F_14243C700_sub_14243C702(u64, u64, u64, u64);
u64 F_14243C6F7_sub_14243C730(u64, u64, u64, u64);
u64 F_14243C74B_sub_14243C730(u64, u64, u64, u64);
u64 F_14243C6F7_sub_14243C745(u64, u64, u64, u64);
u64 F_14243C758_sub_14243C745(u64, u64, u64, u64);
u64 F_1401FE120_sub_14243C930(u64, u64, u64, u64);
u64 F_1408C0760_sub_14243C930(u64, u64, u64, u64);
u64 F_1408C08D0_sub_14243C930(u64, u64, u64, u64);
u64 F_1408E7800_sub_14243C930(u64, u64, u64, u64);
u64 F_14243CA85_sub_14243C930(u64, u64, u64, u64);
u64 F_142457220_sub_14243C930(u64, u64, u64, u64);
u64 F_14243CC84_sub_14243CC40(u64, u64, u64, u64);
u64 F_14243E940_sub_14243CC40(u64, u64, u64, u64);
u64 F_140204F90_sub_14243CD30(u64, u64, u64, u64);
u64 F_140205200_sub_14243CD30(u64, u64, u64, u64);
u64 F_1411E8D50_sub_14243CD30(u64, u64, u64, u64);
u64 F_1411E8D60_sub_14243CD30(u64, u64, u64, u64);
u64 F_14243A530_sub_14243CD30(u64, u64, u64, u64);
u64 F_14243CF78_sub_14243CD30(u64, u64, u64, u64);
u64 F_14243D0D6_sub_14243CD30(u64, u64, u64, u64);
u64 F_14243D0E3_sub_14243CD30(u64, u64, u64, u64);
u64 F_14243E940_sub_14243CD30(u64, u64, u64, u64);
u64 F_14095C880_sub_14243CEA0(u64, u64, u64, u64);
u64 F_140963700_sub_14243CEA0(u64, u64, u64, u64);
u64 F_140964A70_sub_14243CEA0(u64, u64, u64, u64);
u64 F_14243CF78_sub_14243CEA0(u64, u64, u64, u64);
u64 F_14243CFF9_sub_14243CFDC(u64, u64, u64, u64);
u64 F_14243DC5B_sub_14243D120(u64, u64, u64, u64);
u64 F_14243E940_sub_14243D120(u64, u64, u64, u64);
u64 F_140204F90_sub_14243D262(u64, u64, u64, u64);
u64 F_140228990_sub_14243D262(u64, u64, u64, u64);
u64 F_140228A10_sub_14243D262(u64, u64, u64, u64);
u64 F_1408E6A40_sub_14243D262(u64, u64, u64, u64);
u64 F_142363320_sub_14243D262(u64, u64, u64, u64);
u64 F_142438AF0_sub_14243D262(u64, u64, u64, u64);
u64 F_142438DD0_sub_14243D262(u64, u64, u64, u64);
u64 F_142438FA0_sub_14243D262(u64, u64, u64, u64);
u64 F_142439130_sub_14243D262(u64, u64, u64, u64);
u64 F_142439440_sub_14243D262(u64, u64, u64, u64);
u64 F_1424395D0_sub_14243D262(u64, u64, u64, u64);
u64 F_14243C110_sub_14243D262(u64, u64, u64, u64);
u64 F_14243C330_sub_14243D262(u64, u64, u64, u64);
u64 F_14243C4F0_sub_14243D262(u64, u64, u64, u64);
u64 F_14243C6B0_sub_14243D262(u64, u64, u64, u64);
u64 F_14243DC0F_sub_14243D262(u64, u64, u64, u64);
u64 F_14243DC2E_sub_14243D262(u64, u64, u64, u64);
u64 F_14243DC3A_sub_14243D262(u64, u64, u64, u64);
u64 F_1408EE210_sub_14243E030(u64, u64, u64, u64);
u64 F_14243E060_sub_14243E030(u64, u64, u64, u64);
u64 F_142437190_sub_14243E330(u64, u64, u64, u64);
u64 F_14243E46F_sub_14243E330(u64, u64, u64, u64);
u64 F_142437830_sub_14243E440(u64, u64, u64, u64);
u64 F_14243E47C_sub_14243E440(u64, u64, u64, u64);
u64 F_14243E5D0_sub_14243E440(u64, u64, u64, u64);
u64 F_14243E4C4_sub_14243E470(u64, u64, u64, u64);
extern u8 g_rip_14296D320;
extern u8 g_rip_142C518A0;
u64 F_14020ACA0_sub_14243E4A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14243E4A0(u64, u64, u64, u64);
u64 F_14020B8F0_sub_14243E4A0(u64, u64, u64, u64);
u64 F_14243E5C9_sub_14243E4A0(u64, u64, u64, u64);
u64 F_14243E666_sub_14243E653(u64, u64, u64, u64);
u64 F_14243E85D_sub_14243E840(u64, u64, u64, u64);
u64 F_14243E86A_sub_14243E840(u64, u64, u64, u64);
u64 F_14243E840_sub_14243E857(u64, u64, u64, u64);
u64 F_14243E896_sub_14243E857(u64, u64, u64, u64);
u64 F_14243E995_sub_14243E975(u64, u64, u64, u64);
u64 F_14243E9B3_sub_14243E975(u64, u64, u64, u64);
u64 F_14243E5E0_sub_14243E9E0(u64, u64, u64, u64);
u64 F_14243EA94_sub_14243E9E0(u64, u64, u64, u64);
u64 F_1408E4620_sub_14243EA0A(u64, u64, u64, u64);
u64 F_14243EAFE_sub_14243EA0A(u64, u64, u64, u64);
u64 F_14243EB17_sub_14243EA0A(u64, u64, u64, u64);
u64 F_1411E8B50_sub_14243EF30(u64, u64, u64, u64);
u64 F_14243F3C1_sub_14243EF30(u64, u64, u64, u64);
u64 F_14243F010_sub_14243F03D(u64, u64, u64, u64);
u64 F_14243F020_sub_14243F03D(u64, u64, u64, u64);
u64 F_14243F151_sub_14243F03D(u64, u64, u64, u64);
u64 F_14243F21A_sub_14243F03D(u64, u64, u64, u64);
u64 F_14243F170_sub_14243F1A0(u64, u64, u64, u64);
u64 F_14243F212_sub_14243F1A0(u64, u64, u64, u64);
u64 F_14243F160_sub_14243F1D0(u64, u64, u64, u64);
u64 F_14243F1C0_sub_14243F1D0(u64, u64, u64, u64);
u64 F_14243F2A0_sub_14243F1D0(u64, u64, u64, u64);
u64 F_14243F36C_sub_14243F1D0(u64, u64, u64, u64);
u64 F_14243F310_sub_14243F330(u64, u64, u64, u64);
u64 F_14243F320_sub_14243F330(u64, u64, u64, u64);
u64 F_14243F35F_sub_14243F330(u64, u64, u64, u64);
u64 F_1408C7B90_sub_14243F7E0(u64, u64, u64, u64);
u64 F_1408CAE10_sub_14243F7E0(u64, u64, u64, u64);
u64 F_14097A680_sub_14243F8C0(u64, u64, u64, u64);
u64 F_1424385A0_sub_14243F8C0(u64, u64, u64, u64);
u64 F_14243F97E_sub_14243F8C0(u64, u64, u64, u64);
u64 F_14243FA32_sub_14243F8C0(u64, u64, u64, u64);
u64 F_14243FA3A_sub_14243F8C0(u64, u64, u64, u64);
u64 F_14243FAE4_sub_14243F8C0(u64, u64, u64, u64);
u64 F_14243FB13_sub_14243F8C0(u64, u64, u64, u64);

u64 sub_1424074F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1425E7340) = (u8)(((*(u8*)(&g_rip_1425E7340)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(&g_rip_1425E7340)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(&g_rip_1425E7340)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(&g_rip_1425E7340)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[7] = (u64)(xmm[6]);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424075F3_sub_1424074F0(rcx, rdx, r8, r9);
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(r11 - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(r8));
    *(u16*)(r11 - 0x58) = (u16)(xmm[10]);
    return rax;
}

u64 sub_142407690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x63) = (u16)((*(u16*)(rax + 0x63)) - 1); zf = ((u16)(*(u16*)(rax + 0x63)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(r11 + 8) = (u16)(rsi);
    return rax;
}

u64 sub_1424082F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0x10);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rbp + 0x60));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A290));
    r11 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x140) = (u16)(r15);
    rbx = (u64)(r8);
    rdx = (u64)(u32)(*(u8*)(r10 + 0x20));
    r15 = (u64)(r9);
    rax = (u64)(u32)(*(u8*)(rcx + 0x20));
    *(u16*)(r8 + 0xf6) = (u16)((u16)(r12));
    *(u16*)(r8 + 0xc0) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14240845D_sub_1424082F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_142408BC4_sub_1424082F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r11 + 0x640));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    rdx = (u64)((long long)(short)(*(u16*)(r10 + 0x24)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(*(u16*)(rcx + rax));
    xmm[5] = (u64)(*(u16*)(rcx + rax + 0x10));
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1424086F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x68));
    *(u16*)(rsp + 0x138) = (u16)(r14);
    r14 = (u64)(*(u16*)(r11 + 0x670));
    r8 = (u64)(rax + rax*4);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r14)));
    zf = ((u64)(((r8) + (r14))) == 0); sf = ((u64)(((r8) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424087F0_sub_1424086F0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r10 + 0x24)));
    r9 = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_1424091C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1404E0940_sub_1424091C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    return F_1424093EA_sub_1424091C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r14);
    rax = F_1423BDC00_sub_1424091C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    return F_1424093EA_sub_1424091C0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    *(u16*)(rbp + 0x20) = (u16)(xmm[2]);
    rdx = (u64)(rbp + 0x170);
    *(u16*)(rbp + 0x30) = (u16)(xmm[2]);
    rcx = (u64)(r13);
    *(u16*)(rbp + 0x40) = (u16)(r15);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u16*)(rsp + 0x70) = (u16)(0x10000ULL);
    *(u16*)(rbp - 0x64) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x70) = (u16)(r15);
    *(u16*)(rbp - 0x60) = (u16)(0x10000ULL);
    *(u16*)(rbp - 0x34) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x40) = (u16)(r15);
    *(u16*)(rbp - 0x30) = (u16)(0x10000ULL);
    *(u16*)(rbp - 4) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    *(u16*)(rbp) = (u16)(0x10000ULL);
    rax = F_1423CD220_sub_1424091C0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rbp + 0x150);
    rcx = (u64)(r12);
    rax = F_1423CD220_sub_1424091C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r12 + 0xa2));
    r8 = (u64)(rsp + 0x50);
    r15 = (u64)(u32)(*(u16*)(r13 + 0xa2));
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x1d8) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp + 0x1d0));
    rcx = (u64)(rax + 0x10);
    r9 = (u64)(rax + 4);
    rax = (u64)(u32)(*(u8*)(rbp + 0x1f0));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(rbp + 0x150);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x170);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(r14);
    rax = F_1424082F0_sub_1424091C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14240939B_sub_1424091C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_142409311_sub_1424091C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424092FA;
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1424091C0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    rdx = (u64)(u32)((u32)(r12));
    rax = F_1423B91F0_sub_1424091C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = F_1404E0940_sub_1424091C0(rcx, rdx, r8, r9);
    return F_142409317_sub_1424091C0(rcx, rdx, r8, r9);
    L_1424092FA:;
    r12 = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_14240B786(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx - 0x78) = (u8)(((*(u8*)(rbx - 0x78)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx - 0x78)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx - 0x78)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx - 0x78)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rsp = (u64)(r11);
    return rax;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xa0)));
    return rax;
}

u64 sub_1424198C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x90) = (u16)(((*(u16*)(rbx + 0x90)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0xa0) = (u16)(xmm[3]);
    if ((cf || zf)) return F_142419D20_sub_1424198C3(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(r15);
    xmm[6] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_142421EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL)));
    zf = ((u8)((((u8)(rax)) + (8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r11 + rcx));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14 + rcx));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + rcx));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + rcx));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + r13));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + rcx));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + rcx));
    *(u16*)(rcx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + rcx));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + rcx));
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0xc0);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_142421EE1_sub_142421EF0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1610));
    rdi = (u64)(*(u16*)(rbp + 0x1618));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142421FB6;
    rax = (u64)(*(u16*)(rsp + 0x30));
    L_142421F6F:;
    rax = (u64)(rax + rax*2);
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x10);
    r10 = (u64)(rsp + 0x68);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x60);
    r10 = (u64)(((r10) - (rdi)));
    zf = ((u64)(r10) == (u64)(rdi)); cf = ((u64)(r10) < (u64)(rdi)); sf = ((u64)(((r10) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r9)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    L_142421F94:;
    rax = (u64)(u32)(*(u16*)(rcx + r10));
    xmm[0] = (u64)(*(u16*)(rcx + r8 - 0x10));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + r8));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x30);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142421F94;
    L_142421FB6:;
    *(u16*)(rdi + 0xf6) = (u16)((u16)(rdx));
    r11 = (u64)(rsp + 0x16c8);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142421FB6;
    rax = (u64)(rsi);
    goto L_142421F6F;
    return rax;
}

u64 sub_142423E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x38));
    rdx = (u64)(u32)(rax + 1);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rdx));
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rdi = (u64)(u32)(*(u16*)(rbx + rax*4 - 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rcx + rcx*4 + 0x44))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rcx + rcx*4 + 0x44))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rcx + rcx*4 + 0x44))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rcx + rcx*4 + 0x44)))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2038);
    rax = (u64)(u32)(0x2138ULL);
    rax = F_1404FD1B0_sub_142423E90(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(*(u16*)(r8 + 0x10));
    r15 = (u64)((u64)(&g_rip_1425E1615));
    xmm[0] = (u64)(0);
    rsi = (u64)(rcx);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rcx = (u64)(u32)(0x4000000ULL);
    rax = (u64)(r8);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    if ((!zf && (sf == of))) { r13 = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x2098) = (u16)((u32)(r13));
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142423F40;
    rcx = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rsi + 0x28) = (u16)((u32)(r13));
    rax = F_1423C5280_sub_142423E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(u32)(rax + rax*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (5ULL)));
    zf = ((u32)((((u32)(rcx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_142423E90(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x2090));
    L_142423F40:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)((long long)(i32)((u32)(r13)));
    *(u16*)(rdi + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r14));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424241FC_sub_142423E90(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp + 0x2080));
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x2120) = (u16)(xmm[6]);
    return rax;
}

u64 sub_142424184(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x28) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rbp + 0x2090));
    rbx = (u64)(((rbx) + (0x14ULL)));
    zf = ((u64)(((rbx) + (0x14ULL))) == 0); sf = ((u64)(((rbx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_142423FB0_sub_142424184(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(*(u16*)(rbp + 0x2098));
    r15 = (u64)((u64)(&g_rip_1425E1615));
    rsi = (u64)(*(u16*)(rbp + 0x2080));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[12] = (u64)(*(u16*)(rsp + 0x20c0));
    xmm[11] = (u64)(*(u16*)(rsp + 0x20d0));
    xmm[10] = (u64)(*(u16*)(rsp + 0x20e0));
    return rax;
}

u64 sub_1424241EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x2110) = (u8)(((*(u8*)(rsp + 0x2110)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rsp + 0x2110)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rsp + 0x2110)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rsp + 0x2110)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x2120));
    rbx = (u64)((long long)(short)(*(u16*)(rsi + 0x2c)));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14242422E_sub_1424241EB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rdi) = (u16)(r14);
    *(u16*)(rdi + 8) = (u16)(r14);
    rax = (rax & ~0xFFULL) | (u8)(((zf || (sf != of)) ? 1 : 0));
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(0ULL);
    *(u16*)(rdi + 0x20) = (u16)(0ULL);
    *(u16*)(rdi + 0x28) = (u16)((u32)(r14));
    return rax;
}

u64 sub_142424260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0x5cULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0x5cULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x2098) = (u16)((u32)(r14));
    if ((zf || (sf != of))) return F_14242464A_sub_142424260(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r12 = (u64)(r14);
    r15 = (u64)(u32)(*(u16*)(rsp + 0x5c));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x70) = (u16)(rax);
    return rax;
}

u64 sub_1424242A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsi + 0x20));
    r11 = (u64)(r14);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r14));
    rdi = (u64)(r13 + 0x38);
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdi + r11*4));
    rax = (u64)(u32)(0x55555556ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r14))); rdx = 0;
    rcx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x44) = (u16)((u32)(r9));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r10 = (u64)(u32)(*(u16*)(rdi + rax*4));
    rdi = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r10));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (r9)));
    zf = ((u64)(((rdx) | (r9))) == 0); sf = ((u64)(((rdx) | (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rax = (u64)(rdx);
    rax = (u64)((~(rax)));
    rcx = (u64)(((rcx) << (0x12ULL)));
    zf = ((u64)(((rcx) << (0x12ULL))) == 0); sf = ((u64)(((rcx) << (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x15ULL)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0xbULL)));
    zf = ((u64)(((rax) >> (0xbULL))) == 0); sf = ((u64)(((rax) >> (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x41ULL)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x16ULL)));
    zf = ((u64)(((rax) >> (0x16ULL))) == 0); sf = ((u64)(((rax) >> (0x16ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(((rax) & (*(u16*)(rbp - 0x70))));
    zf = ((u64)(((rax) & (*(u16*)(rbp - 0x70)))) == 0); sf = ((u64)(((rax) & (*(u16*)(rbp - 0x70)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14242435A;
    L_142424340:;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rbx + 8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1424243D0_sub_1424242A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + rbx + 0x10));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142424340;
    L_14242435A:;
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) | (r10)));
    zf = ((u64)(((rdi) | (r10))) == 0); sf = ((u64)(((rdi) | (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142424362(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(rdi);
    rax = (u64)((~(rax)));
    rcx = (u64)(((rcx) << (0x12ULL)));
    zf = ((u64)(((rcx) << (0x12ULL))) == 0); sf = ((u64)(((rcx) << (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x15ULL)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0xbULL)));
    zf = ((u64)(((rax) >> (0xbULL))) == 0); sf = ((u64)(((rax) >> (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x41ULL)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x16ULL)));
    zf = ((u64)(((rax) >> (0x16ULL))) == 0); sf = ((u64)(((rax) >> (0x16ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rsp + 0x40))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rsp + 0x40)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rsp + 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rax = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424244B6;
    L_1424243B1:;
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rbx + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142424475;
    rax = (u64)(u32)(*(u16*)(rax + rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424243B1;
    goto L_142424490;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_14242435A_sub_142424362(rcx, rdx, r8, r9);
    rdi = (u64)(r13 + 0x38);
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_142424606_sub_142424362(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x2098));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x14)));
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142424411;
    rax = (u64)(u32)(*(u16*)(r12 + r13 + 0x40));
    goto L_14242441C;
    L_142424411:;
    rax = (u64)(u32)(*(u16*)(r12 + r13 + 0x3c));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    L_14242441C:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x38));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14242442D;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x40));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    goto L_142424445;
    L_14242442D:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x3c));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rdx = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rcx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142424442;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    goto L_142424445;
    L_142424442:;
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    L_142424445:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142424454;
    *(u16*)(r12 + r13 + 0x44) = (u16)((u32)(rdx));
    return F_142424606_sub_142424362(rcx, rdx, r8, r9);
    L_142424454:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x2098));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r12 + r13 + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14242446B;
    *(u16*)(r12 + r13 + 0x48) = (u16)((u32)(rdx));
    return F_14242460C_sub_142424362(rcx, rdx, r8, r9);
    L_14242446B:;
    *(u16*)(r12 + r13 + 0x4c) = (u16)((u32)(rdx));
    return F_14242460C_sub_142424362(rcx, rdx, r8, r9);
    L_142424475:;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) return F_1424245FF_sub_142424362(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424244B6;
    L_142424490:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rbx + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424244A9;
    rcx = (u64)(u32)(*(u16*)(rax + rbx + 0x10));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142424490;
    goto L_1424244B6;
    L_1424244A9:;
    r8 = (u64)(rbx + rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424245D9;
    L_1424244B6:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14242459D;
    rax = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)(2ULL);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r14 = (u64)(u32)((u32)(rax)); }
    rax = (u64)((u64)(&g_rip_1425E1615));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(u32)((u32)(r14));
    r8 = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) << (5ULL)));
    zf = ((u32)((((u32)(rcx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_142424362(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(r14)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_1404FF610_sub_142424362(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(i32)((u32)(r15)));
    rdx = (u64)(rbx);
    r8 = (u64)(r15);
    rcx = (u64)(rsi);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142424362(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    r8 = (u64)((long long)(i32)((u32)(r14)));
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    { u64 _a = (u64)(r15), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14242455E;
    rax = (u64)(r15);
    rdx = (u64)(rsi + 0x10);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    L_142424550:;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(rdx + 0x20);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142424550;
    L_14242455E:;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(r8 + rsi + 0x10) = (u16)(0xffffffffULL);
    rax = F_1423C5280_sub_142424362(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rbx = (u64)(rsi);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x48));
    r15 = (u64)(u32)((u32)(r14));
    r11 = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rbp + 0x2080));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    L_14242459D:;
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + rax + 0x10));
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x60));
    *(u16*)(rbx + rax + 8) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    r8 = (u64)(rbx + rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(*(u16*)(rax + rcx*4));
    *(u16*)(r8 + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rdx));
    L_1424245D9:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x2098));
    *(u16*)(r8 + 8) = (u16)(rdi);
    rdi = (u64)(r13 + 0x38);
    rdi = (u64)(((rdi) + (r12)));
    zf = ((u64)(((rdi) + (r12))) == 0); sf = ((u64)(((rdi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(r9));
    *(u16*)(r8 + 4) = (u16)((u32)(r10));
    *(u16*)(r8 + 0x14) = (u16)((u32)(rcx));
    *(u16*)(r8 + 0x18) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_142428C55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 - 0x64) = (u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rcx - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) return F_142428CA6_sub_142428C55(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14242B6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_14242EFE0_sub_14242B6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14242B6B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242B6F9;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14242B6B0(rcx, rdx, r8, r9);
    goto L_14242B6FC;
    L_14242B6F9:;
    rbx = (u64)(rax);
    L_14242B6FC:;
    rcx = (u64)(rbx);
    rax = F_142453520_sub_14242B6B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (6ULL) + (cf ? 1 : 0)));
    *(u8*)(rdx + 0x14d0e4a3) = (u8)(((*(u8*)(rdx + 0x14d0e4a3)) - ((u8)(rbx)) - (cf ? 1 : 0)));
    *(u8*)(r11 + r14) = (u8)(((i32)(*(u8*)(r11 + r14)) >> (0x30ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(r11 + r14)) >> (0x30ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(r11 + r14)) >> (0x30ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_14242EFE0_sub_14242B6B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14242B6B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242B769;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14242B6B0(rcx, rdx, r8, r9);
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

u64 sub_14242BB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14242BB99;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14242BB99:;
    if ((zf || (sf != of))) goto L_14242BBA1;
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14242BB70_sub_14242BB90(rcx, rdx, r8, r9);
    L_14242BBA1:;
    r14 = (u64)(*(u16*)(rbp + 0x48));
    r14 = (u64)(*(u16*)(r14 - 0x28));
    L_14242BBB0:;
    rsi = (u64)(*(u16*)(r13 - 0x28));
    r13 = (u64)(((r13) - (0x30ULL)));
    zf = ((u64)(r13) == (u64)(0x30ULL)); cf = ((u64)(r13) < (u64)(0x30ULL)); sf = ((u64)(((r13) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rsi);
    if (!cf) { r8 = (u64)(r14); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242BBD7;
    rdx = (u64)(*(u16*)(r13));
    rcx = (u64)(r15);
    rax = F_1404FFC70_sub_14242BB90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242BBDE;
    L_14242BBD7:;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14242BBDE:;
    if ((zf || (sf != of))) goto L_14242BBE5;
    { u64 _a = (u64)(r13), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242BBB0;
    L_14242BBE5:;
    rcx = (u64)(rbp - 0x48);
    rdx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14242BDFD_sub_14242BB90(rcx, rdx, r8, r9);
    rax = F_14027CD60_sub_14242BB90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rax = F_14023AD50_sub_14242BB90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r13 + 0x28));
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(r13);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = F_14023AD50_sub_14242BB90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x20));
    *(u16*)(r13 + 0x28) = (u16)((u32)(rax));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x38)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_14242BC4C_sub_14242BB90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242BC40(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rbp + 0x48));
    rsi = (u64)(*(u16*)(rax - 0x28));
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rsi);
    if (!cf) { r8 = (u64)(r14); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242BC77;
    rdx = (u64)(*(u16*)(rax - 0x30));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1404FFC70_sub_14242BC40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242BC7C;
    L_14242BC77:;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    L_14242BC7C:;
    r15 = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_14242BD1E_sub_14242BC40(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(r14);
    if (!cf) { r8 = (u64)(rsi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242BCA9;
    rax = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rax));
    rax = F_1404FFC70_sub_14242BC40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242BCB1;
    L_14242BCA9:;
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14242BCB1:;
    if ((!zf && (sf == of))) return F_14242BD1E_sub_14242BC40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x58));
    rcx = (u64)(rbp - 0x48);
    rsi = (u64)(rax);
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rax = F_14027CD60_sub_14242BC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rax = F_14023AD50_sub_14242BC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rbp - 0x48);
    return rax;
}

u64 sub_14242BD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r14);
    if (!cf) { r8 = (u64)(rsi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242BD80;
    rax = (u64)(*(u16*)(rbp - 0x60));
    rcx = (u64)(*(u16*)(r13));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1404FFC70_sub_14242BD60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242BD88;
    L_14242BD80:;
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14242BD88:;
    if ((!zf && (sf == of))) return F_14242BDEC_sub_14242BD60(rcx, rdx, r8, r9);
    rdx = (u64)(r13);
    rcx = (u64)(rbp - 0x48);
    rbx = (u64)(((rbx) - (0x30ULL)));
    zf = ((u64)(rbx) == (u64)(0x30ULL)); cf = ((u64)(rbx) < (u64)(0x30ULL)); sf = ((u64)(((rbx) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = F_14027CD60_sub_14242BD60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r13 + 0x28));
    rdx = (u64)(rbx);
    rcx = (u64)(r13);
    return rax;
}

u64 sub_14242CC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbx));
    rax = F_140394440_sub_14242CC80(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242CCB2;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242CC80(rcx, rdx, r8, r9);
    L_14242CCB2:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242CDDB_sub_14242CC80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242CCBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x8d480082ULL)));
    rax = (u64)(u32)((((u32)(rax)) | (0x821863ULL)));
    zf = ((u32)((((u32)(rax)) | (0x821863ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x821863ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242CCF5;
    L_14242CCE0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242CCE0;
    L_14242CCF5:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_142C4E530));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_14242CD7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rcx + rcx*4 + 0x73))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rcx + rcx*4 + 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rcx + rcx*4 + 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x73) = (u8)(((*(u8*)(rcx + rcx*4 + 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) - ((u8)(rax)) - (cf ? 1 : 0)));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14242CD9C_sub_14242CD7E(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    return rax;
}

u64 sub_14242CF35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rbx + 0xf) = (u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL)));
    zf = ((u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rbx + 0xf)) << (0x1fULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14242CF40:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242CF40;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C4E530));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x65);
    rax = F_14020ACA0_sub_14242CF35(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242CFC0_sub_14242CF35(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    *(u16*)(rsp + 0xa0) = (u16)(r13);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14242CF9B;
    L_14242CF90:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242CF90;
    return F_14242CF9E_sub_14242CF35(rcx, rdx, r8, r9);
    L_14242CF9B:;
    rsi = (u64)(r15);
    return rax;
}

u64 sub_14242D560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8 + 0x28));
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x38) = (u16)(r14);
    r15 = (u64)(r8);
    r14 = (u64)(r8 + 0x20);
    r13 = (u64)(rdx);
    rdi = (u64)(rcx);
    rbp = (u64)(0xffffffffffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14242D738_sub_14242D560(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_14296B538));
    rsi = (u64)(rbp);
    L_14242D5B0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rsi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242D5B0;
    L_14242D5C0:;
    rdi = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rdi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D5E3;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rax);
    rax = F_1404FFC70_sub_14242D560(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242D5E7;
    L_14242D5E3:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14242D654;
    L_14242D5E7:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D60E;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D637;
    L_14242D600:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242D600;
    goto L_14242D637;
    L_14242D60E:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242D62C;
    L_14242D620:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14242D620;
    L_14242D62C:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) { rbx = (u64)(rax); }
    L_14242D637:;
    rax = (u64)((u64)(&g_rip_14296B538));
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242D5C0;
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    goto L_14242D730;
    L_14242D654:;
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(*(u16*)(r13 + 8));
    rdx = (u64)(*(u16*)(r13));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_1401FFE10_sub_14242D560(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_14242D560(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14242D6BA;
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_14242D6BA:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D6EA;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_14027CD60_sub_14242D560(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296BBC8));
    *(u16*)(rbx) = (u16)(rax);
    L_14242D6EA:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242D70A;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D560(rcx, rdx, r8, r9);
    L_14242D70A:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141BBF350_sub_14242D560(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    *(u16*)(rdx + 0xc50) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rdx + 0xc54)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242D72D;
    *(u8*)(rdx + 0xc54) = (u8)(1ULL);
    L_14242D72D:;
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    L_14242D730:;
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_14242D830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14242D830:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242D830;
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_1401FE710_sub_14242D830(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D882;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14242D830(rcx, rdx, r8, r9);
    L_14242D882:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)((u64)(&g_rip_142BE4681));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE4680));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D8C7;
    L_14242D8B1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242D8B1;
    L_14242D8C7:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE4680));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_14020ACA0_sub_14242D830(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242D910;
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_1401FFE10_sub_14242D830(rcx, rdx, r8, r9);
    L_14242D910:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    if ((sf != of)) goto L_14242D939;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242D830(rcx, rdx, r8, r9);
    L_14242D939:;
    { u8 _a = (u8)(*(u8*)(&g_rip_1433648DC)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14242D994_sub_14242D830(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143364988));
    rcx = (u64)(*(u16*)(&g_rip_143364980));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x80));
    return rax;
}

u64 sub_14242DB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_14242DB2D;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242DB00(rcx, rdx, r8, r9);
    L_14242DB2D:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14242DB40_sub_14242DB00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_14242DF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14242DF00:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242DF00;
    rax = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x41) = (u16)(0ULL);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x39) = (u16)(r14);
    rcx = (u64)(rbp - 0x49);
    *(u8*)(rbp - 0x31) = (u8)(0ULL);
    rax = F_1401FE710_sub_14242DF00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242DF77_sub_14242DF00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x49));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14242DF00(rcx, rdx, r8, r9);
    return F_14242DF77_sub_14242DF00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14242E160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(r8);
    rsi = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x34) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_14242F090_sub_14242E160(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14242E19E_sub_14242E160(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14242E2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rbx + 0x49) = (u8)(((*(u8*)(rsp + rbx + 0x49)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rsp + rbx + 0x49)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rsp + rbx + 0x49)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    L_14242E2C0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242E2C0;
    return F_1401FFF20_sub_14242E2B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1401FFF20_sub_14242E2B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242E4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242E558_sub_14242E4F0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rdi + 8);
    return rax;
}

u64 sub_14242E5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242E655_sub_14242E5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242E90C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x88);
    rax = F_141F8BC90_sub_14242E90C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242E939;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242E90C(rcx, rdx, r8, r9);
    L_14242E939:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_14242E959_sub_14242E90C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242E90C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14242EDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    *(u16*)(rbp - 0x61) = (u16)(rbx);
    { u64 _r = (u64)(r13) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14242EE1F_sub_14242EDC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_14242EDF1_sub_14242EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x59));
    return rax;
}

u64 sub_14242F3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8ef08fULL)));
    zf = ((u32)((((u32)(rax)) | (0x8ef08fULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8ef08fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FDC3C_sub_14242F3E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14242F36C_sub_14242F3E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E470) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14242F3E0(rcx, rdx, r8, r9);
    return F_14242F36C_sub_14242F3E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = F_1404FDC3C_sub_14242F3E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14242F382_sub_14242F3E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14242F490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14276F288));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_14242F490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14242F4BD_sub_14242F490(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276F280));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14242F638(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_14242F630_sub_14242F638(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14242F720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rdi - 0x22) = (u8)(((*(u8*)(rbx + rdi - 0x22)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rdi - 0x22)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rdi - 0x22)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14242F788;
    L_14242F730:;
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242F7EF;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14242F77F;
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    L_14242F750:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14242F752:;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14242F77A;
    rcx = (u64)(*(u16*)(r11));
    r8 = (u64)(rbx + r9);
    rdx = (u64)(u32)(*(u8*)(rax + rcx));
    { u8 _a = (u8)(*(u8*)(r8 + rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242F76D;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14242F752;
    L_14242F76D:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14242F750;
    goto L_14242F77F;
    L_14242F77A:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242F7EF;
    L_14242F77F:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242F730;
    L_14242F788:;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14242F78B:;
    r11 = (u64)(*(u16*)(&g_rip_143364920));
    rax = (u64)(*(u16*)(&g_rip_143364928));
    rcx = (u64)(rax + rax*4);
    rsi = (u64)(r11 + rcx*8);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14242F80F;
    L_14242F7B0:;
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242F86F_sub_14242F720(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14242F806;
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    L_14242F7D0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14242F7D3:;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14242F801;
    rax = (u64)(*(u16*)(r11));
    rdx = (u64)(rbx + r9);
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242F7F4;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    goto L_14242F7D3;
    L_14242F7EF:;
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    goto L_14242F78B;
    L_14242F7F4:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14242F7D0;
    goto L_14242F806;
    L_14242F801:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242F86F_sub_14242F720(rcx, rdx, r8, r9);
    L_14242F806:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14242F7B0;
    L_14242F80F:;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(&g_rip_143364968));
    rax = (u64)(*(u16*)(&g_rip_143364970));
    rcx = (u64)(rax + rax*4);
    rsi = (u64)(r11 + rcx*8);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14242F893_sub_14242F720(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242F91D_sub_14242F720(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14242F88A_sub_14242F720(rcx, rdx, r8, r9);
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14242F881_sub_14242F720(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r11));
    return rax;
}

u64 sub_14242F860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + rax));
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242F874;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_14242F853_sub_14242F860(rcx, rdx, r8, r9);
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    return F_14242F812_sub_14242F860(rcx, rdx, r8, r9);
    L_14242F874:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14242F850_sub_14242F860(rcx, rdx, r8, r9);
    goto L_14242F88A;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242F91D_sub_14242F860(rcx, rdx, r8, r9);
    L_14242F88A:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14242F830_sub_14242F860(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r15));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbp));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r13);
    rax = F_14242F970_sub_14242F860(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x460));
    r12 = (u64)(*(u16*)(rsp + 0x478));
    rdi = (u64)(*(u16*)(rsp + 0x480));
    rsi = (u64)(*(u16*)(rsp + 0x4a0));
    return rax;
}

u64 sub_14242F9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    if (zf) return F_14242F9FE_sub_14242F9F0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14242F9FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14242FA43;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rdi + 8);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1401FFE10_sub_14242F9FA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x61));
    *(u8*)(rdi + 0x39) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_14296BBF8));
    *(u16*)(rdi) = (u16)(rax);
    L_14242FA43:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242FA62;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242F9FA(rcx, rdx, r8, r9);
    L_14242FA62:;
    rcx = (u64)(rbp - 0x60);
    rax = F_141BBF350_sub_14242F9FA(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rcx + 0xc58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1424301EA_sub_14242F9FA(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x160) = (u16)(rsi);
    *(u16*)(rsp + 0x170) = (u16)(r12);
    rax = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x60);
    *(u16*)(rsp + 0x178) = (u16)(r13);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    r12 = (u64)(0x8000000000000000ULL);
    *(u16*)(rbp - 0x60) = (u16)(r14);
    *(u8*)(rbp - 0x48) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x40) = (u16)(r14);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14242FC4C_sub_14242F9FA(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142BE01B8));
    rax = (u64)((u64)(&g_rip_14296B528));
    return rax;
}

u64 sub_14242FAE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x8b480053ULL);
    rax = (u64)(u32)((((u32)(rax)) + (0x7b06c1ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FFE10_sub_14242FAE4(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbp - 0x38);
    rcx = (u64)(rbp - 0x60);
    rax = F_14242CE10_sub_14242FAE4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14242FB2F;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(u32)(r14 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_14242FAE4(rcx, rdx, r8, r9);
    L_14242FB2F:;
    rsi = (u64)(*(u16*)(r15 + 0xc40));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    rdi = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_14242FAE4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_1425EA654));
    rcx = (u64)(rbp - 0x28);
    *(u8*)(rax) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rax = F_141F98F20_sub_14242FAE4(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    rax = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x78) = (u16)(r13);
    rdx = (u64)(u32)(0x17ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    *(u8*)(rbp - 0x80) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_14242FAE4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    r9 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296BAE8));
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(r8) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(&g_rip_14296BAF8));
    *(u16*)(r8 + 0x10) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x68);
    rax = (u64)(u32)(*(u16*)(&g_rip_14296BAFC));
    *(u16*)(r8 + 0x14) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_14296BAFE));
    *(u8*)(r8 + 0x16) = (u8)((u8)(rax));
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rax + 0x17) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x70) = (u16)(0x17ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242FC24;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242FAE4(rcx, rdx, r8, r9);
    L_14242FC24:;
    rcx = (u64)(rbp - 0x28);
    rax = F_1418F34D0_sub_14242FAE4(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14242FC4C;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14242FAE4(rcx, rdx, r8, r9);
    L_14242FC4C:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x80)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142430138_sub_14242FAE4(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r15 + 0xc40));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    r12 = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_14242FAE4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rbp - 0x28);
    *(u8*)(rax) = (u8)(0x2eULL);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + 1) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    rax = F_141F98F20_sub_14242FAE4(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    r13 = (u64)(rax);
    rax = (u64)((u64)(&g_rip_14296B570));
    rdi = (u64)(rbx);
    L_14242FCD0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14242FCD0;
    rax = (u64)(rbp - 0x80);
    return rax;
}

u64 sub_14242FCFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1401FE710_sub_14242FCFD(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14242FD20_sub_14242FCFD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_14296B570));
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14242FCFD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424307E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) return F_14243079A_sub_1424307E8(rcx, rdx, r8, r9);
    if (!cf) return F_14243079F_sub_1424307E8(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x48ce4e25) = (u8)(((*(u8*)(rsi + 0x48ce4e25)) - (0x83ULL)));
    zf = ((u8)(*(u8*)(rsi + 0x48ce4e25)) == (u8)(0x83ULL)); cf = ((u8)(*(u8*)(rsi + 0x48ce4e25)) < (u8)(0x83ULL)); sf = ((u8)(((*(u8*)(rsi + 0x48ce4e25)) - (0x83ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_142430830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142430830:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142430843;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x20);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142430830;
    L_142430843:;
    rax = (u64)(rbp - 0x20);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424308E7_sub_142430830(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14296BB20));
    rax = F_140964A70_sub_142430830(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_142430960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142443618_sub_142430960(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-0x79LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x79LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-0x79LL)))) >> (31)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_14243312B_sub_142430960(rcx, rdx, r8, r9);
    rax = F_142441759_sub_142430960(rcx, rdx, r8, r9);
    rax = F_142447A3A_sub_142430960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142430B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x838);
    rsp = (u64)(((rsp) - (0x920ULL)));
    zf = ((u64)(rsp) == (u64)(0x920ULL)); cf = ((u64)(rsp) < (u64)(0x920ULL)); sf = ((u64)(((rsp) - (0x920ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0xc40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(r8);
    r15 = (u64)(rdx);
    if (zf) return F_14243122B_sub_142430B20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142430B51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_142431238_sub_142430B51(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    r8 = (u64)(rbp - 0x58);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rdx = (u64)(rbp - 0x48);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rax - 0x28) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp - 0x80);
    *(u16*)(rbp - 0x80) = (u16)(r14);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = (u64)(rbp - 0x80);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296B528));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u8*)(rbp - 0x68) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x60) = (u16)(r14);
    rax = F_14242CBB0_sub_142430B51(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r13 + 8));
    rax = (u64)(rbp - 0x18);
    rdi = (u64)(*(u16*)(r13));
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = (u64)(0x80000000000003ffULL);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u8*)(rbp - 0x18) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_142430B51(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142430BF5;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_142430B51(rcx, rdx, r8, r9);
    L_142430BF5:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    r10 = (u64)(r14);
    *(u8*)(rbx + rax) = (u8)((u8)(r14));
    rdi = (u64)(*(u16*)(r13 + 8));
    rsi = (u64)(*(u16*)(r13));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    { u64 _a = (u64)(rdi), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_142431148_sub_142430B51(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_142837E44));
    r11 = (u64)(rsi);
    r11 = (u64)(((r11) - (rbx)));
    zf = ((u64)(r11) == (u64)(rbx)); cf = ((u64)(r11) < (u64)(rbx)); sf = ((u64)(((r11) - (rbx))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(3ULL);
    r11 = (u64)(((r11) + ((u64)(long long)(-3LL))));
    zf = ((u64)(((r11) + ((u64)(long long)(-3LL)))) == 0); sf = ((u64)(((r11) + ((u64)(long long)(-3LL)))) >> (63)) & 1; cf = 0; of = 0;
    L_142430C30:;
    rdx = (u64)(r14);
    r8 = (u64)(r11 + r9);
    L_142430C37:;
    { u64 _a = (u64)(rdx), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142430C60;
    rax = (u64)(u32)(*(u8*)(rdx + rbx));
    rcx = (u64)(rdx + rbx);
    { u8 _a = (u8)(*(u8*)(r8 + rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142430C50;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_142430C37;
    L_142430C50:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142430C30;
    return F_142431148_sub_142430B51(rcx, rdx, r8, r9);
    L_142430C60:;
    { u64 _a = (u64)(r10), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142431148_sub_142430B51(rcx, rdx, r8, r9);
    r9 = (u64)(r10 + 3);
    *(u16*)(rsp + 0x918) = (u16)(r12);
    r8 = (u64)((u64)(&g_rip_1425E76D8));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1401FE840_sub_142430B51(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142431140_sub_142430B51(rcx, rdx, r8, r9);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    { u64 _a = (u64)(r12), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    rax = (u64)(rsp + 0x48);
    rbx = (u64)(r12);
    if (!cf) { rbx = (u64)(rdi); }
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = F_1401FE710_sub_142430B51(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142430CF0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_142430B51(rcx, rdx, r8, r9);
    L_142430CF0:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(0x7fffffffffffffffULL);
    *(u8*)(rbx + rax) = (u8)((u8)(r14));
    return rax;
}

u64 sub_142430D01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (3ULL)));
    zf = ((u8)((((u8)(rax)) ^ (3ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142430D71;
    { u16 _r = (u16)(*(u16*)(rbp - 0x20)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142430D43;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142430D01(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_142430D43:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    goto L_142430DC3;
    L_142430D71:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp - 0x30);
    rsi = (u64)(r14);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x30)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_142430D01(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142430DAE;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142430DA6;
    rdx = (u64)(rsi + rcx);
    rax = F_1404FEE30_sub_142430D01(rcx, rdx, r8, r9);
    goto L_142430DAE;
    L_142430DA6:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_142430D01(rcx, rdx, r8, r9);
    L_142430DAE:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_142430DC3:;
    cf = ((u64)(rax) >> ((0x3fULL) & 63)) & 1;
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    if (cf) goto L_142430DE1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142430D01(rcx, rdx, r8, r9);
    L_142430DE1:;
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    *(u8*)(rsp + 0x70) = (u8)(0ULL);
    rax = F_1401FE710_sub_142430D01(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rsp + 0x58);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296B9A8));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + 0x10) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(r15));
    *(u16*)(rsp + 0x60) = (u16)(0x10ULL);
    rax = F_1401FFE90_sub_142430D01(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_142430D01(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142430E7D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_142430D01(rcx, rdx, r8, r9);
    L_142430E7D:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_142430EB9_sub_142430D01(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_142430F61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142431140_sub_142430F61(rcx, rdx, r8, r9);
    rbx = (u64)(rsi + 1);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x30);
    rax = F_1401FE710_sub_142430F61(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(rsp + 0x48);
    rdx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rcx + rdx) = (u8)(0x26ULL);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rbx + rcx) = (u8)(0ULL);
    rcx = (u64)(r14 + 1);
    rsi = (u64)(*(u16*)(r13));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r13 + 8));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE710_sub_142430F61(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142430FE5;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_142430F61(rcx, rdx, r8, r9);
    L_142430FE5:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)((u8)(r14));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u8*)(rbp + 0x408) = (u8)((u8)(r14));
    { u64 _r = (u64)(r15) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243103F;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp + 0x3f0) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rbp + 0x400) = (u16)(rcx);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    return F_14243109B_sub_142430F61(rcx, rdx, r8, r9);
    L_14243103F:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rbp + 0x408);
    rdx = (u64)(rbx);
    *(u16*)(rbp + 0x3f0) = (u16)(rax);
    rcx = (u64)(rbp + 0x3f0);
    *(u16*)(rbp + 0x3f8) = (u16)(r14);
    *(u16*)(rbp + 0x400) = (u16)(rdi);
    rax = F_1401FE710_sub_142430F61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142431548(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdi);
    L_142431550:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142431550;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rbx);
    if (!cf) { r8 = (u64)(r15); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431575;
    rcx = (u64)(*(u16*)(r13));
    rax = F_1404FFC70_sub_142431548(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424315A2_sub_142431548(rcx, rdx, r8, r9);
    L_142431575:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1424315A2_sub_142431548(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(r12);
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_142431689(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424316F7;
    rax = (u64)(rsp + 0x60);
    r14 = (u64)(0xffffffffffffffffULL);
    L_1424316A0:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424316A0;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_142431689(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431729;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x60);
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_142431689(rcx, rdx, r8, r9);
    goto L_142431729;
    L_1424316F7:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_142431689(rcx, rdx, r8, r9);
    L_142431729:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(r14 + rax) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(r13 + 0xc40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(r14);
    if (zf) return F_14243194C_sub_142431689(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(&g_rip_143364938));
    rax = (u64)(*(u16*)(&g_rip_143364940));
    *(u16*)(rsp + 0x480) = (u16)(rbx);
    *(u16*)(rsp + 0x488) = (u16)(rbp);
    *(u16*)(rsp + 0x490) = (u16)(rsi);
    *(u16*)(rsp + 0x470) = (u16)(rdi);
    rcx = (u64)(rax + rax*4);
    *(u16*)(rsp + 0x468) = (u16)(r12);
    rsi = (u64)(r11 + rcx*8);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x450) = (u16)(r15);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424317F8;
    L_1424317A0:;
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243185F;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1424317EF;
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    L_1424317C0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424317C2:;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1424317EA;
    rcx = (u64)(*(u16*)(r11));
    r8 = (u64)(rbx + r9);
    rdx = (u64)(u32)(*(u8*)(rax + rcx));
    { u8 _a = (u8)(*(u8*)(r8 + rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424317DD;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_1424317C2;
    L_1424317DD:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424317C0;
    goto L_1424317EF;
    L_1424317EA:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243185F;
    L_1424317EF:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424317A0;
    L_1424317F8:;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424317FB:;
    r11 = (u64)(*(u16*)(&g_rip_143364920));
    rax = (u64)(*(u16*)(&g_rip_143364928));
    rcx = (u64)(rax + rax*4);
    rsi = (u64)(r11 + rcx*8);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14243187F;
    L_142431820:;
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1424318DF_sub_142431689(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142431876;
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    L_142431840:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142431843:;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142431871;
    rax = (u64)(*(u16*)(r11));
    rdx = (u64)(rbx + r9);
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142431864;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    goto L_142431843;
    L_14243185F:;
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    goto L_1424317FB;
    L_142431864:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142431840;
    goto L_142431876;
    L_142431871:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1424318DF_sub_142431689(rcx, rdx, r8, r9);
    L_142431876:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142431820;
    L_14243187F:;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(&g_rip_143364968));
    rax = (u64)(*(u16*)(&g_rip_143364970));
    rcx = (u64)(rax + rax*4);
    rsi = (u64)(r11 + rcx*8);
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142431903_sub_142431689(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243198D_sub_142431689(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1424318B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1424318FA_sub_1424318B0(rcx, rdx, r8, r9);
    rbx = (u64)(r12);
    r9 = (u64)(r10);
    return rax;
}

u64 sub_1424318C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1424318F1_sub_1424318C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r11));
    rdx = (u64)(rbx + r9);
    return rax;
}

u64 sub_1424318CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424318E4;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_1424318C3_sub_1424318CF(rcx, rdx, r8, r9);
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    return F_142431882_sub_1424318CF(rcx, rdx, r8, r9);
    L_1424318E4:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1424318C0_sub_1424318CF(rcx, rdx, r8, r9);
    goto L_1424318FA;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243198D_sub_1424318CF(rcx, rdx, r8, r9);
    L_1424318FA:;
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424318FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x28ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1424318A0_sub_1424318FB(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142431906:;
    r9 = (u64)(u32)((u8)(r15));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbp));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r13);
    rax = F_14242F970_sub_1424318FB(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x450));
    r12 = (u64)(*(u16*)(rsp + 0x468));
    rdi = (u64)(*(u16*)(rsp + 0x470));
    rsi = (u64)(*(u16*)(rsp + 0x490));
    rbp = (u64)(*(u16*)(rsp + 0x488));
    rbx = (u64)(*(u16*)(rsp + 0x480));
    r14 = (u64)(*(u16*)(rsp + 0x458));
    rax = (u64)(0x8000000000000000ULL);
    r13 = (u64)(*(u16*)(rsp + 0x460));
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142431985;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1424318FB(rcx, rdx, r8, r9);
    L_142431985:;
    rsp = (u64)(((rsp) + (0x478ULL)));
    zf = ((u64)(((rsp) + (0x478ULL))) == 0); sf = ((u64)(((rsp) + (0x478ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    goto L_142431906;
    return rax;
}

u64 sub_1424319F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431A03;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142431A03:;
    rcx = (u64)(*(u16*)(rbx + 0xc40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0xc48) = (u16)(rax);
    *(u16*)(rbx + 0xc40) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142431A29_sub_1424319F2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_142431A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0xbc8);
    *(u8*)(rbx + 0xc58) = (u8)(0ULL);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431A45;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142431A48;
    L_142431A45:;
    rcx = (u64)(rdi);
    L_142431A48:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142431A75_sub_142431A20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142431D4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) - (*(u16*)(rbx))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbx))); cf = ((u64)(r14) < (u64)(*(u16*)(rbx))); sf = ((u64)(((r14) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_142431D4C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_142431D6E_sub_142431D4C(rcx, rdx, r8, r9);
    rdx = (u64)(rcx + r14);
    r8 = (u64)(u32)(0x11ULL);
    rax = F_1404FEE30_sub_142431D4C(rcx, rdx, r8, r9);
    return F_142431D82_sub_142431D4C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142431DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142431E13;
    rax = (u64)(u32)(0xfULL);
    goto L_142431E13;
    rax = (u64)(u32)(4ULL);
    goto L_142431E13;
    rax = (u64)(u32)(3ULL);
    goto L_142431E13;
    rax = (u64)(u32)(0xcULL);
    goto L_142431E13;
    rax = (u64)(u32)(0xaULL);
    goto L_142431E13;
    rax = (u64)(u32)(6ULL);
    goto L_142431E13;
    rax = (u64)(u32)(2ULL);
    L_142431E13:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296BED0));
    rcx = (u64)((u64)(&g_rip_142803DC0));
    *(u16*)(rdi + 0x61c) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x62c) = (u16)((u32)(rax));
    *(u8*)(rdi + 0x630) = (u8)(1ULL);
    rax = F_1406CCB60_sub_142431DE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431E4A;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142431E4A;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_142431E4C;
    L_142431E4A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142431E4C:;
    *(u8*)(rdi + 0x640) = (u8)((u8)(rax));
    rdx = (u64)(rdi + 0x150);
    rax = (u64)((u64)(&g_rip_14296BC28));
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = F_1406C9C00_sub_142431DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431E82;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_142431EA8_sub_142431DE0(rcx, rdx, r8, r9);
    goto L_142431E86;
    L_142431E82:;
    rcx = (u64)(rbp - 0x30);
    L_142431E86:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142431EA8_sub_142431DE0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142431DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142431EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rsi));
    rdx = (u64)(rdi + 0xd8);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_1406C9C00_sub_142431EB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142431ED8_sub_142431EB0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142431F12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x30);
    rax = F_1406C9C00_sub_142431F12(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431F2B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142431F51;
    goto L_142431F2F;
    L_142431F2B:;
    rcx = (u64)(rbp - 0x30);
    L_142431F2F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431F51;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142431F12(rcx, rdx, r8, r9);
    L_142431F51:;
    rax = (u64)((u64)(&g_rip_14296BCB8));
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rdx = (u64)(rdi + 0x88);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_1406C9C00_sub_142431F12(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142431F81;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_142431FA7_sub_142431F12(rcx, rdx, r8, r9);
    return F_142431F85_sub_142431F12(rcx, rdx, r8, r9);
    L_142431F81:;
    rcx = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_142431F8F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (1ULL)));
    zf = ((u8)((((u8)(rdx)) << (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x74ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x74ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142431F8F(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296BCE8));
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rdx = (u64)(rdi + 0x1c8);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    return rax;
}

u64 sub_142432940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296C2D8));
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14296C520));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296C608));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rax = F_1408E7DA0_sub_142432940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1424329B3_sub_142432940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424329A6_sub_142432940(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1433649A0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_142432940(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142432A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x318));
    rdi = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) << (0x1cULL)));
    zf = ((u32)((((u32)(rax)) << (0x1cULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142432AFA_sub_142432A30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142432A78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x230)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_142432A96_sub_142432A78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142432A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd0)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x30));
    if (!zf) goto L_142432ABE;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x240)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142432ABE;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    L_142432ABE:;
    { u16 _r = (u16)(*(u16*)(rdi + 0x2f8)) & (u16)(0x4000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142432AD7;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    rax = F_1408E9EE0_sub_142432A90(rcx, rdx, r8, r9);
    L_142432AD7:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 8);
    rax = F_1408EF980_sub_142432A90(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x12)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_142432B8E_sub_142432A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x21ULL);
    return F_142432B83_sub_142432A90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142432B8E_sub_142432A90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    rbx = (u64)(*(u16*)(rax + 0x298));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 0x290)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142432B27;
    rax = (u64)(*(u16*)(rcx));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd8)))(rcx, rdx, r8, r9);
    L_142432B27:;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142432B4A;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x240)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142432B4A;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    L_142432B4A:;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    rax = F_1408E9BF0_sub_142432A90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x230)))(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_142432BD2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1b93edULL)));
    zf = ((u32)((((u32)(rax)) + (0x1b93edULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1b93edULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(0xe5ULL);
    return rax;
}

u64 sub_142432D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1425EBFC4));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142432D80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142432DDD_sub_142432D80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142432D80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142432DDD_sub_142432D80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276F288));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142432D80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142432DDD_sub_142432D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142432E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1408EB920_sub_142432E00(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsi + 0x90)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243334D_sub_142432E00(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x470) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsi + 0x80));
    *(u16*)(rsp + 0x448) = (u16)(r14);
    return rax;
}

u64 sub_142432E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 - 0x44) = (u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x75) = (u16)((*(u16*)(rbp - 0x75)) + 1); zf = ((u16)(*(u16*)(rbp - 0x75)) == 0);
    { u16 _r = (u16)(*(u16*)(rax - 0x7b)) & (u16)(0x6f840fffULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xfff7) = (u8)(((*(u8*)(rsi + 0xfff7)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi + 0xfff7)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0xfff7)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x488) = (u16)(r13);
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_142432EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_142434320_sub_142432EA0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140980700_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_142434320_sub_142432EA0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140980700_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142434320_sub_142432EA0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140980700_sub_142432EA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rax + 0x228));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_142433E30_sub_142432EA0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140980650_sub_142432EA0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0xa0)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xb0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E5940_sub_142432EA0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x328) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0xb0));
    r8 = (u64)((u64)(&g_rip_14296C698));
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbp);
    rax = F_1405B74E0_sub_142432EA0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0xa0)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xb0));
    return rax;
}

u64 sub_142432FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0xb0));
    r8 = (u64)((u64)(&g_rip_14296C6D8));
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbp);
    rax = F_1405B74E0_sub_142432FF0(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14097FBD0_sub_142432FF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x328));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142433053;
    rdx = (u64)(u32)(0x100ULL);
    { u16 _r = (u16)(*(u16*)(rcx + 0x50)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142433065;
    L_142433053:;
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x50) = (u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13))));
    zf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x328));
    L_142433065:;
    *(u16*)(rcx + 0x38) = (u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x328));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14097FBD0_sub_142432FF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x338));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424330B7;
    rdx = (u64)(u32)(0x100ULL);
    { u16 _r = (u16)(*(u16*)(rcx + 0x50)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424330C9;
    L_1424330B7:;
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x50) = (u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13))));
    zf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    L_1424330C9:;
    *(u16*)(rcx + 0x38) = (u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14097FBD0_sub_142432FF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x330));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142433117;
    rdx = (u64)(u32)(0x100ULL);
    { u16 _r = (u16)(*(u16*)(rcx + 0x50)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142433129;
    L_142433117:;
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x50) = (u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13))));
    zf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x50)) | ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x330));
    L_142433129:;
    *(u16*)(rcx + 0x38) = (u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x38)) & ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x330));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    r9 = (u64)(rbp);
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)(rsp + 0x34);
    rcx = (u64)(rdi);
    rax = F_14097FC70_sub_142432FF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243317D_sub_142432FF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x34));
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x340) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x344) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142433180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_142432E70_sub_142433180(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x488));
    r12 = (u64)(*(u16*)(rsp + 0x480));
    rsi = (u64)(*(u16*)(rsp + 0x478));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424331B7;
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_142433B00_sub_142433180(rcx, rdx, r8, r9);
    goto L_1424331CB;
    L_1424331B7:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x318));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (0x1cULL)));
    zf = ((u32)((((u32)(rdx)) << (0x1cULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142434D90_sub_142433180(rcx, rdx, r8, r9);
    L_1424331CB:;
    { u8 _r = (u8)(*(u8*)(rsi + 0x160)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r14 = (u64)(*(u16*)(rsp + 0x448));
    if (zf) return F_142433295_sub_142433180(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x170));
    return rax;
}

u64 sub_14243321A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) return F_142433287_sub_14243321A(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(rcx - 2);
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    return rax;
}

u64 sub_142433229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8eb20dULL)));
    zf = ((u32)((((u32)(rax)) | (0x8eb20dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8eb20dULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1A480));
    rax = F_142362620_sub_142433229(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142433267_sub_142433229(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_142433790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408EDF20_sub_142433790(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_142433835_sub_142433790(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424337CE_sub_142433790(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rsp + 0x58);
    xmm[1] = (u64)(*(u16*)(rsi + 0x14));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1424337C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x5c) = (u16)(xmm[1]);
    rax = F_1408F0AC0_sub_1424337C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142433835_sub_1424337C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x318)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    if (zf) return F_142433835_sub_1424337C0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx + 0x308)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_142433810_sub_1424337C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424337F3;
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    rax = F_1408D6A30_sub_1424337C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_1424337F3:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    r9 = (r9 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1424338E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x48);
    xmm[1] = (u64)(*(u16*)(rbp + 0x14));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[1]);
    rax = F_1408F0AC0_sub_1424338E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142433987_sub_1424338E0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx + 0x308)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_142433987_sub_1424338E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243391E_sub_1424338E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 4));
    rax = F_1408D6A30_sub_1424338E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142433917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48fe4a31ULL) + (cf ? 1 : 0)));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1411CDFD0_sub_142433917(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1409639C0_sub_142433917(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142433967_sub_142433917(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x300));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142433967_sub_142433917(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x12cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_142433967_sub_142433917(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x228)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x300) = (u16)(0ULL);
    return rax;
}

u64 sub_142433964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x4800207d) = (u8)(((*(u8*)(rax + 0x4800207d)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x4800207d)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4800207d)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1424339F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x318));
    rcx = (u64)(u32)((((u32)(rcx)) << (0x1cULL)));
    zf = ((u32)((((u32)(rcx)) << (0x1cULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1cULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_142433A79_sub_1424339F0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(((long long)(rax) >> (0x1cULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (0x1cULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (0x1cULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + rax*8 + 0x348));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142433A3F;
    { u16 _a = (u16)(*(u16*)(rdi + rbx*8 + 0x348)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142433A2B;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142433A3F;
    L_142433A2B:;
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    L_142433A3F:;
    rcx = (u64)(*(u16*)(rdi + rbx*8 + 0x348));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142433A60;
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    L_142433A60:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142434D90_sub_1424339F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142433AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    cf = 1;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rsi - 0x80))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rsi - 0x80)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rsi - 0x80)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(0x220e8f11541570f9) = (u16)((u32)(rax));
    rbp = (u64)(u32)((((u32)(rbp)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rbp)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x320));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142433BE6_sub_142433AF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142433B39_sub_142433AF0(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142433B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142433BCB_sub_142433B30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408FE1B0_sub_142433B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    return rax;
}

u64 sub_142433B61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(*(u16*)(rdi + rax*8 + 0x148));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142433B76;
    { u8 _r = (u8)(*(u8*)(rdx + 0x10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142433BCB_sub_142433B61(rcx, rdx, r8, r9);
    L_142433B76:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_142433B60_sub_142433B61(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x328));
    r8 = (u64)(rbx + 0x28);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142433BA6_sub_142433B61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142433E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)((u8)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x360));
    rdi = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142433E72;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142433E72;
    rdx = (u64)(u32)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F9C00_sub_142433E30(rcx, rdx, r8, r9);
    L_142433E72:;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142433EB8_sub_142433E30(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rcx + 0x1cc));
    return rax;
}

u64 sub_142434110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    r14 = (u64)(r8);
    rsi = (u64)(rcx + rdi*8);
    rcx = (u64)(*(u16*)(rsi + 0x348));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243418F_sub_142434110(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(rcx - 2);
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    rcx = (u64)((u64)(&g_rip_142D205D0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C19C88));
    rax = F_142362620_sub_142434110(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243417B_sub_142434110(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 2);
    return rax;
}

u64 sub_142434270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    rbp = (u64)(r8);
    rsi = (u64)(rcx + rdi*8);
    rcx = (u64)(*(u16*)(rsi + 0x348));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424342EE;
    r9 = (u64)(u32)(rcx - 2);
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    rcx = (u64)((u64)(&g_rip_142D205D0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C19C88));
    rax = F_142362620_sub_142434270(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424342DA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408F6B00_sub_142434270(rcx, rdx, r8, r9);
    L_1424342DA:;
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_142434320_sub_142434270(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x348));
    L_1424342EE:;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1408FAE90_sub_142434270(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)((long long)(i32)((u32)(rdx)));
    rsi = (u64)(rcx);
    rbx = (u64)(r8);
    rdi = (u64)(rcx + rbp*8);
    rcx = (u64)(*(u16*)(rdi + 0x348));
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424343F0_sub_142434270(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243436A_sub_142434270(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142434720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_14296C018));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243474D;
    rax = (u64)(0x10000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14243474D:;
    rdx = (u64)((u64)(&g_rip_14296C028));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243476B;
    rax = (u64)(u32)(0x400ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14243476B:;
    rdx = (u64)((u64)(&g_rip_14296C038));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243478E;
    rax = (u64)(0x20000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14243478E:;
    rdx = (u64)((u64)(&g_rip_14296C048));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424347B1;
    rax = (u64)(0x40000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424347B1:;
    rdx = (u64)((u64)(&g_rip_14296C058));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424347CF;
    rax = (u64)(u32)(0x800ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424347CF:;
    rdx = (u64)((u64)(&g_rip_14296C068));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424347F2;
    rax = (u64)(0x80000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424347F2:;
    rdx = (u64)((u64)(&g_rip_14296C078));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434720(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_142434810_sub_142434720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142434810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14296C088));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142434833;
    rax = (u64)(0x100000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142434833:;
    rdx = (u64)((u64)(&g_rip_14296C098));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142434851;
    rax = (u64)(u32)(0x2000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142434851:;
    rdx = (u64)((u64)(&g_rip_14296C0A8));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142434874;
    rax = (u64)(0x200000000000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142434874:;
    rdx = (u64)((u64)(&g_rip_14296C0B8));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142434892;
    rax = (u64)(u32)(0x4000ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142434892:;
    rdx = (u64)((u64)(&g_rip_14296C0C8));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142434810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424348B5_sub_142434810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142434D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x320));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142434E6E_sub_142434D90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142434E0B;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_142434E3A_sub_142434D90(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbx + 0x344));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x340));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408C6F70_sub_142434D90(rcx, rdx, r8, r9);
    L_142434DDC:;
    rcx = (u64)(*(u16*)(rbx + 0x320));
    rcx = (u64)(((rcx) + (0x218ULL)));
    zf = ((u64)(((rcx) + (0x218ULL))) == 0); sf = ((u64)(((rcx) + (0x218ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x2f8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rcx));
    if (zf) return F_142434E64_sub_142434D90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x330));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_142434E0B:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142434DDC;
    return rax;
}

u64 sub_142435190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CA82FC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142435190(rcx, rdx, r8, r9);
    return F_1424350AD_sub_142435190(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = F_1404FDC3C_sub_142435190(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1424350C3_sub_142435190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E470) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142435190(rcx, rdx, r8, r9);
    return F_1424350C3_sub_142435190(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = F_1404FDC3C_sub_142435190(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1424350D9_sub_142435190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E468) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142435190(rcx, rdx, r8, r9);
    return F_1424350D9_sub_142435190(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142435240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1427771E0));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142435240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1424352B0_sub_142435240(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425EBFC4));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_142435240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1424352B0_sub_142435240(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_142435310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14243533D;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x62ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x62ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x62ULL)); sf = ((u32)((((u32)(rcx)) - (0x62ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14243538A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1424353EE_sub_142435310(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    L_14243533D:;
    rax = F_140980700_sub_142435310(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x378));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424353EE_sub_142435310(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142435365;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_142435365:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142435381;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_142435310(rcx, rdx, r8, r9);
    L_142435381:;
    *(u16*)(rbx + 0x378) = (u16)(rsi);
    return F_1424353DA_sub_142435310(rcx, rdx, r8, r9);
    L_14243538A:;
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1424353A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424353EE_sub_1424353A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424353B7;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_1424353B7:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1424353D3_sub_1424353A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    return rax;
}

u64 sub_1424353D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + rdi*8 + 0x48);
    *(u16*)(rbx + 0x370) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x368));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_142435480_sub_1424353D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi + 0x88));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_142435320_sub_1424353D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142435715(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x378));
    rsi = (u64)(u32)(1ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142435745;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_1408FAE90_sub_142435715(rcx, rdx, r8, r9);
    return F_142435832_sub_142435715(rcx, rdx, r8, r9);
    L_142435745:;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_142C19C88));
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D205D0));
    rax = F_142362620_sub_142435715(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243578D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408F6B00_sub_142435715(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_14243578F;
    L_14243578D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14243578F:;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rcx = (u64)(rbx);
    rax = F_1408FAE90_sub_142435715(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243581C_sub_142435715(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x28);
    r8 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rbx + 0x28);
    rax = F_1408CA590_sub_142435715(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(rbx);
    rax = F_1408F9C00_sub_142435715(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x378));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14243582D_sub_142435715(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424357E6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1424357E6:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142435802;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_142435715(rcx, rdx, r8, r9);
    L_142435802:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x368));
    return rax;
}

u64 sub_142435B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (3ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x318) = (u16)(rax);
    *(u16*)(rbx + 0x320) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx + 0x328) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x330) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x300) = (u16)(0ULL);
    *(u8*)(rbx + 0x302) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1ec));
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    if (cf) return F_142435B5F_sub_142435B00(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0x20000ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_142435BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296CAF0));
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14296CD08));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296CDF0));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rax = F_1408E7DA0_sub_142435BD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142435C43_sub_142435BD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_142435C36_sub_142435BD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1433649F8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_142435BD0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142435D58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_143364A24)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_142435DD5;
    L_142435D71:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_143364A20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142435DC8;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CA8300)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_142435E0F;
    L_142435D87:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142CA82FC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142435DC8;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_142435E4D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E470)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142435DC8;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_142435E8B_sub_142435D58(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E468)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142435DC8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142435DC8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142435DD5:;
    rcx = (u64)((u64)(&g_rip_143364A24));
    rax = F_1404FDC3C_sub_142435D58(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_143364A24)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142435D71;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_143364A24));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_143364A20) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142435D58(rcx, rdx, r8, r9);
    goto L_142435D71;
    L_142435E0F:;
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = F_1404FDC3C_sub_142435D58(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CA8300)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142435D87;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CA82FC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142435D58(rcx, rdx, r8, r9);
    goto L_142435D87;
    L_142435E4D:;
    rcx = (u64)((u64)(&g_rip_142D1E474));
    return rax;
}

u64 sub_142435FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140980700_sub_142435FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x320));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424361AC_sub_142435FD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142435FFA;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_142435FFA:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142436021;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_142435FD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142436021:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x320) = (u16)(rsi);
    rax = F_142436570_sub_142435FD0(rcx, rdx, r8, r9);
    return F_1424361AC_sub_142435FD0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140980700_sub_142435FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x318));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424361AC_sub_142435FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424360F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)((*(u8*)(rbp + 0x33)) + 1); zf = ((u8)(*(u8*)(rbp + 0x33)) == 0);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 + 2);
    rax = F_1408FE1B0_sub_1424360F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243611D_sub_1424360F0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x58);
    rax = F_1414C5480_sub_1424360F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424362F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x300)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    if (!zf) goto L_142436320;
    { u8 _a = (u8)(*(u8*)(rcx + 0x301)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243646C_sub_1424362F0(rcx, rdx, r8, r9);
    return F_142436412_sub_1424362F0(rcx, rdx, r8, r9);
    L_142436320:;
    rcx = (u64)(*(u16*)(rcx + 0x308));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_142436570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x318)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) return F_1424365E7_sub_142436570(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 0x320)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1424365E7_sub_142436570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x308));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x318));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x330)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    r8 = (u64)(rax + 0x28);
    if (zf) { r8 = (u64)(rcx); }
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbx + 0x320));
    r9 = (u64)(u32)(rdx + 3);
    return rax;
}

u64 sub_1424365D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc1ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424366F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1424367C6_sub_1424366F0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = (u64)((u64)(&g_rip_14296CEC8));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)((u64)(&g_rip_14296CEB8));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1424369A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    r12 = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x308));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142436D85_sub_1424369A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424369D0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1424369D0:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_142436D7E_sub_1424369A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    return rax;
}

u64 sub_142436A2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xf0) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0xe8) = (u16)(rsi);
    *(u16*)(rsp + 0xe0) = (u16)(rdi);
    *(u16*)(rsp + 0xd8) = (u16)(r14);
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[6]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[7]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[8]);
    if (!cf) return F_142436B60_sub_142436A2B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_143364A40));
    rbx = (u64)(u32)(0x4000ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142436AA4;
    rdi = (u64)(*(u16*)(&g_rip_143364A30));
    *(u16*)(&g_rip_143364A30) = (u16)(0ULL);
    *(u16*)(&g_rip_143364A40) = (u16)(0x40ULL);
    *(u16*)(&g_rip_143364A38) = (u16)((u32)(rbx));
    return F_142436AD4_sub_142436A2B(rcx, rdx, r8, r9);
    L_142436AA4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_142436AB8_sub_142436A2B(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x4000ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x4000ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142436C3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141599D30_sub_142436C3C(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x110);
    rax = F_141599BE0_sub_142436C3C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    rcx = (u64)(*(u16*)(&g_rip_143364A30));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rsi + rcx) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_142436BD1_sub_142436C3C(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(((u32)(r15)) - 1); zf = ((u32)((u32)(r15)) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_142436BC0_sub_142436C3C(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xc0));
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    r14 = (u64)(*(u16*)(rsp + 0xd8));
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    rsi = (u64)(*(u16*)(rsp + 0xe8));
    rbp = (u64)(*(u16*)(rsp + 0xf0));
    rbx = (u64)(*(u16*)(rsp + 0x120));
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = (u64)((u64)(&g_rip_143364A28));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(0x80ULL);
    rax = (u64)((u64)(&g_rip_142770990));
    *(u16*)(rsp + 0x110) = (u16)(0x82001ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14296CEA8));
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1424371D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1424371C0_sub_1424371D0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142437354_sub_1424371D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    *(u16*)(rsp + 0xc8) = (u16)(rbp);
    *(u16*)(rsp + 0xd0) = (u16)(rsi);
    *(u16*)(rsp + 0x98) = (u16)(rdi);
    *(u16*)(rsp + 0x90) = (u16)(r13);
    r13 = (u64)(u32)(*(u8*)(rsp + 0xf8));
    *(u16*)(rsp + 0x80) = (u16)(xmm[6]);
    return rax;
}

u64 sub_14243721C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0xe8));
    *(u16*)(rsp + 0x60) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[0] = (u64)(xmm[9]);
    rax = F_140964A10_sub_14243721C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[8]);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_140964A10_sub_14243721C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[7]);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_140964A10_sub_14243721C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[6]);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_140964A10_sub_14243721C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1409649E0_sub_14243721C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(r15);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142437289;
    r9 = (u64)(*(u16*)(r14 + 8));
    L_142437289:;
    rcx = (u64)(u32)(*(u16*)(r14 + 4));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(r12);
    rax = F_14095C880_sub_14243721C(rcx, rdx, r8, r9);
    cf = 1;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (0ULL)));
    zf = ((u8)((((u8)(rcx)) << (0ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) return F_1424372F1_sub_14243721C(rcx, rdx, r8, r9);
    rax = F_1424430B0_sub_14243721C(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rax = (u64)(u32)((((u32)(rax)) + (0x5dULL)));
    zf = ((u32)((((u32)(rax)) + (0x5dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1424537F9_sub_14243721C(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0x4dULL);
    rbp = (u64)(u32)((((u32)(rbp)) + (0xaULL)));
    zf = ((u32)((((u32)(rbp)) + (0xaULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14244FBC6_sub_14243721C(rcx, rdx, r8, r9);
    rax = F_142443F2F_sub_14243721C(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0x48ULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0x48ULL)); cf = ((u8)((u8)(rbx)) < (u8)(0x48ULL)); sf = ((u8)((((u8)(rbx)) - (0x48ULL))) >> (7)) & 1; of = 0;
    if (!zf) return F_14244042B_sub_14243721C(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x7092623ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x7092623ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x7092623ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8f0f6c6dULL)));
    zf = ((u32)((((u32)(rax)) + (0x8f0f6c6dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8f0f6c6dULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x9bfa41fcULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x9bfa41fcULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x9bfa41fcULL)); sf = ((u32)((((u32)(rcx)) - (0x9bfa41fcULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(u32)((((u32)(rdi)) + (0xf7818f5fULL)));
    zf = ((u32)((((u32)(rdi)) + (0xf7818f5fULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0xf7818f5fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424372EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14243BC1C_sub_1424372EA(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x10c68349ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10c68349ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10c68349ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_142437319_sub_1424372EA(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_142437243_sub_1424372EA(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142437310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x50);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_142437300_sub_142437310(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    r13 = (u64)(*(u16*)(rsp + 0x90));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0xd0));
    rbp = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    xmm[8] = (u64)(*(u16*)(rsp + 0x60));
    xmm[9] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)(rax); rax = (u64)(r13); r13 = (u64)(_xt); }
    rsi = (u64)(u32)(((i32)(*(u16*)(rbx)) * (i32)(0x5aULL)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r8 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1424373BA_sub_142437310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142437E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x36) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x36)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x36)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142437EC9_sub_142437E80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x348));
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)(*(u16*)(rdi + rax*4));
    r10 = (u64)(u32)(*(u8*)(rdi + rax*4 + 2));
    return rax;
}

u64 sub_142437EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(r10 - 3);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_142437EC2;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142437EC2;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142437EC4;
    L_142437EC2:;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_142437EC4:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_142437EA0_sub_142437EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x364));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142437ED8;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142437EE6;
    L_142437ED8:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x368));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142437EF3;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142437EF3;
    L_142437EE6:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142437EF3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x318));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142438085;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x3e0));
    rcx = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142438085;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3e4));
    r8 = (u64)(u32)(r10 - 1);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x3f0));
    rdx = (u64)(u32)(rax - 1);
    L_142437F50:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)((u32)(r8));
    if (!sf) { r9 = (u64)(u32)((u32)(rdx)); }
    r11 = (u64)((long long)(i32)((u32)(r9)));
    rax = (u64)(r11);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + rax*8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142437F83;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142437F50;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142437F83:;
    rax = (u64)(r11);
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3e4) = (u16)((u32)(r9));
    r11 = (u64)(((r11) + (r11)));
    zf = ((u64)(((r11) + (r11))) == 0); sf = ((u64)(((r11) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rdi + rax*8 + 8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    rdi = (u64)(*(u16*)(rdi + r11*8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142437FC4;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x39c) = (u16)(rbp);
    L_142437FC4:;
    rdx = (u64)(*(u16*)(rbx + 0x340));
    rax = (u64)(rdi);
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    L_142437FD1:;
    r8 = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_142437FE5;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142437FD1;
    L_142437FE5:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142438073;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x358));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142439620_sub_142437EB0(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x370) = (u16)((u32)(rbp));
    rax = F_14243A530_sub_142437EB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x3fULL);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_142437EB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x458));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142438073;
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rbx + 0x450));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_142438073:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    L_142438085:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rax + 0x41d7f8ca))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + 0x41d7f8ca)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rax + 0x41d7f8ca)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x31c));
    r15 = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1424383FA_sub_142437EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142438220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xc2ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xc2ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xc2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax)) - (cf ? 1 : 0)));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_142438243;
    xmm[3] = (u64)(xmm[6]);
    L_142438243:;
    rdx = (u64)((long long)(short)(*(u16*)(r15 + 0x370)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x338));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408E0710_sub_142438220(rcx, rdx, r8, r9);
    r11 = (u64)(u32)((u32)(rax));
    *(u16*)(r15 + 0x374) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r15 + 0x340)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1424383C3_sub_142438220(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 0x348));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r15 + 0x370)));
    rdx = (u64)(r8 + rcx*4);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424382F2;
    r9 = (u64)(u32)(0x5544ULL);
    L_142438291:;
    r11 = (u64)(u32)(((u32)(r11)) - 1); zf = ((u32)((u32)(r11)) == 0);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1424383BC_sub_142438220(rcx, rdx, r8, r9);
    L_1424382A0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(*(u8*)(rdx + 2));
    rax = (u64)(u32)((u16)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rax*4);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424382A0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424382A0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424382A0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424382A0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424382A0;
    L_1424382CE:;
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1424382E8;
    cf = ((u32)((u32)(r9)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_1424382E8;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rcx*4);
    goto L_1424382CE;
    L_1424382E8:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_142438291;
    return F_1424383BC_sub_142438220(rcx, rdx, r8, r9);
    L_1424382F2:;
    r11 = (u64)(u32)((0 - ((u32)(r11))));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424383BC_sub_142438220(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x2a2ULL);
    return rax;
}

u64 sub_1424385A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rcx = (u64)(*(u16*)(rcx + 0x338));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r9);
    xmm[8] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408C8EB0_sub_1424385A3(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424385F7_sub_1424385A3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142438830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r8 + rcx*4);
    return F_14243881A_sub_142438830(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_1424387E3_sub_142438830(rcx, rdx, r8, r9);
    return F_142438900_sub_142438830(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((0 - ((u32)(r10))));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142438900_sub_142438830(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0x2a2ULL);
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    return rax;
}

u64 sub_1424388AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) return F_1424388F7_sub_1424388AB(rcx, rdx, r8, r9);
    r8 = (u64)(((r8) - (4ULL)));
    zf = ((u64)(r8) == (u64)(4ULL)); cf = ((u64)(r8) < (u64)(4ULL)); sf = ((u64)(((r8) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1424388CF_sub_1424388AB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424388F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x8d4d04ebULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x80ULL)));
    zf = ((u8)((((u8)(rax)) + (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_142438852_sub_1424388F0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(r15 + 0x3c8));
    rcx = (u64)(u32)(*(u16*)(rax + r14*4));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    return F_142438AA0_sub_1424388F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 0x3c8));
    rax = (u64)(u32)(rdi + 1);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsi + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(r8 + rdi*4));
    r8 = (u64)(u32)(*(u16*)(r8 + rax*4));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408E0710_sub_1424388F0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r15 + 0x340)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_142438A93_sub_1424388F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x3c8));
    r9 = (u64)(*(u16*)(r15 + 0x348));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + rdi*4)));
    r8 = (u64)(r9 + rdx*4);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424389D0_sub_1424388F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x5544ULL);
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_142438A90_sub_1424388F0(rcx, rdx, r8, r9);
    L_142438980:;
    rax = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)(*(u8*)(r8 + 2));
    rax = (u64)(u32)((u16)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + rax*4);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142438980;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142438980;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1424389A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438980_sub_1424389A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438980_sub_1424389A0(rcx, rdx, r8, r9);
    L_1424389AA:;
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    rcx = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1424389C6;
    cf = ((u32)((u32)(r9)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_1424389C6;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + rcx*4);
    goto L_1424389AA;
    L_1424389C6:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_142438970_sub_1424389A0(rcx, rdx, r8, r9);
    return F_142438A90_sub_1424389A0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((0 - ((u32)(r10))));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142438A90_sub_1424389A0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0x2a2ULL);
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_142438A90_sub_1424389A0(rcx, rdx, r8, r9);
    r8 = (u64)(((r8) - (4ULL)));
    zf = ((u64)(r8) == (u64)(4ULL)); cf = ((u64)(r8) < (u64)(4ULL)); sf = ((u64)(((r8) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142438A0F;
    L_142438A00:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142438A0F;
    r8 = (u64)(((r8) - (4ULL)));
    zf = ((u64)(r8) == (u64)(4ULL)); cf = ((u64)(r8) < (u64)(4ULL)); sf = ((u64)(((r8) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142438A00;
    L_142438A0F:;
    rax = (u64)(u32)(*(u16*)(r8));
    rcx = (u64)(u32)(*(u8*)(r8 + 2));
    return rax;
}

u64 sub_142438EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x50ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx + 0xf))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx + 0xf)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx + 0xf)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xc8ULL);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142438F24;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    L_142438F24:;
    cf = ((u32)((u32)(r8)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_142438F30;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142438ED0_sub_142438EF0(rcx, rdx, r8, r9);
    L_142438F30:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142438F75;
    L_142438F35:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142438F4E;
    L_142438F40:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142438F4E;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142438F40;
    L_142438F4E:;
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(u32)((u16)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142438F62;
    cf = ((u32)((u32)(r14)) >> (((u32)(rdx)) & 31)) & 1;
    if (cf) goto L_142438F67;
    L_142438F62:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142438F71;
    L_142438F67:;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142438F35;
    goto L_142438F75;
    L_142438F71:;
    rax = (u64)(rax + rcx*4);
    L_142438F75:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_142438EC0_sub_142438EF0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_142438E80_sub_142438EF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rdx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    return F_142438E86_sub_142438EF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142438FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x3a0));
    rsi = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x39c));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243900B_sub_142438FA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx + 0x358));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rax));
    if ((zf || (sf != of))) { r8 = (u64)(u32)((u32)(r10)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(r8)); }
    return rax;
}

u64 sub_1424391A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    r14 = (u64)(u32)(0x2a2ULL);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424392ED_sub_1424391A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (sf) return F_1424391C8_sub_1424391A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x348));
    return rax;
}

u64 sub_1424391D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x340))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204F90_sub_1424391D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142363320_sub_1424391D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1424392ED_sub_1424391D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x348));
    r11 = (u64)(u32)((u32)(rsi));
    rdi = (u64)((long long)(short)(*(u16*)(rbx + 0x3b0)));
    rcx = (u64)(rdx + rdi*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1424392CC_sub_1424391D0(rcx, rdx, r8, r9);
    L_142439210:;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243922D;
    L_142439220:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243922D;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439220;
    L_14243922D:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u8*)(rcx + 2));
    rax = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142439210;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243926B;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142439210;
    L_14243926B:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_142439278;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142439210;
    L_142439278:;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1424392CC_sub_1424391D0(rcx, rdx, r8, r9);
    rax = (u64)(rdx);
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424392A6;
    L_142439290:;
    r8 = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1424392A6;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439290;
    L_1424392A6:;
    r9 = (u64)(u32)(*(u8*)(rcx + 2));
    r10 = (u64)(u32)(*(u16*)(rcx));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_1424392BB_sub_1424391D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142439383(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142439357_sub_142439383(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142439357_sub_142439383(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_142439357_sub_142439383(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1424393A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1424393AB;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142439357_sub_1424393A0(rcx, rdx, r8, r9);
    L_1424393AB:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_1424393B8;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142439357_sub_1424393A0(rcx, rdx, r8, r9);
    L_1424393B8:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243940C;
    rcx = (u64)(rdx);
    L_1424393C0:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424393E6;
    L_1424393D0:;
    r8 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1424393E6;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1424393D0;
    L_1424393E6:;
    r9 = (u64)(u32)(*(u8*)(rax + 2));
    r10 = (u64)(u32)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1424393FB;
    cf = ((u32)((u32)(r14)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_142439401;
    L_1424393FB:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243940C;
    L_142439401:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1424393C0;
    L_14243940C:;
    rdx = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rdx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_142439620_sub_1424393A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_142439300_sub_1424393A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142439440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x39c));
    r11 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)(*(u16*)(rcx + 0x3a0));
    rax = (u64)(u32)(*(u16*)(rcx + 0x358));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142439492;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) { r9 = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r9 = (u64)(u32)((u32)(r11));
    *(u16*)(rcx + 0x39c) = (u16)((u32)(rdx));
    if ((sf == of)) { r10 = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r10)); }
    *(u16*)(rcx + 0x3a0) = (u16)((u32)(r8));
    return F_142439620_sub_142439440(rcx, rdx, r8, r9);
    L_142439492:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x3b0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) return F_1424394A7_sub_142439440(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_142439502(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142439620_sub_142439502(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x358)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14243956D_sub_142439502(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424398B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0x2a2ULL);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rbx));
    L_1424398D0:;
    rdx = (u64)(*(u16*)(rdi + 0x348));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((long long)(short)(*(u16*)(rdi + 0x3b0)));
    rax = (u64)(rdx + rbx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424399A1;
    L_1424398F0:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243990E;
    L_142439900:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243990E;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439900;
    L_14243990E:;
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424398F0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243994C;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424398F0;
    L_14243994C:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_142439959;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424398F0;
    L_142439959:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1424399A1;
    L_142439960:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243997E;
    L_142439970:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243997E;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439970;
    L_14243997E:;
    r9 = (u64)(u32)(*(u8*)(rax + 2));
    r10 = (u64)(u32)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142439993;
    cf = ((u32)((u32)(r12)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_142439999;
    L_142439993:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1424399A1;
    L_142439999:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142439960;
    L_1424399A1:;
    rdx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rdx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_142439620_sub_1424398B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1424399CA_sub_1424398B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_142437E20_sub_1424398B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424398D0;
    return rax;
}

u64 sub_142439C86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u16)(r8));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x22ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142439CA3;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x300LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x300LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x300LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14243FDA0_sub_142439C86(rcx, rdx, r8, r9);
    L_142439CA3:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142439CBC_sub_142439C86(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0xa8));
    rdx = (u64)(((rdx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142439E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) return F_142439F55_sub_142439E80(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_142439F1F_sub_142439E80(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x78);
    rcx = (u64)((long long)(i32)((u32)(r13)));
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x340))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x340)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x340)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142439EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x70);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140A129B0_sub_142439EB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rax - 3);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142439ED8;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_142439F1F_sub_142439EB0(rcx, rdx, r8, r9);
    L_142439ED8:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_142439F1F_sub_142439EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142439F1F_sub_142439EB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rcx));
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r12)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 0x340));
    return rax;
}

u64 sub_142439F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(r15)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(r15)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp) = (u8)((u8)(rcx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_142439F00_sub_142439F10(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (4ULL)));
    zf = ((u64)(((r15) + (4ULL))) == 0); sf = ((u64)(((r15) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_142439E97_sub_142439F10(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)((long long)(i32)((u32)(r12)));
    *(u8*)(rax + rbp) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((long long)(i32)((u32)(r12)));
    *(u8*)(rax + rdx) = (u8)((u8)(r12));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdx - 0x74b4c044) = (u8)(((*(u8*)(rdx - 0x74b4c044)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x74b4c044)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x74b4c044)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + rax)), _b = (u16)(0x8b028900ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + rax - 0x76bf0000) = (u16)(((*(u16*)(rsp + rax - 0x76bf0000)) + (0x80818b00ULL)));
    zf = ((u16)(((*(u16*)(rsp + rax - 0x76bf0000)) + (0x80818b00ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + rax - 0x76bf0000)) + (0x80818b00ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x478));
    *(u16*)(rax) = (u16)((u32)(rdx));
    return F_14243FDA0_sub_142439F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243A080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(r10 + rax*4);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243A10A_sub_14243A080(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0x5544ULL);
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243A1F1_sub_14243A080(rcx, rdx, r8, r9);
    L_14243A0A0:;
    r8 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r8));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rcx*4);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243A0A0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243A0A0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243A0A0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243A0A0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14243A0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243A0DA;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243A0A0_sub_14243A0D0(rcx, rdx, r8, r9);
    L_14243A0DA:;
    cf = ((u32)((u32)(r8)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14243A0E6;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243A0A0_sub_14243A0D0(rcx, rdx, r8, r9);
    L_14243A0E6:;
    rcx = (u64)(u32)(*(u8*)(rax + 2));
    rdx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14243A101;
    cf = ((u32)((u32)(r10)) >> (((u32)(rcx)) & 31)) & 1;
    if (!cf) goto L_14243A101;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rdx*4);
    goto L_14243A0E6;
    L_14243A101:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_14243A091_sub_14243A0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r11));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243A1F1_sub_14243A0D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rdi = (u64)(u32)(0x2a2ULL);
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243A1EC_sub_14243A0D0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243A14E_sub_14243A0D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243A244(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) return F_14243A257_sub_14243A244(rcx, rdx, r8, r9);
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243A250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_14243A244_sub_14243A250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(&g_rip_F2F575B8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(&g_rip_F2F575B8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(&g_rip_F2F575B8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xd3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xd3ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xd3ULL)); sf = ((u8)((((u8)(rax)) - (0xd3ULL))) >> (7)) & 1; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rsp)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rsp)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rdi - 0x49) = (u8)(((*(u8*)(rdi - 0x49)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi - 0x49)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x49)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BE02AC));
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x8f86359dULL) - (cf ? 1 : 0)));
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx - 0xe) = (u16)(((*(u16*)(rcx - 0xe)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rcx - 0xe)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rcx - 0xe)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14243A470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_14243A425_sub_14243A470(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243A425_sub_14243A470(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14243A425_sub_14243A470(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14243A460_sub_14243A470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x318));
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A4B7;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243A51B_sub_14243A490(rcx, rdx, r8, r9);
    L_14243A4B7:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243A4C3;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243A4DD;
    L_14243A4C3:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243A4D2;
    rdx = (u64)((u64)(&g_rip_142826AB0));
    goto L_14243A4FE;
    L_14243A4D2:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243A51B_sub_14243A490(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14243A51B_sub_14243A490(rcx, rdx, r8, r9);
    L_14243A4DD:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x7cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243A4EC;
    rdx = (u64)((u64)(&g_rip_1426D4C04));
    goto L_14243A4FE;
    L_14243A4EC:;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(u32)((u32)(r9));
    rax = F_140205200_sub_14243A490(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    L_14243A4FE:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(u32)(rax + 1);
    return rax;
}

u64 sub_14243A6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u16)(rax));
    rax = F_140991790_sub_14243A6A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243AA84_sub_14243A6A0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0xa0)));
    return rax;
}

u64 sub_14243A6B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 3) = (u8)(((*(u8*)(rax + 3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243A690_sub_14243A6B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A70C;
    { u16 _a = (u16)(*(u16*)(rsp + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243A70C;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rsi);
    if (zf) goto L_14243A70C;
    L_14243A6E0:;
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(rdi);
    rax = F_140204F90_sub_14243A6B7(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x30LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x30LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x30LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14243AA84_sub_14243A6B7(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0xa0)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243A6E0;
    L_14243A70C:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x358));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    rcx = (u64)(u32)(rax + 1);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x36c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_14243A807_sub_14243A6B7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rcx + 0x1f);
    r15 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffe0ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffe0ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_14296D391));
    rdi = (u64)(u32)(0x44ULL);
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rax = (u64)(u32)((u32)(rdi));
    L_14243A760:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243A760;
    rcx = (u64)(*(u16*)(rbx + 0x340));
    r9 = (u64)((u64)(&g_rip_14296D390));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(0x594ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(rax + 0x1f);
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    return rax;
}

u64 sub_14243A7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x7eULL);
    *(u16*)(rbp + 0x48e975ff) = (u16)((*(u16*)(rbp + 0x48e975ff)) + 1); zf = ((u16)(*(u16*)(rbp + 0x48e975ff)) == 0);
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x36c)));
    r9 = (u64)((u64)(&g_rip_14296D390));
    rcx = (u64)(*(u16*)(rbx + 0x348));
    r8 = (u64)(u32)(rdi + 0x1f);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0x595ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rax = F_14020AF10_sub_14243A7C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x348) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x358));
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x3b0)));
    rdi = (u64)(rcx);
    rdi = (u64)(((rdi) + (*(u16*)(rbx + 0x340))));
    zf = ((u64)(((rdi) + (*(u16*)(rbx + 0x340)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rbx + 0x340)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14243A82E;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1404FEE30_sub_14243A7C0(rcx, rdx, r8, r9);
    L_14243A82E:;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_14243A7C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x358) = (u16)(((*(u16*)(rbx + 0x358)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx + 0x358)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x358)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x340));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x358)));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    r15 = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x36c));
    r14 = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r15))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r15))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(r8)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r15 + rbp);
    rbp = (u64)(*(u16*)(rbx + 0x340));
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x348));
    rcx = (u64)(rax + r15*4);
    return rax;
}

u64 sub_14243A930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x31c));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243A95D;
    rax = F_1408C08D0_sub_14243A930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x31c));
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    L_14243A95D:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffefULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffefULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffefULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0xc8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbx + 0x31c) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142439860_sub_14243A930(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243A99A;
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_142439860_sub_14243A930(rcx, rdx, r8, r9);
    L_14243A99A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243A9B6_sub_14243A930(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14243AAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D27E88)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14243AB24_sub_14243AAA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D27E84)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243AB17_sub_14243AAA0(rcx, rdx, r8, r9);
    rax = F_1408C08E0_sub_14243AAA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243AB17_sub_14243AAA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14243AB5E_sub_14243AAA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E470)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243AB17_sub_14243AAA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14243AB9C_sub_14243AAA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E468)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243AB17_sub_14243AAA0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243AB12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142D27E88));
    rax = F_1404FDC3C_sub_14243AB12(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D27E88)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14243AAD1_sub_14243AB12(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D27E88));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D27E84) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14243AB12(rcx, rdx, r8, r9);
    return F_14243AAD1_sub_14243AB12(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = F_1404FDC3C_sub_14243AB12(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14243AAEC_sub_14243AB12(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E470) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14243AB12(rcx, rdx, r8, r9);
    return F_14243AAEC_sub_14243AB12(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = F_1404FDC3C_sub_14243AB12(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14243AB02_sub_14243AB12(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E468) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14243AB12(rcx, rdx, r8, r9);
    return F_14243AB02_sub_14243AB12(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243AD4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x300000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x300000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x300000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x300000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243AD65;
    *(u16*)(rsi + 0x318) = (u16)(((*(u16*)(rsi + 0x318)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x318)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x318)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    L_14243AD65:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xc00000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xc00000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xc00000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc00000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243AD83;
    *(u16*)(rsi + 0x318) = (u16)(((*(u16*)(rsi + 0x318)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x318)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x318)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    L_14243AD83:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243ADA6;
    rax = (u64)(u32)(*(u16*)(rbp + 0x174));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14243AD9C;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 0x35c) = (u16)((u32)(rax));
    goto L_14243ADA6;
    L_14243AD9C:;
    *(u16*)(rsi + 0x35c) = (u16)(0xffffffffULL);
    L_14243ADA6:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243ADE3_sub_14243AD4C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x178));
    rdx = (u64)(u32)((u32)(r15));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rdx = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rsi + 0x368)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14243ADC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rbx - 0x77) = (u8)(((*(u8*)(rcx + rbx - 0x77)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rcx + rbx - 0x77)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rbx - 0x77)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(0x45000003ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_142439860_sub_14243ADC5(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243ADFA;
    rax = (u64)(u32)(*(u16*)(rbp + 0x16c));
    *(u16*)(rsi + 0x360) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    L_14243ADFA:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243AE19;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x170));
    rax = (u64)(u32)((u32)(r15));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsi + 0x364) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    L_14243AE19:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243AE37;
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243AE2E;
    rax = (u64)(u32)((((u32)(rax)) | (0x20ULL)));
    zf = ((u32)((((u32)(rax)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14243AE31;
    L_14243AE2E:;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffdfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14243AE31:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rax));
    L_14243AE37:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243AE54;
    rax = (u64)(u32)(*(u16*)(rbp + 0x164));
    *(u16*)(rsi + 0x3b4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    L_14243AE54:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243AE72;
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    cf = ((u32)((u32)(rcx)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_14243AE69;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14243AE6C;
    L_14243AE69:;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14243AE6C:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rax));
    L_14243AE72:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x160));
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    if (!cf) return F_14243AE94_sub_14243ADC5(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14243E9C0_sub_14243ADC5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x160));
    return rax;
}

u64 sub_14243AE94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rax)) >> ((0xbULL) & 31)) & 1;
    if (!cf) return F_14243AEB8_sub_14243AE94(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x318));
    return rax;
}

u64 sub_14243AEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    if (!cf) goto L_14243AEAF;
    cf = ((u32)((u32)(rcx)) >> ((9ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((9ULL) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) | (4ULL)));
    zf = ((u32)((((u32)(rcx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14243AEB2;
    L_14243AEAF:;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14243AEB2:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    cf = ((u32)((u32)(rcx)) >> ((0xdULL) & 31)) & 1;
    if (!cf) goto L_14243AEE3;
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    cf = ((u32)((u32)(rcx)) >> ((0xeULL) & 31)) & 1;
    if (!cf) goto L_14243AED9;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((9ULL) & 31))));
    goto L_14243AEDD;
    L_14243AED9:;
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((9ULL) & 31))));
    L_14243AEDD:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rax));
    L_14243AEE3:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    cf = ((u32)((u32)(rcx)) >> ((0xfULL) & 31)) & 1;
    if (!cf) goto L_14243AF09;
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    cf = ((u32)((u32)(rcx)) >> ((0x10ULL) & 31)) & 1;
    if (!cf) goto L_14243AF00;
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14243AF03;
    L_14243AF00:;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14243AF03:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rax));
    L_14243AF09:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    cf = ((u32)((u32)(rcx)) >> ((0x11ULL) & 31)) & 1;
    if (!cf) goto L_14243AF2F;
    rax = (u64)(u32)(*(u16*)(rsi + 0x318));
    cf = ((u32)((u32)(rcx)) >> ((0x12ULL) & 31)) & 1;
    if (!cf) goto L_14243AF26;
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14243AF29;
    L_14243AF26:;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffefULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffefULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffefULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14243AF29:;
    *(u16*)(rsi + 0x318) = (u16)((u32)(rax));
    L_14243AF2F:;
    { u16 _r = (u16)(*(u16*)(rbp + 0x160)) & (u16)(0x80000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243AF49;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x168));
    rcx = (u64)(rsi);
    rax = F_14243E8E0_sub_14243AEA0(rcx, rdx, r8, r9);
    L_14243AF49:;
    rax = (u64)(*(u16*)(rsi + 0x330));
    rdi = (u64)(*(u16*)(rbp + 0x80));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243B0CD_sub_14243AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x5eULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x5eULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x5eULL)); sf = ((u32)((((u32)(rcx)) - (0x5eULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14243B09A_sub_14243AEA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (0xdULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xdULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xdULL)); sf = ((u32)((((u32)(rcx)) - (0xdULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14243B000_sub_14243AEA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14243B0BD_sub_14243AEA0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x3c);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r9 = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x34);
    rcx = (u64)(rdi);
    rdx = (u64)(rsp + 0x30);
    rax = F_14097FCC0_sub_14243AEA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243B0BD_sub_14243AEA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x34));
    *(u16*)(rsi + 0x47c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0x484) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14243AFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x3c));
    *(u16*)(rsi + 0x480) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x478) = (u16)(xmm[1]);
    rax = F_14243FDA0_sub_14243AFE0(rcx, rdx, r8, r9);
    return F_14243B0BD_sub_14243AFE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x330));
    rdx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243B057_sub_14243AFE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243B057_sub_14243AFE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425EBDF8));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_14296D418));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_14243B4DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_14243B4E5_sub_14243B4DC(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243B4B0_sub_14243B4DC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243B870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14243B896_sub_14243B870(rcx, rdx, r8, r9);
    *(u8*)(rcx - 0x42) = (u8)(((*(u8*)(rcx - 0x42)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x42)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x42)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(0xb08e0fc085000002) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14243B878(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x4f71f040) = (u8)(((*(u8*)(rbp - 0x4f71f040)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x4f71f040)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x4f71f040)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x548d48c8) = (u8)(((*(u8*)(rbx + 0x548d48c8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x548d48c8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x548d48c8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x340));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204F90_sub_14243B878(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142363320_sub_14243B878(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243BA31_sub_14243B878(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x348));
    r11 = (u64)(u32)((u32)(rbp));
    rdi = (u64)((long long)(short)(*(u16*)(rbx + 0x3b0)));
    rcx = (u64)(rdx + rdi*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243B97C_sub_14243B878(rcx, rdx, r8, r9);
    L_14243B8C7:;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B8DD;
    L_14243B8D0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243B8DD;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B8D0;
    L_14243B8DD:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u8*)(rcx + 2));
    rax = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243B8C7;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243B91B;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243B8C7;
    L_14243B91B:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) return F_14243B928_sub_14243B878(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243B922(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243B8C7_sub_14243B922(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B97C;
    rax = (u64)(rdx);
    L_14243B930:;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243B956;
    L_14243B940:;
    r8 = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243B956;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B940;
    L_14243B956:;
    r9 = (u64)(u32)(*(u8*)(rcx + 2));
    r10 = (u64)(u32)(*(u16*)(rcx));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243B96B;
    cf = ((u32)((u32)(r14)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_14243B971;
    L_14243B96B:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243B97C;
    L_14243B971:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243B930;
    L_14243B97C:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    r11 = (u64)(u32)((0 - ((u32)(r11))));
    rax = (u64)(u32)(*(u16*)(rbx + 0x39c));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243B9E8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243B9A6;
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rdi));
    L_14243B9A6:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243B9FB;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x358));
    rcx = (u64)(u32)(rdi + r11);
    if (!sf) goto L_14243B9CF;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rbp));
    if ((sf == of)) goto L_14243B9D6;
    L_14243B9BD:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rdx));
    goto L_14243B9F4;
    L_14243B9CF:;
    rax = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14243B9BD;
    L_14243B9D6:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    goto L_14243B9F4;
    L_14243B9E8:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243B9FB;
    *(u16*)(rbx + 0x39c) = (u16)(rbp);
    L_14243B9F4:;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14243B9FB:;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + r11);
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    return rax;
}

u64 sub_14243BA37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243BBF1_sub_14243BA37(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x48);
    rax = (u64)(*(u16*)(rbx + 0x340));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204F90_sub_14243BA37(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142363320_sub_14243BA37(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243BBF1_sub_14243BA37(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x348));
    r11 = (u64)(u32)((u32)(rbp));
    rdi = (u64)((long long)(short)(*(u16*)(rbx + 0x3b0)));
    rax = (u64)(rdx + rdi*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243BB3C_sub_14243BA37(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14243BA8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    L_14243BA90:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14243BA9D_sub_14243BA8C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243BA90;
    return rax;
}

u64 sub_14243BAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243BA86_sub_14243BAA0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14243BACF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x45ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243BADB;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243BA86_sub_14243BACF(rcx, rdx, r8, r9);
    L_14243BADB:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14243BAE8;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243BA86_sub_14243BACF(rcx, rdx, r8, r9);
    L_14243BAE8:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243BB3C;
    rcx = (u64)(rdx);
    L_14243BAF0:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243BB16;
    L_14243BB00:;
    r8 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243BB16;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243BB00;
    L_14243BB16:;
    r9 = (u64)(u32)(*(u8*)(rax + 2));
    r10 = (u64)(u32)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243BB2B;
    cf = ((u32)((u32)(r14)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_14243BB31;
    L_14243BB2B:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243BB3C;
    L_14243BB31:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243BAF0;
    L_14243BB3C:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    r11 = (u64)(u32)((0 - ((u32)(r11))));
    return rax;
}

u64 sub_14243BB44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rax = (u64)(u32)(*(u16*)(rbx + 0x39c));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243BBA8_sub_14243BB44(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243BB66;
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rdi));
    L_14243BB66:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243BBBB_sub_14243BB44(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x358));
    rcx = (u64)(u32)(rdi + r11);
    if (!sf) goto L_14243BB8F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rbp));
    if ((sf == of)) goto L_14243BB96;
    L_14243BB7D:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rdx));
    return F_14243BBB4_sub_14243BB44(rcx, rdx, r8, r9);
    L_14243BB8F:;
    rax = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14243BB7D;
    L_14243BB96:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14243BBA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xc03b410ceb000003));
    if (zf) goto L_14243BBBB;
    *(u16*)(rbx + 0x39c) = (u16)(rbp);
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14243BBBB:;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + r11);
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243BBE9;
    rax = F_1408C08D0_sub_14243BBA2(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    L_14243BBE9:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_14243BA40_sub_14243BBA2(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14243BC02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_14243BC20_sub_14243BC02(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    { u16 _a = (u16)(*(u16*)(rbx + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243BC20_sub_14243BC02(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243BC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = F_14243B460_sub_14243BC50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243BC7C_sub_14243BC50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    return rax;
}

u64 sub_14243C030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14243C030:;
    rdx = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243C047;
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243C030;
    L_14243C047:;
    r9 = (u64)(u32)(*(u8*)(rcx + 2));
    r10 = (u64)(u32)(*(u16*)(rcx));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243C05C;
    cf = ((u32)((u32)(r14)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_14243C062;
    L_14243C05C:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243C06D;
    L_14243C062:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14243C020_sub_14243C030(rcx, rdx, r8, r9);
    L_14243C06D:;
    rbx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rbx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x3a0));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rbx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x39c));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243C0AB_sub_14243C030(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14243C180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14243C180:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243C18D;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243C180;
    L_14243C18D:;
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243C1CB;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    L_14243C1CB:;
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14243C1D8;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243C170_sub_14243C180(rcx, rdx, r8, r9);
    L_14243C1D8:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243C22C;
    rcx = (u64)(rdx);
    L_14243C1E0:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243C206;
    L_14243C1F0:;
    r8 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243C206;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243C1F0;
    L_14243C206:;
    r9 = (u64)(u32)(*(u8*)(rax + 2));
    r10 = (u64)(u32)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243C21B;
    cf = ((u32)((u32)(rbp)) >> (((u32)(r9)) & 31)) & 1;
    if (cf) goto L_14243C221;
    L_14243C21B:;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243C22C;
    L_14243C221:;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243C1E0;
    L_14243C22C:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    return rax;
}

u64 sub_14243C510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_14243C672_sub_14243C510(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0x5544ULL);
    return rax;
}

u64 sub_14243C534(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 0x348));
    { u16 _a = (u16)(*(u16*)(rax + rcx*4)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rax + rcx*4);
    if (zf) goto L_14243C5A4;
    L_14243C550:;
    r8 = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    rcx = (u64)(u32)((u16)(r8));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rcx*4);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243C550;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243C550;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243C550;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243C550;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243C550;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243C57F;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243C550;
    L_14243C57F:;
    cf = ((u32)((u32)(r8)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) goto L_14243C58A;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243C550;
    L_14243C58A:;
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14243C5A4;
    cf = ((u32)((u32)(rbp)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_14243C5A4;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rcx*4);
    goto L_14243C58A;
    L_14243C5A4:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    rax = (u64)(u32)(*(u16*)(rbx + 0x39c));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C61D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243C5D3;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rax));
    goto L_14243C5D9;
    L_14243C5D3:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    L_14243C5D9:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C630;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x358));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14243C604;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rsi));
    if ((sf == of)) goto L_14243C60B;
    L_14243C5F2:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rdx));
    goto L_14243C629;
    L_14243C604:;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14243C5F2;
    L_14243C60B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    goto L_14243C629;
    L_14243C61D:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243C630;
    *(u16*)(rbx + 0x39c) = (u16)(rsi);
    L_14243C629:;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14243C630:;
    *(u16*)(rbx + 0x3b0) = (u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3b0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C661;
    rax = F_1408C08D0_sub_14243C534(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    L_14243C661:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x358)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14243C530_sub_14243C534(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x38));
    if (!zf) goto L_14243C697;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    { u16 _a = (u16)(*(u16*)(rbx + 0x39c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14243C697;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x39c) = (u16)(rsi);
    L_14243C697:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0xcab306b9f76c2aa0) = (u16)((u32)(rax));
    rdi = (u64)(u32)(0xf3be50ecULL);
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x3b0));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243C879_sub_14243C534(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0x2a2ULL);
    rdx = (u64)(*(u16*)(rbx + 0x348));
    r11 = (u64)(u32)((u32)(rsi));
    rax = (u64)(rdx + rax*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243C7AC_sub_14243C534(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14243C6F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1047F0F02_sub_14243C6F9(rcx, rdx, r8, r9);
    if ((cf || zf)) return F_14243C70D_sub_14243C6F9(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14243C702(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14243C70D;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14243C700_sub_14243C702(rcx, rdx, r8, r9);
    L_14243C70D:;
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)((u16)(r9));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C6F7_sub_14243C702(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C6F7_sub_14243C702(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14243C730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rbx + rax*8 + 0x41))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rbx + rax*8 + 0x41)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rbx + rax*8 + 0x41)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C6F7_sub_14243C730(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243C6F7_sub_14243C730(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_14243C74B_sub_14243C730(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243C745(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243C6F7_sub_14243C745(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(r9)) >> ((0x1eULL) & 31)) & 1;
    if (!cf) return F_14243C758_sub_14243C745(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243C6F7_sub_14243C745(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243C930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x318));
    rsi = (u64)(u32)((u8)(r9));
    rdi = (u64)(u32)((u8)(r8));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C9C5;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C968;
    rcx = (u64)(u32)(1ULL);
    rax = F_1401FE120_sub_14243C930(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    L_14243C968:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243C97A;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408C0760_sub_14243C930(rcx, rdx, r8, r9);
    L_14243C97A:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C993;
    rdx = (u64)(u32)(0x2bULL);
    r9 = (u64)(u32)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E7800_sub_14243C930(rcx, rdx, r8, r9);
    L_14243C993:;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243CA85_sub_14243C930(rcx, rdx, r8, r9);
    rax = F_1408C08D0_sub_14243C930(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14243C9C5:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243C9D6;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1401FE120_sub_14243C930(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    L_14243C9D6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243CA6C;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243CA6C;
    rcx = (u64)(rbx + 0x308);
    rax = F_142457220_sub_14243C930(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x460)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243CA5E;
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (0xcULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (0xcULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x460) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243CA20;
    rax = F_1408C08D0_sub_14243C930(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x320) = (u8)((u8)(rax));
    L_14243CA20:;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243CA40;
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    L_14243CA40:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    *(u16*)(rbx + 0x39c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x474) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x470) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(rax));
    L_14243CA5E:;
    rcx = (u64)(*(u16*)(&g_rip_142D1E320));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408C0760_sub_14243C930(rcx, rdx, r8, r9);
    L_14243CA6C:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243CA85_sub_14243C930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x2aULL);
    return rax;
}

u64 sub_14243CC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243CC72;
    { u8 _r = (u8)(*(u8*)(rcx + 0x318)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243CC72;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14243E940_sub_14243CC40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    L_14243CC72:;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14243CC84_sub_14243CC40(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14243CD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14243CD44;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14243E940_sub_14243CD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    L_14243CD44:;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14243D0E3_sub_14243CD30(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x318)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243D0D6_sub_14243CD30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14243D0D6_sub_14243CD30(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x2a8) = (u16)(rbx);
    *(u16*)(rsp + 0x278) = (u16)(rsi);
    *(u16*)(rsp + 0x270) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u16*)(r15 + rax*4 + 0x243d4f0));
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(r14 + 8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)(rbx + 1);
    if (zf) goto L_14243CE62;
    rdx = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x280) = (u16)(rbp);
    rcx = (u64)(rsp + 0x70);
    rax = F_1411E8D50_sub_14243CD30(rcx, rdx, r8, r9);
    rbp = (u64)(rsp + 0x70);
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243CE5A;
    L_14243CDD0:;
    rdx = (u64)(rsp + 0x2a0);
    rcx = (u64)(rbp);
    rax = F_140204F90_sub_14243CD30(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243CDEA;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243CE06;
    L_14243CDEA:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243CDF8;
    rdx = (u64)((u64)(&g_rip_142826AB0));
    goto L_14243CE2B;
    L_14243CDF8:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243CE46;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243CE46;
    L_14243CE06:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243CE14;
    rdx = (u64)((u64)(&g_rip_1426D4C04));
    goto L_14243CE2B;
    L_14243CE14:;
    rdx = (u64)(rsp + 0x2b0);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140205200_sub_14243CD30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x2b0);
    L_14243CE2B:;
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_14243A530_sub_14243CD30(rcx, rdx, r8, r9);
    L_14243CE46:;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x2a0)));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243CDD0;
    L_14243CE5A:;
    rbp = (u64)(*(u16*)(rsp + 0x280));
    L_14243CE62:;
    { u8 _r = (u8)(*(u8*)(r14 + 8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243CF78_sub_14243CD30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x200ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_1411E8D60_sub_14243CD30(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14243CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_140963700_sub_14243CEA0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x40);
    L_14243CEB4:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243CEC8;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x70);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14243CEB4;
    L_14243CEC8:;
    rax = (u64)(rsp + 0x70);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14243CF78_sub_14243CEA0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140964A70_sub_14243CEA0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(rdi);
    rax = F_14095C880_sub_14243CEA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243CFDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x460) = (u8)(1ULL);
    *(u16*)(rdi + 0x3a4) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243CFF9_sub_14243CFDC(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14243D020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rax = (u64)(u32)(*(u16*)(0x302444c6db330001));
    *(u16*)(rsi + 1) = (u16)(((*(u16*)(rsi + 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi + 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14243D120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbp = (u64)(rsp - 0x20);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14243D159;
    { u8 _r = (u8)(*(u8*)(rcx + 0x318)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D159;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14243E940_sub_14243D120(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    L_14243D159:;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14243DC5B_sub_14243D120(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x148) = (u16)(rdi);
    return rax;
}

u64 sub_14243D262(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x44502444) = (u8)((((u8)(*(u8*)(rcx + 0x44502444)) >> ((0x89ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x44502444)) << ((8 - ((0x89ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0xeba) = (u8)(0ULL);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x24ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_14243D262(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x418));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x410));
    L_14243D2B6:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r8));
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x29ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E6A40_sub_14243D262(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x438));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14296D378));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x430));
    goto L_14243D2B6;
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D329;
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14243C6B0_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D329:;
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14243C110_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D35C;
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14243C4F0_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D35C:;
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14243C330_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D387;
    rcx = (u64)(rbx);
    rax = F_142438AF0_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D387:;
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC2E_sub_14243D262(rcx, rdx, r8, r9);
    rax = F_140228A10_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D3B9;
    rcx = (u64)(rbx);
    rax = F_142438AF0_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1424395D0_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D3B9:;
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D4A4;
    rax = (u64)(u32)(*(u16*)(rbx + 0x39c));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x358));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243D401;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(r8)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(r9)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rcx)); }
    return F_14243DC0F_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D401:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14243D44B;
    L_14243D410:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x340))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204F90_sub_14243D262(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142363320_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D44B;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_142438DD0_sub_14243D262(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x358)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14243D410;
    L_14243D44B:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x358)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D460:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x340))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x340)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140204F90_sub_14243D262(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142363320_sub_14243D262(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_142438DD0_sub_14243D262(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x358)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14243D460;
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D4A4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142439440_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243D4CB;
    rax = F_142439130_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    L_14243D4CB:;
    rax = F_142438FA0_sub_14243D262(rcx, rdx, r8, r9);
    return F_14243DC3A_sub_14243D262(rcx, rdx, r8, r9);
    rax = F_140228990_sub_14243D262(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243E030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1408EE210_sub_14243E030(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D204A8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14243E060_sub_14243E030(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x318)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14243E330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdx = (u64)(u32)(0x43ULL);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u8*)(rsp + 0x98));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0x90)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[3] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_142437190_sub_14243E330(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x1291e001ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x1291e001ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x1291e001ULL)); sf = ((u32)((((u32)(rax)) - (0x1291e001ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x318818b44ba));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(r8)) >> ((9ULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) & ~(1ULL << ((9ULL) & 31))));
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((9ULL) & 31))));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x318) = (u16)((u32)(r8));
    return rax;
    if ((!cf && !zf)) return F_14243E46F_sub_14243E330(rcx, rdx, r8, r9);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbp - 0x656b1a4c) = (u8)(((*(u8*)(rbp - 0x656b1a4c)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp - 0x656b1a4c)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x656b1a4c)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((0 - (*(u16*)(rdi))));
    *(u8*)(rbx + rcx*4 - 0x7f) = (u8)(((*(u8*)(rbx + rcx*4 - 0x7f)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7f)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x7f)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243E5D0_sub_14243E440(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243E47C_sub_14243E440(rcx, rdx, r8, r9);
    rax = F_142437830_sub_14243E440(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdi = (u64)(u32)((u32)(rbp));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(*(u16*)(rcx + 8));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_14243E4C4_sub_14243E470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243E4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14243E4A0:;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_14296D320));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1deULL);
    rcx = (u64)(*(u16*)(r15 + rax*8));
    rax = F_14020AD90_sub_14243E4A0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243E4A0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)(rsi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(rdi + 8);
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_14243E4A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E595;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x70) = (u16)(r12);
    r12 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(r13);
    r13 = (u64)(u32)((u32)(rbp));
    if (!cf) { r13 = (u64)(u32)(*(u16*)(rbx)); }
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E575;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(r15);
    L_14243E520:;
    rcx = (u64)(*(u16*)(r14));
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (r15)));
    zf = ((u64)(rsi) == (u64)(r15)); cf = ((u64)(rsi) < (u64)(r15)); sf = ((u64)(((rsi) - (r15))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rsi) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243E53E;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_14243E4A0(rcx, rdx, r8, r9);
    goto L_14243E541;
    L_14243E53E:;
    rax = (u64)(rdi);
    L_14243E541:;
    *(u16*)(rsi) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14296D320));
    rax = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    r8 = (u64)(u32)(0x1deULL);
    rcx = (u64)(*(u16*)(r14));
    rax = F_14020AD90_sub_14243E4A0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14243E520;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_14243E575:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C518A0));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14243E4A0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    L_14243E595:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_14243E5C9_sub_14243E4A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rcx + 0x10);
    *(u16*)(rcx + rax - 0x10) = (u16)(rdi);
    return rax;
}

u64 sub_14243E653(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0xf08be39) = (u8)((((u8)(*(u8*)(rbx - 0xf08be39)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx - 0xf08be39)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rbp = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243E666_sub_14243E653(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14243E840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243E85D_sub_14243E840(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xff000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14243E86A_sub_14243E840(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243E857(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xd7409f9) = (u8)(((*(u8*)(rax + 0xd7409f9)) + ((u8)(rax)) + (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14243E86A;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14243E840_sub_14243E857(rcx, rdx, r8, r9);
    L_14243E86A:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x3b0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243E896_sub_14243E857(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x31c) = (u16)(((*(u16*)(rbx + 0x31c)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x31c)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3b0) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_14243E975(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14243E9B3_sub_14243E975(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142D204A8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14243E995_sub_14243E975(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)((u8)(rdi));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1e0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243E9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x44) = (u8)(((*(u8*)(rdi + rcx + 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x7f) = (u8)((((u8)(*(u8*)(rcx + rcx*4 - 0x7f)) << ((0x18ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 - 0x7f)) >> ((8 - ((0x18ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7f) = (u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((3ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((3ULL) & 31)) & 31))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14243E5E0_sub_14243E9E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(*(u16*)(rbx + 0x338));
    if (zf) return F_14243EA94_sub_14243E9E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243EA0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x2b4) = (u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r8 + 0x2b0));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffcfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243EA40;
    { u16 _a = (u16)(*(u16*)(r8 + 0x290)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(r8 + 0x2b0) = (u16)((u32)(rax));
    if (zf) goto L_14243EA40;
    rcx = (u64)(r8);
    rax = F_1408E4620_sub_14243EA0A(rcx, rdx, r8, r9);
    L_14243EA40:;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    *(u16*)(rcx + 0x2b4) = (u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x2b0));
    rax = (u64)(u32)((u32)(rdx));
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xeULL) & 31))));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243EA76;
    { u16 _a = (u16)(*(u16*)(rcx + 0x290)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x2b0) = (u16)((u32)(rax));
    if (zf) goto L_14243EA76;
    rax = F_1408E4620_sub_14243EA0A(rcx, rdx, r8, r9);
    L_14243EA76:;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    *(u16*)(rcx + 0x2b4) = (u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x2b0));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffbfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffbfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffbfULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14243EB17_sub_14243EA0A(rcx, rdx, r8, r9);
    *(u16*)(r8 + 0x2b4) = (u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x2b4)) & (0xffffffc7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x2b0));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffd7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffd7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffd7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243EAC8;
    { u16 _a = (u16)(*(u16*)(r8 + 0x290)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(r8 + 0x2b0) = (u16)((u32)(rax));
    if (zf) goto L_14243EAC8;
    rcx = (u64)(r8);
    rax = F_1408E4620_sub_14243EA0A(rcx, rdx, r8, r9);
    L_14243EAC8:;
    rcx = (u64)(*(u16*)(rbx + 0x338));
    *(u16*)(rcx + 0x2b4) = (u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2b4)) & (0xffffbfffULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x2b0));
    rax = (u64)(u32)((u32)(rdx));
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xeULL) & 31))));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14243EAFE_sub_14243EA0A(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 0x290)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x2b0) = (u16)((u32)(rax));
    if (zf) return F_14243EAFE_sub_14243EA0A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243EB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14243EF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r8 = (u64)(rsp + 0x78);
    rcx = (u64)(rsp + 0x68);
    rdx = (u64)(rsp + 0x70);
    rax = F_1411E8B50_sub_14243EF30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243F3C1_sub_14243EF30(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x348));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rsi));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14243F03D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F020_sub_14243F03D(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243F0C2;
    rcx = (u64)(r9);
    L_14243F070:;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14243F096;
    L_14243F080:;
    rdx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243F096;
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(r9);
    rdx = (u64)(r9);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243F080;
    L_14243F096:;
    r10 = (u64)(u32)(*(u8*)(rax + 2));
    rcx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(u32)((u16)(rcx));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243F0AC;
    cf = ((u32)((u32)(r12)) >> (((u32)(r10)) & 31)) & 1;
    if (cf) goto L_14243F0B2;
    L_14243F0AC:;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243F0BE;
    L_14243F0B2:;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243F070;
    goto L_14243F0C2;
    L_14243F0BE:;
    rax = (u64)(rax + rcx*4);
    L_14243F0C2:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_14243F010_sub_14243F03D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x3a0));
    rcx = (u64)(u32)(r14 + rbx);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x70));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(r8);
    rbx = (u64)(u32)((u32)(rsi));
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbp + 0x470) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243F151_sub_14243F03D(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243F21A_sub_14243F03D(rcx, rdx, r8, r9);
    L_14243F100:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r10 = (u64)(u32)(*(u8*)(rdx + 2));
    rax = (u64)(u32)((u16)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rax*4);
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243F100;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14243F1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F170_sub_14243F1A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F170_sub_14243F1A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F170_sub_14243F1A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14243F170_sub_14243F1A0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243F212_sub_14243F1A0(rcx, rdx, r8, r9);
    rax = (u64)(r9);
    rdx = (u64)(((rdx) - (4ULL)));
    zf = ((u64)(rdx) == (u64)(4ULL)); cf = ((u64)(rdx) < (u64)(4ULL)); sf = ((u64)(((rdx) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14243F1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14243F1D0:;
    rcx = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14243F1E6;
    rdx = (u64)(((rdx) - (4ULL)));
    zf = ((u64)(rdx) == (u64)(4ULL)); cf = ((u64)(rdx) < (u64)(4ULL)); sf = ((u64)(((rdx) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    rcx = (u64)(r9);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14243F1D0;
    L_14243F1E6:;
    r10 = (u64)(u32)(*(u8*)(rdx + 2));
    rax = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)((u16)(rax));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243F1FC;
    cf = ((u32)((u32)(r12)) >> (((u32)(r10)) & 31)) & 1;
    if (cf) goto L_14243F202;
    L_14243F1FC:;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14243F20E;
    L_14243F202:;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14243F1C0_sub_14243F1D0(rcx, rdx, r8, r9);
    goto L_14243F212;
    L_14243F20E:;
    rdx = (u64)(rdx + rax*4);
    L_14243F212:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_14243F160_sub_14243F1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x3a0));
    rcx = (u64)(u32)(r14 + rbx);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x78));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbp + 0x474) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14243F2A0_sub_14243F1D0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(((u32)(r11)) - 1); zf = ((u32)((u32)(r11)) == 0);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14243F36C_sub_14243F1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)(*(u8*)(r8 + 2));
    rax = (u64)(u32)((u16)(rax));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + rax*4);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14243F330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14243F320_sub_14243F330(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r8 + 2));
    rax = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)((u16)(rax));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14243F34E;
    cf = ((u32)((u32)(r12)) >> (((u32)(rdx)) & 31)) & 1;
    if (cf) goto L_14243F353;
    L_14243F34E:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14243F35F_sub_14243F330(rcx, rdx, r8, r9);
    L_14243F353:;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14243F310_sub_14243F330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14243F7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rax)); *(u8*)(rax) = (u8)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    if (zf) goto L_14243F7F9;
    rax = F_1408CAE10_sub_14243F7E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    goto L_14243F811;
    L_14243F7F9:;
    rax = F_1408C7B90_sub_14243F7E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14243F811:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1c4));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdi = (u64)(*(u16*)(r11 + 0x38));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x50));
    *(u16*)(rbp) = (u16)(xmm[8]);
    *(u16*)(rbp + 4) = (u16)(xmm[6]);
    *(u16*)(rbp + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x1c4));
    *(u16*)(rbp + 0xc) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    *(u16*)(rbp + 0x10) = (u16)(xmm[2]);
    *(u16*)(rbp + 0x14) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1c4));
    *(u16*)(rbp + 0x18) = (u16)(xmm[9]);
    *(u16*)(rbp + 0x1c) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x1c4));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    *(u16*)(rbp + 0x24) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    *(u16*)(rbp + 0x2c) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x28) = (u16)(xmm[2]);
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243F8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x3a4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    if (zf) return F_14243FB13_sub_14243F8C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    xmm[2] = (u64)(*(u16*)(rax + 0xe44));
    xmm[1] = (u64)(*(u16*)(rax + 0xe40));
    rax = F_1424385A0_sub_14243F8C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243FB13_sub_14243F8C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = F_14097A680_sub_14243F8C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + 0x3a4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_14243FAE4_sub_14243F8C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14243FAE4_sub_14243F8C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14243FAE4_sub_14243F8C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14243FA3A_sub_14243F8C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x348));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((long long)(short)(*(u16*)(rsp + 0x40)));
    rcx = (u64)(rdx + rbx*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243FA32_sub_14243F8C0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (4ULL)));
    zf = ((u64)(rcx) == (u64)(4ULL)); cf = ((u64)(rcx) < (u64)(4ULL)); sf = ((u64)(((rcx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14243F97E_sub_14243F8C0(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_14296A150;
extern u8 g_rip_14296A190;
u64 F_1424052D8_sub_1424050F0(u64, u64, u64, u64);
extern u8 g_rip_14296A170;
u64 F_14240558C_sub_1424054F0(u64, u64, u64, u64);
u64 F_142405631_sub_1424054F0(u64, u64, u64, u64);
u64 F_142406B9C_sub_142406AD6(u64, u64, u64, u64);
extern u8 g_rip_1425E3CAC;
u64 F_1424074A1_sub_142407410(u64, u64, u64, u64);
u64 F_1424074B5_sub_142407410(u64, u64, u64, u64);
u64 F_142407992_sub_14240778F(u64, u64, u64, u64);
extern u8 g_rip_14296A130;
u64 F_142403940_sub_142407A9A(u64, u64, u64, u64);
u64 F_142407884_sub_142407A9A(u64, u64, u64, u64);
extern u8 g_rip_14296A140;
u64 F_14240820E_sub_142408120(u64, u64, u64, u64);
u64 F_1424085F2_sub_142408380(u64, u64, u64, u64);
u64 F_1424086DB_sub_142408380(u64, u64, u64, u64);
u64 F_142408BC4_sub_142408380(u64, u64, u64, u64);
u64 F_142425CA0_sub_142408380(u64, u64, u64, u64);
u64 F_142408BA2_sub_1424085E0(u64, u64, u64, u64);
u64 F_142425E00_sub_1424085E0(u64, u64, u64, u64);
u64 F_142408AE0_sub_142408AF3(u64, u64, u64, u64);
u64 F_142408C79_sub_142408AF3(u64, u64, u64, u64);
extern u8 g_rip_1425E92D0;
extern u8 g_rip_1428328A0;
extern u8 g_rip_14296A3C8;
extern u8 g_rip_14296A5A8;
u64 F_140204510_sub_14240A5C0(u64, u64, u64, u64);
u64 F_14240B386_sub_14240ADB0(u64, u64, u64, u64);
u64 F_14240B340_sub_14240B1B0(u64, u64, u64, u64);
extern u8 g_rip_1425E79F8;
extern u8 g_rip_1426B5140;
extern u8 g_rip_142781820;
extern u8 g_rip_1427D5EA0;
extern u8 g_rip_14296A6A0;
extern u8 g_rip_14296A6C0;
extern u8 g_rip_14296A930;
u64 F_14240C49A_sub_14240C260(u64, u64, u64, u64);
extern u8 g_rip_14296A310;
extern u8 g_rip_14296A330;
extern u8 g_rip_14296A4A0;
extern u8 g_rip_14296A6F0;
extern u8 g_rip_14296A710;
extern u8 g_rip_14296A758;
extern u8 g_rip_14296A7A0;
extern u8 g_rip_14296A7E8;
u64 F_140204510_sub_14240C580(u64, u64, u64, u64);
extern u8 g_rip_14296A828;
extern u8 g_rip_14296A850;
extern u8 g_rip_14296A870;
extern u8 g_rip_14296A890;
extern u8 g_rip_14296A8B8;
extern u8 g_rip_14296A8E0;
extern u8 g_rip_14296A908;
u64 F_140204510_sub_14240C711(u64, u64, u64, u64);
u64 F_142344900_sub_14240FB30(u64, u64, u64, u64);
extern u8 g_rip_1427D5E70;
extern u8 g_rip_1427D5E90;
extern u8 g_rip_14276E040;
extern u8 g_rip_14277BB18;
extern u8 g_rip_1427BA840;
extern u8 g_rip_14296A980;
extern u8 g_rip_14296A9B0;
extern u8 g_rip_14296AAAC;
u64 F_1424132B0_sub_1424117B0(u64, u64, u64, u64);
extern u8 g_rip_14277BB0C;
u64 F_142344900_sub_1424139C0(u64, u64, u64, u64);
extern u8 g_rip_1425E7350;
extern u8 g_rip_1425EB4C0;
extern u8 g_rip_1426DA0C4;
extern u8 g_rip_14296A350;
extern u8 g_rip_14296AAD0;
extern u8 g_rip_14296AAF0;
extern u8 g_rip_14296AB00;
extern u8 g_rip_14296AB40;
extern u8 g_rip_14296ABD0;
extern u8 g_rip_14296AC90;
extern u8 g_rip_14296ACC0;
extern u8 g_rip_14296ACD0;
u64 F_140204510_sub_142413AA0(u64, u64, u64, u64);
u64 F_142344900_sub_142413AA0(u64, u64, u64, u64);
u64 F_142344943_sub_142413AA0(u64, u64, u64, u64);
u64 F_1424132B0_sub_142413AA0(u64, u64, u64, u64);
u64 F_142413A00_sub_142413AA0(u64, u64, u64, u64);
extern u8 g_rip_14296AB20;
extern u8 g_rip_14296ABB0;
extern u8 g_rip_14296ACE0;
u64 F_140204510_sub_142419520(u64, u64, u64, u64);
extern u8 g_rip_14296AF70;
u64 F_14241E806_sub_14241E7E4(u64, u64, u64, u64);
u64 F_14241E848_sub_14241E7E4(u64, u64, u64, u64);
extern u8 g_rip_142969BC4;
u64 F_14241F95A_sub_14241F861(u64, u64, u64, u64);
u64 F_142420126_sub_14241F861(u64, u64, u64, u64);
u64 F_142420390_sub_14241F861(u64, u64, u64, u64);
u64 F_1424223E0_sub_142422410(u64, u64, u64, u64);
extern u8 g_rip_14296B0B0;
extern u8 g_rip_14296B0E0;
u64 F_142422EAC_sub_142422A10(u64, u64, u64, u64);
u64 F_142423550_sub_1424235C4(u64, u64, u64, u64);
u64 F_14242388A_sub_1424236DB(u64, u64, u64, u64);
u64 F_142423E34_sub_1424236DB(u64, u64, u64, u64);
extern u8 g_rip_1425E3CA8;
u64 F_142423E26_sub_142423ABC(u64, u64, u64, u64);
u64 F_142423E2D_sub_142423ABC(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
extern u8 g_rip_14296B130;
u64 F_142423C40_sub_142423C9D(u64, u64, u64, u64);
extern u8 g_rip_14296B160;
u64 F_1404FEE30_sub_142425B1A(u64, u64, u64, u64);
u64 F_142407090_sub_142426F23(u64, u64, u64, u64);
extern u8 g_rip_14296B2C0;
extern u8 g_rip_14296B300;
extern u8 g_rip_14296B320;
u64 F_1404FD1B0_sub_1424296F0(u64, u64, u64, u64);
u64 F_142429BF9_sub_1424296F0(u64, u64, u64, u64);
u64 F_142429BEC_sub_142429900(u64, u64, u64, u64);
u64 F_14242A335_sub_14242A1A0(u64, u64, u64, u64);
u64 F_140541A74_sub_142436379(u64, u64, u64, u64);
u64 F_1408C8EB0_sub_142436379(u64, u64, u64, u64);
u64 F_1408EE2A0_sub_142436379(u64, u64, u64, u64);
extern u8 g_rip_1425EB4BC;
u64 F_1408CA9B0_sub_1424365F0(u64, u64, u64, u64);
u64 F_142344900_sub_1424365F0(u64, u64, u64, u64);
extern u8 g_rip_1425E161C;
u64 F_1408DE0F0_sub_14243F643(u64, u64, u64, u64);
u64 F_1408DFEC0_sub_14243F643(u64, u64, u64, u64);
u64 F_1408E0F50_sub_14243F643(u64, u64, u64, u64);
u64 F_14243F640_sub_14243F643(u64, u64, u64, u64);
u64 F_14243F7BA_sub_14243F643(u64, u64, u64, u64);

u64 sub_1424050F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14240512E;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142405110:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rdx + 0x10);
    xmm[0] = (u64)(xmm[2]);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    xmm[0] = (u64)(*(u16*)(rdx + rax - 0x10));
    *(u16*)(rdx + rax - 0x10) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142405110;
    L_14240512E:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rcx + 0x34)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1424052D8_sub_1424050F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[7]);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(&g_rip_14296A120));
    *(u16*)(rsp + 0x40) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_14296A190));
    *(u16*)(rsp + 0x30) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(&g_rip_14296A150));
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(*(u16*)(rcx + 0x20));
    xmm[4] = (u64)(xmm[7]);
    r8 = (u64)(*(u16*)(rcx + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    xmm[5] = (u64)(xmm[7]);
    return rax;
}

u64 sub_1424052F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x38);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(r8 + 0x10));
    rsi = (u64)(rdx);
    xmm[5] = (u64)(*(u16*)(r9));
    xmm[4] = (u64)(xmm[2]);
    xmm[5] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_1424054F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xffULL);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    return F_142405631_sub_1424054F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    xmm[4] = (u64)(*(u16*)(&g_rip_14296A170));
    xmm[5] = (u64)(*(u16*)(&g_rip_14296A120));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14240558C_sub_1424054F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_142405A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[4] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[8]);
    xmm[0] = (u64)(0);
    xmm[2] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[8]);
    return rax;
}

u64 sub_142405BCA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(xmm[11]);
    xmm[15] = (u64)(xmm[3]);
    xmm[15] = (u64)(xmm[9]);
    xmm[13] = (u64)(xmm[11]);
    xmm[6] = (u64)(xmm[8]);
    xmm[10] = (u64)(xmm[9]);
    xmm[4] = (u64)(xmm[11]);
    xmm[5] = (u64)(xmm[15]);
    xmm[5] = (u64)(xmm[15]);
    xmm[2] = (u64)(xmm[15]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[15]);
    xmm[3] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[13]);
    return rax;
}

u64 sub_142405C25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142405C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[5]);
    xmm[12] = (u64)(xmm[2]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[10]);
    xmm[8] = (u64)(xmm[3]);
    xmm[6] = (u64)(*(u16*)(r10));
    xmm[2] = (u64)(*(u16*)(rsp + 0xf0));
    r11 = (u64)(rsp + 0xd0);
    xmm[7] = (u64)(xmm[8]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    xmm[7] = (u64)(xmm[8]);
    xmm[10] = (u64)(xmm[6]);
    *(u16*)(rsp) = (u16)(xmm[6]);
    xmm[10] = (u64)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(xmm[12]);
    xmm[6] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[12]);
    xmm[8] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[10]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rsp + 0x40));
    xmm[9] = (u64)(xmm[10]);
    xmm[9] = (u64)(xmm[10]);
    xmm[4] = (u64)(xmm[10]);
    return rax;
}

u64 sub_1424067DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[4] = (u64)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rdx));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[4] = (u64)(xmm[8]);
    xmm[9] = (u64)(*(u16*)(rdx + 0x20));
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_14296A150));
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[7] = (u64)(xmm[10]);
    return rax;
}

u64 sub_142406AD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[3]);
    { u8 _a = (u8)(*(u8*)(rdx + 0x7a)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142406B9C_sub_142406AD6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142407410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(u32)(*(u16*)(rcx + 0x34));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E3CAC));
    r10 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0xffffffffULL);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1424074B5_sub_142407410(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(rdx));
    r11 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0x18));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rbx));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1424074A1_sub_142407410(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(*(u16*)(rdi + 0x28));
    r8 = (u64)(u32)(*(u8*)(rax + r11));
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14240756E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[4]);
    r8 = (u64)(((r8) + (0x10ULL)));
    zf = ((u64)(((r8) + (0x10ULL))) == 0); sf = ((u64)(((r8) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[8]);
    xmm[5] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[0]);
    return rax;
}

u64 sub_142407700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)((u32)(r10));
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[11] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[11] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[4]);
    xmm[11] = (u64)(xmm[5]);
    xmm[11] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[10] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    return rax;
}

u64 sub_142407760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[4]);
    xmm[10] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[10]);
    return rax;
}

u64 sub_14240778F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[2]);
    xmm[10] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[11]);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142407992_sub_14240778F(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(rax);
    rcx = (u64)(u32)((u32)(rdi));
    xmm[3] = (u64)(*(u16*)(r9));
    xmm[2] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[11]);
    xmm[4] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1424077FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142407A9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x72));
    xmm[0] = (u64)(xmm[2]);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A120));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A130));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_142403940_sub_142407A9A(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_142407884_sub_142407A9A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r10 = (u64)(u32)(0xffffffffULL);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x30) = (u16)((u32)(r10));
    *(u16*)(rbx + 0x38) = (u16)((u16)(r10));
    *(u16*)(rbx + 0x3c) = (u16)(rdi);
    return F_142407884_sub_142407A9A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142408060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[1]);
    xmm[6] = (u64)(*(u16*)(&g_rip_14296A150));
    xmm[1] = (u64)(xmm[12]);
    xmm[4] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(*(u16*)(&g_rip_14296A140));
    xmm[4] = (u64)(xmm[10]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[6] = (u64)(xmm[6]);
    xmm[9] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[10]);
    xmm[11] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[14]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[4]);
    xmm[11] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[0]);
    xmm[12] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[5]);
    xmm[11] = (u64)(xmm[8]);
    xmm[12] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[12] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    return rax;
}

u64 sub_142408120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[11] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[7]);
    xmm[12] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[12]);
    *(u16*)(rcx) = (u16)(xmm[11]);
    return F_14240820E_sub_142408120(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[8]);
    xmm[12] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[11]);
    xmm[3] = (u64)(xmm[10]);
    xmm[8] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[12]);
    xmm[8] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[10]);
    xmm[11] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[2]);
    xmm[11] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14296A150));
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_142408380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x68));
    rcx = (u64)(rbx);
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x74) = (u16)(0xffffffffULL);
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbp + 0x70));
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    xmm[3] = (u64)(xmm[2]);
    xmm[4] = (u64)(*(u16*)(rdx));
    xmm[5] = (u64)(*(u16*)(rdx + 0x10));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    rdx = (u64)(rsp + 0x60);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x44) = (u16)(0xffffffffULL);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    rax = F_142425CA0_sub_142408380(rcx, rdx, r8, r9);
    return F_142408BC4_sub_142408380(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x100) = (u16)(xmm[6]);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[7]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[8]);
    *(u16*)(rsp + 0xd0) = (u16)(xmm[9]);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1424086DB_sub_142408380(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    r8 = (u64)(*(u16*)(r11 + 0x658));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbp + 0x68));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rax + 0x10));
    xmm[8] = (u64)(*(u16*)(r8 + rcx*8 + 0x10));
    xmm[7] = (u64)(xmm[6]);
    xmm[3] = (u64)(*(u16*)(r8 + rcx*8));
    xmm[1] = (u64)(xmm[8]);
    xmm[9] = (u64)(*(u16*)(r8 + rcx*8 + 0x20));
    xmm[4] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x54) = (u16)(0xffffffffULL);
    xmm[2] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[1]);
    xmm[5] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[7]);
    xmm[5] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1424085F2_sub_142408380(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r10 + 0x24)));
    r8 = (u64)(rsp + 0x60);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) + (*(u16*)(r11 + 0x640))));
    zf = ((u64)(((rax) + (*(u16*)(r11 + 0x640)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r11 + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[4] = (u64)(*(u16*)(rax));
    xmm[5] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[4]);
    rax = (u64)(*(u16*)(rbp + 0x70));
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x74) = (u16)(0xffffffffULL);
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1424085E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    rax = F_142425E00_sub_1424085E0(rcx, rdx, r8, r9);
    return F_142408BA2_sub_1424085E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142408BA2_sub_1424085E0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r10 + 0x24)));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbp + 0x70));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rax + 0x10));
    xmm[8] = (u64)(*(u16*)(r8 + rcx*8 + 0x10));
    xmm[4] = (u64)(xmm[6]);
    xmm[3] = (u64)(*(u16*)(r8 + rcx*8));
    xmm[1] = (u64)(xmm[8]);
    xmm[9] = (u64)(*(u16*)(r8 + rcx*8 + 0x20));
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[8]);
    r8 = (u64)(rsp + 0x60);
    xmm[1] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[3]);
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x7c) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_142408AE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    return rax;
}

u64 sub_142408AF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rsi));
    *(u16*)(rcx) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0xf6)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_142408AE0_sub_142408AF3(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    xmm[4] = (u64)(*(u16*)(rbx + 0xc0));
    xmm[3] = (u64)(xmm[2]);
    rsi = (u64)(*(u16*)(rsp + 0x130));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rbx + 0xc0) = (u16)(xmm[1]);
    xmm[8] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xf0));
    xmm[6] = (u64)(*(u16*)(rsp + 0x100));
    xmm[9] = (u64)(*(u16*)(rsp + 0xd0));
    r15 = (u64)(*(u16*)(rsp + 0x140));
    *(u16*)(rbp + 0x58) = (u16)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rbx + 0xf6)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_142408C79_sub_142408AF3(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0xd0));
    r8 = (u64)(rbx + 0x1c);
    *(u16*)(rbx + 0xd0) = (u16)(xmm[0]);
    r10 = (u64)(u32)((u32)(r12));
    xmm[1] = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rbx + 0xe0) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rdi + 0xf0));
    return rax;
}

u64 sub_14240A140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[5]);
    *(u16*)(r11 + rax) = (u16)(xmm[0]);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xb5439810ULL) + (cf ? 1 : 0)));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14240A165;
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    return rax;
    L_14240A165:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_14240A29A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[8]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x28));
    return rax;
}

u64 sub_14240A2D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(xmm[3]);
    r9 = (u64)(rsp + 0x20);
    xmm[1] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    return rax;
}

u64 sub_14240A3C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428328A0));
    rdx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92D0));
    xmm[1] = (u64)(xmm[1]);
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[6]);
    return rax;
}

u64 sub_14240A5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14296A5A8));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240A5C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14296A3C8));
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140204510_sub_14240A5C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14240A844(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(r10 + rax + 0x10));
    xmm[6] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_14240ADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    rax = (u64)(r8);
    xmm[8] = (u64)(0);
    r10 = (u64)(rdx);
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x108)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) return F_14240B386_sub_14240ADB0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdx + 0x40));
    xmm[0] = (u64)(*(u16*)(r8 + 0x84));
    xmm[2] = (u64)(*(u16*)(rcx + 0x10));
    xmm[2] = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0xbc)));
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(r11 - 0x48) = (u16)(xmm[9]);
    *(u16*)(r11 - 0x58) = (u16)(xmm[10]);
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(r8 + 0x80));
    r8 = (u64)((long long)(short)(*(u16*)(r8 + 0xb8)));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[15] = (u64)(xmm[15]);
    xmm[9] = (u64)(*(u16*)(r9 + r8 + 0x10));
    xmm[10] = (u64)(*(u16*)(r9 + rdx + 0x10));
    xmm[13] = (u64)(xmm[9]);
    xmm[3] = (u64)(*(u16*)(r9 + r8));
    xmm[14] = (u64)(xmm[10]);
    xmm[4] = (u64)(*(u16*)(r9 + rdx));
    xmm[1] = (u64)(xmm[9]);
    xmm[13] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[13]);
    xmm[14] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rsp) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[6] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[13]);
    xmm[6] = (u64)(xmm[9]);
    xmm[6] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x20));
    xmm[2] = (u64)(*(u16*)(rcx + 0x40));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[14]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[7]);
    return rax;
}

u64 sub_14240B1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_14240B340_sub_14240B1B0(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) return F_14240B340_sub_14240B1B0(rcx, rdx, r8, r9);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[4]);
    xmm[7] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[9]);
    xmm[14] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[7]);
    xmm[8] = (u64)(xmm[7]);
    return rax;
}

u64 sub_14240C260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[10] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(&g_rip_142781820));
    xmm[2] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[5] = (u64)(xmm[1]);
    xmm[5] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A6A0));
    xmm[4] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_14296A6A0));
    xmm[1] = (u64)(xmm[3]);
    rax = (u64)(u32)(*(u8*)(rcx + 0x1b8));
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[5]);
    xmm[11] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[8]);
    xmm[11] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[4]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14240C49A_sub_14240C260(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426B5140));
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14240C337;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E79F8));
    *(u16*)(rsp + 0x44) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(0x3e99999aULL);
    goto L_14240C351;
    L_14240C337:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14240C359;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E79F8));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x44) = (u16)(0x3e99999aULL);
    L_14240C351:;
    *(u16*)(rsp + 0x48) = (u16)(0x3e99999aULL);
    L_14240C359:;
    xmm[6] = (u64)(*(u16*)(rcx + 0x1bc));
    r8 = (u64)(rsp + 0x60);
    xmm[7] = (u64)(*(u16*)(rcx + 0x1c0));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(*(u16*)(r9 + 0x28));
    r9 = (u64)(rsp + 0x40);
    xmm[6] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rcx));
    xmm[7] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[10]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[7]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A6C0));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296A930));
    r9 = (u64)(rbp - 0x40);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(u32)(4ULL);
    xmm[4] = (u64)(xmm[8]);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    xmm[3] = (u64)(xmm[6]);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    xmm[2] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    xmm[4] = (u64)(xmm[0]);
    rdx = (u64)(rbp - 0x80);
    xmm[2] = (u64)(xmm[0]);
    return rax;
}

u64 sub_14240C580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_14296A6F0));
    rdi = (u64)(u32)((u32)(r9));
    rbx = (u64)(u32)((u32)(r8));
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_14296A310));
    rcx = (u64)(r14);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_14296A330));
    rcx = (u64)(r14);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsi + 0xc2));
    rdx = (u64)((u64)(&g_rip_14296A4A0));
    rcx = (u64)(r14);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)((u64)(&g_rip_14296A710));
    xmm[6] = (u64)(*(u16*)(rbp + 0x10));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    rcx = (u64)(r14);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_14296A758));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[1]);
    rcx = (u64)(r14);
    xmm[2] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[0]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)((u64)(&g_rip_14296A7A0));
    xmm[6] = (u64)(*(u16*)(rbp + 0x30));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    rcx = (u64)(r14);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_14240C580(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_14296A7E8));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[1]);
    return rax;
}

u64 sub_14240C711(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[1]);
    rcx = (u64)(r14);
    xmm[2] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[0]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14296A828));
    { u8 _a = (u8)(*(u8*)(rbp + 0x1b8)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r14);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x1bc));
    rdx = (u64)((u64)(&g_rip_14296A850));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x1c0));
    rdx = (u64)((u64)(&g_rip_14296A870));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rbp + 0x160)));
    rdx = (u64)((u64)(&g_rip_14296A890));
    rcx = (u64)(r14);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x168));
    rdx = (u64)((u64)(&g_rip_14296A8B8));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x178));
    rdx = (u64)((u64)(&g_rip_14296A8E0));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x17c));
    rdx = (u64)((u64)(&g_rip_14296A908));
    xmm[2] = (u64)(xmm[2]);
    rcx = (u64)(r14);
    r8 = (u64)(xmm[2]);
    rax = F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14296A3C8));
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140204510_sub_14240C711(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14240C840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(short)(*(u16*)(r9 + 0xb8)));
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r9 + 0x80));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x290));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x84));
    r10 = (u64)(*(u16*)(rbp + 0x50));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14240C89A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    *(u16*)(r11 - 0x48) = (u16)(xmm[9]);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x58) = (u16)(xmm[10]);
    *(u16*)(r11 - 0x68) = (u16)(xmm[11]);
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(rax + r10));
    *(u16*)(r11 - 0x88) = (u16)(xmm[13]);
    *(u16*)(r11 - 0x98) = (u16)(xmm[14]);
    *(u16*)(r11 - 0xa8) = (u16)(xmm[15]);
    *(u16*)(r11 - 0x138) = (u16)(xmm[12]);
    xmm[13] = (u64)(*(u16*)(rax + r10 + 0x10));
    *(u16*)(r11 - 0x1d8) = (u16)(xmm[13]);
    xmm[14] = (u64)(*(u16*)(rax + r10 + 0x20));
    *(u16*)(r11 - 0x1c8) = (u16)(xmm[14]);
    xmm[0] = (u64)(*(u16*)(rax + r10 + 0x30));
    xmm[2] = (u64)(*(u16*)(rbx + 0x20));
    rsi = (u64)((long long)(short)(*(u16*)(r9 + 0xbc)));
    xmm[5] = (u64)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rdx + 0x70));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    rax = (u64)(rsi);
    xmm[5] = (u64)(xmm[2]);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rax + r10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + r10 + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + r10 + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + r10 + 0x30));
    rax = (u64)(rdi);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[6]);
    xmm[8] = (u64)(*(u16*)(r8 + 0x70));
    *(u16*)(rcx + 0x60) = (u16)(xmm[8]);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    xmm[11] = (u64)(*(u16*)(rbp));
    return rax;
}

u64 sub_14240D060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[10] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[5] = (u64)(xmm[9]);
    xmm[12] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[3]);
    xmm[10] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[10] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[7]);
    xmm[12] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[11]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[10] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[12]);
    xmm[10] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[10]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_14240F2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xf000000) = (u16)((u32)(rax));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[5] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x80));
    xmm[1] = (u64)(xmm[5]);
    xmm[5] = (u64)(*(u16*)(rsp));
    xmm[5] = (u64)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rcx + 0xe0));
    xmm[14] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x70));
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[13]);
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(*(u16*)(rcx + 0x70));
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[15] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[14]);
    xmm[3] = (u64)(xmm[15]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_14240FB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x80) = (u16)(((*(u16*)(rbp - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[2] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[10]);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[9]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[12]);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(i32)((u32)(rbx)); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    rax = F_142344900_sub_14240FB30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rbp - 0x80);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[0]);
    r8 = (u64)(rsp + 0x40);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[14]);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[6] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1424101C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x40));
    rbx = (u64)(rcx);
    xmm[5] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(xmm[3]);
    r9 = (u64)(*(u16*)(rdx + 0x5f8));
    xmm[1] = (u64)(xmm[3]);
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xa0)));
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xac)));
    xmm[4] = (u64)(*(u16*)(rdx + r9 + 0x60));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    xmm[2] = (u64)(*(u16*)(rdx + r9 + 0x60));
    xmm[8] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[3] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[8] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[8] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[5] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[5] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5E70));
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1424102DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[3] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[8]);
    return rax;
}

u64 sub_1424117B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    rax = F_1424132B0_sub_1424117B0(rcx, rdx, r8, r9);
    xmm[15] = (u64)(xmm[0]);
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[15]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(rdi + 0x2c8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1427BA840)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142411819;
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_14277BB18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_14241182C;
    L_142411819:;
    { u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_14276E040)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14241182C;
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_14296AAAC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14241182C:;
    xmm[3] = (u64)(*(u16*)(&g_rip_14296A9B0));
    xmm[2] = (u64)(xmm[11]);
    xmm[10] = (u64)(*(u16*)(&g_rip_14296A980));
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[13] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[8]);
    xmm[6] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[8]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rbx + 0x20));
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1424139C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[7] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[8]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[13]);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(i32)((u32)(rbx)); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14277BB0C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    rax = F_142344900_sub_1424139C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rbp - 0x70);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[0]);
    r8 = (u64)(rsp + 0x50);
    xmm[0] = (u64)(xmm[0]);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[15]);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[6] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[1]);
    xmm[6] = (u64)(xmm[8]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    return rax;
}

u64 sub_142413AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    xmm[7] = (u64)(xmm[6]);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_142413A00_sub_142413AA0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsi + 0x10));
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x2f4));
    xmm[12] = (u64)(xmm[8]);
    xmm[12] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x2f0));
    xmm[12] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[6]);
    xmm[12] = (u64)(xmm[13]);
    rax = F_142344943_sub_142413AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rsp + 0x50);
    xmm[3] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[12]);
    xmm[3] = (u64)(xmm[0]);
    r8 = (u64)(rsp + 0x20);
    xmm[7] = (u64)(xmm[0]);
    rdx = (u64)(rsp + 0x40);
    xmm[7] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[10]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[3] = (u64)(xmm[15]);
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296AAF0));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[15]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[3] = (u64)(*(u16*)(rsi + 0x10));
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[11]);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rsp + 0x40);
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[12]);
    xmm[2] = (u64)(xmm[3]);
    r8 = (u64)(rsp + 0x50);
    xmm[2] = (u64)(xmm[8]);
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296AAD0));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsi + 0x40));
    xmm[5] = (u64)(*(u16*)(rsi + 0x20));
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0xa0)));
    xmm[1] = (u64)(xmm[3]);
    rdx = (u64)(*(u16*)(r15 + 0x5f8));
    xmm[7] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0xac)));
    xmm[4] = (u64)(*(u16*)(rcx + rdx + 0x60));
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    xmm[2] = (u64)(*(u16*)(rcx + rdx + 0x60));
    xmm[6] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    xmm[6] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[6] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[7]);
    xmm[5] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[3] = (u64)(xmm[1]);
    xmm[5] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5E70));
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[6]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[6] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[3] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    rax = F_1424132B0_sub_142413AA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x1a0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426DA0C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142413DD8;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14276E040)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_142413DE9;
    L_142413DD8:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142413DE9;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427BA840)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142413DE9:;
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(xmm[1]);
    rax = F_142344900_sub_142413AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rsp + 0x40);
    xmm[3] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[12]);
    xmm[3] = (u64)(xmm[0]);
    r8 = (u64)(rsp + 0x50);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    rdx = (u64)(rsp + 0x20);
    xmm[3] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[15]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[3] = (u64)(*(u16*)(rsi + 0x10));
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[8]);
    xmm[14] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296AB00));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[14]);
    xmm[1] = (u64)(xmm[2]);
    xmm[9] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsi + 0x40));
    xmm[12] = (u64)(*(u16*)(rsp + 0x70));
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(*(u16*)(&g_rip_14296AB40));
    xmm[7] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[12]);
    xmm[7] = (u64)(xmm[12]);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[12]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[12] = (u64)(xmm[12]);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[12] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[12] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x80));
    r9 = (u64)(rbp - 0x80);
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    rdx = (u64)(rsp + 0x40);
    xmm[6] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296ACD0));
    xmm[6] = (u64)(xmm[7]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    xmm[6] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    xmm[6] = (u64)(*(u16*)(&g_rip_14296AC90));
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(rsp + 0x70);
    xmm[0] = (u64)(*(u16*)(&g_rip_14296ACC0));
    rdx = (u64)(rsp + 0x50);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7350));
    *(u16*)(rsp + 0x60) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    xmm[15] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[14] = (u64)(*(u16*)(rsp + 0xf0));
    xmm[11] = (u64)(*(u16*)(rsp + 0x120));
    xmm[10] = (u64)(*(u16*)(rsp + 0x130));
    xmm[9] = (u64)(*(u16*)(rsp + 0x140));
    xmm[7] = (u64)(*(u16*)(rsp + 0x160));
    xmm[6] = (u64)(*(u16*)(rsp + 0x170));
    r11 = (u64)(rsp + 0x180);
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1be6446dULL)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_14296ABD0));
    rdi = (u64)(u32)((u32)(r9));
    rbx = (u64)(u32)((u32)(r8));
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_14296A310));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_14296A330));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsi + 0xc2));
    rdx = (u64)((u64)(&g_rip_14296A350));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)((u64)(&g_rip_14296A710));
    xmm[6] = (u64)(*(u16*)(rbp + 0x10));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    rcx = (u64)(r14);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_14296A758));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[1]);
    rcx = (u64)(r14);
    xmm[2] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[0]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)((u64)(&g_rip_14296A7A0));
    xmm[6] = (u64)(*(u16*)(rbp + 0x30));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    rcx = (u64)(r14);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_142413AA0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_14296A7E8));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[1]);
    rcx = (u64)(r14);
    xmm[2] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[0]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    return rax;
}

u64 sub_1424143F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[0] = (u64)(xmm[10]);
    xmm[4] = (u64)(xmm[9]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[11] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[9]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[10] = (u64)(xmm[10]);
    return rax;
}

u64 sub_142414AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)((((u8)(*(u8*)(rdx)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rdx)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rdx = (u64)(rsp + 0x90);
    xmm[0] = (u64)(xmm[13]);
    rcx = (u64)(rsp + 0x110);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14296AB20));
    xmm[7] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[6]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x90));
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    return rax;
}

u64 sub_142415B67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5e5c148ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5e5c148ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5e5c148ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rsi + rax + 0x10));
    xmm[9] = (u64)(*(u16*)(rax + rbp + 0x10));
    xmm[11] = (u64)(xmm[7]);
    xmm[0] = (u64)(*(u16*)(rsi + rax));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x80));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x84));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[11] = (u64)(xmm[7]);
    xmm[11] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[9]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[11] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[9]);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[2]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x40));
    xmm[11] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[7]);
    xmm[1] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x100) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[11] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[9]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x110) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x120) = (u16)(xmm[8]);
    xmm[6] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[2]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[0] = (u64)(xmm[9]);
    xmm[13] = (u64)(*(u16*)(&g_rip_14296AB40));
    xmm[5] = (u64)(0);
    xmm[10] = (u64)(*(u16*)(&g_rip_14296ABB0));
    xmm[14] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[1]);
    xmm[14] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[11]);
    xmm[1] = (u64)(xmm[14]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[1] = (u64)(xmm[11]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[13]);
    xmm[8] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[14]);
    xmm[4] = (u64)(xmm[11]);
    xmm[1] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[13]);
    xmm[4] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[13]);
    xmm[4] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1424179E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x98) = (u16)(xmm[14]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[15]);
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0xb8)));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rbp = (u64)(rax);
    xmm[4] = (u64)(*(u16*)(r8 + 0x70));
    *(u16*)(rcx + 0x40) = (u16)(xmm[4]);
    xmm[6] = (u64)(xmm[4]);
    rcx = (u64)(*(u16*)(rsi + 0x50));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[12] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[5]);
    xmm[9] = (u64)(*(u16*)(rax + rcx + 0x10));
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x20));
    xmm[15] = (u64)(*(u16*)(rax + rcx));
    xmm[14] = (u64)(*(u16*)(rax + rcx + 0x30));
    rax = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[12]);
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x30));
    xmm[9] = (u64)(*(u16*)(rax + rcx));
    xmm[10] = (u64)(*(u16*)(rax + rcx + 0x10));
    xmm[11] = (u64)(*(u16*)(rax + rcx + 0x20));
    *(u16*)(rsp + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[11]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_142418290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[3]);
    xmm[13] = (u64)(xmm[2]);
    xmm[13] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[13] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[6]);
    xmm[13] = (u64)(xmm[13]);
    xmm[11] = (u64)(xmm[11]);
    xmm[10] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[13] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[11]);
    xmm[5] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x100) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[13]);
    xmm[12] = (u64)(*(u16*)(&g_rip_14296ACE0));
    xmm[0] = (u64)(xmm[6]);
    xmm[14] = (u64)(*(u16*)(rcx + 0x20));
    xmm[14] = (u64)(*(u16*)(rcx + 0x40));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[14]);
    xmm[8] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[15] = (u64)(xmm[5]);
    xmm[6] = (u64)(xmm[14]);
    xmm[6] = (u64)(xmm[12]);
    xmm[6] = (u64)(xmm[6]);
    xmm[9] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[6]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[15] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(*(u16*)(rcx + 0x30));
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[5]);
    xmm[8] = (u64)(xmm[8]);
    xmm[5] = (u64)(xmm[0]);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[5] = (u64)(xmm[12]);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[8]);
    xmm[5] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[15] = (u64)(xmm[15]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[5]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[13]);
    xmm[5] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    xmm[7] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[11]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[7]);
    xmm[2] = (u64)(*(u16*)(r8 + 0x60));
    xmm[13] = (u64)(xmm[5]);
    xmm[13] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[13] = (u64)(*(u16*)(rsp + 0x70));
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[9]);
    xmm[13] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[4]);
    xmm[10] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[15]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[1] = (u64)(xmm[0]);
    xmm[11] = (u64)(*(u16*)(rsp + 0x90));
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[13] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[15]);
    xmm[5] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[8]);
    xmm[5] = (u64)(xmm[6]);
    xmm[10] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(r8 + 0x50));
    xmm[0] = (u64)(xmm[15]);
    xmm[4] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[5] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[8]);
    xmm[10] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(r8 + 0x40));
    xmm[5] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    return rax;
}

u64 sub_142419520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rbx = (u64)(u32)((u32)(r8));
    rax = F_140204510_sub_142419520(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_14296A310));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142419520(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_14296A330));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142419520(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsi + 0xc2));
    rdx = (u64)((u64)(&g_rip_14296A350));
    rcx = (u64)(r14);
    rax = F_140204510_sub_142419520(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)((u64)(&g_rip_14296A710));
    xmm[6] = (u64)(*(u16*)(rbp + 0x10));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    rcx = (u64)(r14);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_142419520(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_14296A758));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    return rax;
}

u64 sub_14241C11A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x120) = (u8)(((*(u8*)(rdx + 0x120)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x320) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp));
    *(u16*)(rsp + 0xe0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp + 0x10));
    *(u16*)(rsp + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp + 0x20));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp + 0x30));
    *(u16*)(rsp + 0x3e0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x3b0));
    xmm[8] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[4]);
    xmm[8] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[5]);
    return rax;
}

u64 sub_14241D952(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[8] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[10]);
    *(u16*)(rsp) = (u16)(xmm[5]);
    xmm[6] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[3]);
    xmm[6] = (u64)(xmm[6]);
    return rax;
}

u64 sub_14241D970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[9]);
    xmm[12] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[12]);
    xmm[10] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[10] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[3] = (u64)(xmm[10]);
    return rax;
}

u64 sub_14241DF0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[12]);
    xmm[5] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[6] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[6]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    return rax;
}

u64 sub_14241E6DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_14296AF70));
    xmm[3] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[3]);
    return rax;
}

u64 sub_14241E7E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_14241E806_sub_14241E7E4(rcx, rdx, r8, r9);
    return F_14241E848_sub_14241E7E4(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_14241F861(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(*(u16*)(rbx + 0xe0));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_142969BC4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14241F8D0;
    rdx = (u64)(r15);
    *(u16*)(rbx + 0x130) = (u16)(rdi);
    rcx = (u64)(rbx);
    rax = F_142420390_sub_14241F861(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0xf6)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_142420126_sub_14241F861(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    r12 = (u64)(u32)(*(u16*)(rsp + 0x68));
    r13 = (u64)(u32)(*(u8*)(rsp + 0x66));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x65));
    rsi = (u64)(*(u16*)(rsp + 0x64));
    L_14241F8D0:;
    *(u16*)(rbp + 0x160) = (u16)(rdi);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    r10 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r11 = (u64)(u32)(r9 + 1);
    r14 = (u64)(u32)((u32)(rdi));
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14241F95A_sub_14241F861(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14241F90A;
    rdx = (u64)(u32)((u32)(r9));
    goto L_14241F921;
    L_14241F90A:;
    { u8 _a = (u8)((u8)(r13)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14241F915;
    rdx = (u64)(r11);
    goto L_14241F921;
    L_14241F915:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x67)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(((rdx) + (3ULL)));
    zf = ((u64)(((rdx) + (3ULL))) == 0); sf = ((u64)(((rdx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14241F921:;
    rax = (u64)(u32)(*(u8*)(rsp + rcx + 0x64));
    *(u16*)(rsp + rax*4 + 0x20) = (u16)((u32)(r9));
    return rax;
}

u64 sub_142421B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x50));
    r14 = (u64)(rcx);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rsp + 0x16a0) = (u16)(xmm[7]);
    return rax;
}

u64 sub_142421B53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x1690) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x60));
    xmm[2] = (u64)(xmm[0]);
    rcx = (u64)(*(u16*)(rcx + 0x100));
    *(u16*)(rsp + 0x1680) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x1670) = (u16)(xmm[10]);
    return rax;
}

u64 sub_142422410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0xe048b48ULL);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + r13));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + rcx));
    *(u16*)(rcx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + rcx));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + rcx));
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0xc0);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_1424223E0_sub_142422410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1630));
    r14 = (u64)(u32)(0ULL);
    r9 = (u64)(u32)(*(u16*)(rbp + 0x1638));
    rdi = (u64)(*(u16*)(rbp + 0x1628));
    rsi = (u64)(*(u16*)(rbp + 0x1620));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1424224C8;
    rax = (u64)(*(u16*)(rsp + 0x60));
    L_14242247F:;
    rax = (u64)(rax + rax*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x10);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rsp + 0x78);
    r8 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rdx));
    r10 = (u64)(((r10) - (rdi)));
    zf = ((u64)(r10) == (u64)(rdi)); cf = ((u64)(r10) < (u64)(rdi)); sf = ((u64)(((r10) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rax));
    L_1424224A6:;
    rax = (u64)(u32)(*(u16*)(rcx + r10));
    xmm[0] = (u64)(*(u16*)(rcx + r8 - 0x10));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + r8));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x30);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1424224A6;
    L_1424224C8:;
    r8 = (u64)(rdi + 0xf6);
    *(u16*)(r8) = (u16)((u16)(rdx));
    xmm[1] = (u64)(*(u16*)(rdi + 0xc0));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x20));
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rdi + 0xc0) = (u16)(xmm[2]);
    { u16 _a = (u16)((u16)(r14)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142422596;
    *(u16*)(rbp + 0x162c) = (u16)((u32)(r14));
    L_142422520:;
    xmm[1] = (u64)(*(u16*)(rdi));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rax = (u64)(*(u16*)(rdi + 0x10));
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (8ULL)));
    zf = ((u64)(((rcx) >> (8ULL))) == 0); sf = ((u64)(((rcx) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[1]);
    *(u8*)(rbp + 0x1628) = (u8)((u8)(rcx));
    rcx = (u64)(rax);
    *(u8*)(rbp + 0x1629) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[1]);
    rcx = (u64)(((rcx) >> (0x18ULL)));
    zf = ((u64)(((rcx) >> (0x18ULL))) == 0); sf = ((u64)(((rcx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x162b) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x162a) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rbp + 0x1628));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    xmm[2] = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x20));
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rdi) = (u16)(xmm[2]);
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r8)));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142422520;
    L_142422596:;
    r11 = (u64)(rsp + 0x16d8);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424224C8;
    rax = (u64)(r14);
    goto L_14242247F;
    return rax;
}

u64 sub_142422A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296B0E0));
    r13 = (u64)(rdx);
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    *(u16*)(rcx + 0x170) = (u16)(xmm[0]);
    *(u16*)(rax - 0x58) = (u16)(xmm[9]);
    *(u16*)(rax - 0x68) = (u16)(xmm[10]);
    *(u16*)(rcx + 0x180) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x188) = (u16)(0ULL);
    *(u16*)(rax - 0x78) = (u16)(xmm[11]);
    *(u16*)(rax - 0x88) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(&g_rip_14296B0B0));
    *(u16*)(rcx + 0x160) = (u16)(xmm[12]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x90));
    xmm[2] = (u64)(*(u16*)(rcx + 0xa0));
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rax - 0x98) = (u16)(xmm[13]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[15]);
    xmm[0] = (u64)(xmm[4]);
    xmm[5] = (u64)(*(u16*)(rcx + 0xb0));
    xmm[1] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rcx + 0x100));
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0x60) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142422EAC_sub_142422A10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x100));
    xmm[3] = (u64)(*(u16*)(rbx + 0x10));
    xmm[2] = (u64)(*(u16*)(rbx));
    xmm[4] = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(*(u16*)(rdx + 0x28));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    r14 = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)(rax + r14*4);
    rax = (u64)(u32)(*(u8*)(rax + r14*4 + 2));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + rax*8));
    rax = (u64)(u32)(*(u8*)(r8 + 6));
    xmm[14] = (u64)(xmm[1]);
    xmm[14] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[14] = (u64)(xmm[2]);
    xmm[14] = (u64)(xmm[0]);
    xmm[14] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + rax*8));
    rax = (u64)((long long)(signed char)(*(u8*)(r8)));
    xmm[15] = (u64)(xmm[1]);
    xmm[15] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    rcx = (u64)(u32)(*(u8*)(r8 + rax*4 + 1));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[4]);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[3]);
    xmm[15] = (u64)(xmm[2]);
    xmm[15] = (u64)(xmm[0]);
    xmm[15] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + rcx*8));
    xmm[1] = (u64)(*(u16*)(rdx + rax*8));
    xmm[11] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[11] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[1]);
    xmm[13] = (u64)(xmm[11]);
    xmm[13] = (u64)(xmm[5]);
    rax = (u64)(u32)((u32)(rdi));
    xmm[2] = (u64)(xmm[13]);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(rsp + rax*8 + 0x40));
    xmm[4] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[5]);
    return rax;
}

u64 sub_1424235A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1424235BD;
    xmm[7] = (u64)(xmm[2]);
    L_1424235BD:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r9 = (u64)(u32)(rcx + 1);
    return rax;
}

u64 sub_1424235C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[9]);
    xmm[5] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(rax));
    if ((cf || zf)) { r9 = (u64)(u32)((u32)(rdx)); }
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1424235F9;
    xmm[7] = (u64)(xmm[2]);
    L_1424235F9:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdx = (u64)(u32)(rcx + 2);
    xmm[1] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(r9)); }
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142423635;
    xmm[7] = (u64)(xmm[2]);
    L_142423635:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r9 = (u64)(u32)(rcx + 3);
    if ((cf || zf)) { r9 = (u64)(u32)((u32)(rdx)); }
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0xc0ULL)));
    zf = ((u64)(((rax) + (0xc0ULL))) == 0); sf = ((u64)(((rax) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_142423550_sub_1424235C4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142423664;
    goto L_1424236B7;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1424236B7;
    rdi = (u64)(r10);
    L_142423664:;
    rdx = (u64)(rdi + rdi*2);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_14242366F:;
    xmm[1] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(rdx));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1424236A0;
    xmm[7] = (u64)(xmm[2]);
    L_1424236A0:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rcx));
    if ((cf || zf)) { rax = (u64)(u32)((u32)(r9)); }
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r9 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14242366F;
    L_1424236B7:;
    rax = (u64)((long long)(i32)((u32)(r9)));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    xmm[2] = (u64)(xmm[8]);
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8));
    *(u16*)(r11) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + rcx*8 + 0x10));
    *(u16*)(r11 + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1424236DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8 + 0x20));
    rcx = (u64)(u32)((u32)(r10));
    *(u16*)(r11 + 0x20) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142423826;
    xmm[7] = (u64)(*(u16*)(r11));
    rbp = (u64)(u32)(r8 - 3);
    rdi = (u64)(r10);
    rax = (u64)(rbx + 0x60);
    L_142423710:;
    xmm[1] = (u64)(*(u16*)(rax - 0x60));
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142423744;
    xmm[2] = (u64)(xmm[3]);
    L_142423744:;
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    r9 = (u64)(u32)((u32)(rcx));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(xmm[7]);
    xmm[5] = (u64)(xmm[2]);
    if ((cf || zf)) { r9 = (u64)(u32)((u32)(rdx)); }
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142423782;
    xmm[2] = (u64)(xmm[3]);
    L_142423782:;
    xmm[1] = (u64)(*(u16*)(rax));
    rdx = (u64)(u32)(rcx + 1);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(xmm[7]);
    xmm[9] = (u64)(xmm[2]);
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(r9)); }
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1424237C0;
    xmm[2] = (u64)(xmm[3]);
    L_1424237C0:;
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    r9 = (u64)(u32)(rcx + 2);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[1] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[2]);
    if ((cf || zf)) { r9 = (u64)(u32)((u32)(rdx)); }
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142423800;
    xmm[2] = (u64)(xmm[3]);
    L_142423800:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rdx = (u64)(u32)(rcx + 3);
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(r9)); }
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0xc0ULL)));
    zf = ((u64)(((rax) + (0xc0ULL))) == 0); sf = ((u64)(((rax) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142423710;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14242388A_sub_1424236DB(rcx, rdx, r8, r9);
    goto L_142423836;
    L_142423826:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142423E34_sub_1424236DB(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(r11));
    rdi = (u64)(r10);
    L_142423836:;
    r9 = (u64)(rdi + rdi*2);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(r9));
    return rax;
}

u64 sub_142423ABC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xc0) = (u8)(((*(u8*)(rbx + 0xc0)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    rdi = (u64)(r10);
    r9 = (u64)(rdi + rdi*2);
    xmm[5] = (u64)(xmm[9]);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(xmm[9]);
    L_142423ADE:;
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142423B31;
    xmm[8] = (u64)(xmm[1]);
    L_142423B31:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rcx));
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    r9 = (u64)(((r9) + (0x30ULL)));
    zf = ((u64)(((r9) + (0x30ULL))) == 0); sf = ((u64)(((r9) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142423ADE;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) return F_142423E2D_sub_142423ABC(rcx, rdx, r8, r9);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    xmm[3] = (u64)(xmm[9]);
    rax = (u64)((long long)(i32)((u32)(rdx)));
    xmm[3] = (u64)(xmm[9]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[15]);
    *(u16*)(rsp) = (u16)(xmm[3]);
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8));
    *(u16*)(r11 + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + rcx*8 + 0x10));
    *(u16*)(r11 + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8 + 0x20));
    *(u16*)(r11 + 0x80) = (u16)(xmm[0]);
    xmm[4] = (u64)(*(u16*)(r11 + 0xc0));
    xmm[15] = (u64)(*(u16*)(r11 + 0x60));
    *(u16*)(rsp + 0x10) = (u16)(xmm[4]);
    xmm[1] = (u64)(xmm[15]);
    xmm[1] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[8] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[8] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x100) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142423E26_sub_142423ABC(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(r11 + 0x30));
    xmm[12] = (u64)(xmm[15]);
    xmm[12] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[14]);
    xmm[13] = (u64)(xmm[7]);
    rcx = (u64)(rbx);
    xmm[13] = (u64)(xmm[15]);
    xmm[10] = (u64)(xmm[12]);
    xmm[10] = (u64)(xmm[12]);
    xmm[8] = (u64)(xmm[13]);
    xmm[8] = (u64)(xmm[13]);
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[14] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[12]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[15]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[13]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[9]);
    return rax;
}

u64 sub_142423C9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(r11 + 0xc0));
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x100)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x100)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[5]);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x100)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142423D37;
    xmm[11] = (u64)(xmm[0]);
    L_142423D37:;
    xmm[3] = (u64)(*(u16*)(rsp));
    rax = (u64)(u32)((u32)(r10));
    xmm[4] = (u64)(*(u16*)(rsp + 0x10));
    xmm[2] = (u64)(*(u16*)(rsp + 0x20));
    { u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rsi)); }
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_142423C40_sub_142423C9D(rcx, rdx, r8, r9);
    xmm[14] = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E6990));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    if ((!cf && !zf)) goto L_142423E26;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[10]);
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(&g_rip_14296B130)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_142423E26;
    rcx = (u64)(rsi + rsi*2);
    rax = (u64)(u32)(4ULL);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8));
    *(u16*)(r11 + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + rcx*8 + 0x10));
    *(u16*)(r11 + 0xa0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + rcx*8 + 0x20));
    *(u16*)(r11 + 0xb0) = (u16)(xmm[0]);
    L_142423DCD:;
    xmm[15] = (u64)(*(u16*)(rsp + 0x40));
    L_142423DD3:;
    xmm[11] = (u64)(*(u16*)(rsp + 0x80));
    xmm[10] = (u64)(*(u16*)(rsp + 0x90));
    xmm[12] = (u64)(*(u16*)(rsp + 0x70));
    L_142423DEB:;
    xmm[13] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r11 + 0xf6) = (u16)((u16)(rax));
    r11 = (u64)(rsp + 0xe0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142423E26:;
    rax = (u64)(u32)(3ULL);
    goto L_142423DCD;
    rax = (u64)(u32)(2ULL);
    goto L_142423DD3;
    rax = (u64)(u32)(1ULL);
    goto L_142423DEB;
    return rax;
}

u64 sub_142424E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x60) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[9]);
    if ((cf || zf)) goto L_142424E32;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142424E32;
    rax = (u64)(u32)((u32)(r8));
    goto L_142424E48;
    L_142424E32:;
    xmm[0] = (u64)(xmm[1]);
    rax = (u64)(u32)((u32)(rcx));
    xmm[0] = (u64)(xmm[1]);
    r10 = (u64)(u32)(1ULL);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(r10)); }
    L_142424E48:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14296B160));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + r9*4 + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(r14 + 0x20);
    *(u16*)(rax - 0x20) = (u16)(xmm[1]);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)((u32)(r8));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)((u32)(r8));
    *(u16*)(rax + 0x40) = (u16)(xmm[1]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x60) = (u16)((u32)(r8));
    *(u16*)(rax + 0x70) = (u16)(xmm[1]);
    *(u16*)(rax + 0x80) = (u16)(xmm[0]);
    *(u16*)(rax + 0x90) = (u16)((u32)(r8));
    *(u16*)(rax + 0xa0) = (u16)(xmm[1]);
    *(u16*)(rax + 0xb0) = (u16)(xmm[0]);
    *(u16*)(rax + 0xc0) = (u16)((u32)(r8));
    *(u16*)(rax + 0xd0) = (u16)(xmm[1]);
    *(u16*)(rax + 0xe0) = (u16)(xmm[0]);
    *(u16*)(rax + 0xf0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x100) = (u16)(xmm[1]);
    *(u16*)(rax + 0x110) = (u16)(xmm[0]);
    *(u16*)(rax + 0x120) = (u16)((u32)(r8));
    *(u16*)(rax + 0x130) = (u16)(xmm[1]);
    *(u16*)(rax + 0x140) = (u16)(xmm[0]);
    *(u16*)(rax + 0x150) = (u16)((u32)(r8));
    *(u16*)(rax + 0x160) = (u16)(xmm[1]);
    *(u16*)(rax + 0x170) = (u16)(xmm[0]);
    *(u16*)(rax + 0x180) = (u16)((u32)(r8));
    *(u16*)(rax + 0x190) = (u16)(xmm[1]);
    *(u16*)(rax + 0x1a0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x1b0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x1c0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x1d0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x1e0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x1f0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x200) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142425B1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    L_142425B22:;
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(xmm[1]);
    rcx = (u64)(rcx + 0x20);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0x1c) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0x14) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rax - 0xc) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142425B22;
    rcx = (u64)(rbp);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142425BBF;
    L_142425BA0:;
    rax = (u64)(*(u16*)(r14 + 8));
    xmm[0] = (u64)(xmm[1]);
    rdx = (u64)(rdx + 0x10);
    xmm[0] = (u64)(*(u16*)(rdx + rax - 0x10));
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdx + rax - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142425BA0;
    L_142425BBF:;
    rdx = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(r15);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_142425B1A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142426060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(*(u16*)(rdx + 0x20));
    xmm[3] = (u64)(xmm[9]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    xmm[11] = (u64)(xmm[9]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rax - 0x88) = (u16)(xmm[13]);
    *(u16*)(rax - 0x98) = (u16)(xmm[14]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[15]);
    return rax;
}

u64 sub_142426F23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x59));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142426F38;
    rbx = (u64)(u32)((u32)(r9));
    goto L_142426F44;
    L_142426F38:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x5a));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rbx = (u64)(u32)((u32)(r9)); }
    L_142426F44:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142426F7B;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_142407090_sub_142426F23(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(rbp + 0xd8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142426F6B;
    *(u8*)(rbp + 0xf0) = (u8)((u8)(rax));
    *(u8*)(rbp + 0xf2) = (u8)((u8)(r15));
    goto L_142426F89;
    L_142426F6B:;
    *(u8*)(rbp + 0xf0) = (u8)((u8)(rsi));
    *(u8*)(rbp + 0xf2) = (u8)(3ULL);
    goto L_142426F89;
    L_142426F7B:;
    *(u8*)(rbp + 0xf0) = (u8)((u8)(r10));
    *(u8*)(rbp + 0xf2) = (u8)(2ULL);
    L_142426F89:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142426F9E;
    *(u8*)(rbp + 0xf1) = (u8)((u8)(r14));
    *(u8*)(rbp + 0xf3) = (u8)(2ULL);
    goto L_142426FAC;
    L_142426F9E:;
    *(u8*)(rbp + 0xf1) = (u8)((u8)(rsi));
    *(u8*)(rbp + 0xf3) = (u8)((u8)(r15));
    L_142426FAC:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    rax = (u64)(*(u16*)(rbp + 0xf0));
    *(u16*)(r11 + 0xf6) = (u16)((u16)(r15));
    *(u16*)(r11 + 0xc0) = (u16)(xmm[6]);
    *(u16*)(r11 + 0x10) = (u16)(rax);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(xmm[7]);
    return rax;
}

u64 sub_142427717(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    return rax;
}

u64 sub_142428510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax)) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((u32)(r14));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x18));
    xmm[6] = (u64)(*(u16*)(rcx + rbx*8));
    rcx = (u64)(*(u16*)(rdi + 0x88));
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1424296F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x18a0ULL);
    rax = F_1404FD1B0_sub_1424296F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14296B300));
    r13 = (u64)(rdx);
    *(u16*)(rcx + 0xc0) = (u16)(xmm[0]);
    r9 = (u64)(rcx);
    *(u16*)(rcx + 0xd0) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0xd8) = (u16)(0ULL);
    rbp = (u64)(*(u16*)(rcx + 0x80));
    rdi = (u64)((long long)(short)(*(u16*)(rbp + 0x38)));
    r10 = (u64)(rdi);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1424297CE;
    rbx = (u64)(*(u16*)(rbp + 0x18));
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    rsi = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)(*(u16*)(rbp + 0x28));
    r10 = (u64)(((r10) >> (1ULL)));
    zf = ((u64)(((r10) >> (1ULL))) == 0); sf = ((u64)(((r10) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    L_142429770:;
    rax = (u64)((long long)(i32)((u32)(r11)));
    r11 = (u64)(u32)((((u32)(r11)) + (2ULL)));
    zf = ((u32)((((u32)(r11)) + (2ULL))) == 0); sf = ((u32)((((u32)(r11)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + rax*8));
    rax = (u64)(u32)(*(u8*)(r8 + 6));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + rdx*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + rax*8));
    rax = (u64)((long long)(signed char)(*(u8*)(r8)));
    *(u16*)(rsp + rdx*8 + 0x10) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u8*)(r8 + rax*4 + 1));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rcx*8));
    xmm[0] = (u64)(*(u16*)(rsi + rax*8));
    *(u16*)(rsp + rdx*8 + 0x20) = (u16)(xmm[0]);
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142429770;
    L_1424297CE:;
    rsi = (u64)(*(u16*)(r9 + 0x88));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x18c0) = (u16)(r14);
    *(u16*)(rsp + 0x1890) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x1880) = (u16)(xmm[7]);
    r15 = (u64)(u32)(*(u16*)(rsi + 0x38));
    *(u16*)(rsp + 0x1870) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x1860) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x1850) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x1840) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x1830) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x1820) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x1810) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x1800) = (u16)(xmm[15]);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142429BF9_sub_1424296F0(rcx, rdx, r8, r9);
    xmm[11] = (u64)(*(u16*)(&g_rip_14296B2C0));
    xmm[12] = (u64)(*(u16*)(&g_rip_14296B320));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[13] = (u64)(*(u16*)(r9 + 0x10));
    xmm[14] = (u64)(*(u16*)(r9));
    xmm[15] = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(*(u16*)(rsi + 0x28));
    rdx = (u64)(*(u16*)(rsi + 0x10));
    r14 = (u64)((long long)(i32)((u32)(r11)));
    r8 = (u64)(rax + r14*4);
    rax = (u64)(u32)(*(u8*)(rax + r14*4 + 2));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + rax*8));
    rax = (u64)(u32)(*(u8*)(r8 + 6));
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[15]);
    xmm[0] = (u64)(xmm[13]);
    xmm[9] = (u64)(xmm[14]);
    xmm[9] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + rax*8));
    rax = (u64)((long long)(signed char)(*(u8*)(r8)));
    xmm[10] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    rcx = (u64)(u32)(*(u8*)(r8 + rax*4 + 1));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[15]);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[13]);
    xmm[10] = (u64)(xmm[14]);
    xmm[10] = (u64)(xmm[0]);
    return rax;
}

u64 sub_142429900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rdx + rcx*8) = (u8)(((*(u8*)(rdx + rcx*8)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdx + rax*8));
    xmm[8] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[13]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[15]);
    xmm[8] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[1]);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_142429BEC_sub_142429900(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x10);
    xmm[6] = (u64)(*(u16*)(r8 + 0x10));
    rbx = (u64)(u32)(r10 + r10);
    xmm[5] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[6]);
    xmm[4] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(*(u16*)(r8 - 0x10));
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(*(u16*)(r8));
    xmm[5] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_14242A0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 1))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 1)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 1)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x49) = (u8)((((u8)(*(u8*)(rbp + rcx*4 + 0x49)) >> ((0x20ULL) & 7)) | ((u8)(*(u8*)(rbp + rcx*4 + 0x49)) << ((8 - ((0x20ULL) & 7)) & 7))));
    rdx = (u64)(rax*4);
    xmm[1] = (u64)(xmm[11]);
    xmm[6] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(r9 - 0x20));
    xmm[5] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(0);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    xmm[1] = (u64)(*(u16*)(r9 - 0x10));
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[5] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    r9 = (u64)(((r9) + (0x40ULL)));
    zf = ((u64)(((r9) + (0x40ULL))) == 0); sf = ((u64)(((r9) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_14242A170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[10] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[6]);
    xmm[10] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[4]);
    xmm[12] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[3]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14242A1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x3b) = (u16)((*(u16*)(rcx + 0x3b)) - 1); zf = ((u16)(*(u16*)(rcx + 0x3b)) == 0);
    *(u8*)(rbx + rcx - 0x15) = (u8)(((i32)(*(u8*)(rbx + rcx - 0x15)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbx + rcx - 0x15)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbx + rcx - 0x15)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14242A20F;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) - (rdx)));
    zf = ((u64)(rcx) == (u64)(rdx)); cf = ((u64)(rcx) < (u64)(rdx)); sf = ((u64)(((rcx) - (rdx))) >> (63)) & 1; of = 0;
    L_14242A1C1:;
    xmm[1] = (u64)(xmm[11]);
    xmm[3] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[3] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[12] = (u64)(xmm[2]);
    xmm[10] = (u64)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14242A1C1;
    L_14242A20F:;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_14242A335_sub_14242A1A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(r8 - 4);
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r9 = (u64)(rcx + 0x20);
    rdx = (u64)(rax*4);
    xmm[1] = (u64)(xmm[7]);
    xmm[6] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(r9 - 0x20));
    xmm[5] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(0);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(r9 - 0x10));
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[5] = (u64)(xmm[2]);
    return rax;
}

u64 sub_142436379(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0x28));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[3]);
    rax = F_140541A74_sub_142436379(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x328) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x32c) = (u16)(xmm[6]);
    { u8 _a = (u8)(*(u8*)(rbx + 0x301)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142436465;
    rcx = (u64)(*(u16*)(rbx + 0x318));
    rdx = (u64)(rsp + 0x20);
    xmm[6] = (u64)(*(u16*)(rdi + 0x14));
    xmm[0] = (u64)(0);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408C8EB0_sub_142436379(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14243645D;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(xmm[6]);
    L_14243645D:;
    *(u16*)(rbx + 0x330) = (u16)(xmm[0]);
    L_142436465:;
    *(u8*)(rbx + 0x302) = (u8)(1ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408EE2A0_sub_142436379(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424365F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x308));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424366B5;
    { u16 _a = (u16)(*(u16*)(rcx + 0x310)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424366B5;
    xmm[1] = (u64)(*(u16*)(rcx + 0x328));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425EB4BC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    rax = F_142344900_sub_1424365F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rdi + 0x28);
    xmm[6] = (u64)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x308));
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(4ULL);
    xmm[6] = (u64)(xmm[6]);
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rax + 0x28);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x32c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    if (zf) { r8 = (u64)(rcx); }
    rcx = (u64)(*(u16*)(rbx + 0x310));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1408CA9B0_sub_1424365F0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    L_1424366B5:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14243F643(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14243F65C;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xff000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243F669;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243F669;
    L_14243F65C:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14243F669;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14243F640_sub_14243F643(rcx, rdx, r8, r9);
    L_14243F669:;
    { u8 _r = (u8)(*(u8*)(rsi + 0x318)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14243F67B;
    r14 = (u64)(*(u16*)(rsi + 0x350));
    goto L_14243F682;
    L_14243F67B:;
    r14 = (u64)(*(u16*)(rsi + 0x340));
    L_14243F682:;
    rcx = (u64)(*(u16*)(rsi + 0x338));
    xmm[7] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rcx + 0x2b0));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14243F741;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14243F703;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243F76B;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x3c8));
    xmm[7] = (u64)(xmm[0]);
    r8 = (u64)(u32)(*(u16*)(rax + r12*4 + 4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14243F6F4;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243F6DE;
    { u8 _a = (u8)(*(u8*)(rax + r14)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14243F6F4;
    L_14243F6DE:;
    rdx = (u64)(rax + r14);
    L_14243F6E2:;
    rcx = (u64)(*(u16*)(rsi + 0x338));
    rax = F_1408E0F50_sub_14243F643(rcx, rdx, r8, r9);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    goto L_14243F76B;
    L_14243F6F4:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425E161C));
    goto L_14243F6E2;
    L_14243F703:;
    rdx = (u64)(u32)(*(u16*)(r10 + r12*4));
    r8 = (u64)(u32)(*(u16*)(r10 + r12*4 + 4));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408E0F50_sub_14243F643(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x338));
    xmm[6] = (u64)(xmm[0]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x338));
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_14243F741:;
    rax = (u64)(*(u16*)(rsi + 0x3c8));
    r9 = (u64)(u32)(*(u16*)(rax + r12*4));
    rdx = (u64)(r14 + r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14243F75C;
    rax = F_1408DFEC0_sub_14243F643(rcx, rdx, r8, r9);
    goto L_14243F767;
    L_14243F75C:;
    r8 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = F_1408E0F50_sub_14243F643(rcx, rdx, r8, r9);
    L_14243F767:;
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14243F76B:;
    rcx = (u64)(*(u16*)(rsi + 0x338));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(r14);
    rax = F_1408DE0F0_sub_14243F643(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0xc0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[8] = (u64)(*(u16*)(rsi + 0x1c0));
    xmm[6] = (u64)((u32)(r12));
    xmm[9] = (u64)(xmm[8]);
    xmm[6] = (u64)(xmm[6]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7340));
    if (zf) return F_14243F7BA_sub_14243F643(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
