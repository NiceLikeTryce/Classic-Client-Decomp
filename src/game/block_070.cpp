#include "wow/types.h"

namespace wow {

extern void T_sub_1411A4340();
void sub_1411A4340() { T_sub_1411A4340(); }
extern void T_sub_1411A4520();
void sub_1411A4520() { T_sub_1411A4520(); }
extern void T_sub_1411A4D20();
void sub_1411A4D20() { T_sub_1411A4D20(); }
extern void T_sub_1411A5310();
void sub_1411A5310() { T_sub_1411A5310(); }
extern void T_sub_1411A5490();
void sub_1411A5490() { T_sub_1411A5490(); }
extern void T_sub_1411A6150();
void sub_1411A6150() { T_sub_1411A6150(); }
extern void T_sub_1411A6D00();
void sub_1411A6D00() { T_sub_1411A6D00(); }


void sub_1411BFF70(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[3](p); }

extern void* g_sub_14118D260; extern void T_sub_14118D260(void*, void*, u8);
void sub_14118D260(u8* a) { T_sub_14118D260(g_sub_14118D260, *reinterpret_cast<void**>(a + 0x3c8), 4); }

void sub_1411935F0(u8* p) { *reinterpret_cast<u32*>(p + 0x58) |= 0x1000; u32 z = 0; *reinterpret_cast<u32*>(p + 0xd0) = z; *reinterpret_cast<u32*>(p + 0x98) = z; *reinterpret_cast<u32*>(p + 0x9c) = *reinterpret_cast<u32*>(p + 0x28); }


extern u8 A_sub_14119DF50(void*, u32); extern void* B_sub_14119DF50(void*);
bool sub_14119DF50(u8* p) { return *reinterpret_cast<void**>(p + 0xd8) && !A_sub_14119DF50(p, 0x80) && B_sub_14119DF50(p) && A_sub_14119DF50(p, 4); }

extern void A_sub_14118D280(void*); extern void B_sub_14118D280(void*); extern void T_sub_14118D280(void*);
void sub_14118D280(u8* p) { A_sub_14118D280(p + 0x3c0); B_sub_14118D280(p + 0x3d0); B_sub_14118D280(p + 0x3c8); T_sub_14118D280(p + 0x3f0); }

extern u8 g_sub_14118E420; extern void A_sub_14118E420(void*, void*, void*, void*, void*, u32); extern void T_sub_14118E420(void*, void*);
void sub_14118E420(u8* p, void* b, void* c) { A_sub_14118E420(p + 0x10, b, c, *reinterpret_cast<void**>(p + 0x38), &g_sub_14118E420, 0xc5); T_sub_14118E420(p, b); }

extern void A_sub_1411BD140(void*); extern void B_sub_1411BD140(void*);
void sub_1411BD140(u32 a, u32 b) { struct { u8 pad[0x20]; u32* p; } s; A_sub_1411BD140(&s); s.p[0] = a; s.p[1] = b; B_sub_1411BD140(&s); }

extern void A_sub_14119B640(void*); extern void B_sub_14119B640(void*); extern void C_sub_14119B640(void*);
void sub_14119B640(u8* p) { A_sub_14119B640(p); B_sub_14119B640(p + 0x190); void* o = *reinterpret_cast<void**>(p + 0xe0); if (o) { C_sub_14119B640(o); *reinterpret_cast<void**>(p + 0xe0) = 0; } }

extern void A_sub_1411954F0(void*); extern void B_sub_1411954F0(void*, u32, u8); extern void T_sub_1411954F0(void*);
void sub_1411954F0(u8* p) { u8* o = *reinterpret_cast<u8**>(p + 0xe0); if (o) { if (*reinterpret_cast<u32*>(o + 0x30) > 0) A_sub_1411954F0(o); B_sub_1411954F0(p, 0, 1); T_sub_1411954F0(p); } }

extern void A_sub_14118B130(void*);
void sub_14118B130(u8* p, void* b) { void* o = *reinterpret_cast<void**>(p + 0x48); if (o) A_sub_14118B130(o); *reinterpret_cast<void**>(p + 0x48) = b; }

u8* sub_141189690(u8* p, u32 i) { return *reinterpret_cast<u8**>(p + 0x90) + ((u64)i << 6); }

extern u8* A_sub_1411915F0(); u32 sub_1411915F0() { u8* p = A_sub_1411915F0(); if (p) return *reinterpret_cast<u32*>(p + 0x110); return 0; }


void* sub_141197C90(u64* p) { u64* q = reinterpret_cast<u64*>(p[2]); if (q) return reinterpret_cast<void*>(q[3]); return nullptr; }


u8* sub_1411ABF40(u8* p) { *reinterpret_cast<u64*>(p + 0x14) = 0x50; *reinterpret_cast<u64*>(p + 0x1c) = 0; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u32*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x24) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; *reinterpret_cast<u32*>(p + 0x48) = 0; p[0x4c] &= 0xf0; *reinterpret_cast<u16*>(p + 0x4d) = 0xff02; *reinterpret_cast<u64*>(p + 0x50) = 0; *reinterpret_cast<u64*>(p + 0x58) = 0; *reinterpret_cast<u32*>(p + 0x60) = 0; *reinterpret_cast<u64*>(p + 0x68) = 0; *reinterpret_cast<u64*>(p + 0x70) = 0; *reinterpret_cast<u32*>(p + 0x78) = 0; *reinterpret_cast<u32*>(p + 0x80) = 0; *reinterpret_cast<u64*>(p + 0x88) = 0; return p; }

