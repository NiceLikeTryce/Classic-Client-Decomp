#include "wow/types.h"

namespace wow {

struct Obj145 {
    virtual void v0();
    virtual const char* name();
    u8 pad[0x330];
    void* target;
};

extern Obj145* get_obj145(void* ctx, u32 zero);
extern const char g_default_name[];
extern void call_145(const char* name, void* target, void* ctx);

void sub_142476EE0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_142476E90(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_142476B30(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476C20(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_1424768A0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_1424769A0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_1424769F0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476A90(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476AE0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

extern u8* A_sub_14247CFD0(void*, u32); extern void T_sub_14247CFD0(void*, void*);
void sub_14247CFD0(void* p) { u8* a = A_sub_14247CFD0(p, 0); T_sub_14247CFD0(p, *reinterpret_cast<void**>(a + 0x308)); }

extern u8* A_sub_142456930(void*, u32); extern void T_sub_142456930(void*, void*);
void sub_142456930(void* p) { u8* a = A_sub_142456930(p, 0); T_sub_142456930(p, *reinterpret_cast<void**>(a + 0x308)); }

extern void A_sub_142444720(void*); extern void T_sub_142444720(void*);
void sub_142444720(u8* p) { A_sub_142444720(p); T_sub_142444720(p - 0x28); }

extern u8 g_sub_142457090; extern void A_sub_142457090(void*); extern void T_sub_142457090(void*, void*, u32);
void sub_142457090(void* p) { A_sub_142457090(p); T_sub_142457090(p, &g_sub_142457090, 0xc); }

extern void T_sub_142450810(void*, u32, void*, void*);
void sub_142450810(void** p, void* b, void* c, void* d, u32 e, void* f, void* g) { T_sub_142450810(*p, e, f, g); }

extern void* A_sub_1424558C0(void*, u32); extern void* B_sub_1424558C0(void*, u32, u32); extern void C_sub_1424558C0(void*, void*);
u32 sub_1424558C0(void* p) { void* x = A_sub_1424558C0(p, 0); C_sub_1424558C0(x, B_sub_1424558C0(p, 2, 0)); return 0; }

extern void* A_sub_142448700(); extern void B_sub_142448700(void*, i32, u32); extern u32 g1_sub_142448700; extern i32 g2_sub_142448700;

extern u8 g_sub_142455A50; extern void T_sub_142455A50(void*, u32, void*);
void sub_142455A50(void* p) { T_sub_142455A50(p, 0, &g_sub_142455A50); }

extern u8 g_sub_141FE7B80; extern void T_sub_141FE7B80(void*, u32, void*);
void sub_141FE7B80(void* p) { T_sub_141FE7B80(p, 0, &g_sub_141FE7B80); }

extern void A_sub_142477530(void*); extern u8 g_sub_142477530; extern void T_sub_142477530(void*, void*, u32);
void sub_142477530(void* p) { A_sub_142477530(p); T_sub_142477530(p, &g_sub_142477530, 0x21); }



extern u8* A_sub_142455890(u8*, u32); extern void T_sub_142455890(u8*, void*); void sub_142455890(u8* p) { T_sub_142455890(p, *reinterpret_cast<void**>(A_sub_142455890(p, 0) + 0x320)); }

extern u8 g_sub_14247CD90; extern void A_sub_14247CD90(u8*); extern void T_sub_14247CD90(u8*, void*, u32); void sub_14247CD90(u8* p) { A_sub_14247CD90(p); T_sub_14247CD90(p, &g_sub_14247CD90, 7); }

extern void* A_sub_142448700(); extern u32 g_sub_142448700; extern void B_sub_142448700(void*, i32, u32); void sub_142448700() { B_sub_142448700(A_sub_142448700(), -10000, g_sub_142448700); g_sub_142448700 = 0xfffffffe; }

extern void T_sub_14244AE60(u8*); void sub_14244AE60(u8* p) { *reinterpret_cast<u32*>(p + 0x310) &= 0xffffdfff; T_sub_14244AE60(p); }


extern u8 g_sub_142455A00; extern void T_sub_142455A00(void*, u32, void*); void sub_142455A00(void* a) { T_sub_142455A00(a, 2, &g_sub_142455A00); }

extern u8* A_sub_142455A20(u8*, u32); extern void T_sub_142455A20(u8*, u64); void sub_142455A20(u8* p) { T_sub_142455A20(p, *reinterpret_cast<u64*>(A_sub_142455A20(p, 0) + 0x358)); }

extern u8 g_sub_142455C30; extern void T_sub_142455C30(void*, u32, void*); void sub_142455C30(void* a) { T_sub_142455C30(a, 2, &g_sub_142455C30); }

extern void A_sub_14247D400(void*); extern u8 g_sub_14247D400; extern void T_sub_14247D400(void*, void*, u32); void sub_14247D400(void* p) { A_sub_14247D400(p); T_sub_14247D400(p, &g_sub_14247D400, 9); }

extern void A_sub_14247E9C0(void*); extern u8 g_sub_14247E9C0; extern void T_sub_14247E9C0(void*, void*, u32); void sub_14247E9C0(void* p) { A_sub_14247E9C0(p); T_sub_14247E9C0(p, &g_sub_14247E9C0, 0x12); }

extern u8* a_sub_142453CB0; extern u8* b_sub_142453CB0; extern void T_sub_142453CB0(u8*, u8); void sub_142453CB0(u8* p) { if (*reinterpret_cast<u32*>(p + 0xb98) && p == a_sub_142453CB0) T_sub_142453CB0(b_sub_142453CB0, 1); else T_sub_142453CB0(b_sub_142453CB0, 0); }

extern u8 a_sub_142443970; extern void A_sub_142443970(u8*); extern u8 b_sub_142443970; void sub_142443970(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_142443970; u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q[0x213] & 8) A_sub_142443970(q); else if (q) { auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } *reinterpret_cast<void**>(p) = &b_sub_142443970; }

extern u8* A_sub_14247DC00(u8*, u32); extern void B_sub_14247DC00(u8*, u32, u8); extern void C_sub_14247DC00(u8*, u32, u32); u32 sub_14247DC00(u8* p) { u8* q = A_sub_14247DC00(p, 0); B_sub_14247DC00(q, 8, 1); if (!(q[0x12] & 0x10)) C_sub_14247DC00(q, 0x22, 0); return 0; }

extern u8* A_sub_14247E760(u8*, u32); extern i32 B_sub_14247E760(u8*, u32); extern void C_sub_14247E760(u8*, u8); u32 sub_14247E760(u8* p) { u8* q = A_sub_14247E760(p, 0); C_sub_14247E760(q, B_sub_14247E760(p, 2) != 0); return 0; }

void F1_sub_1424439D0(u8*);
void sub_1424439D0(u8* c) { F1_sub_1424439D0(c - 0x28); }

extern u8 g_rip_14296D558;
extern u8 g_rip_14296D770;
extern u8 g_rip_14296D858;
u64 F_142441F67_sub_142441F00(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_142443960(u64, u64, u64, u64);
extern u8 g_rip_142BE02F4;
u64 F_140592420_sub_142444010(u64, u64, u64, u64);
u64 F_14095D700_sub_142444010(u64, u64, u64, u64);
u64 F_14114FE20_sub_142445979(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_142445BC4(u64, u64, u64, u64);
u64 F_14114FE90_sub_142445BC4(u64, u64, u64, u64);
u64 F_1414E15E0_sub_142445BC4(u64, u64, u64, u64);
u64 F_141A4D110_sub_142445BC4(u64, u64, u64, u64);
u64 F_141A56630_sub_142445BC4(u64, u64, u64, u64);
u64 F_141150130_sub_142446340(u64, u64, u64, u64);
u64 F_1408ED010_sub_1424465E0(u64, u64, u64, u64);
u64 F_141A575B0_sub_142446A60(u64, u64, u64, u64);
u64 F_141A552D0_sub_142447860(u64, u64, u64, u64);
u64 F_142446110_sub_142447860(u64, u64, u64, u64);
extern u8 g_rip_14296EAC0;
extern u8 g_rip_14296ECD8;
extern u8 g_rip_14296EDC0;
extern u8 g_rip_143364B50;
u64 F_1401FE120_sub_14244A650(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_14244A650(u64, u64, u64, u64);
u64 F_142362720_sub_14244A650(u64, u64, u64, u64);
extern u8 g_rip_142BE0304;
u64 F_140592420_sub_14244A731(u64, u64, u64, u64);
u64 F_14095D700_sub_14244A731(u64, u64, u64, u64);
extern u8 g_rip_142D1E320;
u64 F_1408EDF20_sub_14244AF9D(u64, u64, u64, u64);
u64 F_1408EE060_sub_14244AF9D(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_14244B53D(u64, u64, u64, u64);
extern u8 g_rip_14296F1C0;
u64 F_14244B8E0_sub_14244B8C9(u64, u64, u64, u64);
u64 F_1408E6C50_sub_14244CB20(u64, u64, u64, u64);
u64 F_14058F100_sub_14244F070(u64, u64, u64, u64);
u64 F_1424503B0_sub_14244F070(u64, u64, u64, u64);
u64 F_14058F540_sub_14244F390(u64, u64, u64, u64);
u64 F_14058F700_sub_14244FEB0(u64, u64, u64, u64);
u64 F_14058F810_sub_14244FEB0(u64, u64, u64, u64);
u64 F_14097F7D0_sub_14244FEB0(u64, u64, u64, u64);
u64 F_1424503B0_sub_142450010(u64, u64, u64, u64);
u64 F_141A56B10_sub_142450390(u64, u64, u64, u64);
u64 F_141A57040_sub_142450390(u64, u64, u64, u64);
extern u8 g_rip_142D20970;
extern u8 g_rip_142D27290;
u64 F_1404FDBDC_sub_142450451(u64, u64, u64, u64);
u64 F_1424503EE_sub_142450451(u64, u64, u64, u64);
u64 F_142450E60_sub_142450A70(u64, u64, u64, u64);
u64 F_142450F00_sub_142450EEA(u64, u64, u64, u64);
u64 F_1408E6FD0_sub_1424533C0(u64, u64, u64, u64);
u64 F_1408F1F30_sub_142454900(u64, u64, u64, u64);
u64 F_142454480_sub_142454900(u64, u64, u64, u64);
u64 F_1408F1F30_sub_142454BF0(u64, u64, u64, u64);
u64 F_142454480_sub_142454BF0(u64, u64, u64, u64);
u64 F_142454960_sub_142454CD0(u64, u64, u64, u64);
u64 F_140590440_sub_1424550D0(u64, u64, u64, u64);
u64 F_142434D90_sub_1424553C4(u64, u64, u64, u64);
u64 F_142456280_sub_1424559D0(u64, u64, u64, u64);
u64 F_140962F60_sub_142455A74(u64, u64, u64, u64);
u64 F_1408D4960_sub_142455D00(u64, u64, u64, u64);
u64 F_1408FD070_sub_142455D00(u64, u64, u64, u64);
u64 F_142433D80_sub_142455D00(u64, u64, u64, u64);
u64 F_14058F130_sub_142455FE0(u64, u64, u64, u64);
u64 F_142456280_sub_142455FE0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1433649C8;
extern u8 g_rip_1433649CC;
u64 F_1404FDBDC_sub_142456280(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_142456280(u64, u64, u64, u64);
u64 F_140591120_sub_142456280(u64, u64, u64, u64);
u64 F_140963320_sub_142456280(u64, u64, u64, u64);
extern u8 g_rip_142D20498;
extern u8 g_rip_142D2049C;
u64 F_1404FDBDC_sub_142456510(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_142456510(u64, u64, u64, u64);
u64 F_142456840_sub_1424565B0(u64, u64, u64, u64);
u64 F_14058F540_sub_142456600(u64, u64, u64, u64);
u64 F_140962F60_sub_142456600(u64, u64, u64, u64);
u64 F_142456840_sub_142456600(u64, u64, u64, u64);
u64 F_140962F60_sub_142456740(u64, u64, u64, u64);
u64 F_142456FD0_sub_142456960(u64, u64, u64, u64);
u64 F_140962F60_sub_142456A20(u64, u64, u64, u64);
u64 F_140962F60_sub_142456B30(u64, u64, u64, u64);
u64 F_14093D730_sub_142475EA0(u64, u64, u64, u64);
extern u8 g_rip_14276FBE0;
u64 F_1402003D0_sub_1424762C0(u64, u64, u64, u64);
u64 F_140590440_sub_1424762C0(u64, u64, u64, u64);
u64 F_140590520_sub_1424762C0(u64, u64, u64, u64);
u64 F_140990920_sub_1424762C0(u64, u64, u64, u64);
u64 F_142442BE0_sub_1424762C0(u64, u64, u64, u64);
u64 F_142476670_sub_1424762C0(u64, u64, u64, u64);
u64 F_14058FD90_sub_142476800(u64, u64, u64, u64);
extern u8 g_rip_1425EBDF8;
u64 F_14093D830_sub_142476BBB(u64, u64, u64, u64);
u64 F_1405904A0_sub_1424773A0(u64, u64, u64, u64);
u64 F_142444C00_sub_1424773A0(u64, u64, u64, u64);
u64 F_142477470_sub_142477450(u64, u64, u64, u64);
extern u8 g_rip_1431EDE38;
extern u8 g_rip_1431EDE3C;
u64 F_1404FDBDC_sub_14247CCD0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14247CCD0(u64, u64, u64, u64);
u64 F_140591120_sub_14247CCD0(u64, u64, u64, u64);
u64 F_140963320_sub_14247CCD0(u64, u64, u64, u64);
u64 F_14058F540_sub_14247DB50(u64, u64, u64, u64);
extern u8 g_rip_143364B7C;
u64 F_1404FDC3C_sub_14247DD81(u64, u64, u64, u64);
u64 F_140591120_sub_14247DD81(u64, u64, u64, u64);
u64 F_14094F640_sub_14247DDE0(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C51AF8;
extern u8 g_rip_143364BB8;
u64 F_14020AD90_sub_14247EE0A(u64, u64, u64, u64);
u64 F_14109B330_sub_14247EE0A(u64, u64, u64, u64);

u64 sub_142440FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rbx + 0x324) = (u8)((u8)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142441110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296D558));
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx + 0x330);
    rax = (u64)((u64)(&g_rip_14296D770));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rsi = (u64)(u32)(4ULL);
    rax = (u64)((u64)(&g_rip_14296D858));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    L_142441158:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244116A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14244116A:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142441158;
    rbx = (u64)(*(u16*)(rdi + 0x300));
    rsi = (u64)(*(u16*)(rdi + 0x308));
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1424411AC;
    L_142441190:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424411A3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1424411A3:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142441190;
    L_1424411AC:;
    rcx = (u64)(*(u16*)(rdi + 0x350));
    return rax;
}

u64 sub_142441670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x318) = (u16)(rax);
    *(u16*)(rdi + 0x320) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x328) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142441F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    return F_142441F67_sub_142441F00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x318));
    rcx = (u64)(rdi + 0x28);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142443960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408E7DA0_sub_142443960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142444010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_142444010(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BE02F4));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_142444010(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE02F4) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424443C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    return rax;
}

u64 sub_1424443D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142444740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_142445350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142445979(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x318) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x320) = (u16)(rsi);
    rax = F_14114FE20_sub_142445979(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x3e8) = (u16)(((*(u16*)(rdi + 0x3e8)) & (0xfffffff2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x3e8)) & (0xfffffff2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x3e8)) & (0xfffffff2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x328);
    *(u16*)(rdi + 0x3e8) = (u16)(((*(u16*)(rdi + 0x3e8)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x3e8)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x3e8)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142445BC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142445BCE;
    rax = F_1414E15E0_sub_142445BC4(rcx, rdx, r8, r9);
    L_142445BCE:;
    rcx = (u64)(*(u16*)(rbx + 0x308));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142445BDF;
    rax = F_141A56630_sub_142445BC4(rcx, rdx, r8, r9);
    L_142445BDF:;
    rcx = (u64)(*(u16*)(rbx + 0x300));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142445BF0;
    rax = F_141A4D110_sub_142445BC4(rcx, rdx, r8, r9);
    L_142445BF0:;
    rcx = (u64)(rbx + 0x328);
    rax = F_14114FE90_sub_142445BC4(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408E7DA0_sub_142445BC4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142446340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 0x39c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rdx);
    if (zf) goto L_14244635C;
    rdx = (u64)(r8 + 0x328);
    rcx = (u64)(rax);
    return F_141150130_sub_142446340(rcx, rdx, r8, r9);
    L_14244635C:;
    return rax;
    return rax;
}

u64 sub_142446360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1424465E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142446602;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x3e8) = (u16)((u32)(rax));
    rax = F_1408ED010_sub_1424465E0(rcx, rdx, r8, r9);
    L_142446602:;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424467B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142446A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x817faaf) = (u16)(((*(u16*)(rbp - 0x817faaf)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp - 0x817faaf)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x817faaf)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((long long)(short)(*(u16*)(rax - 1)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x300) = (u16)(rax);
    rdx = (u64)(u32)(0x3fbf640aULL);
    rcx = (u64)(rax);
    rax = F_141A575B0_sub_142446A60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x300));
    return rax;
}

u64 sub_142446D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x3e4));
    return rax;
}

u64 sub_142447860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142446110_sub_142447860(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141A552D0_sub_142447860(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(rax);
    return rax;
}

u64 sub_142447C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x80);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x308));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14244A1C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0xa0ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0xa0ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0xa0ULL)); sf = ((u32)((((u32)(rsp)) - (0xa0ULL))) >> (31)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x1c8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14244A650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296EAC0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_14296ECD8));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296EDC0));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x318));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244A6AD;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x310) = (u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x318) = (u16)(0ULL);
    L_14244A6AD:;
    rcx = (u64)(rbx);
    rax = F_1408E7DA0_sub_14244A650(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244A6F1;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14244A6E4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_143364B50));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_14244A650(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14244A6E4:;
    rdx = (u64)(u32)(0x320ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_14244A650(rcx, rdx, r8, r9);
    L_14244A6F1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244A731(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = F_14095D700_sub_14244A731(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BE0304));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_14244A731(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE0304) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14244AE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_14244AF9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408EDF20_sub_14244AF9D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    { u8 _a = (u8)(*(u8*)(rax + 0xebb)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14244AFC3;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14244AFC3:;
    *(u16*)(rcx + 0x310) = (u16)(((*(u16*)(rcx + 0x310)) & (0xffffdfffULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x310)) & (0xffffdfffULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x310)) & (0xffffdfffULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_1408EE060_sub_14244AF9D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14244B53D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244B54C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14244B54C:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244B573;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_1408FE1B0_sub_14244B53D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rbx + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14244B573:;
    *(u16*)(rdi + 0x310) = (u16)(((*(u16*)(rdi + 0x310)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x310)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x310)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x318) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14244B854(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | (5ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | (5ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x523872ULL)));
    zf = ((u32)((((u32)(rax)) + (0x523872ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x523872ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296F1C0));
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    return rax;
}

u64 sub_14244B8C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x1d8ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x1d8ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x1d8ULL)); sf = ((u32)((((u32)(rcx)) - (0x1d8ULL))) >> (31)) & 1; of = 0;
    return F_14244B8E0_sub_14244B8C9(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (0x28ULL)));
    zf = ((u64)(rcx) == (u64)(0x28ULL)); cf = ((u64)(rcx) < (u64)(0x28ULL)); sf = ((u64)(((rcx) - (0x28ULL))) >> (63)) & 1; of = 0;
    return F_14244B8E0_sub_14244B8C9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14244C910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244C921;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14244C921:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244CB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x300) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1408E6C50_sub_14244CB20(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_14244E350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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

u64 sub_14244F070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1424503B0_sub_14244F070(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_14058F100_sub_14244F070(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14244F390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rax + 0x3ec));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_14244F390(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244FEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x3e8));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14097F7D0_sub_14244FEB0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14244FEB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F700_sub_14244FEB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1424503B0_sub_142450010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1424502A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141A56B10_sub_142450390(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141A57040_sub_142450390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450451(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D27290) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142450451(rcx, rdx, r8, r9);
    return F_1424503EE_sub_142450451(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142450A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142450AEA;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(r8 + 0xc);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142450AA0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142450ACF;
    rdx = (u64)(rsi);
    *(u16*)(rdi) = (u16)(r14);
    rcx = (u64)(rdi);
    *(u16*)(rbx - 4) = (u16)(r14);
    *(u16*)(rbx + 4) = (u16)(r14);
    *(u16*)(rbx + 0xc) = (u16)(r14);
    *(u16*)(rbx + 0x14) = (u16)(r14);
    *(u16*)(rbx + 0x1c) = (u16)(r14);
    *(u16*)(rbx + 0x24) = (u16)(r14);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r14));
    rax = F_142450E60_sub_142450A70(rcx, rdx, r8, r9);
    L_142450ACF:;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142450AA0;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_142450AEA:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450EEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x28ULL)));
    zf = ((u64)(rcx) == (u64)(0x28ULL)); cf = ((u64)(rcx) < (u64)(0x28ULL)); sf = ((u64)(((rcx) - (0x28ULL))) >> (63)) & 1; of = 0;
    return F_142450F00_sub_142450EEA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142451AB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11)));
    return rax;
}

u64 sub_142451F34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x130ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x130ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x130ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142452CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x28)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142453248(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x74) = (u8)(((*(u8*)(rbx + rcx*4 - 0x74)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x74)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x74)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1424533C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408E6FD0_sub_1424533C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142454900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x440ULL)));
    zf = ((u64)(rsp) == (u64)(0x440ULL)); cf = ((u64)(rsp) < (u64)(0x440ULL)); sf = ((u64)(((rsp) - (0x440ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rax + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax + 8);
    rax = F_142454480_sub_142454900(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x12)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14245494B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rbx);
    rax = F_1408F1F30_sub_142454900(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x440ULL)));
    zf = ((u64)(((rsp) + (0x440ULL))) == 0); sf = ((u64)(((rsp) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14245494B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x440ULL)));
    zf = ((u64)(((rsp) + (0x440ULL))) == 0); sf = ((u64)(((rsp) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142454A83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r13 + 0x10));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454A96;
    rcx = (u64)(u32)((u32)(r12));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454A9B;
    L_142454A96:;
    rcx = (u64)(u32)(1ULL);
    L_142454A9B:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(r12);
    return rax;
}

u64 sub_142454B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x18ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142454BC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x10e8008cULL);
    return rax;
}

u64 sub_142454BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x440ULL)));
    zf = ((u64)(rsp) == (u64)(0x440ULL)); cf = ((u64)(rsp) < (u64)(0x440ULL)); sf = ((u64)(((rsp) - (0x440ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx + 8);
    *(u16*)(rax + 8) = (u16)(rdx);
    rbx = (u64)(rdx);
    r8 = (u64)(rax + 8);
    rcx = (u64)(rbp);
    rdx = (u64)(rsp + 0x20);
    rax = F_142454480_sub_142454BF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x12)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454C25;
    rcx = (u64)(rbx);
    goto L_142454CAA;
    L_142454C25:;
    r14 = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rax + rax*2);
    r15 = (u64)(r14 + rcx*8);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142454C88;
    L_142454C40:;
    rbx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142454C7F;
    L_142454C50:;
    rdi = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x460);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x460) = (u16)(rdi);
    rcx = (u64)(rbp);
    rax = F_142454480_sub_142454BF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x12)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454CA7;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142454C50;
    L_142454C7F:;
    r14 = (u64)(((r14) + (0x18ULL)));
    zf = ((u64)(((r14) + (0x18ULL))) == 0); sf = ((u64)(((r14) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142454C40;
    L_142454C88:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_142454C8A:;
    r11 = (u64)(rsp + 0x440);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142454CA7:;
    rcx = (u64)(rdi);
    L_142454CAA:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0x400ULL);
    rax = F_1408F1F30_sub_142454BF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142454C8A;
    return rax;
}

u64 sub_142454CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_142454960_sub_142454CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424550D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_140590440_sub_1424550D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424550F6;
    rdx = (u64)(u32)(1ULL);
    goto L_1424550F8;
    L_1424550F6:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424550F8:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x218)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424553C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142434D90_sub_1424553C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1424559D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456280_sub_1424559D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x350));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142455A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x348));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962F60_sub_142455A74(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142455D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1408FD070_sub_142455D00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x48);
    *(u8*)(rsp + 0x4c) = (u8)(1ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_1408D4960_sub_142455D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142455D41;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = F_142433D80_sub_142455D00(rcx, rdx, r8, r9);
    L_142455D41:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142455D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_142455FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142456280_sub_142455FE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(2ULL);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    rbp = (u64)(rax);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14058F130_sub_142455FE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142456280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_1433649CC)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_142456301;
    L_1424562BE:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1433649C8));
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_142456280(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424562F6;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_142456280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1424562F6:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142456301:;
    rcx = (u64)((u64)(&g_rip_1433649CC));
    rax = F_1404FDC3C_sub_142456280(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1433649CC)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1424562BE;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1433649CC));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1433649C8) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142456280(rcx, rdx, r8, r9);
    goto L_1424562BE;
    return rax;
}

u64 sub_142456340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbp = (u64)(r8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142456510(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142D2049C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_142456542;
    L_142456537:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20498));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142456542:;
    rcx = (u64)((u64)(&g_rip_142D2049C));
    rax = F_1404FDC3C_sub_142456510(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D2049C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142456537;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D2049C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D20498) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142456510(rcx, rdx, r8, r9);
    goto L_142456537;
    return rax;
}

u64 sub_1424565B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142456840_sub_1424565B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142456600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x368));
    rax = F_14058F540_sub_142456600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (0xd9c7cef4ULL)));
    zf = ((u32)((((u32)(rax)) & (0xd9c7cef4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xd9c7cef4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x485340c1ULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456840_sub_142456600(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x370));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962F60_sub_142456600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142456740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x378));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962F60_sub_142456740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142456960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456FD0_sub_142456960(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_142456A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x310));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962F60_sub_142456A20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142456B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x318));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962F60_sub_142456B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142456C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142475EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D730_sub_142475EA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424762C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142476670_sub_1424762C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(rsp + 0x60);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14276FBE0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rax = F_1402003D0_sub_1424762C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbp + 3);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rbp));
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x6c) = (u8)((u8)(rbp));
    rax = F_140590440_sub_1424762C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(rbp + 2);
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_1424762C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_142442BE0_sub_1424762C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140990920_sub_1424762C0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142476800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058FD90_sub_142476800(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(3ULL);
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

u64 sub_142476A52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    return rax;
}

u64 sub_142476BBB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D830_sub_142476BBB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424773A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_1424773A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_142444C00_sub_1424773A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142477450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142477470_sub_142477450(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_142477850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x18));
    *(u16*)(rbp + 0x18) = (u16)(rax);
    *(u16*)(rbp + 0x20) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247CCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EDE3C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14247CD51;
    L_14247CD0E:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431EDE38));
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_14247CCD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CD46;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14247CCD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14247CD46:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14247CD51:;
    rcx = (u64)((u64)(&g_rip_1431EDE3C));
    rax = F_1404FDC3C_sub_14247CCD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EDE3C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14247CD0E;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1431EDE3C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431EDE38) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14247CCD0(rcx, rdx, r8, r9);
    goto L_14247CD0E;
    return rax;
}

u64 sub_14247D620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14247DB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x310));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xeULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_14247DB50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14247DBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x310) = (u16)(((*(u16*)(rdi + 0x310)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 0x310)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x310)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14247DD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    return rax;
}