u8 sub_141195540(u8* p) { u32 v = *reinterpret_cast<u32*>(p + 0x58); if (!((v >> 0x13) & 1)) return 0; *reinterpret_cast<u32*>(p + 0x58) = (v & 0xff901f00u) | 0x400; return 1; }

u8* sub_141195FE0(u8* c, u8 d) {
    return d ? c : (c + 0x18);
}

extern u8 g_rip_1427B7ED8;
extern u8 g_rip_1427B9A80;
extern u8 g_rip_1427B9B00;
extern u8 g_rip_1427B9B30;
u64 F_1411251B0_sub_1411803B8(u64, u64, u64, u64);
u64 F_141125E80_sub_1411803B8(u64, u64, u64, u64);
u64 F_141126FD0_sub_1411803B8(u64, u64, u64, u64);
u64 F_141136C70_sub_1411803B8(u64, u64, u64, u64);
u64 F_141136D20_sub_1411803B8(u64, u64, u64, u64);
u64 F_141180457_sub_1411803B8(u64, u64, u64, u64);
u64 F_141180A30_sub_1411803B8(u64, u64, u64, u64);
extern u8 g_rip_1427B7E88;
extern u8 g_rip_1427B7EA8;
u64 F_1404FEE30_sub_141180A80(u64, u64, u64, u64);
u64 F_1404FF610_sub_141180A80(u64, u64, u64, u64);
u64 F_141125E80_sub_141180A80(u64, u64, u64, u64);
u64 F_141127B60_sub_141180A80(u64, u64, u64, u64);
u64 F_141129620_sub_141180A80(u64, u64, u64, u64);
u64 F_141136C70_sub_141180A80(u64, u64, u64, u64);
u64 F_141136D20_sub_141180A80(u64, u64, u64, u64);
u64 F_14150BA60_sub_141180A80(u64, u64, u64, u64);
u64 F_141159C00_sub_141187140(u64, u64, u64, u64);
u64 F_141159C10_sub_141187140(u64, u64, u64, u64);
u64 F_1414C0870_sub_141187140(u64, u64, u64, u64);
u64 F_14118775C_sub_141187752(u64, u64, u64, u64);
u64 F_141189352_sub_1411892E0(u64, u64, u64, u64);
extern u8 g_rip_142C26598;
u64 F_140209E60_sub_14118E9A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14118E9A0(u64, u64, u64, u64);
u64 F_141195340_sub_14118F040(u64, u64, u64, u64);
u64 F_141195750_sub_14118F040(u64, u64, u64, u64);
u64 F_141195340_sub_14118F120(u64, u64, u64, u64);
u64 F_1411F6C40_sub_1411903D0(u64, u64, u64, u64);
u64 F_141195340_sub_1411907E0(u64, u64, u64, u64);
u64 F_141190860_sub_1411931A6(u64, u64, u64, u64);
u64 F_1411976E0_sub_1411931A6(u64, u64, u64, u64);
u64 F_140209E60_sub_141198900(u64, u64, u64, u64);
u64 F_14020AD90_sub_141198900(u64, u64, u64, u64);
u64 F_141195340_sub_1411A4110(u64, u64, u64, u64);
u64 F_14119D620_sub_1411A4110(u64, u64, u64, u64);
u64 F_14118FB30_sub_1411A4570(u64, u64, u64, u64);
u64 F_141191D30_sub_1411A46B0(u64, u64, u64, u64);
u64 F_141191F50_sub_1411A46B0(u64, u64, u64, u64);
u64 F_1411951D0_sub_1411A46B0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A46B0(u64, u64, u64, u64);
u64 F_141193BA0_sub_1411A5130(u64, u64, u64, u64);
u64 F_1411AB8B0_sub_1411A5130(u64, u64, u64, u64);
u64 F_14118FC50_sub_1411A5360(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A5512(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6AD0(u64, u64, u64, u64);
u64 F_1411AC370_sub_1411A6AD0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A6AD0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A6AD0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6BC0(u64, u64, u64, u64);
u64 F_141190010_sub_1411A6D50(u64, u64, u64, u64);
u64 F_141191960_sub_1411A6F20(u64, u64, u64, u64);
u64 F_141191EC0_sub_1411A6F20(u64, u64, u64, u64);
u64 F_141191F00_sub_1411A6F20(u64, u64, u64, u64);
u64 F_141199B80_sub_1411A6F20(u64, u64, u64, u64);
u64 F_1411BCCC0_sub_1411A8230(u64, u64, u64, u64);
u64 F_1411BD4A0_sub_1411A84D0(u64, u64, u64, u64);
u64 F_1401FE120_sub_1411A8750(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411A8A90(u64, u64, u64, u64);
u64 F_140216650_sub_1411A8A90(u64, u64, u64, u64);
u64 F_1411A9190_sub_1411A9180(u64, u64, u64, u64);
u64 F_1411BBA10_sub_1411A96C0(u64, u64, u64, u64);
u64 F_1411BBAA0_sub_1411A96C0(u64, u64, u64, u64);
u64 F_1411BBF20_sub_1411A96C0(u64, u64, u64, u64);
u64 F_1411946F0_sub_1411A9D70(u64, u64, u64, u64);
u64 F_1411AB014_sub_1411A9D70(u64, u64, u64, u64);
u64 F_1411BBB30_sub_1411A9D70(u64, u64, u64, u64);
u64 F_1411BBBC0_sub_1411A9D70(u64, u64, u64, u64);
u64 F_14119A330_sub_1411AB86C(u64, u64, u64, u64);
u64 F_1411A7C90_sub_1411B6A20(u64, u64, u64, u64);
extern u8 g_rip_142BE6998;
u64 F_14020AD90_sub_1411BAFF0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BAFF0(u64, u64, u64, u64);
u64 F_1424C1360_sub_1411BAFF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB090(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB090(u64, u64, u64, u64);
u64 F_1424C1640_sub_1411BB090(u64, u64, u64, u64);
u64 F_1424C16C0_sub_1411BB090(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB1B0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB1B0(u64, u64, u64, u64);
u64 F_1424C1850_sub_1411BB1B0(u64, u64, u64, u64);
u64 F_1424C18D0_sub_1411BB1B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB2D0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB2D0(u64, u64, u64, u64);
u64 F_1424C21C0_sub_1411BB2D0(u64, u64, u64, u64);
u64 F_1424C23F0_sub_1411BB2D0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BCFB0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BCFB0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142F41C10;
extern u8 g_rip_142F41C18;
u64 F_1402BC910_sub_1411BD6A0(u64, u64, u64, u64);
u64 F_141191F00_sub_1411BD6A0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BD6A0(u64, u64, u64, u64);
u64 F_1411BC8B0_sub_1411BD6A0(u64, u64, u64, u64);
u64 F_1405AA720_sub_1411BE110(u64, u64, u64, u64);
u64 F_1411BE150_sub_1411BE110(u64, u64, u64, u64);

u64 sub_1411803B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_1427B9B00));
    rax = F_141136C70_sub_1411803B8(rcx, rdx, r8, r9);
    return F_141180457_sub_1411803B8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(rdx + 0xc);
    rax = F_141180A30_sub_1411803B8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141180419;
    rdx = (u64)(u32)(0x15cULL);
    rcx = (u64)((u64)(&g_rip_1427B9A80));
    rax = F_141136D20_sub_1411803B8(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141125E80_sub_1411803B8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427B9B30));
    rax = F_141136C70_sub_1411803B8(rcx, rdx, r8, r9);
    return F_141180457_sub_1411803B8(rcx, rdx, r8, r9);
    L_141180419:;
    rcx = (u64)(rsi);
    rax = F_141126FD0_sub_1411803B8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118044F;
    rdx = (u64)(u32)(0x162ULL);
    rcx = (u64)((u64)(&g_rip_1427B9A80));
    rax = F_141136D20_sub_1411803B8(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141125E80_sub_1411803B8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427B7ED8));
    rax = F_141136C70_sub_1411803B8(rcx, rdx, r8, r9);
    return F_141180457_sub_1411803B8(rcx, rdx, r8, r9);
    L_14118044F:;
    rcx = (u64)(rsi);
    rax = F_1411251B0_sub_1411803B8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141180A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1427B9A80));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rbx + 0x12);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_14150BA60_sub_141180A80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_1404FF610_sub_141180A80(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0x4e494b53ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(r14));
    *(u16*)(rdi + 8) = (u16)(0x38ULL);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141180AD3;
    L_141180AC0:;
    rax = (u64)(u32)((u16)(rbx));
    *(u16*)(rdi + rax*2 + 0x38) = (u16)((u16)(rbx));
    rbx = (rbx & ~0xFFFFULL) | (u16)(((u16)(rbx)) + 1); zf = ((u16)((u16)(rbx)) == 0);
    rax = (u64)(u32)((u16)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141180AC0;
    L_141180AD3:;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(r13 + 0x38);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(r15);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0xc) = (u16)((u32)(r15));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = F_1404FEE30_sub_141180A80(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x14) = (u16)((u32)(r14));
    rax = (u64)(u32)(r15*2 + 0x38);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    r9 = (u64)(rdi);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rbx));
    rax = (u64)(u32)(r13 + 0x38);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xa) = (u16)((u16)(r15));
    *(u16*)(rdx + 6) = (u16)((u16)(r14));
    r15 = (u64)(u32)((((u32)(r15)) >> (0x10ULL)));
    zf = ((u32)((((u32)(r15)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x11) = (u8)((u8)(r15));
    *(u16*)(rdx + 0xc) = (u16)((u16)(rbx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(r13 + 0x68);
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rax + rdi) = (u8)(0x10ULL);
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(r8 + rdi + 8) = (u16)((u16)(rax));
    *(u16*)(r8 + rdi + 0xe) = (u16)((u16)(rbx));
    r8 = (u64)(*(u16*)(rsi + 0x1d8));
    *(u16*)(rsi + 0x268) = (u16)(rdi);
    rax = F_141129620_sub_141180A80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141180BB0;
    rdx = (u64)(u32)(0x11bULL);
    rcx = (u64)((u64)(&g_rip_1427B9A80));
    rax = F_141136D20_sub_141180A80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141125E80_sub_141180A80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427B7E88));
    rax = F_141136C70_sub_141180A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141180BEF;
    L_141180BB0:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_141127B60_sub_141180A80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141180BEA;
    rdx = (u64)(u32)(0x121ULL);
    rcx = (u64)((u64)(&g_rip_1427B9A80));
    rax = F_141136D20_sub_141180A80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141125E80_sub_141180A80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427B7EA8));
    rax = F_141136C70_sub_141180A80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141180BEF;
    L_141180BEA:;
    *(u8*)(rsi + 0x15) = (u8)(((*(u8*)(rsi + 0x15)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi + 0x15)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x15)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    L_141180BEF:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141185260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141185B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141185B4C;
    rax = (u64)(*(u16*)(rcx + 0x68));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x70));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x60));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x78));
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rdx + 0x30) = (u16)(((*(u16*)(rdx + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x28) = (u16)(rax);
    return rax;
    L_141185B4C:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(rdx + 0x28) = (u16)(rax);
    return rax;
    rbx = (u64)(u32)(rax + 0*4 - 0x3fcc6e83);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_141187140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r8) = (u16)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r8 + 0xdc) = (u8)(0ULL);
    r15 = (u64)(r8);
    r9 = (u64)(*(u16*)(rdx + 8));
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(r9 + 0xe)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141187231;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    L_141187183:;
    rdx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u16*)(rdx + 0x84));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x82));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + rax*2));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(*(u16*)(rdx + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14118720F;
    rax = (u64)(*(u16*)(r13 + 0x4b0));
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118720F;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_1414C0870_sub_141187140(rcx, rdx, r8, r9);
    *(u16*)(r15 + rbx*8 + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(r14 + 0x18));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rax + 0x52));
    rax = (u64)(u32)(*(u16*)(rax + 0x54));
    rsi = (u64)(((rsi) << (0x20ULL)));
    zf = ((u64)(((rsi) << (0x20ULL))) == 0); sf = ((u64)(((rsi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) | (rax)));
    zf = ((u64)(((rsi) | (rax))) == 0); sf = ((u64)(((rsi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    rax = F_141159C00_sub_141187140(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    rdi = (u64)(u32)((u8)(rax));
    rax = F_141159C10_sub_141187140(rcx, rdx, r8, r9);
    *(u8*)(r15 + rbx*2 + 0x29) = (u8)((u8)(rax));
    *(u8*)(r15 + rbx*2 + 0x28) = (u8)((u8)(rdi));
    *(u8*)(r15 + 0xdc) = (u8)((*(u8*)(r15 + 0xdc)) + 1); zf = ((u8)(*(u8*)(r15 + 0xdc)) == 0);
    L_14118720F:;
    r9 = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)(*(u16*)(r9 + 0xe));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141187183;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_141187231:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141187752(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(r11);
    return F_14118775C_sub_141187752(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x6f));
    return rax;
}

u64 sub_141189050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1411892E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)(u32)(*(u16*)(rax + 2));
    rax = (u64)(u32)(*(u16*)(rax + 4));
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(u32)(*(u16*)(r8 + rcx*8 + 4));
    return rax;
    return F_141189352_sub_1411892E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x8b489f3aULL);
    { u8 _a = (u8)(*(u8*)(r11 + rcx*4 - 0x80)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411894B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(r8 + 0x10));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1411894CA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1411894CA:;
    rax = (u64)(u32)((u16)(rdx));
    rcx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r9 + 0x88));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141189680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_14118B12A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x28)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x28)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14118B69E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rdi = (u64)(rsi);
    r13 = (u64)(r15);
    return rax;
}