u64 sub_14247DD81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247DD96;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14247DD81(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14247DD96:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_143364B7C));
    rax = F_1404FDC3C_sub_14247DD81(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_143364B7C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14247DDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14094F640_sub_14247DDE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247EE0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_143364BB8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(rbp);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbp)));
    zf = ((u64)(((rdi) + (rbp))) == 0); sf = ((u64)(((rdi) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14247EE6D;
    L_14247EE30:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = F_14109B330_sub_14247EE0A(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14247EE30;
    rbx = (u64)(rbp);
    L_14247EE47:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14247EE64;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14247EE0A(rcx, rdx, r8, r9);
    L_14247EE64:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14247EE47;
    L_14247EE6D:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C51AF8));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_14247EE0A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247F522(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x45f08b40) = (u8)((*(u8*)(rbp - 0x45f08b40)) + 1); zf = ((u8)(*(u8*)(rbp - 0x45f08b40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_140228960_sub_142440B60(u64, u64, u64, u64);
extern u8 g_rip_142476820;
extern u8 g_rip_142BE02F0;
u64 F_140592420_sub_142441690(u64, u64, u64, u64);
u64 F_14095D700_sub_142441690(u64, u64, u64, u64);
u64 F_140962FD0_sub_142441690(u64, u64, u64, u64);
u64 F_1408EF980_sub_14244A541(u64, u64, u64, u64);
u64 F_1408F1450_sub_14244A541(u64, u64, u64, u64);
extern u8 g_rip_14296F528;
u64 F_140591120_sub_14244F220(u64, u64, u64, u64);
extern u8 g_rip_14296F578;
u64 F_140591120_sub_14244F780(u64, u64, u64, u64);
extern u8 g_rip_142803B78;
extern u8 g_rip_14296F9B8;
extern u8 g_rip_14296FBF0;
extern u8 g_rip_14296FCD8;
extern u8 g_rip_142D204A8;
extern u8 g_rip_142D204B8;
u64 F_1401FE120_sub_142450F00(u64, u64, u64, u64);
u64 F_14020AD90_sub_142450F00(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_142450F00(u64, u64, u64, u64);
u64 F_142362720_sub_142450F00(u64, u64, u64, u64);
u64 F_142450D30_sub_142450F00(u64, u64, u64, u64);
extern u8 g_rip_14296FFAC;
u64 F_1401FE430_sub_142451C90(u64, u64, u64, u64);
u64 F_1401FE710_sub_142451C90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142451C90(u64, u64, u64, u64);
extern u8 g_rip_1425E873C;
u64 F_1401FE430_sub_142451E70(u64, u64, u64, u64);
u64 F_1401FE710_sub_142451E70(u64, u64, u64, u64);
u64 F_1401FF610_sub_142451E70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142451E70(u64, u64, u64, u64);
u64 F_1411C97F0_sub_142451E70(u64, u64, u64, u64);
u64 F_1408C0760_sub_142452090(u64, u64, u64, u64);
u64 F_1408E7800_sub_142452090(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_142970070;
u64 F_140591120_sub_1424553D0(u64, u64, u64, u64);
extern u8 g_rip_1429700D8;
u64 F_140590520_sub_1424555F0(u64, u64, u64, u64);
u64 F_1405906D0_sub_1424555F0(u64, u64, u64, u64);
u64 F_140591120_sub_1424555F0(u64, u64, u64, u64);
u64 F_1408E5940_sub_1424555F0(u64, u64, u64, u64);
u64 F_140963320_sub_1424555F0(u64, u64, u64, u64);
u64 F_142434D90_sub_1424555F0(u64, u64, u64, u64);
u64 F_142456280_sub_1424555F0(u64, u64, u64, u64);
u64 F_142456510_sub_1424555F0(u64, u64, u64, u64);
extern u8 g_rip_142970130;
u64 F_14058F100_sub_142456460(u64, u64, u64, u64);
u64 F_14058F130_sub_142456460(u64, u64, u64, u64);
u64 F_1405904A0_sub_142456460(u64, u64, u64, u64);
u64 F_140590520_sub_142456460(u64, u64, u64, u64);
u64 F_1405906D0_sub_142456460(u64, u64, u64, u64);
u64 F_140591120_sub_142456460(u64, u64, u64, u64);
u64 F_1424341C0_sub_142456460(u64, u64, u64, u64);
u64 F_142434270_sub_142456460(u64, u64, u64, u64);
u64 F_142434320_sub_142456460(u64, u64, u64, u64);
u64 F_140591120_sub_1424564F0(u64, u64, u64, u64);
extern u8 g_rip_142970550;
u64 F_14058F130_sub_142456680(u64, u64, u64, u64);
u64 F_140590520_sub_142456680(u64, u64, u64, u64);
u64 F_1405906D0_sub_142456680(u64, u64, u64, u64);
u64 F_140591120_sub_142456680(u64, u64, u64, u64);
u64 F_14186C640_sub_142456680(u64, u64, u64, u64);
u64 F_142435530_sub_142456680(u64, u64, u64, u64);
u64 F_142435690_sub_142456680(u64, u64, u64, u64);
u64 F_14093D3B0_sub_142475AD0(u64, u64, u64, u64);
u64 F_142476670_sub_142475AD0(u64, u64, u64, u64);
u64 F_142476730_sub_142475AD0(u64, u64, u64, u64);
u64 F_14093CF20_sub_142475B40(u64, u64, u64, u64);
u64 F_142476670_sub_142475B40(u64, u64, u64, u64);
u64 F_142476730_sub_142475B40(u64, u64, u64, u64);
u64 F_14093D250_sub_142475BB0(u64, u64, u64, u64);
u64 F_142476670_sub_142475BB0(u64, u64, u64, u64);
u64 F_142476730_sub_142475BB0(u64, u64, u64, u64);
u64 F_14093CEB0_sub_142475C20(u64, u64, u64, u64);
u64 F_142476670_sub_142475C20(u64, u64, u64, u64);
u64 F_142476730_sub_142475C20(u64, u64, u64, u64);
u64 F_14093D910_sub_142475C90(u64, u64, u64, u64);
u64 F_142476670_sub_142475C90(u64, u64, u64, u64);
u64 F_142476730_sub_142475C90(u64, u64, u64, u64);
u64 F_14093D0F0_sub_142475D00(u64, u64, u64, u64);
u64 F_142476670_sub_142475D00(u64, u64, u64, u64);
u64 F_142476730_sub_142475D00(u64, u64, u64, u64);
u64 F_14093D6B0_sub_142475D70(u64, u64, u64, u64);
u64 F_142476670_sub_142475D70(u64, u64, u64, u64);
u64 F_142476730_sub_142475D70(u64, u64, u64, u64);
u64 F_14093CFB0_sub_142475DE0(u64, u64, u64, u64);
u64 F_142476670_sub_142475DE0(u64, u64, u64, u64);
u64 F_142476730_sub_142475DE0(u64, u64, u64, u64);
u64 F_140990920_sub_142476330(u64, u64, u64, u64);
u64 F_142442BE0_sub_142476330(u64, u64, u64, u64);
u64 F_14093D3B0_sub_142476880(u64, u64, u64, u64);
u64 F_14093D6B0_sub_142476A70(u64, u64, u64, u64);
u64 F_14093D060_sub_142476B4F(u64, u64, u64, u64);
u64 F_14093D530_sub_142476C50(u64, u64, u64, u64);
u64 F_14093CF50_sub_142476CA0(u64, u64, u64, u64);
u64 F_14093D5F0_sub_142476CF0(u64, u64, u64, u64);
extern u8 g_rip_142970F08;
u64 F_140591120_sub_142476DF0(u64, u64, u64, u64);
extern u8 g_rip_142970FA8;
u64 F_140591120_sub_142477370(u64, u64, u64, u64);
extern u8 g_rip_1429711C8;
extern u8 g_rip_142971200;
u64 F_14058F130_sub_14247CDC0(u64, u64, u64, u64);
u64 F_14058F810_sub_14247CDC0(u64, u64, u64, u64);
u64 F_14058FA40_sub_14247CDC0(u64, u64, u64, u64);
u64 F_140590250_sub_14247CDC0(u64, u64, u64, u64);
u64 F_140590520_sub_14247CDC0(u64, u64, u64, u64);
u64 F_1405906D0_sub_14247CDC0(u64, u64, u64, u64);
u64 F_140591120_sub_14247CDC0(u64, u64, u64, u64);
u64 F_1408C08E0_sub_14247CDC0(u64, u64, u64, u64);
u64 F_1408FD760_sub_14247CDC0(u64, u64, u64, u64);
u64 F_14095D700_sub_14247CDC0(u64, u64, u64, u64);
u64 F_140963320_sub_14247CDC0(u64, u64, u64, u64);
u64 F_142449E60_sub_14247CDC0(u64, u64, u64, u64);
u64 F_14247D340_sub_14247CDC0(u64, u64, u64, u64);
extern u8 g_rip_1429713A8;
u64 F_140590520_sub_14247D6D0(u64, u64, u64, u64);
u64 F_140591120_sub_14247D6D0(u64, u64, u64, u64);
extern u8 g_rip_142BE13C0;
u64 F_140963100_sub_14247DDF0(u64, u64, u64, u64);
extern u8 g_rip_142C51AF9;
u64 F_14020ACA0_sub_14247EFB0(u64, u64, u64, u64);

u64 sub_142440B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rdi - 0x18) = (u16)(((*(u16*)(rbx + rdi - 0x18)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + rdi - 0x18)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + rdi - 0x18)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi - 0x3f7b01b6)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142440BA2;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x121ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142440BA2;
    { u8 _r = (u8)(*(u8*)(rbx + 0x318)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142440B95;
    rax = (u64)(u32)((((u32)(rax)) + (0xfffffeedULL)));
    zf = ((u32)((((u32)(rax)) + (0xfffffeedULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfffffeedULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142440B95;
    rax = F_140228960_sub_142440B60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142440BA2;
    L_142440B95:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142440BA2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142441690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_142441690(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142476820));
    rcx = (u64)(rax);
    rax = F_140962FD0_sub_142441690(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE02F0) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rbx + 0x714ec2d7)) * (i32)(0x24ULL)));
    { u8 _a = (u8)((u8)(r15)), _b = (u8)(*(u8*)(rsi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_142441690(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BE02F0));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_142441690(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE02F0) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1424486DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_1424486DE;
    L_1424486DE:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) ^ (*(u16*)(rsi - 0x225f19e2))));
    zf = ((u32)((((u32)(rdi)) ^ (*(u16*)(rsi - 0x225f19e2)))) == 0); sf = ((u32)((((u32)(rdi)) ^ (*(u16*)(rsi - 0x225f19e2)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14244A541(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x310) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x310));
    rax = (u64)(u32)((((u32)(rax)) & (0xffff81ffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffff81ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffff81ffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x300) = (u16)(rcx);
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((8ULL) & 31))));
    *(u16*)(rbx + 0x308) = (u16)(rcx);
    *(u16*)(rbx + 0x310) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x318) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1ec));
    cf = ((u32)((u32)(rax)) >> ((0x11ULL) & 31)) & 1;
    if (cf) goto L_14244A59D;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0x20000ULL);
    rcx = (u64)(rbx);
    rax = F_1408EF980_sub_14244A541(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1408F1450_sub_14244A541(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1ec));
    L_14244A59D:;
    cf = ((u32)((u32)(rax)) >> ((0x12ULL) & 31)) & 1;
    return rax;
}

u64 sub_14244F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14296F528));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14244F220(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244F780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14296F578));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14244F780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14296F9B8));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_14296FBF0));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296FCD8));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142803B78));
    *(u16*)(rcx + 0x300) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D204A8));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(rbx + 0x350);
    *(u16*)(&g_rip_142D204A8) = (u16)(rax);
    rax = F_142450D30_sub_142450F00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x348));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142450F79;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142450F79:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x330)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142450F9D;
    rcx = (u64)(*(u16*)(rbx + 0x320));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142450F00(rcx, rdx, r8, r9);
    L_142450F9D:;
    rcx = (u64)(rbx);
    rax = F_1408E7DA0_sub_142450F00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142450FE1;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142450FD4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D204B8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_142450F00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142450FD4:;
    rdx = (u64)(u32)(0xba0ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_142450F00(rcx, rdx, r8, r9);
    L_142450FE1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142451951(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(r14 + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142451C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0x104ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE430_sub_142451C90(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_14296FFAC));
    L_142451CC0:;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142451CD0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142451CC0;
    L_142451CD0:;
    r8 = (u64)(rsp + 0x124);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    if (zf) goto L_142451CFC;
    L_142451CE0:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142451CF1;
    rcx = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_142451CF1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142451CE0;
    *(u8*)(rax) = (u8)(0ULL);
    L_142451CFC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142451D1B;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_142451D10:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142451D10;
    goto L_142451D1D;
    L_142451D1B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142451D1D:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_142451C90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451D5D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142451C90(rcx, rdx, r8, r9);
    L_142451D5D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142451E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE430_sub_142451E70(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425E873C));
    rdx = (u64)(u32)(0x104ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FF610_sub_142451E70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1411C97F0_sub_142451E70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142451EDB;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_142451ED0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142451ED0;
    goto L_142451EDD;
    L_142451EDB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142451EDD:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_142451E70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451F1D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142451E70(rcx, rdx, r8, r9);
    L_142451F1D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142452090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) | (0x8cc288ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8cc288ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8cc288ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1408C0760_sub_142452090(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rdi + 0x2a);
    r9 = (u64)(u32)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E7800_sub_142452090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x220)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x38)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424546E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) - 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rax - 0x3f) = (u8)((((u8)(*(u8*)(rax - 0x3f)) >> ((0xe8ULL) & 7)) | ((u8)(*(u8*)(rax - 0x3f)) << ((8 - ((0xe8ULL) & 7)) & 7))));
    *(u16*)(rcx + 0x33) = (u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xf) = (u8)((((u8)(*(u8*)(rax + 0xf)) >> ((0xafULL) & 7)) | ((u8)(*(u8*)(rax + 0xf)) << ((8 - ((0xafULL) & 7)) & 7))));
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xd0ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xd0ULL) & 15)) & 15))));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    return rax;
}

u64 sub_1424553D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    if (!zf) { r8 = (u64)(rax); }
    goto L_1424553FF;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    L_1424553FF:;
    rdx = (u64)((u64)(&g_rip_142970070));
    rcx = (u64)(rbp);
    rax = F_140591120_sub_1424553D0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1424555F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rax = F_142456280_sub_1424555F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdi = (u64)(rax);
    rdx = (u64)(u32)(rsi + 2);
    rax = F_1405906D0_sub_1424555F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsi + 2);
    rcx = (u64)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142455638;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_1424555F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E5940_sub_1424555F0(rcx, rdx, r8, r9);
    goto L_142455664;
    L_142455638:;
    rax = F_1405906D0_sub_1424555F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142455667;
    rax = F_142456510_sub_1424555F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    r9 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140963320_sub_1424555F0(rcx, rdx, r8, r9);
    L_142455664:;
    rsi = (u64)(rax);
    L_142455667:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424556D8;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424556BF;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rax + 0x40));
    rax = F_142456510_sub_1424555F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424556BF;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x318));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) << (0x1cULL)));
    zf = ((u32)((((u32)(rdx)) << (0x1cULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x1cULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x330) = (u16)(rsi);
    rax = F_142434D90_sub_1424555F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424556BF:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    if (!zf) { r8 = (u64)(rax); }
    goto L_1424556DF;
    L_1424556D8:;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    L_1424556DF:;
    rdx = (u64)((u64)(&g_rip_1429700D8));
    rcx = (u64)(rbp);
    rax = F_140591120_sub_1424555F0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142456460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_142434320_sub_142456460(rcx, rdx, r8, r9);
    goto L_1424564F8;
    rax = F_14058F100_sub_142456460(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142456492;
    rax = F_1405904A0_sub_142456460(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1424341C0_sub_142456460(rcx, rdx, r8, r9);
    goto L_1424564F8;
    L_142456492:;
    rax = F_14058F130_sub_142456460(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424564BA;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_142456460(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_142434270_sub_142456460(rcx, rdx, r8, r9);
    goto L_1424564F8;
    L_1424564BA:;
    rax = F_1405906D0_sub_142456460(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424564D2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_142434320_sub_142456460(rcx, rdx, r8, r9);
    goto L_1424564F8;
    L_1424564D2:;
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    r9 = (u64)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142970130));
    rcx = (u64)(rbx);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_142456460(rcx, rdx, r8, r9);
    L_1424564F8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1424564F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rax = (u64)(u32)((u32)(rax)); }
    rax = F_140591120_sub_1424564F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142456680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rbp + 0x33))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rbp + 0x33)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rbp + 0x33)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14186C640_sub_142456680(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_142435690_sub_142456680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14058F130_sub_142456680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424566D5;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590520_sub_142456680(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_142435530_sub_142456680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424566D5:;
    rax = F_1405906D0_sub_142456680(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424566F5;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142435690_sub_142456680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1424566F5:;
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142970550));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_142456680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rbx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    *(u8*)(0x5c0ca6703694db45) = (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142475AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475AD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D3B0_sub_142475AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475B40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093CF20_sub_142475B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475BB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D250_sub_142475BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475C20(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475C20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093CEB0_sub_142475C20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475C90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475C90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D910_sub_142475C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475D00(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475D00(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D0F0_sub_142475D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475D70(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475D70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D6B0_sub_142475D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142475DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_142476670_sub_142475DE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_142476730_sub_142475DE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(*(u16*)(rbx + rdx*8 + 0x330));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rdi);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093CFB0_sub_142475DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    r9 = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_142442BE0_sub_142476330(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140990920_sub_142476330(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142476880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D3B0_sub_142476880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D6B0_sub_142476A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476B4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D060_sub_142476B4F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D530_sub_142476C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093CF50_sub_142476CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14093D5F0_sub_142476CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142970F08));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_142476DF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x9fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142477370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)(((*(u8*)(rbp + rcx*4 + 5)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x17) = (u8)(((*(u8*)(rdx + 0x17)) | (0ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x17)) | (0ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x17)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142970FA8));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_142477370(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247CDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rax = F_14247D340_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp);
    rsi = (u64)(rax);
    rax = F_1405906D0_sub_14247CDC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247CDF8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_142449E60_sub_14247CDC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14247CDF8:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14058F130_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CED2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_140590520_sub_14247CDC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsi + 0x12));
    r14 = (u64)(rax);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247CE42;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CE42;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14247CE45;
    L_14247CE42:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_14247CE45:;
    rax = F_14095D700_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14058F810_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffffd8eeULL);
    rcx = (u64)(rbx);
    rax = F_14058FA40_sub_14247CDC0(rcx, rdx, r8, r9);
    rax = F_1408C08E0_sub_14247CDC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    r9 = (u64)(u32)(0xffffffffULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140963320_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_140590250_sub_14247CDC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    L_14247CE9C:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CF1F;
    rcx = (u64)(rdi);
    rax = F_1408FD760_sub_14247CDC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247CF6D;
    rax = (u64)(*(u16*)(&g_rip_142D1E320));
    rdx = (u64)(*(u16*)(rax + 0xec0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CF5A;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    goto L_14247CF5A;
    L_14247CED2:;
    rax = F_1405906D0_sub_14247CDC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14247CF1F;
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    rax = F_1408C08E0_sub_14247CDC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x58);
    rax = F_140963320_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CE9C;
    rcx = (u64)(rbp);
    rax = F_140591120_sub_14247CDC0(rcx, rdx, r8, r9);
    L_14247CF1F:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14247CDC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    r9 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_1429711C8));
    L_14247CF4B:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbp);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247CDC0(rcx, rdx, r8, r9);
    L_14247CF5A:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14247CF6D:;
    rax = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247CF86;
    L_14247CF75:;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14247CF93;
    rax = (u64)(*(u16*)(rax + 0x1d0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247CF75;
    L_14247CF86:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142449E60_sub_14247CDC0(rcx, rdx, r8, r9);
    goto L_14247CF5A;
    L_14247CF93:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r9 = (u64)(r8);
    rdx = (u64)((u64)(&g_rip_142971200));
    if (!zf) { r9 = (u64)(rbx); }
    goto L_14247CF4B;
    return rax;
}

u64 sub_14247D6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14247D6D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    r9 = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1429713A8));
    rcx = (u64)(rdi);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247D6D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14247DDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE13C0));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140963100_sub_14247DDF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247EF96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    if (cf) { r8 = (u64)(rdx); }
    return rax;
}

u64 sub_14247EFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C51AF9));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C51AF8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247EFE6;
    L_14247EFD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247EFD0;
    L_14247EFE6:;
    rcx = (u64)(r8 + r8*2);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C51AF8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r13 + 0xb);
    rax = F_14020ACA0_sub_14247EFB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    return rax;
}

u64 F_1408C9E30_sub_142440430(u64, u64, u64, u64);
u64 F_142444FC0_sub_142444E60(u64, u64, u64, u64);
u64 F_141A575B0_sub_1424468C4(u64, u64, u64, u64);
u64 F_141A57910_sub_1424468C4(u64, u64, u64, u64);
u64 F_1408C9E30_sub_142446B40(u64, u64, u64, u64);
u64 F_1408ED010_sub_142446B40(u64, u64, u64, u64);
extern u8 g_rip_1425E4450;
extern u8 g_rip_1425E7288;
u64 F_1414E13B0_sub_142446BC0(u64, u64, u64, u64);
u64 F_1414E1780_sub_142446BC0(u64, u64, u64, u64);
u64 F_1414C3300_sub_142448B30(u64, u64, u64, u64);
extern u8 g_rip_1425E72D0;
extern u8 g_rip_142B8BE54;
extern u8 g_rip_142B8BE5C;
u64 F_1408E6C50_sub_142449E10(u64, u64, u64, u64);
u64 F_142449FC0_sub_142449E10(u64, u64, u64, u64);
u64 F_1408E6D60_sub_14244BDA0(u64, u64, u64, u64);
u64 F_14244C06F_sub_14244C040(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_14276EC60;
extern u8 g_rip_142BABA44;
extern u8 g_rip_142CB20C0;
u64 F_1401FE120_sub_14244D8A0(u64, u64, u64, u64);
u64 F_14024D7A0_sub_14244D8A0(u64, u64, u64, u64);
u64 F_1403E92E0_sub_14244D8A0(u64, u64, u64, u64);
u64 F_1414EB4E0_sub_14244D8A0(u64, u64, u64, u64);
u64 F_1414ECB00_sub_14244D8A0(u64, u64, u64, u64);
u64 F_1414ED240_sub_14244D8A0(u64, u64, u64, u64);
u64 F_1414EFC00_sub_14244D8A0(u64, u64, u64, u64);
u64 F_141A52570_sub_14244D8A0(u64, u64, u64, u64);
u64 F_141A573E0_sub_14244D8A0(u64, u64, u64, u64);
u64 F_14244CB80_sub_14244D8A0(u64, u64, u64, u64);
u64 F_142451810_sub_142450B00(u64, u64, u64, u64);
u64 F_142453E40_sub_142450B00(u64, u64, u64, u64);
u64 F_142453FF0_sub_142450B00(u64, u64, u64, u64);
extern u8 g_rip_142970018;
u64 F_140542F60_sub_14245152C(u64, u64, u64, u64);
u64 F_1424515C0_sub_14245152C(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_142453825(u64, u64, u64, u64);
extern u8 g_rip_142C51A98;
extern u8 g_rip_142C51A99;
u64 F_14020ACA0_sub_142454130(u64, u64, u64, u64);
u64 F_14020AD90_sub_142454130(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_142C331C8;
extern u8 g_rip_142C331C9;
u64 F_14020ACA0_sub_142454DB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142454DB0(u64, u64, u64, u64);
u64 F_1404FF610_sub_142454DB0(u64, u64, u64, u64);
extern u8 g_rip_142970F88;
u64 F_140591120_sub_142477160(u64, u64, u64, u64);

u64 sub_142440430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x1a0)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142440458;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1408C9E30_sub_142440430(rcx, rdx, r8, r9);
    L_142440458:;
    rcx = (u64)(*(u16*)(rbp + 0x338));
    *(u16*)(rsp + 0xa0) = (u16)(rbx);
    return rax;
}

u64 sub_1424420BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x57) = (u8)(((*(u8*)(rsi + 0x57)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    return rax;
}

u64 sub_142444E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x320) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x324) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x32c) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x328) = (u16)(xmm[3]);
    return F_142444FC0_sub_142444E60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142445CE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x440));
    return rax;
}

u64 sub_1424466C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x484));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x488));
    *(u16*)(rcx + 0x484) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 0x48c));
    *(u16*)(rcx + 0x488) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x48c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x490)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1424468C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141A575B0_sub_1424468C4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x300));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0x1000ULL);
    rax = F_141A575B0_sub_1424468C4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x300));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    xmm[1] = (u64)(xmm[6]);
    rax = F_141A57910_sub_1424468C4(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142446B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x4a0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x4a8) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x28);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408C9E30_sub_142446B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408ED010_sub_142446B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142446BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x170) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x150) = (u16)(xmm[6]);
    rax = F_1414E13B0_sub_142446BC0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7288));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142446BFF;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4450)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142446BFF;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rax = F_1414E1780_sub_142446BC0(rcx, rdx, r8, r9);
    L_142446BFF:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x240)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x3f0));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3ec));
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x400));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142447780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x398) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x80));
    *(u16*)(rcx + 0x3a8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x90));
    *(u16*)(rcx + 0x3b8) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142448B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x300));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(rdx);
    if (sf) goto L_142448BB6;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x320)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142448BB6;
    rdx = (u64)(*(u16*)(rcx + 0x310));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(((r8) + (*(u16*)(rcx + 0x318))));
    zf = ((u64)(((r8) + (*(u16*)(rcx + 0x318)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rcx + 0x318)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (7ULL)));
    zf = ((u32)((((u32)(r8)) & (7ULL))) == 0); sf = ((u32)((((u32)(r8)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x308));
    rcx = (u64)(((long long)(r8) * (long long)(0x78ULL)));
    rax = (u64)(*(u16*)(rax + rdx*8));
    r8 = (u64)(r11 + 0xc);
    rdx = (u64)(r11 + 8);
    xmm[2] = (u64)(*(u16*)(rax + rcx));
    *(u16*)(r11 + 8) = (u16)(rdi);
    rcx = (u64)(xmm[2]);
    rax = F_1414C3300_sub_142448B30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142448BB6;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rbx) = (u16)(rax);
    goto L_142448BB9;
    L_142448BB6:;
    *(u16*)(rbx) = (u16)(rdi);
    L_142448BB9:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142449E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    if (cf) goto L_142449E56;
    *(u16*)(rcx + 0x318) = (u16)(xmm[1]);
    rax = F_142449FC0_sub_142449E10(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rdx = (u64)(u32)(0x27ULL);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 0x318)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408E6C50_sub_142449E10(rcx, rdx, r8, r9);
    L_142449E56:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244BDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x304) = (u16)(xmm[3]);
    rdx = (u64)(u32)(0x42ULL);
    *(u16*)(rbx + 0x300) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x308) = (u16)(xmm[1]);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = F_1408E6D60_sub_14244BDA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14244C040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14244C05B;
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    return F_14244C06F_sub_14244C040(rcx, rdx, r8, r9);
    L_14244C05B:;
    *(u16*)(rcx + 0x1cc) = (u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14244D8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14244CB80_sub_14244D8A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x60) = (u16)(r13);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp + 0xb8) = (u8)((u8)(r13));
    { u8 _a = (u8)(*(u8*)(&g_rip_142BABA44)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rbp + 0x160);
    *(u16*)(rbp + 0x88) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x88) = (u16)(1ULL);
    *(u16*)(rbp + 0x98) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x8c) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x68) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x68) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x78) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x6c) = (u16)(r13);
    *(u16*)(rbp + 0xa8) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x74) = (u16)(1ULL);
    *(u8*)(rbp + 0x78) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x7c) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x80) = (u16)(r13);
    *(u8*)(rbp + 0x90) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x94) = (u16)(r13);
    *(u16*)(rbp + 0x9c) = (u16)(1ULL);
    *(u8*)(rbp + 0xa0) = (u8)((u8)(r13));
    *(u8*)(rbp + 0xa4) = (u8)((u8)(r13));
    *(u16*)(rbp + 0xa8) = (u16)(r13);
    *(u16*)(rbp + 0xb0) = (u16)(1ULL);
    *(u8*)(rbp + 0xb4) = (u8)((u8)(r13));
    *(u16*)(rbp + 0xbc) = (u16)(r13);
    *(u16*)(rbp + 0xc4) = (u16)(1ULL);
    *(u8*)(rbp + 0xc8) = (u8)((u8)(r13));
    *(u16*)(rbp + 0xcc) = (u16)(r13);
    *(u16*)(rbp + 0xd4) = (u16)(0xffffffffULL);
    *(u8*)(rbp + 0xd8) = (u8)(0xffULL);
    *(u16*)(rbp + 0xe0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xf0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0xf4) = (u16)((u16)(r13));
    *(u16*)(rbp + 0xf6) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x146) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x106) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x148) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x116) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x126) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x136) = (u16)(xmm[0]);
    if (zf) goto L_14244D9D3;
    r8 = (u64)(rbp + 0x60);
    rcx = (u64)(rdi);
    rax = F_1414ED240_sub_14244D8A0(rcx, rdx, r8, r9);
    goto L_14244D9DC;
    L_14244D9D3:;
    rcx = (u64)(rbp + 0x60);
    rax = F_1414EB4E0_sub_14244D8A0(rcx, rdx, r8, r9);
    L_14244D9DC:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14244D9E9;
    rax = F_14024D7A0_sub_14244D8A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_14244D9E9:;
    { u8 _a = (u8)(*(u8*)(rbx + 0xe8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14244DADD;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14244DA29;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14244DA29;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14244DA29;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14244DA29;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14244DA29;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_14244DA48;
    L_14244DA29:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    L_14244DA48:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14276EC60));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_141A52570_sub_14244D8A0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_141A573E0_sub_14244D8A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x94)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(rbx + 0xc8);
    r8 = (u64)(*(u16*)(rbp + 0x128));
    rcx = (u64)(u32)(0x48ULL);
    if (zf) { r9 = (u64)(rcx); }
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x44) = (u16)((u32)(r13));
    r9 = (u64)(*(u16*)(r9));
    *(u8*)(rsp + 0x48) = (u8)((u8)(r13));
    rax = F_1414EFC00_sub_14244D8A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x60);
    rax = F_1414ECB00_sub_14244D8A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x250);
    rcx = (u64)(rdi);
    rax = F_1403E92E0_sub_14244D8A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 4)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14244DADD;
    rcx = (u64)(rsp + 0x70);
    rax = F_1414ECB00_sub_14244D8A0(rcx, rdx, r8, r9);
    L_14244DADD:;
    rcx = (u64)(rbp + 0x60);
    rax = F_1401FE120_sub_14244D8A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1401FE120_sub_14244D8A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x160);
    rax = F_1401FE120_sub_14244D8A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x480));
    xmm[6] = (u64)(*(u16*)(rsp + 0x430));
    rsp = (u64)(((rsp) + (0x440ULL)));
    zf = ((u64)(((rsp) + (0x440ULL))) == 0); sf = ((u64)(((rsp) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14244DF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x40) = (u8)(((*(u8*)(rbx - 0x40)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx - 0x40)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx - 0x40)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx - 0x40)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbp + 0x77) = (u16)(0ULL);
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    if (cf) { rax = (u64)(rcx); }
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14244F9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x60) = (u8)(((*(u8*)(rbx - 0x60)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rbx - 0x60)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rbx - 0x60)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rbx - 0x60)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142450B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142450BAA;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rcx + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(r8 + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142450B35:;
    r14 = (u64)(rbx - 0x20);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142450B81;
    rcx = (u64)(rsi);
    rax = F_142451810_sub_142450B00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx - 0x18));
    *(u16*)(rdi - 0x18) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbx - 0x10));
    *(u16*)(rdi - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142450B74;
    rcx = (u64)(rdi);
    rax = F_142453FF0_sub_142450B00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_142453E40_sub_142450B00(rcx, rdx, r8, r9);
    L_142450B74:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(r14) = (u16)(r15);
    *(u16*)(rbx + 0x18) = (u16)((u32)(r15));
    L_142450B81:;
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142450B35;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_142450BAA:;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14245152C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rdi = (u64)(*(u16*)(rax));
    rax = F_140542F60_sub_14245152C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_142970018)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rcx = (u64)(rbx);
    xmm[1] = (u64)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x30)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(0x3a8537f7ULL);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r10 = (u64)(u32)(rdx - 1);
    r10 = (u64)(u32)((((u32)(r10)) >> (9ULL)));
    zf = ((u32)((((u32)(r10)) >> (9ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 - 1);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) >> (9ULL)));
    zf = ((u32)((((u32)(rdx)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) << (9ULL)));
    zf = ((u32)((((u32)(rax)) << (9ULL))) == 0); sf = ((u32)((((u32)(rax)) << (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) << (9ULL)));
    zf = ((u32)((((u32)(rax)) << (9ULL))) == 0); sf = ((u32)((((u32)(rax)) << (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r10));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rax) = (u16)(rcx);
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rcx + 0xa98b49c)) * (i32)(0x24448b48ULL)));
    *(u8*)(rbx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x4c)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + rcx*4 + 0x4c)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + rcx*4 + 0x4c)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x4c)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(*(u16*)(rax));
    return F_1424515C0_sub_14245152C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142453825(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r12)));
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x40))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14245383B;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_142453850;
    L_14245383B:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142453850:;
    xmm[3] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(*(u16*)(&g_rip_142B8BE54));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    if (sf) goto L_142453891;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1424538A6;
    L_142453891:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1424538A6:;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(r13 + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(r9 + 8);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408CA9B0_sub_142453825(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x130));
    rcx = (u64)(r13 + 0x28);
    xmm[3] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[4] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rax + 0x368)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(r13 + 0x28));
    return rax;
}