u64 sub_14118E9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118EA66;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118E9CA;
    rdx = (u64)(u32)(0x14ULL);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118E9CA:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118E9DD;
    rdx = (u64)(u32)(0x104ULL);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118E9DD:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118E9F0;
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118E9F0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118EA03;
    rdx = (u64)(u32)(0xcULL);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118EA03:;
    rdi = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118EA3D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14118EA30;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C26598));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14118E9A0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    L_14118EA30:;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118EA3D:;
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118EA54;
    rdx = (u64)(u32)(0x20ULL);
    rax = F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118EA54:;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_14118E9A0(rcx, rdx, r8, r9);
    L_14118EA66:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14118F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) | (*(u16*)(rax + 0x48297501))));
    zf = ((u32)((((u32)(rbp)) | (*(u16*)(rax + 0x48297501)))) == 0); sf = ((u32)((((u32)(rbp)) | (*(u16*)(rax + 0x48297501)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xe0));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_141195750_sub_14118F040(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141195340_sub_14118F040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141195750_sub_14118F040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14118F120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0xe8));
    *(u16*)(rax + 4) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rbx + 0xe8));
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)((u32)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141195340_sub_14118F120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411903D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_1411903D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411907E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411907ED;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411907ED:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141195340_sub_1411907E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141191B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x58) = (u16)(((*(u16*)(rdi + 0x58)) & (0xfff81fffULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x58)) & (0xfff81fffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x58)) & (0xfff81fffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141192DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rsi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax + 0x5050104))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x5050104)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x5050104)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411931A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    rax = F_1411976E0_sub_1411931A6(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411931DB;
    { u8 _r = (u8)(*(u8*)(rax + 0x18)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411931DB;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411931DB;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411931DB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141190860_sub_1411931A6(rcx, rdx, r8, r9);
    L_1411931DB:;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411937F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x4418901) = (u8)(((*(u8*)(rbx + 0x4418901)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x4418901)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4418901)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141195580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    rax = (u64)(rcx + 8);
    *(u16*)(rax) = (u16)(rax);
    return rax;
}

u64 sub_141195869(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141198900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141198900(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_141198900(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14119B560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14119C52C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x1d7f1530LL));
    *(u16*)(rcx - 0x17dfdbbc) = (u16)(((*(u16*)(rcx - 0x17dfdbbc)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x17dfdbbc)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x17dfdbbc)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A4110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_141195340_sub_1411A4110(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14119D620_sub_1411A4110(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x1a8);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A4150;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411A4150:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A4570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FB30_sub_1411A4570(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A46B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A46CD;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141191F50_sub_1411A46B0(rcx, rdx, r8, r9);
    goto L_1411A46D2;
    L_1411A46CD:;
    rax = F_1411951D0_sub_1411A46B0(rcx, rdx, r8, r9);
    L_1411A46D2:;
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A46B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141191D30_sub_1411A46B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411A5130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)(0x4fULL);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdi = (u64)(rcx);
    rax = F_1411AB8B0_sub_1411A5130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A5167;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A5167:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141193BA0_sub_1411A5130(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A5360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FC50_sub_1411A5360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A5512(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x56) = (u16)(((*(u16*)(rbp + 0x56)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x56)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x56)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A5512(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A5BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6542(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x48000001));
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1411A6AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1411AC9F0_sub_1411A6AD0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x190);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_1411A6AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A6AD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x36ULL);
    rcx = (u64)(rbx + 0x190);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411AC370_sub_1411A6AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A6BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14119A250_sub_1411A6BC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141190010_sub_1411A6D50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A6F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141191F00_sub_1411A6F20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A6F2E;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    goto L_1411A6F31;
    L_1411A6F2E:;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411A6F31:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xd8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0xb8) = (u16)(rdi);
    if (zf) goto L_1411A6F77;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rbx);
    rax = F_141191F00_sub_1411A6F20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A6F77;
    rcx = (u64)(rbx);
    rax = F_141191960_sub_1411A6F20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A6F77;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rbx);
    rax = F_141191F00_sub_1411A6F20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A6F77;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_1411A6F7A;
    L_1411A6F77:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411A6F7A:;
    rcx = (u64)(rbx);
    rax = F_141191EC0_sub_1411A6F20(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x30);
    r15 = (u64)(u32)((u8)(rax));
    rax = F_141199B80_sub_1411A6F20(rcx, rdx, r8, r9);
    r9 = (u64)(rbx + 0x100);
    r8 = (u64)(r14);
    return rax;
}

u64 sub_1411A8230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u8*)(r8 + 0x4d));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BCCC0_sub_1411A8230(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411A84D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi + 0x30);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1411BD4A0_sub_1411A84D0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A8750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1401FE120_sub_1411A8750(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A8A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1411A8A90(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411A8ABD;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_1411A8ABD:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140216650_sub_1411A8A90(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A8AF0;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411A8AF3;
    L_1411A8AF0:;
    rax = (u64)(rdi);
    L_1411A8AF3:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rdi) = (u16)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411A90D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x80ULL);
    return rax;
}