u64 sub_142453A01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xd0));
    r15 = (u64)(*(u16*)(rsp + 0xe8));
    r14 = (u64)(*(u16*)(rsp + 0xf0));
    r13 = (u64)(*(u16*)(rsp + 0xf8));
    r12 = (u64)(*(u16*)(rsp + 0x100));
    rbp = (u64)(*(u16*)(rsp + 0x108));
    rbx = (u64)(*(u16*)(rsp + 0x110));
    rsp = (u64)(((rsp) + (0x118ULL)));
    zf = ((u64)(((rsp) + (0x118ULL))) == 0); sf = ((u64)(((rsp) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142453A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x220)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x30)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142454130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C51A99));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C51A98));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454186;
    L_142454170:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454170;
    L_142454186:;
    rcx = (u64)(r8 + r8*2);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C51A98));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rax = F_14020ACA0_sub_142454130(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(rcx + rcx*2);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142454260;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rdi = (u64)(rax + 0x10);
    L_1424541D6:;
    rsi = (u64)(rdi - 0x10);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454247;
    *(u16*)(rsi) = (u16)(r12);
    *(u16*)(rdi - 8) = (u16)(r12);
    *(u16*)(rdi) = (u16)(r12);
    *(u16*)(rdi + 8) = (u16)(r12);
    *(u16*)(rdi + 0x10) = (u16)(r12);
    *(u16*)(rdi + 0x18) = (u16)((u32)(r12));
    *(u16*)(rdi + 0x1c) = (u16)(1ULL);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142454247;
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454212;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142454212:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi - 8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x2c));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x2d));
    *(u8*)(rdi + 0x1d) = (u8)((u8)(rax));
    *(u16*)(rbx) = (u16)(r12);
    L_142454247:;
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424541D6;
    rcx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(r14));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    L_142454260:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(rcx + rcx*2);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14245429B;
    L_142454280:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454292;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142454292:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142454280;
    L_14245429B:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1424542C8;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C51A98));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142454130(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_1424542C8:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142454DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142454DD8;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_142454DED;
    L_142454DD8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142454DED:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_142454E19;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_142454E19;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_142454E19:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_142454E2D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_142454E45;
    L_142454E2D:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_142454E45:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142454E6D;
    L_142454E65:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142454E65;
    L_142454E6D:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142454E7D;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142454FC4;
    L_142454E7D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C331C8));
    rcx = (u64)((u64)(&g_rip_142C331C9));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454EC6;
    L_142454EB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454EB0;
    L_142454EC6:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C331C8));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_142454DB0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454F07;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_142454DB0(rcx, rdx, r8, r9);
    L_142454F07:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454FA0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142454FA0;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_142454F40:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142454F98;
    r9 = (u64)(rbx - 1);
    L_142454F50:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454F50;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_142454F98:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142454F40;
    L_142454FA0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C331C8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142454DB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    L_142454FC4:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142477160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x2fULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x2fULL) & 7)) & 7))));
    *(u16*)(rsi + 0x3b) = (u16)(((*(u16*)(rsi + 0x3b)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x3b)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x3b)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x34c) = (u16)(xmm[2]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142970F88));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_142477160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1408E0F50_sub_142440160(u64, u64, u64, u64);
u64 F_1424402FC_sub_1424401A0(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_1408CA9B0_sub_1424401C1(u64, u64, u64, u64);
u64 F_1408E0F50_sub_1424401C1(u64, u64, u64, u64);
extern u8 g_rip_14296D390;
extern u8 g_rip_14296D391;
extern u8 g_rip_14296D8F1;
extern u8 g_rip_1425E7340;
extern u8 g_rip_14296DA6C;
u64 F_1404FFA60_sub_1424413D0(u64, u64, u64, u64);
u64 F_1408C4BD0_sub_1424413D0(u64, u64, u64, u64);
u64 F_1408E0BE0_sub_1424413D0(u64, u64, u64, u64);
u64 F_1408E3EE0_sub_1424413D0(u64, u64, u64, u64);
u64 F_1408E4620_sub_1424413D0(u64, u64, u64, u64);
u64 F_142442F90_sub_1424413D0(u64, u64, u64, u64);
u64 F_1405AF6B0_sub_142441A90(u64, u64, u64, u64);
u64 F_142442BE0_sub_142441A90(u64, u64, u64, u64);
extern u8 g_rip_14296D8F0;
u64 F_14020AD90_sub_142441AC0(u64, u64, u64, u64);
u64 F_14020B8F0_sub_142441AC0(u64, u64, u64, u64);
u64 F_142441F71_sub_142441F20(u64, u64, u64, u64);
u64 F_1401FE710_sub_142443390(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142443390(u64, u64, u64, u64);
u64 F_1424437E0_sub_142443951(u64, u64, u64, u64);
u64 F_14020AD90_sub_142443E20(u64, u64, u64, u64);
extern u8 g_rip_142CA82FC;
u64 F_1404FDBDC_sub_1424442B0(u64, u64, u64, u64);
u64 F_142444207_sub_1424442B0(u64, u64, u64, u64);
extern u8 g_rip_142777218;
u64 F_142444488_sub_142444410(u64, u64, u64, u64);
u64 F_1408FDE80_sub_142444AA0(u64, u64, u64, u64);
u64 F_1408C4BD0_sub_142445059(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_142445290(u64, u64, u64, u64);
u64 F_1408E40D0_sub_142445290(u64, u64, u64, u64);
extern u8 g_rip_14296E118;
extern u8 g_rip_14296E200;
extern u8 g_rip_14296E290;
u64 F_1405B74E0_sub_1424463A0(u64, u64, u64, u64);
u64 F_141A552E0_sub_1424463A0(u64, u64, u64, u64);
u64 F_141A56630_sub_1424463A0(u64, u64, u64, u64);
u64 F_142446110_sub_1424463A0(u64, u64, u64, u64);
u64 F_1408DBCD0_sub_1424467A8(u64, u64, u64, u64);
u64 F_160B86A0A_sub_142446855(u64, u64, u64, u64);
extern u8 g_rip_142BA39F0;
extern u8 g_rip_142446340;
u64 F_141A56E50_sub_1424479A8(u64, u64, u64, u64);
u64 F_141A57070_sub_1424479A8(u64, u64, u64, u64);
extern u8 g_rip_1427C4C18;
extern u8 g_rip_142B8BE58;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
extern u8 g_rip_14247CD90;
extern u8 g_rip_142BE02FC;
u64 F_14095D700_sub_1424486C0(u64, u64, u64, u64);
u64 F_140962FD0_sub_1424486C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142448AC0(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
u64 F_1403E70B0_sub_1424491F0(u64, u64, u64, u64);
u64 F_1403E7350_sub_1424491F0(u64, u64, u64, u64);
u64 F_1408AC3D0_sub_1424491F0(u64, u64, u64, u64);
extern u8 g_rip_14296E680;
extern u8 g_rip_14296E898;
u64 F_1408EA3E0_sub_14244A260(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_14244A615(u64, u64, u64, u64);
u64 F_14244A650_sub_14244A615(u64, u64, u64, u64);
u64 F_1408FE1B0_sub_14244AB30(u64, u64, u64, u64);
u64 F_14244A780_sub_14244AF87(u64, u64, u64, u64);
u64 F_1408E7940_sub_14244B840(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_14244C31F(u64, u64, u64, u64);
u64 F_1414E1860_sub_14244CD70(u64, u64, u64, u64);
extern u8 g_rip_142BABA45;
u64 F_14024D7B0_sub_14244D4A0(u64, u64, u64, u64);
u64 F_1403E9100_sub_14244D4A0(u64, u64, u64, u64);
u64 F_1414EC2D0_sub_14244D4A0(u64, u64, u64, u64);
u64 F_1403E74B0_sub_14244D770(u64, u64, u64, u64);
u64 F_1414EC2D0_sub_14244D770(u64, u64, u64, u64);
u64 F_1414FFB70_sub_14244D770(u64, u64, u64, u64);
extern u8 g_rip_14296F400;
u64 F_140591120_sub_14244E910(u64, u64, u64, u64);
u64 F_14114FE20_sub_14244E910(u64, u64, u64, u64);
u64 F_14114FE90_sub_14244E910(u64, u64, u64, u64);
u64 F_142447730_sub_14244E910(u64, u64, u64, u64);
u64 F_142450470_sub_14244E910(u64, u64, u64, u64);
extern u8 g_rip_14296F4B8;
u64 F_142445FA0_sub_14244F340(u64, u64, u64, u64);
u64 F_1424503B0_sub_14244F340(u64, u64, u64, u64);
u64 F_1424503B0_sub_14244FEE0(u64, u64, u64, u64);
u64 F_140590440_sub_142450530(u64, u64, u64, u64);
u64 F_1411509A0_sub_142450530(u64, u64, u64, u64);
u64 F_14020AD90_sub_142450D84(u64, u64, u64, u64);
u64 F_142450F00_sub_142450E8D(u64, u64, u64, u64);
u64 F_142453E40_sub_142450E8D(u64, u64, u64, u64);
u64 F_142453FF0_sub_142450E8D(u64, u64, u64, u64);
u64 F_142362620_sub_1424512D2(u64, u64, u64, u64);
extern u8 g_rip_1425E42F0;
extern u8 g_rip_1428C26C0;
u64 F_1401FE430_sub_142451D80(u64, u64, u64, u64);
u64 F_1401FE710_sub_142451D80(u64, u64, u64, u64);
u64 F_1401FF610_sub_142451D80(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142451D80(u64, u64, u64, u64);
u64 F_1411C97F0_sub_142451D80(u64, u64, u64, u64);
u64 F_10266D6F9_sub_142451E5B(u64, u64, u64, u64);
u64 F_1401FE430_sub_142451E77(u64, u64, u64, u64);
u64 F_1401FE710_sub_142451E77(u64, u64, u64, u64);
u64 F_1401FF610_sub_142451E77(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142451E77(u64, u64, u64, u64);
u64 F_1411C97F0_sub_142451E77(u64, u64, u64, u64);
u64 F_140228960_sub_142451F40(u64, u64, u64, u64);
u64 F_140228990_sub_142451F40(u64, u64, u64, u64);
u64 F_140228A10_sub_142451F40(u64, u64, u64, u64);
u64 F_14024D610_sub_1424520E0(u64, u64, u64, u64);
u64 F_14024D7B0_sub_1424520E0(u64, u64, u64, u64);
u64 F_1408ED7C0_sub_1424520E0(u64, u64, u64, u64);
u64 F_142451F40_sub_142452210(u64, u64, u64, u64);
u64 F_142452794_sub_1424527A0(u64, u64, u64, u64);
u64 F_142457220_sub_1424527A0(u64, u64, u64, u64);
u64 F_142450FF0_sub_1424530FB(u64, u64, u64, u64);
u64 F_1401FE710_sub_142453333(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142453333(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_142453803(u64, u64, u64, u64);
u64 F_142454DB0_sub_142454480(u64, u64, u64, u64);
u64 F_1424549B5_sub_142454B66(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142455904(u64, u64, u64, u64);
u64 F_142456280_sub_142455904(u64, u64, u64, u64);
u64 F_142456280_sub_142455A60(u64, u64, u64, u64);
extern u8 g_rip_142970220;
u64 F_14058F130_sub_142455CC0(u64, u64, u64, u64);
u64 F_140590520_sub_142455CC0(u64, u64, u64, u64);
u64 F_140980CB0_sub_142455CC0(u64, u64, u64, u64);
u64 F_140590440_sub_142456242(u64, u64, u64, u64);
u64 F_142456280_sub_142456242(u64, u64, u64, u64);
extern u8 g_rip_142BE0720;
u64 F_14094F640_sub_142456580(u64, u64, u64, u64);
u64 F_142456580_sub_142456900(u64, u64, u64, u64);
u64 F_142436FF0_sub_142456E10(u64, u64, u64, u64);
extern u8 g_rip_1429708A0;
extern u8 g_rip_1429708B0;
extern u8 g_rip_142D204E0;
extern u8 g_rip_142D204E4;
u64 F_1404FDBDC_sub_1424573D0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1424573D0(u64, u64, u64, u64);
u64 F_1408C08E0_sub_1424573D0(u64, u64, u64, u64);
extern u8 g_rip_1425E92CC;
extern u8 g_rip_1425E92D0;
extern u8 g_rip_14269F978;
extern u8 g_rip_1425F4B20;
extern u8 g_rip_14276F6B4;
extern u8 g_rip_1429708B8;
extern u8 g_rip_1429708C0;
u64 F_1401FE690_sub_14245766C(u64, u64, u64, u64);
u64 F_1401FE710_sub_14245766C(u64, u64, u64, u64);
u64 F_140205090_sub_14245766C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14245766C(u64, u64, u64, u64);
u64 F_1408C08E0_sub_14245766C(u64, u64, u64, u64);
u64 F_1408E3EE0_sub_14245766C(u64, u64, u64, u64);
u64 F_14058F130_sub_142476370(u64, u64, u64, u64);
u64 F_142476670_sub_142476370(u64, u64, u64, u64);
extern u8 g_rip_14269D948;
extern u8 g_rip_14277814C;
extern u8 g_rip_14296D9FC;
u64 F_14058F810_sub_1424765D0(u64, u64, u64, u64);
u64 F_1405900B0_sub_1424765D0(u64, u64, u64, u64);
u64 F_14097FA80_sub_1424765D0(u64, u64, u64, u64);
u64 F_140963320_sub_1424766B0(u64, u64, u64, u64);
u64 F_14094F640_sub_142476820(u64, u64, u64, u64);
u64 F_142477470_sub_142476850(u64, u64, u64, u64);
u64 F_142477470_sub_142476A40(u64, u64, u64, u64);
u64 F_142477470_sub_142476B8D(u64, u64, u64, u64);
u64 F_142477470_sub_142476BD0(u64, u64, u64, u64);
u64 F_142477470_sub_142476C70(u64, u64, u64, u64);
u64 F_142477470_sub_142476CC0(u64, u64, u64, u64);
u64 F_142477470_sub_142476D10(u64, u64, u64, u64);
extern u8 g_rip_142777A9C;
extern u8 g_rip_142777ACC;
u64 F_14058F810_sub_142476E40(u64, u64, u64, u64);
u64 F_142477470_sub_142476E40(u64, u64, u64, u64);
u64 F_14058F100_sub_142477240(u64, u64, u64, u64);
u64 F_140965A70_sub_142477240(u64, u64, u64, u64);
extern u8 g_rip_143364B48;
extern u8 g_rip_143364B4C;
u64 F_140591120_sub_14247D36D(u64, u64, u64, u64);
u64 F_140963320_sub_14247D36D(u64, u64, u64, u64);
extern u8 g_rip_142971360;
u64 F_140591120_sub_14247D5A0(u64, u64, u64, u64);
extern u8 g_rip_1429713D8;
u64 F_140591120_sub_14247D720(u64, u64, u64, u64);
u64 F_140590440_sub_14247DC40(u64, u64, u64, u64);
u64 F_14247DD20_sub_14247DC40(u64, u64, u64, u64);
u64 F_140590520_sub_14247DEC0(u64, u64, u64, u64);
u64 F_140591120_sub_14247DEC0(u64, u64, u64, u64);
extern u8 g_rip_142971460;
extern u8 g_rip_142971600;
u64 F_140591120_sub_14247E040(u64, u64, u64, u64);
u64 F_14244C970_sub_14247E040(u64, u64, u64, u64);
u64 F_14247E900_sub_14247E0B0(u64, u64, u64, u64);
u64 F_14247E900_sub_14247E100(u64, u64, u64, u64);
u64 F_14247E900_sub_14247E1C0(u64, u64, u64, u64);
extern u8 g_rip_1429716C8;
u64 F_140591120_sub_14247E4D0(u64, u64, u64, u64);
extern u8 g_rip_143209D04;
u64 F_1404FDC3C_sub_14247E955(u64, u64, u64, u64);
u64 F_140591120_sub_14247E955(u64, u64, u64, u64);
u64 F_140963320_sub_14247E955(u64, u64, u64, u64);
extern u8 g_rip_143364BB0;
extern u8 g_rip_143364BC0;
u64 F_14247EDCA_sub_14247EC60(u64, u64, u64, u64);
u64 F_14247EF40_sub_14247EED0(u64, u64, u64, u64);
u64 F_14058F100_sub_14247F4F9(u64, u64, u64, u64);
u64 F_1405904A0_sub_14247F4F9(u64, u64, u64, u64);

u64 sub_142440160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x88ULL)));
    zf = ((u8)((((u8)(rax)) + (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142440183;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r8)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsi + rbp);
    rcx = (u64)(r9);
    rax = F_1408E0F50_sub_142440160(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x338));
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[6]);
    L_142440183:;
    rcx = (u64)(*(u16*)(rdi + 0x3a8));
    r8 = (u64)(r9 + 0x28);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1424401A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    if (zf) goto L_1424401BF;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r8 = (u64)(r15); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx + 2);
    return F_1424402FC_sub_1424401A0(rcx, rdx, r8, r9);
    L_1424401BF:;
    rdx = (u64)(u32)(3ULL);
    return rax;
}

u64 sub_1424401C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r9 = (u64)(u32)(rdx + 2);
    goto L_1424402F8;
    rcx = (u64)(*(u16*)(rdi + 0x3c8));
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(*(u16*)(rcx + r14*4));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142440209;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rax + rbp);
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r9);
    rax = F_1408E0F50_sub_1424401C1(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x338));
    xmm[7] = (u64)(xmm[0]);
    rcx = (u64)(*(u16*)(rdi + 0x3c8));
    L_142440209:;
    rdx = (u64)(u32)(*(u16*)(rcx + r14*4));
    rax = (u64)(u32)(rbx + 1);
    r8 = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(r9);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408E0F50_sub_1424401C1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x338));
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x318));
    rdx = (u64)(u32)((u32)(r15));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(u32)((((u32)(rcx)) & (2ULL)));
    zf = ((u32)((((u32)(rcx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdi + 0x3a8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(rax + 0x28);
    rax = (u64)(u32)(4ULL);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    if (zf) { r8 = (u64)(r15); }
    *(u16*)(rsp + 0x28) = (u16)(xmm[8]);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(r10 + 0x28);
    if (zf) { r9 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(3ULL);
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    goto L_1424402FC;
    rax = (u64)(*(u16*)(rdi + 0x3c8));
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424402B3;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408E0F50_sub_1424401C1(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x338));
    xmm[7] = (u64)(xmm[0]);
    L_1424402B3:;
    rcx = (u64)(*(u16*)(rdi + 0x3a8));
    r8 = (u64)(r9 + 0x28);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi + 0x318)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    if (zf) goto L_1424402EB;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r8 = (u64)(r15); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1424402FC;
    L_1424402EB:;
    rax = (u64)(u32)(3ULL);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rax));
    L_1424402F8:;
    if (zf) { r8 = (u64)(r15); }
    L_1424402FC:;
    rax = F_1408CA9B0_sub_1424401C1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x3a8));
    rbx = (u64)(u32)(*(u8*)(rdi + 0x320));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x3b8) = (u16)((u32)(r15));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x3a8));
    xmm[6] = (u64)(xmm[0]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rdx = (u64)(u32)(0x43ULL);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142440343(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (0x1a6f87ULL) - (cf ? 1 : 0)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_1424407DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14296D391));
    rax = (u64)(u32)(0x44ULL);
    L_1424407F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424407F0;
    rcx = (u64)(*(u16*)(rsi + 0x350));
    rdx = (u64)(rbx + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r9 = (u64)((u64)(&g_rip_14296D390));
    *(u16*)(rsp + 0x28) = (u16)(0x911ULL);
    return rax;
}

u64 sub_142440ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x330ULL);
    rax = (u64)((u64)(&g_rip_14296D770));
    *(u16*)(rbx + 0x300) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    r14 = (u64)((u64)(&g_rip_14296D8F1));
    rax = (u64)((u64)(&g_rip_14296D858));
    *(u16*)(rbx + 0x308) = (u16)(rbp);
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    rsi = (u64)(u32)(rbp + 4);
    *(u16*)(rbx + 0x310) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r14);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424413D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rdx)) >> ((0xcULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) & ~(1ULL << ((0xcULL) & 31))));
    rax = (u64)(u32)((u32)(r8));
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rdi + 0x2b4) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424413FD;
    *(u16*)(rdi + 0x2b0) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x290)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1424413FD;
    rcx = (u64)(rdi);
    rax = F_1408E4620_sub_1424413D0(rcx, rdx, r8, r9);
    L_1424413FD:;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)(0xfffbULL);
    *(u16*)(rdi + 0x230) = (u16)(((*(u16*)(rdi + 0x230)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x230)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x230)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1408E3EE0_sub_1424413D0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x318) = (u16)(r12);
    xmm[0] = (u64)(*(u16*)(rdi + 0x288));
    rax = F_1408C4BD0_sub_1424413D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x320) = (u16)(xmm[0]);
    rax = F_1408E0BE0_sub_1424413D0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x32c));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x320)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    if ((cf || zf)) goto L_14244147F;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_142441475;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x32c) = (u16)(xmm[1]);
    goto L_1424414AB;
    L_142441475:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x32c) = (u16)((u32)(rbp));
    L_14244147F:;
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x328)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x328) = (u16)(xmm[1]);
    { u8 _a = (u8)(*(u8*)(rsi + 0x324)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424414AB;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1424414AB;
    rax = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    L_1424414AB:;
    rdx = (u64)((u64)(&g_rip_14296DA6C));
    rcx = (u64)(rbx);
    rsi = (u64)(((rsi) + (0x300ULL)));
    zf = ((u64)(((rsi) + (0x300ULL))) == 0); sf = ((u64)(((rsi) + (0x300ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FFA60_sub_1424413D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(0x7fffffffffffffffULL);
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1424414F3;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsi);
    rax = F_142442F90_sub_1424413D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    L_1424414F3:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142441A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbp);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142442BE0_sub_142441A90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405AF6B0_sub_142441A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x160));
    return rax;
}

u64 sub_142441AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14296D8F0));
    rbx = (u64)(*(u16*)(r14 + 0x170));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x88ULL);
    rax = F_14020AD90_sub_142441AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14020B8F0_sub_142441AC0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x350) = (u16)(rax);
    return rax;
}

u64 sub_142441F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)(u32)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(7ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    if (zf) { r9 = (u64)(u32)((u32)(rdx)); }
    return F_142441F71_sub_142441F20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x318));
    return rax;
}

u64 sub_142443390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rdi - 8));
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(r15);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_142443390(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424433C3;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_142443390(rcx, rdx, r8, r9);
    L_1424433C3:;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142443700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x340) = (u16)(1ULL);
    *(u16*)(rdi + 0x344) = (u16)(0x41200000ULL);
    *(u16*)(rdi + 0x348) = (u16)(0x40400000ULL);
    return rax;
}

u64 sub_142443951(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x358);
    rax = F_1424437E0_sub_142443951(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142443E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x358));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x360));
    rdi = (u64)(rax + rax*2);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142443E91;
    L_142443E50:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142443E6D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142443E20(rcx, rdx, r8, r9);
    L_142443E6D:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142443E50;
    *(u16*)(rsi + 0x360) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142443E91:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x360) = (u16)(0ULL);
    return rax;
}

u64 sub_142443F51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x308)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142444190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((*(u8*)(rax - 0x7d)) - 1); zf = ((u8)(*(u8*)(rax - 0x7d)) == 0);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) >> (0x48ULL)));
    zf = ((u16)(((*(u16*)(rax)) >> (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) >> (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c) = (u16)(rax);
    *(u8*)(rbx + 0x24) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x30c) = (u16)((*(u16*)(rdi + 0x30c)) - 1); zf = ((u16)(*(u16*)(rdi + 0x30c)) == 0);
    return rax;
}

u64 sub_1424442B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x86404bULL)));
    zf = ((u32)((((u32)(rax)) | (0x86404bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x86404bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CA82FC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_1424442B0(rcx, rdx, r8, r9);
    return F_142444207_sub_1424442B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142444350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_142777218));
    return rax;
}

u64 sub_142444410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142444429;
    rcx = (u64)(*(u16*)(rdi + 0x338));
    rdx = (u64)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    return F_142444488_sub_142444410(rcx, rdx, r8, r9);
    L_142444429:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsi + 0xa8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142444AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1408FDE80_sub_142444AA0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142444D1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + rdx + 4));
    rax = (u64)(*(u16*)(rdi + rdx + 8));
    xmm[0] = (u64)(xmm[6]);
    return rax;
}

u64 sub_142445000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(r15);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x328)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    *(u16*)(rcx + 0x314) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x19c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rax - 0x58) = (u16)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x320)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x68) = (u16)(xmm[10]);
    rax = (u64)(*(u16*)(rcx + 0x338));
    *(u16*)(rcx + 0x31c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142445059(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x310) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x198));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x318) = (u16)(xmm[1]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    rax = F_1408C4BD0_sub_142445059(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x338));
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    return rax;
}

u64 sub_14244509A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x70) = (u8)(((*(u8*)(rax + 0x70)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142445290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x28);
    xmm[1] = (u64)(xmm[7]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15));
    r8 = (u64)(rdi + 0x28);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(r14 + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + rbp*8 + 4));
    xmm[0] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + rbp*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408CA9B0_sub_142445290(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x338));
    rcx = (u64)(r14 + 0x218);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x330));
    rcx = (u64)(r14);
    rax = F_1408E40D0_sub_142445290(rcx, rdx, r8, r9);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142445753(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax + rdx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142445940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rdi + 0x328);
    rax = (u64)((u64)(&g_rip_14296E118));
    *(u16*)(rdi + 0x300) = (u16)(rsi);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14296E200));
    *(u16*)(rdi + 0x1d8) = (u16)(rax);
    *(u16*)(rdi + 0x308) = (u16)(rsi);
    *(u16*)(rdi + 0x310) = (u16)(rsi);
    *(u16*)(rdi + 0x318) = (u16)(rsi);
    return rax;
}

u64 sub_1424459A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x3c0) = (u16)(rsi);
    *(u16*)(rdi + 0x3c8) = (u16)(rsi);
    return rax;
}

u64 sub_1424459B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x3d0) = (u16)(rsi);
    *(u16*)(rdi + 0x3d8) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x3e4) = (u16)((u32)(rsi));
    *(u8*)(rdi + 0x3ec) = (u8)((u8)(rsi));
    *(u16*)(rdi + 0x3f0) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x3f4) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x3f8) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_142445CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x450));
    return rax;
}

u64 sub_142445D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(((*(u16*)(rsp + 0xa8)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdi + 0x460));
    *(u16*)(rsp + 0xb8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x470));
    *(u16*)(rsp + 0xc8) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142446224(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(rdx);
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_1424463A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_142446455;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsi + 0x178));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424463EB;
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1424463EB;
    rcx = (u64)(rdi);
    rax = F_142446110_sub_1424463A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_141A552E0_sub_1424463A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_1424463EB:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x218)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142446410;
    rcx = (u64)(rbx);
    rax = F_141A56630_sub_1424463A0(rcx, rdx, r8, r9);
    L_142446410:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x308)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14244644D;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsi + 0x178));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_14296E290));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    if (!zf) { r9 = (u64)(rax); }
    rax = F_1405B74E0_sub_1424463A0(rcx, rdx, r8, r9);
    L_14244644D:;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    L_142446455:;
    { u8 _r = (u8)(*(u8*)(rsi + 0x160)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142446710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x490) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x498));
    *(u16*)(rcx + 0x494) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x498) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1424467A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_1408DBCD0_sub_1424467A8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142446855(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rbx + 0x1cc83))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rbx + 0x1cc83))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rbx + 0x1cc83))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rbx + 0x1cc83)))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_160B86A0A_sub_142446855(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142446D16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142BA39F0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142447170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x308));
    return rax;
}

u64 sub_142447888(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x218)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424479A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_141A57070_sub_1424479A8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x308));
    rdx = (u64)((u64)(&g_rip_142446340));
    r8 = (u64)(rbx);
    rax = F_141A56E50_sub_1424479A8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x308));
    return rax;
}

u64 sub_1424479D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xffffecb6ULL) + (cf ? 1 : 0)));
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_142447C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x170) = (u16)(xmm[6]);
    return rax;
}

u64 sub_142447C46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x170) = (u16)(((*(u16*)(rsp + 0x170)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x170)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x170)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x170)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_142B8BE58));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1427C4C18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142447CA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1425E7320) = (u8)(((*(u8*)(&g_rip_1425E7320)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(&g_rip_1425E7320)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(&g_rip_1425E7320)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(&g_rip_1425E7320)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424486C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_1424486C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14247CD90));
    rcx = (u64)(rax);
    rax = F_140962FD0_sub_1424486C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BE02FC) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142448850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(((r8) + (*(u16*)(rcx + 0x318))));
    zf = ((u64)(((r8) + (*(u16*)(rcx + 0x318)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rcx + 0x318)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (7ULL)));
    zf = ((u32)((((u32)(r8)) & (7ULL))) == 0); sf = ((u32)((((u32)(r8)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x308));
    rcx = (u64)(((long long)(r8) * (long long)(0x78ULL)));
    rax = (u64)(*(u16*)(rax + rdx*8));
    xmm[0] = (u64)(*(u16*)(rax + rcx));
    *(u16*)(r9) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x10));
    *(u16*)(r9 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rcx + 0x20));
    *(u16*)(r9 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x30));
    *(u16*)(r9 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rcx + 0x40));
    *(u16*)(r9 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x50));
    *(u16*)(r9 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rcx + 0x60));
    *(u16*)(r9 + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rcx + 0x70));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r9 + 0x70) = (u16)(xmm[1]);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    r15 = (u64)(0x6dc132b84d93c1e8ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0xdc8b4c44ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xdc8b4c44ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xdc8b4c44ULL)); sf = ((u32)((((u32)(rax)) - (0xdc8b4c44ULL))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142448AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142448AC0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xf0ULL)));
    zf = ((u64)(((rsp) + (0xf0ULL))) == 0); sf = ((u64)(((rsp) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424491F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x28) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x38) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x48) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x58) = (u16)(xmm[0]);
    goto L_14244920A;
    r14 = (u64)(rax + 8);
    L_14244920A:;
    rax = (u64)(*(u16*)(rbp + 0x148));
    r8 = (u64)(r15);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(r14);
    rax = F_1403E70B0_sub_1424491F0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1403E7350_sub_1424491F0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    r9 = (u64)(u32)((u32)(rbx));
    *(u8*)(rsi + 0x70) = (u8)(2ULL);
    r8 = (u64)(u32)(0xfULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(r14);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[7] = (u64)(0);
    *(u16*)(rsp + 0x28) = (u16)(xmm[6]);
    xmm[3] = (u64)(xmm[6]);
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[1] = (u64)(xmm[6]);
    xmm[0] = (u64)(0);
    xmm[8] = (u64)(*(u16*)(rax + 0x1c));
    xmm[9] = (u64)(*(u16*)(rax + 0x20));
    xmm[10] = (u64)(*(u16*)(rax + 0x24));
    xmm[11] = (u64)(*(u16*)(rax + 0x28));
    xmm[12] = (u64)(*(u16*)(rax + 0x2c));
    xmm[13] = (u64)(*(u16*)(rax + 0x30));
    rax = F_1408AC3D0_sub_1424491F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    rax = (u64)(rsp + 0x60);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    return rax;
}