u64 sub_1411A9180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411A9190_sub_1411A9180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A96C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (sf) goto L_1411A9712;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18c));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411A96FB;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411A96EC;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411A9708;
    r8 = (u64)(u32)((u8)(rcx));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411BBF20_sub_1411A96C0(rcx, rdx, r8, r9);
    goto L_1411A9708;
    L_1411A96EC:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411BBA10_sub_1411A96C0(rcx, rdx, r8, r9);
    goto L_1411A9708;
    L_1411A96FB:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411BBAA0_sub_1411A96C0(rcx, rdx, r8, r9);
    L_1411A9708:;
    *(u16*)(rbx + 0x18c) = (u16)(0ULL);
    L_1411A9712:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A9D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411946F0_sub_1411A9D70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x4c));
    rdx = (u64)(u32)((u32)(r14));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (1ULL)));
    zf = ((u8)((((u8)(r8)) >> (1ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411BBB30_sub_1411A9D70(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u8)(rax));
    return F_1411AB014_sub_1411A9D70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1411946F0_sub_1411A9D70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x4c));
    rdx = (u64)(u32)((u32)(r14));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (1ULL)));
    zf = ((u8)((((u8)(r8)) >> (1ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411BBBC0_sub_1411A9D70(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_1411AB86C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x108));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14119A330_sub_1411AB86C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411B1281(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x68);
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfULL);
    return rax;
}

u64 sub_1411B128D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411B1290:;
    *(u16*)(rax - 8) = (u16)(0ULL);
    *(u16*)(rax) = (u16)((u32)(rsi));
    rax = (u64)(rax + 0xc);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411B1290;
    return rax;
}