u64 sub_14244953C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_142449750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14296E680));
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14296E898));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_142449895(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    return rax;
}

u64 sub_142449E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x308));
    return rax;
}

u64 sub_142449FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x318));
    r8 = (u64)(rbx + 0x28);
    rcx = (u64)(*(u16*)(rbx + 0x308));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x31c));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    return rax;
}

u64 sub_14244A040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rcx + 0x308));
    return rax;
}

u64 sub_14244A260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (3ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rbx + 0x310));
    *(u16*)(rsp + 0x34) = (u16)(0x7f7fffffULL);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(0x7f7fffffULL);
    rax = F_1408EA3E0_sub_14244A260(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_14244A2AA;
    xmm[1] = (u64)(0);
    L_14244A2AA:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(*(u16*)(rsp + 0x38));
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x310) = (u16)(xmm[0]);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_14244A2E5;
    xmm[2] = (u64)(0);
    L_14244A2E5:;
    rcx = (u64)(*(u16*)(rbx + 0x308));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14244A60E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x310) = (u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14244A615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (3ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408E7DA0_sub_14244A615(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (0x1d8ULL)));
    zf = ((u64)(rcx) == (u64)(0x1d8ULL)); cf = ((u64)(rcx) < (u64)(0x1d8ULL)); sf = ((u64)(((rcx) - (0x1d8ULL))) >> (63)) & 1; of = 0;
    return F_14244A650_sub_14244A615(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) - (0x28ULL)));
    zf = ((u64)(rcx) == (u64)(0x28ULL)); cf = ((u64)(rcx) < (u64)(0x28ULL)); sf = ((u64)(((rcx) - (0x28ULL))) >> (63)) & 1; of = 0;
    return F_14244A650_sub_14244A615(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14244A7B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x28ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x300ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14244AB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244AB59;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1408FE1B0_sub_14244AB30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14244AB59:;
    *(u16*)(rbx + 0x310) = (u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x310)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14244AF87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14244A780_sub_14244AF87(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rbp);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14244B1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x310));
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[2]);
    return rax;
}

u64 sub_14244B840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1408E7940_sub_14244B840(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x300) = (u16)(((*(u16*)(rbx + 0x300)) & (0xffffff80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x300)) & (0xffffff80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x300)) & (0xffffff80ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14244C066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x300));
    return rax;
}

u64 sub_14244C31F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1408CA9B0_sub_14244C31F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x310));
    r8 = (u64)(rbx + 0x28);
    r9 = (u64)(u32)(8ULL);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[9]);
    rdx = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1408CA9B0_sub_14244C31F(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x300) = (u16)(((*(u16*)(rbx + 0x300)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x300)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x300)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[11] = (u64)(*(u16*)(rsp + 0x60));
    xmm[10] = (u64)(*(u16*)(rsp + 0x70));
    xmm[9] = (u64)(*(u16*)(rsp + 0x80));
    xmm[8] = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_14244CD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4cULL)));
    zf = ((u8)((((u8)(rax)) & (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r12 + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r12 + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r12 + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[2]);
    goto L_14244CDD2;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rsp + 0x60);
    r9 = (u64)(rbp + 0xb0);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[3]);
    rcx = (u64)(rbx);
    rax = F_1414E1860_sub_14244CD70(rcx, rdx, r8, r9);
    L_14244CDD2:;
    xmm[2] = (u64)(*(u16*)(&g_rip_142B8BE54));
    *(u16*)(rsp + 0x300) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x2e0) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x2d0) = (u16)(xmm[9]);
    return rax;
}

u64 sub_14244D4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp - 0x340);
    rsp = (u64)(((rsp) - (0x440ULL)));
    zf = ((u64)(rsp) == (u64)(0x440ULL)); cf = ((u64)(rsp) < (u64)(0x440ULL)); sf = ((u64)(((rsp) - (0x440ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x430) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(r9);
    rsi = (u64)(r8);
    r12 = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x398);
    rax = F_14024D7B0_sub_14244D4A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x398));
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x39a));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(&g_rip_142BABA45));
    *(u16*)(rbp + 0x188) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x394) = (u16)((u32)(r8));
    *(u16*)(rbp + 0x198) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x390) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1a8) = (u16)(xmm[0]);
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x188) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbp + 0x390));
    *(u16*)(rbp + 0x150) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x178) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1f0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x246) = (u16)((u16)(rax));
    *(u8*)(rbp + 0x248) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BABA44));
    *(u8*)(rbp + 0x17c) = (u8)(0ULL);
    *(u16*)(rbp + 0x180) = (u16)(r13);
    *(u8*)(rbp + 0x18c) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x190) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x194) = (u16)(r13);
    *(u16*)(rbp + 0x19c) = (u16)(1ULL);
    *(u8*)(rbp + 0x1a0) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x1a4) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x1a8) = (u16)(r13);
    *(u16*)(rbp + 0x1b0) = (u16)(1ULL);
    *(u8*)(rbp + 0x1b4) = (u8)((u8)(r13));
    *(u16*)(rbp + 0x1cc) = (u16)(r13);
    *(u16*)(rbp + 0x1d4) = (u16)(0xffffffffULL);
    *(u8*)(rbp + 0x1d8) = (u8)(0xffULL);
    *(u16*)(rbp + 0x1f4) = (u16)((u16)(r13));
    *(u16*)(rsp + 0x64) = (u16)(1ULL);
    *(u8*)(rsp + 0x58) = (u8)(2ULL);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    *(u8*)(rsp + 0x40) = (u8)(0x1cULL);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    *(u16*)(rbp + 0x168) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1e0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1f6) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x206) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x216) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x226) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x236) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14244D64E;
    *(u8*)(rsp + 0x66) = (u8)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)(0x10001ULL);
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    goto L_14244D65B;
    L_14244D64E:;
    *(u16*)(rsp + 0x4c) = (u16)(1ULL);
    *(u8*)(rsp + 0x50) = (u8)((u8)(r13));
    L_14244D65B:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbp + 0x160);
    *(u16*)(rbp + 0x178) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbp + 0x168) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x160) = (u16)(r8);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x1b8) = (u16)(xmm[0]);
    rax = F_1414EC2D0_sub_14244D4A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rbp + 0x1e0);
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f4)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[6] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r13));
    r9 = (u64)(u32)((u32)(r13));
    if (zf) { rdx = (u64)(r13); }
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0x3fULL);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x390) = (u16)((u32)(r13));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa8)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp + 0x250);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x250) = (u16)(xmm[0]);
    rax = F_1403E9100_sub_14244D4A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    *(u16*)(rbp - 0x68) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x58) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x68) = (u16)(1ULL);
    *(u16*)(rsp + 0x78) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x78) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x7c) = (u16)(r13);
    *(u16*)(rbp - 0x48) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x7c) = (u16)(1ULL);
    *(u8*)(rbp - 0x78) = (u8)((u8)(r13));
    *(u8*)(rbp - 0x74) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x70) = (u16)(r13);
    *(u8*)(rbp - 0x64) = (u8)((u8)(r13));
    *(u8*)(rbp - 0x60) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x5c) = (u16)(r13);
    *(u16*)(rbp - 0x54) = (u16)(1ULL);
    *(u8*)(rbp - 0x50) = (u8)((u8)(r13));
    *(u8*)(rbp - 0x4c) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x48) = (u16)(r13);
    *(u16*)(rbp - 0x40) = (u16)(1ULL);
    *(u8*)(rbp - 0x3c) = (u8)((u8)(r13));
    *(u8*)(rbp - 0x38) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x34) = (u16)(r13);
    return rax;
}

u64 sub_14244D770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x2c) = (u16)(1ULL);
    *(u8*)(rbp - 0x28) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x24) = (u16)(r13);
    *(u16*)(rbp - 0x1c) = (u16)(0xffffffffULL);
    *(u8*)(rbp - 0x18) = (u8)(0xffULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp) = (u16)((u32)(rax));
    *(u16*)(rbp + 4) = (u16)((u16)(r13));
    *(u16*)(rbp + 6) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x56) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x16) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x58) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x26) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x36) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x46) = (u16)(xmm[0]);
    rax = F_1403E74B0_sub_14244D770(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u16*)(rbp + 0x3a8));
    { u8 _r = (u8)((u8)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244D7F1;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f4)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rbp + 0x1e0);
    rdx = (u64)(rbp + 0x150);
    if (zf) { r8 = (u64)(r13); }
    rcx = (u64)(rsp + 0x70);
    rax = F_1414FFB70_sub_14244D770(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1414EC2D0_sub_14244D770(rcx, rdx, r8, r9);
    L_14244D7F1:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbp + 0x260);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    r9 = (u64)(rbp + 0x160);
    *(u16*)(rcx) = (u16)(xmm[0]);
    r8 = (u64)(rbp + 0x260);
    rdx = (u64)(r12);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x80));
    return rax;
}

u64 sub_14244D84C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x60) = (u16)(((*(u16*)(rcx + 0x60)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x90));
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xa0));
    return rax;
}

u64 sub_14244E910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14114FE20_sub_14244E910(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_142450470_sub_14244E910(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14244E944;
    rdx = (u64)(rsp + 0x20);
    rax = F_142447730_sub_14244E910(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14114FE90_sub_14244E910(rcx, rdx, r8, r9);
    goto L_14244E974;
    L_14244E944:;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rsp + 0x20);
    if (!zf) { rsi = (u64)(rax); }
    rax = F_14114FE90_sub_14244E910(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_14296F400));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14244E910(rcx, rdx, r8, r9);
    L_14244E974:;
    r11 = (u64)(rsp + 0xc0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0x66c3163ULL);
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14244EF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14244F0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_14296F4B8));
    if (!zf) { r8 = (u64)(rax); }
    return rax;
}

u64 sub_14244F340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1424503B0_sub_14244F340(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_142445FA0_sub_14244F340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14244FEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_1424503B0_sub_14244FEE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_142450530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x40)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x40)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rax = F_140590440_sub_142450530(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi);
    r14 = (r14 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1411509A0_sub_142450530(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(rdi + 4);
    return rax;
}

u64 sub_142450C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x328) = (u16)(rdi);
    *(u16*)(rbx + 0x320) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x348) = (u16)(rdi);
    *(u16*)(rbx + 0x350) = (u16)(rdi);
    *(u16*)(rbx + 0x358) = (u16)(rdi);
    *(u16*)(rbx + 0x360) = (u16)(rdi);
    *(u16*)(rbx + 0x368) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_142450D84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_142450D84(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    return rax;
}

u64 sub_142450E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_142450E62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_142450E8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    if (!cf) goto L_142450EB2;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142450EBA;
    rcx = (u64)(rsi);
    rax = F_142453FF0_sub_142450E8D(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    L_142450EB2:;
    rcx = (u64)(rsi);
    rax = F_142453E40_sub_142450E8D(rcx, rdx, r8, r9);
    L_142450EBA:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) - (0x1d8ULL)));
    zf = ((u64)(rcx) == (u64)(0x1d8ULL)); cf = ((u64)(rcx) < (u64)(0x1d8ULL)); sf = ((u64)(((rcx) - (0x1d8ULL))) >> (63)) & 1; of = 0;
    return F_142450F00_sub_142450E8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424512D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) | (0x8cf2f6ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8cf2f6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8cf2f6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142362620_sub_1424512D2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142451956(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    *(u16*)(rbp + 0x18) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_142451D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE430_sub_142451D80(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425E42F0));
    rdx = (u64)(u32)(0x104ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FF610_sub_142451D80(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1428C26C0));
    rdx = (u64)(u32)(0x104ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FF610_sub_142451D80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1411C97F0_sub_142451D80(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142451E02;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_142451DF7:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142451DF7;
    goto L_142451E04;
    L_142451E02:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142451E04:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_142451D80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451E44;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142451D80(rcx, rdx, r8, r9);
    L_142451E44:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142451E5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x130ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x130ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x130ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_10266D6F9_sub_142451E5B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142451E77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x130ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x130ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x130ULL)); sf = ((u32)((((u32)(rsp)) - (0x130ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE430_sub_142451E77(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425E873C));
    rdx = (u64)(u32)(0x104ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FF610_sub_142451E77(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1411C97F0_sub_142451E77(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142451EDB;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_142451ED0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142451ED0;
    goto L_142451EDD;
    L_142451EDB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142451EDD:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_142451E77(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451F1D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_142451E77(rcx, rdx, r8, r9);
    L_142451F1D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142451F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140228A10_sub_142451F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)(2ULL);
    if (!zf) { rbx = (u64)(u32)((u32)(rdi)); }
    rax = F_140228990_sub_142451F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451F67;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL)));
    zf = ((u32)((((u32)(rbx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142451F67:;
    rax = F_140228960_sub_142451F40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142451F73;
    rbx = (u64)(u32)((((u32)(rbx)) | (4ULL)));
    zf = ((u32)((((u32)(rbx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142451F73:;
    rcx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1424520E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rsi = (u64)(rcx);
    rax = F_1408ED7C0_sub_1424520E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_14024D7B0_sub_1424520E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x42));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = F_14024D610_sub_1424520E0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    rcx = (u64)(rsi + 0x28);
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x58);
    xmm[1] = (u64)(xmm[6]);
    rdx = (u64)(rsp + 0x40);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x1c0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x368) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    xmm[2] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x368));
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142452210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(u32)((u8)(rdx));
    rsi = (u64)(rcx);
    rax = F_142451F40_sub_142452210(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(u32)(*(u16*)(rdi + 0xc));
    r14 = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x218)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    r8 = (u64)(u32)((((u32)(r8)) ^ (1ULL)));
    zf = ((u32)((((u32)(r8)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(r8)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424527A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rbx - 0x18) = (u8)(((*(u8*)(rcx + rbx - 0x18)) << (0xb8ULL)));
    zf = ((u8)(((*(u8*)(rcx + rbx - 0x18)) << (0xb8ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rbx - 0x18)) << (0xb8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1424527E4;
    rdi = (u64)(((rdi) + (0x300ULL)));
    zf = ((u64)(((rdi) + (0x300ULL))) == 0); sf = ((u64)(((rdi) + (0x300ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    return F_142452794_sub_1424527A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x300);
    rax = F_142457220_sub_1424527A0(rcx, rdx, r8, r9);
    goto L_1424527E4;
    rcx = (u64)(rdi + 0x300);
    rax = F_142457220_sub_1424527A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x218)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x48)))(rcx, rdx, r8, r9);
    L_1424527E4:;
    r15 = (u64)(*(u16*)(rsp + 0x8a0));
    return rax;
}

u64 sub_142452EB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1e0)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424530B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(r8 + 0x38) = (u16)(r9);
    *(u16*)(r8 + 0xc) = (u16)(0ULL);
    *(u16*)(r8 + 0x14) = (u16)((u32)(r9));
    *(u16*)(r8 + 0x1c) = (u16)((u32)(r9));
    *(u16*)(r8 + 0x20) = (u16)(r9);
    *(u16*)(r8 + 0x28) = (u16)(r9);
    *(u16*)(r8 + 0x30) = (u16)(r9);
    *(u16*)(r8 + 0x38) = (u16)((u32)(r9));
    *(u16*)(r8) = (u16)(r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(rdx + 1);
    rcx = (u64)(r15);
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(r8 + 0x38) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1424530FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x38) = (u16)((u32)(rdi));
    rax = F_142450FF0_sub_1424530FB(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) >> (4ULL)));
    zf = ((u8)((((u8)(rbp)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rbp)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((~((u8)(rbp))));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142453320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rax + 0x4894fd8c));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_142453333(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(r8));
    rdi = (u64)(rcx + 0x320);
    rbx = (u64)(*(u16*)(r8 + 8));
    r15 = (u64)(rcx);
    rsi = (u64)(rbp);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rdi))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rdi))); cf = ((u64)(rsi) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rsi) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    r14 = (u64)(r8);
    rax = F_1401FE710_sub_142453333(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142453391;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142453389;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_142453333(rcx, rdx, r8, r9);
    goto L_142453391;
    L_142453389:;
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_142453333(rcx, rdx, r8, r9);
    L_142453391:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0x47ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    r9 = (u64)(*(u16*)(r14));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1424533AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14245371C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(r15 + rcx));
    if (zf) { rbp = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r11))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rax)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x200ULL)));
    zf = ((u32)((((u32)(rax)) + (0x200ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x200ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424537E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + rcx*4 - 0x3e) = (u8)(((*(u8*)(r11 + rcx*4 - 0x3e)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r11 + rcx*4 - 0x3e)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r11 + rcx*4 - 0x3e)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r11 + rcx*4 - 0x3e)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142453803(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1408CA9B0_sub_142453803(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x130));
    xmm[2] = (u64)(xmm[6]);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    xmm[1] = (u64)(0);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 0x368)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142453E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    r14 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_142453E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    return rax;
}

u64 sub_142454070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C51A98));
    rcx = (u64)((u64)(&g_rip_142C51A99));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424540A6;
    L_142454090:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142454090;
    L_1424540A6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_142454480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r10 = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424544BD;
    rdx = (u64)(*(u16*)(rcx));
    rax = F_142454DB0_sub_142454480(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 8));
    r10 = (u64)(r9);
    L_1424544BD:;
    r8 = (u64)(*(u16*)(rbp));
    r13 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(*(u16*)(rdi));
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1424544E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x21ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x21ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x21ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(r11 - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    return rax;
}

u64 sub_142454680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1424546D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    return rax;
}

u64 sub_142454708(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r9 + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142454877(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rsi))));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_142454B66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rdi);
    return F_1424549B5_sub_142454B66(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142455310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142455480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_142455794(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(0x58));
    rax = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rcx + rdx*8));
    rax = (u64)(u32)(*(u16*)(rax + rdx));
    return rax;
}

u64 sub_142455900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142455904(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x48) = (u8)(((*(u8*)(rdi - 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi - 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_142455904(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142456280_sub_142455904(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x1000ULL);
    return rax;
}

u64 sub_142455A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456280_sub_142455A60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax + 0x348));
    return rax;
}

u64 sub_142455A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142455C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142970220));
    return rax;
}

u64 sub_142455CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x38) = (u8)(3ULL);
    rcx = (u64)(rbx);
    rax = F_14058F130_sub_142455CC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142455CED;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 3);
    rax = F_140590520_sub_142455CC0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x38);
    rax = F_140980CB0_sub_142455CC0(rcx, rdx, r8, r9);
    L_142455CED:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_142455CC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142455E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x340) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x344) = (u16)(xmm[1]);
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142456242(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456280_sub_142456242(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_140590440_sub_142456242(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x238)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142456580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14094F640_sub_142456580(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x28ULL);
    rdx = (u64)((u64)(&g_rip_142BE0720));
    return rax;
}

u64 sub_142456900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_142456580_sub_142456900(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(6ULL);
    return rax;
}

u64 sub_142456E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x330) = (u16)(((*(u16*)(rdi + 0x330)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    *(u8*)(rdi + 0x302) = (u8)(1ULL);
    rax = F_142436FF0_sub_142456E10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1424573D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x40));
    rax = F_1408C08E0_sub_1424573D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424573E9;
    rdi = (u64)(rsi);
    L_1424573E9:;
    rcx = (u64)(*(u16*)(r12 + 8));
    rdx = (u64)((u64)(&g_rip_1429708A0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(rax);
    rcx = (u64)(u32)(0x110ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142457476;
    rax = (u64)(*(u16*)(rax));
    rdx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(*(u16*)(rax + r14*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D204E4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142457465;
    rcx = (u64)((u64)(&g_rip_142D204E4));
    rax = F_1404FDC3C_sub_1424573D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D204E4)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142457465;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D204E4));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D204E0) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_1424573D0(rcx, rdx, r8, r9);
    L_142457465:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D204E0));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142457479;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142457476:;
    rbx = (u64)(rsi);
    L_142457479:;
    rcx = (u64)(*(u16*)(r12 + 8));
    r8 = (u64)((u64)(&g_rip_1429708B0));
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_142457521(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_142B8BE54));
    xmm[12] = (u64)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[11] = (u64)(0);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E72D0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142457541(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rbp));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(r12 + 8));
    xmm[9] = (u64)(*(u16*)(&g_rip_14269F978));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E92D0));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E92CC));
    r8 = (u64)(rax + 0x28);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_142457590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    { u8 _a = (u8)(*(u8*)(rbp + 0xc0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(r8);
    rdx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    if (!zf) { rax = (u64)(u32)((u32)(r13)); }
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1cc) = (u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    r15 = (u64)(rbx + 0x28);
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12 + 8));
    xmm[0] = (u64)(xmm[6]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E7340));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(xmm[10]);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1424575FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    r15 = (u64)(u32)(0ULL);
    r8 = (u64)(rax + 0x28);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    return rax;
}

u64 sub_14245760B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    if (zf) { r8 = (u64)(r15); }
    return rax;
}

u64 sub_14245766C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140205090_sub_14245766C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142457800;
    r13 = (u64)(u32)(r15 + 0xa);
    L_142457680:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424577E8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1424577D1;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(rsp + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14245770B;
    rbx = (u64)(((rbx) + (r13)));
    zf = ((u64)(((rbx) + (r13))) == 0); sf = ((u64)(((rbx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_1429708B8));
    rdi = (u64)(((rdi) - (*(u16*)(rsp + 0x60))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsp + 0x60))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsp + 0x60))); sf = ((u64)(((rdi) - (*(u16*)(rsp + 0x60)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14245766C(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1424576DD;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r8 + rax);
    r8 = (u64)(r13);
    rdx = (u64)(rax + rdi);
    rax = F_1404FEE30_sub_14245766C(rcx, rdx, r8, r9);
    goto L_1424576FD;
    L_1424576DD:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(*(u16*)(&g_rip_1429708B8));
    *(u16*)(r8 + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1429708C0));
    *(u16*)(r8 + rcx + 8) = (u16)((u16)(rax));
    L_1424576FD:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    L_14245770B:;
    r15 = (u64)((long long)(short)(*(u16*)(rbp + 0xb8)));
    rcx = (u64)(rsp + 0x60);
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x60))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x60))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x60))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x60)))) >> (63)) & 1; of = 0;
    rdi = (u64)(rbx + r15);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_14245766C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14245775D;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(r15);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142457750;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_14245766C(rcx, rdx, r8, r9);
    goto L_14245775D;
    L_142457750:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x60))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x60)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x60)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_14245766C(rcx, rdx, r8, r9);
    L_14245775D:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rax + rdi) = (u8)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(rsp + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1424577C4;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_14276F6B4));
    rbx = (u64)(((rbx) - (*(u16*)(rsp + 0x60))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsp + 0x60))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsp + 0x60))); sf = ((u64)(((rbx) - (*(u16*)(rsp + 0x60)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_14245766C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1424577A8;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rbx + rcx));
    *(u16*)(rdx + rcx) = (u16)((u16)(rax));
    goto L_1424577B6;
    L_1424577A8:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)(0x727cULL);
    *(u16*)(rdx + rax) = (u16)((u16)(rcx));
    L_1424577B6:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    L_1424577C4:;
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0xb8)));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    L_1424577D1:;
    rdx = (u64)(rbp + 0xb8);
    rcx = (u64)(r14);
    rax = F_140205090_sub_14245766C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142457680;
    L_1424577E8:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(0x800000000000000fULL);
    r13 = (u64)(u32)(1ULL);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142457800:;
    *(u16*)(rsi + 0x1cc) = (u16)(((*(u16*)(rsi + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x28);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(r13));
    rcx = (u64)(rsi);
    rax = F_1408E3EE0_sub_14245766C(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbp + 0xb0));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[8]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r15));
    rbx = (u64)(*(u16*)(r12 + 8));
    rax = (u64)(rbp - 0x38);
    rdx = (u64)(r13);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x48) = (u16)(r15);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    *(u8*)(rbp - 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_14245766C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rcx = (u64)(rbp - 0x50);
    r8 = (u64)(u32)((u32)(rsi));
    *(u8*)(rax) = (u8)(0x63ULL);
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + 1) = (u8)(0ULL);
    *(u16*)(rbp - 0x48) = (u16)(r13);
    rax = F_1401FE690_sub_14245766C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1424578C8;
    rax = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x40));
    rax = F_1408C08E0_sub_14245766C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1424578CB;
    L_1424578C8:;
    rdi = (u64)(r15);
    L_1424578CB:;
    rbx = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_142475EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_142476370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142476670_sub_142476370(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_14058F130_sub_142476370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1424765D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x7400147b) = (u8)((*(u8*)(rax + 0x7400147b)) + 1); zf = ((u8)(*(u8*)(rax + 0x7400147b)) == 0);
    if (sf) { rsp = (u64)(u32)(*(u16*)(rbx + 0x43)); }
    *(u8*)(rbx + 0x67d04f8) = (u8)(((*(u8*)(rbx + 0x67d04f8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(*(u16*)(r14 + rax*8));
    goto L_1424765ED;
    rdx = (u64)((u64)(&g_rip_14269D948));
    L_1424765ED:;
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_1424765D0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14277814C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rdi);
    rax = F_1405900B0_sub_1424765D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14097FA80_sub_1424765D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_1424765D0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14296D9FC));
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rdi);
    rax = F_1405900B0_sub_1424765D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdi = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(*(u16*)(rax + r8*8));
    return rax;
}

u64 sub_1424766B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8a9e33ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8a9e33ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8a9e33ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_1424766B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14094F640_sub_142476820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476850(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    return rax;
}

u64 sub_142476A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142476B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142476B8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_142477470_sub_142476B8D(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142476BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_142476C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476C70(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    return rax;
}

u64 sub_142476CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476CC0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    return rax;
}

u64 sub_142476D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_142477470_sub_142476D10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax + 0x338));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EBDF8));
    r8 = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbx);
    if (!zf) { rcx = (u64)(rax); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142476E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_142477470_sub_142476E40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + 0x350));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142476E6E;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142476E75;
    r8 = (u64)((u64)(&g_rip_142777A9C));
    goto L_142476E75;
    L_142476E6E:;
    r8 = (u64)((u64)(&g_rip_142777ACC));
    L_142476E75:;
    rdx = (u64)(r8);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_142476E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142477060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142477240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(0xffffffffULL);
    rax = F_14058F100_sub_142477240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142477287;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rbx);
    rax = F_14058F100_sub_142477240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142477287;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_14058F100_sub_142477240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142477287;
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rax = F_140965A70_sub_142477240(rcx, rdx, r8, r9);
    L_142477287:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1424772D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14247D36D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 0x75) = (u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_143364B4C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14247D3C1;
    r8 = (u64)(u32)(*(u16*)(&g_rip_143364B48));
    rcx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_14247D36D(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247D3B6;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14247D36D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14247D3B6:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14247D3C1:;
    rcx = (u64)((u64)(&g_rip_143364B4C));
    return rax;
}

u64 sub_14247D5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142971360));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247D5A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247D720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1429713D8));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247D720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247DC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_14247DD20_sub_14247DC40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_140590440_sub_14247DC40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_14247DEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rax = F_140590520_sub_14247DEC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    r9 = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1429713A8));
    rcx = (u64)(rdi);
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247DEC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1429713D8));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247DEC0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (3ULL)));
    zf = ((u8)((((u8)(rax)) + (3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247E040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rdi);
    rax = F_14244C970_sub_14247E040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142971600));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14247E040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_142971460));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247E040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247E0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0xdaULL);
    *(u8*)(0xe9685163cd1b312b) = (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_14247E900_sub_14247E0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14247E100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_14247E900_sub_14247E100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_14247E1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_14247E900_sub_14247E1C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x58) = (u16)(2ULL);
    return rax;
}

u64 sub_14247E4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x11ULL)));
    zf = ((u8)((((u8)(rax)) | (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x483375c0) = (u8)((*(u8*)(rbp + 0x483375c0)) + 1); zf = ((u8)(*(u8*)(rbp + 0x483375c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EBDF8));
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1429716C8));
    if (!zf) { r8 = (u64)(rax); }
    rax = F_140591120_sub_14247E4D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14247E955(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_14247E955(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247E976;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14247E955(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14247E976:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_143209D04));
    rax = F_1404FDC3C_sub_14247E955(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14247E9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14247EC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_143364BB0) = (u16)((u32)(rbx));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143364BB8) = (u16)(rcx);
    *(u16*)(&g_rip_143364BC0) = (u16)(rax);
    return F_14247EDCA_sub_14247EC60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143364BB8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(*(u16*)(&g_rip_143364BB0));
    rdi = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)((u64)(&g_rip_142C51AF9));
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C51AF8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247ECE7;
    L_14247ECD1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14247ECD1;
    L_14247ECE7:;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14 + r14*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C51AF8));
    return rax;
}

u64 sub_14247EEB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247EED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0xee5cd8ULL)));
    zf = ((u32)((((u32)(rax)) | (0xee5cd8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xee5cd8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14247EF40_sub_14247EED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143364BB8));
    rdi = (u64)(rax + rax*2);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14247F4F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_14247F4F9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14247F516;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1405904A0_sub_14247F4F9(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_14247F516:;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_14247F4F9(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