u64 sub_1411B6A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xfaULL);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(rax - 0xfa);
    rax = F_1411A7C90_sub_1411B6A20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB06D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C1360_sub_1411BAFF0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a2eULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BAFF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB059;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAFF0(rcx, rdx, r8, r9);
    L_1411BB059:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB06D:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1411BB090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB0FD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C1640_sub_1411BB090(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a32ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB090(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB0E9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB090(rcx, rdx, r8, r9);
    L_1411BB0E9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB0FD:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB18D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C16C0_sub_1411BB090(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39ebULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB090(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB179;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB090(rcx, rdx, r8, r9);
    L_1411BB179:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB18D:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1411BB1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB21D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C1850_sub_1411BB1B0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39f9ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB1B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB209;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB1B0(rcx, rdx, r8, r9);
    L_1411BB209:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB21D:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB2AD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C18D0_sub_1411BB1B0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a18ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB1B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB299;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB1B0(rcx, rdx, r8, r9);
    L_1411BB299:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB2AD:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1411BB2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB33D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C21C0_sub_1411BB2D0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a0fULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB2D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB329;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB2D0(rcx, rdx, r8, r9);
    L_1411BB329:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB33D:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB3CD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C23F0_sub_1411BB2D0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39eaULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB2D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB3B9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB2D0(rcx, rdx, r8, r9);
    L_1411BB3B9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB3CD:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1411BCFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BCFD3;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_1402BC910_sub_1411BCFB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BCFB0(rcx, rdx, r8, r9);
    L_1411BCFD3:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BD6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r15 = (u64)(r9);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD781;
    rax = (u64)(u32)(r8 - 0x39e4);
    rsi = (u64)(u32)((u32)(rax));
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) >> (3ULL)));
    zf = ((u64)(((rsi) >> (3ULL))) == 0); sf = ((u64)(((rsi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((u8)(r14));
    rax = (u64)(u32)(*(u8*)(rsi + r12 + 0x29730c8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD74F;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411BD781;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411BD781;
    { u16 _a = (u16)(*(u16*)(rbx + 0xd8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411BD74F;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rbx);
    rax = F_141191F00_sub_1411BD6A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD74F;
    rax = (u64)(u32)(*(u8*)(rsi + r12 + 0x2973088));
    rcx = (u64)(u32)((u8)(r14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BD781;
    L_1411BD74F:;
    r9 = (u64)(r15);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_1411BC8B0_sub_1411BD6A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD77D;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_1402BC910_sub_1411BD6A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411A4BB0_sub_1411BD6A0(rcx, rdx, r8, r9);
    L_1411BD77D:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BD783;
    L_1411BD781:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BD783:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1411BE110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411BE127;
    rcx = (u64)(rbx + 0x78);
    rax = F_1405AA720_sub_1411BE110(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_1411BE127:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411BE150_sub_1411BE110(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14118A6D0_sub_141188C68(u64, u64, u64, u64);
u64 F_141135A90_sub_141188DF6(u64, u64, u64, u64);
u64 F_14117CC20_sub_141188DF6(u64, u64, u64, u64);
extern u8 g_rip_142C26410;
u64 F_14020AD90_sub_14118A870(u64, u64, u64, u64);
u64 F_14118A846_sub_14118A870(u64, u64, u64, u64);
u64 F_140209E60_sub_14118C445(u64, u64, u64, u64);
u64 F_141169DE0_sub_14118C445(u64, u64, u64, u64);
u64 F_141195340_sub_141190790(u64, u64, u64, u64);
u64 F_141195340_sub_141190800(u64, u64, u64, u64);
u64 F_141190860_sub_141194DC0(u64, u64, u64, u64);
u64 F_141195340_sub_141194DC0(u64, u64, u64, u64);
u64 F_140255BC0_sub_1411955D0(u64, u64, u64, u64);
u64 F_141195CD0_sub_1411955D0(u64, u64, u64, u64);
u64 F_141285960_sub_1411955D0(u64, u64, u64, u64);
extern u8 g_rip_1426B5070;
extern u8 g_rip_1426B5071;
u64 F_140209CE0_sub_141196720(u64, u64, u64, u64);
u64 F_141198500_sub_141198930(u64, u64, u64, u64);
u64 F_1411907C0_sub_14119C700(u64, u64, u64, u64);
u64 F_141190800_sub_14119C700(u64, u64, u64, u64);
u64 F_14119C69B_sub_14119C700(u64, u64, u64, u64);
u64 F_14119CC2C_sub_14119C700(u64, u64, u64, u64);
u64 F_1411B9A10_sub_14119C700(u64, u64, u64, u64);
u64 F_1411B9B20_sub_14119C700(u64, u64, u64, u64);
u64 F_141191D30_sub_14119D980(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A4BF0(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A9720(u64, u64, u64, u64);

u64 sub_141185600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141188C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x44) = (u8)(((*(u8*)(rsi + 0x44)) << (0x3bULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x44)) << (0x3bULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x44)) << (0x3bULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(r9)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_141188C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(rdx + 0x10));
    r8 = (u64)(u32)((((u32)(r8)) >> (3ULL)));
    zf = ((u32)((((u32)(r8)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((~((u8)(r8))));
    return rax;
}

u64 sub_141188C68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14118A6D0_sub_141188C68(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141188C96;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x10));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((((u32)(r8)) >> (3ULL)));
    zf = ((u32)((((u32)(r8)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((~((u8)(r8))));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118A6D0_sub_141188C68(rcx, rdx, r8, r9);
    L_141188C96:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141188DF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x44ULL)));
    zf = ((u8)((((u8)(rax)) + (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r8 + rax + 0xc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141188E21;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141188E25;
    L_141188E21:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    L_141188E25:;
    rax = F_14117CC20_sub_141188DF6(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141135A90_sub_141188DF6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411894DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rcx*8 + 0x58));
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x38));
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141189500;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_141189500:;
    rdx = (u64)(u32)(*(u16*)(r8 + 2));
    rcx = (u64)(u32)(*(u16*)(r8 + 4));
    rax = (u64)(((long long)(r9) * (long long)(0x58ULL)));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rcx)));
    zf = ((u64)(((rdx) | (rcx))) == 0); sf = ((u64)(((rdx) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rax));
    return rax;
    return rax;
}

u64 sub_14118A870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x3a74b62e) = (u8)(((*(u8*)(rbp - 0x3a74b62e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3a74b62e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3a74b62e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rax = (u64)(rcx); }
    L_14118A880:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118A92B;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118A92B;
    rbx = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14118A923;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14118A923;
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14118A923;
    rdx = (u64)(u32)(*(u8*)(rax + 0x22));
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (1ULL)));
    zf = ((u8)((((u8)(rcx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14118A923;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118A91D;
    r8 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118A8FF;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118A8E3;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118A8E3;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14118A8EA;
    L_14118A8E3:;
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14118A8EA:;
    *(u16*)(rdx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r13);
    *(u16*)(rax + 8) = (u16)(r13);
    L_14118A8FF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26410));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14118A870(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    goto L_14118A880;
    L_14118A91D:;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (8ULL)));
    zf = ((u8)((((u8)(rdx)) | (8ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x22) = (u8)((u8)(rdx));
    L_14118A923:;
    rax = (u64)(rbx);
    goto L_14118A880;
    L_14118A92B:;
    rax = (u64)(r12);
    return F_14118A846_sub_14118A870(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14118A9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + r9 - 0x49) = (u8)(((*(u8*)(rdi + r9 - 0x49)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0x3b) = (u8)(((*(u8*)(rcx + 0x3b)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0x23) = (u8)(((*(u8*)(rbx + 0x23)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x23)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x23)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x88));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rax + rax*8);
    rax = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14118C445(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x7b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x7b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x7b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14118C45A;
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_14118C45A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = F_141169DE0_sub_14118C445(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118C47F;
    rdx = (u64)(u32)(0x400ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14118C445(rcx, rdx, r8, r9);
    L_14118C47F:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14118EAC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4dULL) + (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118EADB;
    rax = (u64)(u32)(rbx + 0x48);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14118EAE2;
    L_14118EADB:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14118EAE2:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_141190790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(r8)) >> ((0x1dULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((0x1dULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x58) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411907AD;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411907AD:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141195340_sub_141190790(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141190800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x60));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL)));
    zf = ((u32)((((u32)(r8)) | (1ULL))) == 0); sf = ((u32)((((u32)(r8)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x60) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14119082B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14119082B:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141195340_sub_141190800(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411915E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141193DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u8)(rdx));
    *(u16*)(rcx + 0x5c) = (u16)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_141194DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    goto L_141194DCF;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141194DCF;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x74) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    L_141194DCF:;
    cf = ((u32)((u32)(rax)) >> ((0x14ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x14ULL) & 31))));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141194DEA;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141190860_sub_141194DC0(rcx, rdx, r8, r9);
    L_141194DEA:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141195340_sub_141194DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141195560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((u32)(r8));
    cf = ((u32)((u32)(rax)) >> ((0x1aULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x1aULL) & 31))));
    cf = ((u32)((u32)(r8)) >> ((0x1aULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((0x1aULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u8)(rdx));
    *(u16*)(rcx + 0x58) = (u16)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_1411955D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(1ULL);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411955EE;
    rdx = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411955F0;
    L_1411955EE:;
    rdx = (u64)(u32)((u32)(rbp));
    L_1411955F0:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    if (zf) { rcx = (u64)(rax); }
    L_141195600:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195618;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195618;
    rbx = (u64)(*(u16*)(rcx + 8));
    rax = F_141285960_sub_1411955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141195600;
    L_141195618:;
    rax = (u64)(*(u16*)(rsi + 0x28));
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195628;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195628;
    rbp = (u64)(u32)((u32)(rdi));
    L_141195628:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(rax); }
    L_141195630:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119564C;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119564C;
    rbx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi);
    rax = F_141285960_sub_1411955D0(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    goto L_141195630;
    L_14119564C:;
    rcx = (u64)(rsi);
    rax = F_141195CD0_sub_1411955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    rax = F_141195CD0_sub_1411955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    rax = F_140255BC0_sub_1411955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255BC0_sub_1411955D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141195D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 8);
    r11 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141195DDB;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141195DD3;
    r9 = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(*(u16*)(rdx + 8));
    r10 = (u64)(*(u16*)(r9 + 8));
    *(u16*)(r9 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)(*(u16*)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195DAF;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195DAF;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141195DA7;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_141195DA7:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141195DB6;
    L_141195DAF:;
    rax = (u64)(r8);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141195DB6:;
    *(u16*)(rax) = (u16)(r9);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rax + 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(rdx);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141195DCE:;
    *(u16*)(r11 + 0x30) = (u16)((u32)(r8));
    return rax;
    L_141195DD3:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    return rax;
    L_141195DDB:;
    rcx = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195DEF;
    rdx = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195DF4;
    L_141195DEF:;
    rdx = (u64)(u32)(1ULL);
    L_141195DF4:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r8);
    if (zf) { rax = (u64)(rcx); }
    L_141195E00:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195DCE;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195DCE;
    r10 = (u64)(*(u16*)(rax));
    r9 = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195E4F;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195E2E;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195E2E;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141195E35;
    L_141195E2E:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141195E35:;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    rdx = (u64)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    goto L_141195E52;
    L_141195E4F:;
    rdx = (u64)(r9);
    L_141195E52:;
    r10 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195E8B;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195E72;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195E72;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141195E76;
    L_141195E72:;
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141195E76:;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    L_141195E8B:;
    rdx = (u64)(*(u16*)(r11 + 0x20));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r11 + 0x20) = (u16)(rax);
    rax = (u64)(r9);
    goto L_141195E00;
    return rax;
}

u64 sub_141196670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_1426B5071));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141196692:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141196692;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    return rax;
}

u64 sub_141196720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141196720:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141196720;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x14);
    rax = F_140209CE0_sub_141196720(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141196771;
    *(u16*)(rax + 0xc) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141196771:;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141198930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rax = F_141198500_sub_141198930(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r10 = (u64)((u64)(&g_rip_1426B5071));
    rax = (u64)(u32)(0x44ULL);
    L_141198970:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141198970;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rcx = (u64)(u32)(rax + 0x20);
    return rax;
}

u64 sub_14119B5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119B5B5;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119B5BA;
    L_14119B5B5:;
    rcx = (u64)(u32)(1ULL);
    L_14119B5BA:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    L_14119B5C0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119B5DC;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119B5DC;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(*(u16*)(rax + 8));
    if (!sf) goto L_14119B5D7;
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    L_14119B5D7:;
    rax = (u64)(rdx);
    goto L_14119B5C0;
    L_14119B5DC:;
    return rax;
    return rax;
}

u64 sub_14119C700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 7) = (u16)(((*(u16*)(rbp + 7)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 7)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 7)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rcx)) >> ((0xcULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14119C69B_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1411907C0_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411B9B20_sub_14119C700(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1411907C0_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411B9A10_sub_14119C700(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141190800_sub_14119C700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x88));
    return rax;
}

u64 sub_14119D980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119D99F;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119D99F;
    cf = ((u32)((u32)(r8)) >> ((0xcULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((0xcULL) & 31))));
    *(u16*)(rbx + 0x58) = (u16)((u32)(r8));
    L_14119D99F:;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141191D30_sub_14119D980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1a01517ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1a01517ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1a01517ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x58));
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x5c));
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x30ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A4C0F;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x5c));
    r8 = (u64)(u32)((u32)(rdx));
    cf = ((u32)((u32)(rcx)) >> ((0x1bULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x1bULL) & 31))));
    L_1411A4C0F:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A4C19;
    cf = ((u32)((u32)(rcx)) >> ((0x1cULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x1cULL) & 31))));
    L_1411A4C19:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    cf = ((u32)((u32)(rcx)) >> ((0x1aULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0x1aULL) & 31))));
    *(u16*)(rbx + 0x188) = (u16)(rax);
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rcx));
    rax = F_141285A90_sub_1411A4BF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A4C6C;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A4C6C;
    rax = F_141285A90_sub_1411A4BF0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xf9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(0x1f4ULL);
    rdx = (u64)(u32)(0x64ULL);
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x170) = (u16)((u32)(rcx));
    L_1411A4C6C:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rbx + 0x5c));
    return rax;
}

u64 sub_1411A9720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = F_141285A90_sub_1411A9720(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(*(u16*)(r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A9772;
    rax = (u64)(*(u16*)(r8 + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A9772;
    rax = F_141285A90_sub_1411A9720(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xf9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(0x1f4ULL);
    rcx = (u64)(u32)(0x64ULL);
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x170) = (u16)((u32)(rdx));
    L_1411A9772:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
