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

extern u8 g_rip_14276EC54;
u64 F_1404FF610_sub_14118A160(u64, u64, u64, u64);
u64 F_141184A70_sub_14118A160(u64, u64, u64, u64);
extern u8 g_rip_1427B9BA0;
u64 F_14150BA60_sub_14118ABF0(u64, u64, u64, u64);
u64 F_14118B640_sub_14118B6A8(u64, u64, u64, u64);
u64 F_14118BA30_sub_14118B6A8(u64, u64, u64, u64);
u64 F_194599D99_sub_14118D680(u64, u64, u64, u64);
u64 F_141285B70_sub_14118DE50(u64, u64, u64, u64);
u64 F_141598750_sub_14118DE50(u64, u64, u64, u64);
extern u8 g_rip_1425E7320;
u64 F_1415A2100_sub_14118E250(u64, u64, u64, u64);
u64 F_14118D700_sub_14118E650(u64, u64, u64, u64);
u64 F_14118E6D7_sub_14118E650(u64, u64, u64, u64);
u64 F_14118F200_sub_14118F1C0(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_141190860_sub_14118FB50(u64, u64, u64, u64);
u64 F_141193720_sub_14118FB50(u64, u64, u64, u64);
u64 F_141195340_sub_14118FB50(u64, u64, u64, u64);
u64 F_141190860_sub_141190990(u64, u64, u64, u64);
u64 F_141193720_sub_141190990(u64, u64, u64, u64);
u64 F_1411951D0_sub_141190990(u64, u64, u64, u64);
u64 F_141195340_sub_141190990(u64, u64, u64, u64);
u64 F_1411977A0_sub_141191610(u64, u64, u64, u64);
extern u8 g_rip_1425E72A4;
u64 F_141598710_sub_141192E0C(u64, u64, u64, u64);
u64 F_141598750_sub_141192E50(u64, u64, u64, u64);
u64 F_141190590_sub_141193800(u64, u64, u64, u64);
u64 F_141194F90_sub_141193A97(u64, u64, u64, u64);
u64 F_1412862E0_sub_141193A97(u64, u64, u64, u64);
u64 F_141194450_sub_1411943B0(u64, u64, u64, u64);
extern u8 g_rip_1427BA01C;
u64 F_141193C10_sub_141194F40(u64, u64, u64, u64);
u64 F_141194450_sub_1411952B0(u64, u64, u64, u64);
u64 F_141199190_sub_141196340(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_1411976F0_sub_1411973C9(u64, u64, u64, u64);
u64 F_1411978C0_sub_1411973C9(u64, u64, u64, u64);
u64 F_1411983A0_sub_1411973C9(u64, u64, u64, u64);
u64 F_14085A5C0_sub_141197810(u64, u64, u64, u64);
u64 F_141196860_sub_141197810(u64, u64, u64, u64);
u64 F_141197B60_sub_141197810(u64, u64, u64, u64);
u64 F_1411DBC00_sub_141197810(u64, u64, u64, u64);
u64 F_14158F430_sub_141197810(u64, u64, u64, u64);
u64 F_14118DE50_sub_141199BB0(u64, u64, u64, u64);
u64 F_14118DF40_sub_141199BB0(u64, u64, u64, u64);
u64 F_1411917F0_sub_141199BB0(u64, u64, u64, u64);
u64 F_14119A250_sub_14119AA30(u64, u64, u64, u64);
u64 F_1411AC430_sub_14119AA30(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_14119AA30(u64, u64, u64, u64);
extern u8 g_rip_1425E92C0;
u64 F_141A4E900_sub_14119B580(u64, u64, u64, u64);
extern u8 g_rip_1427BA830;
extern u8 g_rip_1427BA834;
u64 F_1411AD770_sub_14119B600(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1427BA828;
u64 F_141598710_sub_14119DE20(u64, u64, u64, u64);
u64 F_141598750_sub_14119DE20(u64, u64, u64, u64);
u64 F_14118EE00_sub_1411A3AD0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A42B0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A42B0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A42B0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A42B0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A42E0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A42E0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A42E0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A42E0(u64, u64, u64, u64);
u64 F_14118FA50_sub_1411A4370(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4C90(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A4C90(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A4C90(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A4C90(u64, u64, u64, u64);
u64 F_14118FC10_sub_1411A4D30(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A4D30(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4D80(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A4D80(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A4D80(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A4D80(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A50AE(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A50AE(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A50AE(u64, u64, u64, u64);
u64 F_1412861C0_sub_1411A50AE(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A5320(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A5462(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A5462(u64, u64, u64, u64);
u64 F_14118FD30_sub_1411A54A0(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A54A0(u64, u64, u64, u64);
extern u8 g_rip_1425E92C4;
u64 F_141199B80_sub_1411A5720(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A5720(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A5720(u64, u64, u64, u64);
u64 F_1411A5E40_sub_1411A5720(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A5720(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A5720(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A5720(u64, u64, u64, u64);
u64 F_14118EC40_sub_1411A5D20(u64, u64, u64, u64);
u64 F_1411933F0_sub_1411A5D20(u64, u64, u64, u64);
u64 F_141197CA0_sub_1411A5D20(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A5D20(u64, u64, u64, u64);
u64 F_1411A47F0_sub_1411A5D20(u64, u64, u64, u64);
u64 F_1411A5CBA_sub_1411A5D20(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A5D20(u64, u64, u64, u64);
u64 F_141591C30_sub_1411A5D20(u64, u64, u64, u64);
u64 F_1411A5CBA_sub_1411A5DC0(u64, u64, u64, u64);
u64 F_141591C30_sub_1411A5DC0(u64, u64, u64, u64);
u64 F_141190150_sub_1411A5E80(u64, u64, u64, u64);
u64 F_1411948D0_sub_1411A5E80(u64, u64, u64, u64);
u64 F_1411A92C0_sub_1411A5E80(u64, u64, u64, u64);
u64 F_141598750_sub_1411A5E80(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A60F0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A60F0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A60F0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A60F0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6240(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A6240(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A6240(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A6240(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A67C0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A67C0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A67C0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6840(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A6840(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6920(u64, u64, u64, u64);
u64 F_14118FFD0_sub_1411A6980(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A6B20(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A6B20(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A6B20(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A6D10(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A7AB0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A7AB0(u64, u64, u64, u64);
u64 F_1411BCCC0_sub_1411A9590(u64, u64, u64, u64);
u64 F_14118EC40_sub_1411AB300(u64, u64, u64, u64);
u64 F_141195530_sub_1411AB300(u64, u64, u64, u64);
u64 F_141198690_sub_1411AB300(u64, u64, u64, u64);
u64 F_141199B80_sub_1411AB300(u64, u64, u64, u64);
u64 F_141199E80_sub_1411AB300(u64, u64, u64, u64);
u64 F_14119A120_sub_1411AB300(u64, u64, u64, u64);
u64 F_14119A250_sub_1411AB300(u64, u64, u64, u64);
u64 F_14119CDA0_sub_1411AB300(u64, u64, u64, u64);
u64 F_14119D770_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411A5E40_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411A7A20_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411A7B60_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411A8D80_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411A90B0_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411AC370_sub_1411AB300(u64, u64, u64, u64);
u64 F_1411BDB30_sub_1411AB300(u64, u64, u64, u64);
u64 F_141285A90_sub_1411AB300(u64, u64, u64, u64);
extern u8 g_rip_14276E040;
u64 F_1411B0C10_sub_1411ABE50(u64, u64, u64, u64);
extern u8 g_rip_142C267F0;
u64 F_14020ACA0_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_1410ECBE0_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_141191C10_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_1411ACCA0_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_1411AF790_sub_1411AFCC0(u64, u64, u64, u64);
u64 F_1411AFBD6_sub_1411AFCC0(u64, u64, u64, u64);
extern u8 g_rip_1425E7264;
extern u8 g_rip_142BA6238;
u64 F_14118D7D0_sub_1411B29B0(u64, u64, u64, u64);
extern u8 g_rip_1427BA9C4;
extern u8 g_rip_142F41C78;
extern u8 g_rip_142F41C7C;
extern u8 g_rip_142F41C80;
extern u8 g_rip_142F41C84;
extern u8 g_rip_142F41C88;
extern u8 g_rip_142F41C8C;
u64 F_141193800_sub_1411B3840(u64, u64, u64, u64);
extern u8 g_rip_142BA61B0;
u64 F_141285DD0_sub_1411B5510(u64, u64, u64, u64);
u64 F_141A4D970_sub_1411B5510(u64, u64, u64, u64);
u64 F_1411B86CE_sub_1411B8790(u64, u64, u64, u64);
u64 F_1411B8715_sub_1411B8790(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BA690(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BA690(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BA690(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BA7A0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BA7A0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BA7A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BA8B0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BA8B0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BA8B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BA9D0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BA9D0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BA9D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BAAF0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BAAF0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BAAF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BAC10(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BAC10(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BAC10(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BAD30(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BAD30(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BAD30(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BAE50(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BAE50(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BAE50(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BAF70(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BAF70(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BAF70(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BCFF0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BCFF0(u64, u64, u64, u64);
u64 F_1411BC8B0_sub_1411BCFF0(u64, u64, u64, u64);
extern u8 g_rip_142C26828;
extern u8 g_rip_142C26829;
u64 F_14020ACA0_sub_1411BF660(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BF660(u64, u64, u64, u64);
extern u8 g_rip_142C26858;
extern u8 g_rip_142C26859;
u64 F_14020ACA0_sub_1411BFA60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BFA60(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411BFA60(u64, u64, u64, u64);

u64 sub_141180595(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r15 + r11) = (u16)(xmm[1]);
    *(u16*)(r15 + r11 + 4) = (u16)((u32)(r13));
    return rax;
}

u64 sub_141181600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + r9*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + r8*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + r9*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_1411816D3;
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14276EC54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[1]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + r9*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + r9*4 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + r8*4 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_1411816D3;
    xmm[5] = (u64)(*(u16*)(rcx + r9*4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + r8*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_1411816D3;
    xmm[5] = (u64)(*(u16*)(r13));
    L_1411816D3:;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x88));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rax + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 8) = (u16)(xmm[5]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[8] = (u64)(*(u16*)(rsp + 0x10));
    xmm[9] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141184BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141184BDC;
    r8 = (u64)(u32)(*(u16*)(rcx + 0xe));
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141184BDC;
    rcx = (u64)(u32)(*(u16*)(r8 + 2));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    L_141184BDC:;
    return rax;
    return rax;
}

u64 sub_141185067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141185067:;
    rax = (u64)(u32)((u16)(rbp));
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    rdi = (u64)(u32)(*(u16*)(r8 + 2));
    rsi = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    { u32 _d = (u32)((u32)(rsi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    rdi = (u64)(((rdi) | (rax)));
    zf = ((u64)(((rdi) | (rax))) == 0); sf = ((u64)(((rdi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdi + rdx*2));
    { u16 _a = (u16)((u16)(r9)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141185067;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    return rax;
}

u64 sub_1411856D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x90));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    *(u16*)(r10 + 0x14) = (u16)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(r10 + 0x18) = (u16)(xmm[3]);
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(rdx + 1);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u16*)(r10 + 0x1c) = (u16)((u32)(r9));
    *(u16*)(r10 + 0xc) = (u16)((u32)(rcx));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x10) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_14118A160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14118A160:;
    rax = (u64)(*(u16*)(rbx + 0x90));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax) = (u16)(xmm[0]);
    *(u16*)(rcx + rax + 0x10) = (u16)(xmm[1]);
    *(u16*)(rcx + rax + 0x20) = (u16)(xmm[2]);
    *(u16*)(rcx + rax + 0x30) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14118A160;
    rax = (u64)(*(u16*)(rdi + 8));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14118A1C7;
    *(u16*)(rbx + 0x68) = (u16)(rsi);
    rdx = (u64)(u32)((u32)(r13));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)(*(u16*)(rax));
    rsi = (u64)(rsi + rcx*4);
    { u16 _a = (u16)((u16)(r13)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14118A1C7;
    L_14118A1B0:;
    rax = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax + rcx*4) = (u16)((u32)(r13));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14118A1B0;
    L_14118A1C7:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14118A244;
    *(u16*)(rbx + 0x58) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r13));
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)((u16)(r13)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14118A244;
    L_14118A1E2:;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0xa0) = (u8)(1ULL);
    rdx = (u64)(r9 + r9*2);
    *(u16*)(rax + rdx*4) = (u16)(0ULL);
    *(u8*)(rax + rdx*4 + 8) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(u32)(*(u16*)(rcx + 2));
    rcx = (u64)(u32)(*(u16*)(rcx + 4));
    rdx = (u64)(rax + rdx*4);
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9 + r9*4);
    rcx = (u64)(((rcx) | (r8)));
    zf = ((u64)(((rcx) | (r8))) == 0); sf = ((u64)(((rcx) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0xa0);
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rax*8);
    rax = F_141184A70_sub_14118A160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14118A1E2;
    L_14118A244:;
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rbx + 0x98) = (u16)(rcx);
    *(u8*)(rbx + 0x2e) = (u8)((u8)(rbp));
    rax = F_1404FF610_sub_14118A160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    r8 = (u64)(u32)((((u32)(r8)) >> (6ULL)));
    zf = ((u32)((((u32)(r8)) >> (6ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28))));
    zf = ((u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28)))) == 0); sf = ((u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (2ULL)));
    zf = ((u32)((((u32)(r8)) & (2ULL))) == 0); sf = ((u32)((((u32)(r8)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28))));
    zf = ((u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28)))) == 0); sf = ((u32)((((u32)(r8)) ^ (*(u16*)(rbx + 0x28)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(r8));
    rdx = (u64)(u32)((u32)(r8));
    r9 = (u64)(*(u16*)(rdi + 0x10));
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14118A2B7;
    rax = (u64)(*(u16*)(rdi + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14118A2B7;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14118A2B7;
    rcx = (u64)(u32)(*(u16*)(r9 + 2));
    rax = (u64)(u32)(*(u16*)(r9 + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 4)) & (u16)(0x40002f8ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118A2B7;
    rdx = (u64)(u32)((((u32)(rdx)) | (8ULL)));
    zf = ((u32)((((u32)(rdx)) | (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14118A2B7:;
    rdx = (u64)(u32)((((u32)(rdx)) | (5ULL)));
    zf = ((u32)((((u32)(rdx)) | (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rdx));
    goto L_14118A2C6;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14118A2C6:;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14118ABF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14118ABFC;
    rdx = (u64)(u32)(0xffffULL);
    goto L_14118AC0F;
    L_14118ABFC:;
    rcx = (u64)(u32)(*(u16*)(rdx + 0xa));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + r8*2));
    L_14118AC0F:;
    { u8 _r = (u8)(*(u8*)(r9 + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118AC2A;
    rax = (u64)(*(u16*)(r9 + 0x38));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax));
    goto L_14118AC2D;
    L_14118AC2A:;
    rcx = (u64)(u32)((u32)(r10));
    L_14118AC2D:;
    rax = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14118AC99;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(u32)((u16)(rdx));
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(r9 + 0x88))));
    zf = ((u64)(((rdi) + (*(u16*)(r9 + 0x88)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(r9 + 0x88)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118AC76;
    r9 = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    r8 = (u64)(u32)(0x4eaULL);
    rdx = (u64)((u64)(&g_rip_1427B9BA0));
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_14150BA60_sub_14118ABF0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    L_14118AC76:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    L_14118AC99:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14118B6A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(rsi);
    rax = F_14118BA30_sub_14118B6A8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi));
    rbp = (u64)(*(u16*)(r14 + 8));
    r14 = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u16*)(rsi) = (u16)((u32)(rdx));
    L_14118B6C0:;
    rdx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14118B6F0;
    L_14118B6D0:;
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14118B6D0;
    L_14118B6F0:;
    rdx = (u64)(u32)(*(u16*)(rdi - 4));
    rdi = (u64)(((rdi) - (4ULL)));
    zf = ((u64)(rdi) == (u64)(4ULL)); cf = ((u64)(rdi) < (u64)(4ULL)); sf = ((u64)(((rdi) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14118B708;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14118B6F0;
    L_14118B708:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14118B776;
    rax = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14118B740;
    rdx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14118B740;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(r13);
    r13 = (u64)(((r13) + (4ULL)));
    zf = ((u64)(((r13) + (4ULL))) == 0); sf = ((u64)(((r13) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((u32)(rcx));
    L_14118B740:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14118B76D;
    rdx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14118B76D;
    rax = (u64)(u32)(*(u16*)(r12 - 4));
    r12 = (u64)(((r12) - (4ULL)));
    zf = ((u64)(r12) == (u64)(4ULL)); cf = ((u64)(r12) < (u64)(4ULL)); sf = ((u64)(((r12) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(r12) = (u16)((u32)(rcx));
    L_14118B76D:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14118B6C0;
    L_14118B776:;
    rax = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbx - 4);
    *(u16*)(rbx) = (u16)((u32)(rax));
    r9 = (u64)(r15 + 4);
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rcx));
    rdx = (u64)(r15);
    { u64 _a = (u64)(r9), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14118B7AA;
    L_14118B790:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdx = (u64)(r9);
    *(u16*)(r8) = (u16)((u32)(rcx));
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (4ULL)));
    zf = ((u64)(r8) == (u64)(4ULL)); cf = ((u64)(r8) < (u64)(4ULL)); sf = ((u64)(((r8) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14118B790;
    L_14118B7AA:;
    rdx = (u64)(rsi - 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14118B7C8;
    L_14118B7B3:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) - (4ULL)));
    zf = ((u64)(rdx) == (u64)(4ULL)); cf = ((u64)(rdx) < (u64)(4ULL)); sf = ((u64)(((rdx) - (4ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14118B7B3;
    L_14118B7C8:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(r8 + 4);
    r14 = (u64)(*(u16*)(rsp + 0x88));
    r9 = (u64)(rsp + 0x20);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14118B640_sub_14118B6A8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_14118C916(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x19c));
    return rax;
}

u64 sub_14118D680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((u32)(r8));
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((7ULL) & 31))));
    cf = ((u32)((u32)(r8)) >> ((7ULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((7ULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r8));
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_194599D99_sub_14118D680(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_14118DE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118DE78;
    xmm[0] = (u64)(xmm[1]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14118DE78:;
    rdx = (u64)(*(u16*)(rdx + 0x38));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141285B70_sub_14118DE50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141598750_sub_14118DE50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14118E250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x30);
    rcx = (u64)(rsp + 0x20);
    rax = F_1415A2100_sub_14118E250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118E290;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14118E290:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7320));
    return rax;
}

u64 sub_14118E650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x45) = (u16)(xmm[4]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x41) = (u16)(xmm[2]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x3d) = (u16)(xmm[12]);
    rax = F_14118D700_sub_14118E650(rcx, rdx, r8, r9);
    xmm[12] = (u64)(*(u16*)(rsp + 0x60));
    xmm[11] = (u64)(*(u16*)(rsp + 0x70));
    xmm[10] = (u64)(*(u16*)(rsp + 0x80));
    xmm[9] = (u64)(*(u16*)(rsp + 0x90));
    xmm[8] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xc0));
    return F_14118E6D7_sub_14118E650(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[13]);
    return rax;
}

u64 sub_14118EE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(rcx);
    xmm[1] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(r11 - 0x38) = (u16)(rdx);
    *(u16*)(r11 - 0x30) = (u16)(r8);
    *(u16*)(r11 - 0x28) = (u16)(r9);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xb8));
    *(u8*)(rsp + 0x6c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    rcx = (u64)(r11 - 0x38);
    return rax;
}

u64 sub_14118F1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x88);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rcx + 0x94);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rcx + 0x90);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[1]);
    rax = F_14118F200_sub_14118F1C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14118F490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14118F529;
    xmm[1] = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 4) = (u16)(xmm[1]);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118F4C5;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 4) = (u16)(xmm[1]);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    goto L_14118F529;
    L_14118F4C5:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rdi + 4) = (u16)(xmm[1]);
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 4) = (u16)(xmm[1]);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    goto L_14118F529;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118F529;
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    *(u16*)(rbx + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rdi) = (u16)(xmm[2]);
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    L_14118F529:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14118F960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118F96A;
    xmm[0] = (u64)(0);
    return rax;
    L_14118F96A:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118F978;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    L_14118F978:;
    xmm[0] = (u64)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_14118F980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(rcx);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118FB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1456e2bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1456e2bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1456e2bULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!cf) goto L_14118FB5F;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14118FB5F:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x58));
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x60000fULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    cf = ((u32)((u32)(rdx)) >> ((0x18ULL) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118FB87;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118FB87;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_14118FB8A;
    L_14118FB87:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14118FB8A:;
    xmm[2] = (u64)(*(u16*)(rbx + 0xa4));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    *(u16*)(rbx + 0xbc) = (u16)(xmm[3]);
    rax = F_141195340_sub_14118FB50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118FBEB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141190860_sub_14118FB50(rcx, rdx, r8, r9);
    L_14118FBEB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_14118FC05;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141193720_sub_14118FB50(rcx, rdx, r8, r9);
    L_14118FC05:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141190990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + 0xa4));
    rsi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(u32)(*(u16*)(rcx + 0x58));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    rax = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) & (0xffffdffcULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffdffcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffdffcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[2]);
    rax = F_141190860_sub_141190990(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141195340_sub_141190990(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190A1C;
    rbx = (u64)(u32)((((u32)(rbx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rbx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)((~((u8)(rbx))));
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rbx));
    rax = F_141193720_sub_141190990(rcx, rdx, r8, r9);
    L_141190A1C:;
    rdx = (u64)(*(u16*)(rdi + 0xd8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190A5E;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x18));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141190A5E;
    cf = ((u32)((u32)(rcx)) >> ((7ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((7ULL) & 31))));
    *(u16*)(rdx + 0x18) = (u16)((u32)(rcx));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190A5E;
    rax = (u64)(*(u16*)(rdi + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190A5E;
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190A5E;
    rcx = (u64)(rdi);
    rax = F_1411951D0_sub_141190990(rcx, rdx, r8, r9);
    L_141190A5E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141191610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0xac));
    rcx = (u64)(u32)((u32)(rdx));
    return F_1411977A0_sub_141191610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141192830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 8) = (u16)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141192E0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rdx - 0xd) = (u16)(((*(u16*)(rcx + rdx - 0xd)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + rdx - 0xd)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + rdx - 0xd)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc8));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    goto L_141192E23;
    xmm[0] = (u64)(0);
    L_141192E23:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x60080fULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192E3D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141192E3D;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_141192E3D:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return F_141598710_sub_141192E0C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141192E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192E66;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc4));
    goto L_141192E83;
    L_141192E66:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192E80;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc4));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    goto L_141192E83;
    L_141192E80:;
    xmm[0] = (u64)(0);
    L_141192E83:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x60080fULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192E9D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141192E9D;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E72A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_141192E9D:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return F_141598750_sub_141192E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141193800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x58));
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rdx = (u64)(u32)((u32)(rbx));
    xmm[3] = (u64)(*(u16*)(rcx + 0xd0));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) >> (0xaULL)));
    zf = ((u32)((((u32)(r8)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141190590_sub_141193800(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rbx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[0]);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141193853;
    xmm[0] = (u64)(*(u16*)(rdi + 0x28));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141193853:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141193A97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rbx = (u64)(rcx);
    xmm[6] = (u64)(xmm[2]);
    rax = F_141194F90_sub_141193A97(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141193AE8;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141193ACA;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141193ACA;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141193AD1;
    L_141193ACA:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141193AD1:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141193AE8:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0xf8));
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_1412862E0_sub_141193A97(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x5c) = (u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411943B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x58)) & (u16)(0x40000400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411943E9;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411943DD;
    rdx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411943DD;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x4000040ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411943E9;
    L_1411943DD:;
    rax = F_141194450_sub_1411943B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411943E9:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rdx = (u64)(u32)((~((u32)(rdx))));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(r9));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x40000400ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119443B;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141194426;
    rdx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141194426;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0x4000040ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119443B;
    L_141194426:;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    xmm[1] = (u64)(xmm[2]);
    rax = F_141194450_sub_1411943B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14119443B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141194C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[2] = (u64)(*(u16*)(rdi + 0xa4));
    rax = (u64)(u32)((u32)(rbx));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) & (0xffffbff3ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffbff3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffbff3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rdi);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141194F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141193C10_sub_141194F40(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x18) = (u16)(((*(u16*)(rax + 0x18)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x18)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x18)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xabULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xabULL)); cf = ((u8)((u8)(rax)) < (u8)(0xabULL)); sf = ((u8)((((u8)(rax)) - (0xabULL))) >> (7)) & 1; of = 0;
    rsp = (u64)(u32)(rdi - 0x2b);
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141194F8B;
    xmm[0] = (u64)(*(u16*)(rcx + 0xd0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427BA01C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
    L_141194F8B:;
    xmm[0] = (u64)(0);
    return rax;
    return rax;
}

u64 sub_1411952B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x4dULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411952CB;
    rcx = (u64)(u32)(*(u16*)(r8 + 0x18));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411952CB;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0x4000040ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411952E5;
    L_1411952CB:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rbx));
    xmm[1] = (u64)(xmm[2]);
    rcx = (u64)(r11);
    rax = F_141194450_sub_1411952B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411952E5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141195EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    xmm[3] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[5] = (u64)(0);
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195ECF;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195ED4;
    L_141195ECF:;
    rcx = (u64)(u32)(1ULL);
    L_141195ED4:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r8); }
    L_141195EE0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195F13;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195F13;
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x10)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rax + 8));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_141195EE0;
    L_141195F13:;
    xmm[0] = (u64)(*(u16*)(r9 + 0x38));
    rax = (u64)(rdx);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[3]);
    *(u16*)(rdx + 4) = (u16)(xmm[4]);
    *(u16*)(rdx + 8) = (u16)(xmm[5]);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x3ce27689e400445d));
    *(u16*)(rsp + 8) = (u16)(rbx);
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)(1ULL);
    r8 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195F64;
    r10 = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195F67;
    L_141195F64:;
    r10 = (u64)(u32)((u32)(r11));
    L_141195F67:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rax);
    if (zf) { rdx = (u64)(r9); }
    L_141195F71:;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195F9D;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195F9D;
    rcx = (u64)(*(u16*)(rdx + 0x30));
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141195F8E;
    rcx = (u64)(*(u16*)(rdx + 0x38));
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141195F94;
    L_141195F8E:;
    rdx = (u64)(*(u16*)(rdx + 8));
    goto L_141195F71;
    L_141195F94:;
    rax = (u64)(rdx);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_141195F9D:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195FAE;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195FAE;
    r11 = (u64)(u32)((u32)(rax));
    L_141195FAE:;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rcx); }
    L_141195FB5:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141195FD7;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141195FD7;
    rcx = (u64)(*(u16*)(rax + 0x30));
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141195FD1;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141195FD9;
    L_141195FD1:;
    rax = (u64)(*(u16*)(rax + 8));
    goto L_141195FB5;
    L_141195FD7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141195FD9:;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_141196340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(r15 + 8));
    r14 = (u64)(((r14) << (3ULL)));
    zf = ((u64)(((r14) << (3ULL))) == 0); sf = ((u64)(((r14) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + r14);
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_141199190_sub_141196340(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141196395;
    L_141196380:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141196380;
    L_141196395:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(r14);
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x18) = (u16)((u16)(rax));
    rax = (u64)(rsi);
    *(u16*)(rsi) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141196640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x10) = (u8)(((*(u8*)(rdi + 0x10)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0ULL);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411973C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1411983A0_sub_1411973C9(rcx, rdx, r8, r9);
    goto L_141197404;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197498;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    xmm[1] = (u64)(*(u16*)(rsp + 0x54));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[1]);
    L_141197404:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rdi + 0x20))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rdi + 0x20)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rdi + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1411976F0_sub_1411973C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    r9 = (u64)(r12);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x108));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xf8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x70);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + 0x204)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r8 = (u64)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    xmm[1] = (u64)(xmm[0]);
    rax = F_1411978C0_sub_1411973C9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14119749A;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    L_141197498:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14119749A:;
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    xmm[10] = (u64)(*(u16*)(r11 - 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411977E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x204)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x20))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 0x20))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 0x20))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 0x20)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(0ULL);
    if (sf) { rax = (u64)(u32)((u32)(rcx)); }
    return rax;
    return rax;
}

u64 sub_141197810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rax = F_141197B60_sub_141197810(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(rbx);
    rax = F_141196860_sub_141197810(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197872;
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197861;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197861;
    xmm[1] = (u64)(xmm[0]);
    rax = F_14085A5C0_sub_141197810(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197872;
    L_141197861:;
    rcx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141197872;
    xmm[1] = (u64)(xmm[0]);
    rax = F_14158F430_sub_141197810(rcx, rdx, r8, r9);
    L_141197872:;
    r8 = (u64)(rsp + 0x30);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(rbx + 0x30);
    rax = F_1411DBC00_sub_141197810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx + 0x40);
    { u16 _a = (u16)(*(u16*)(rcx + 0x138)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rax + rax*2);
    if (!zf) goto L_14119789C;
    rcx = (u64)(*(u16*)(rcx + 8));
    L_14119789C:;
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4 + 8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141199BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x2c) = (u16)(rsi);
    *(u16*)(rcx + 0x34) = (u16)(rsi);
    *(u16*)(rcx + 0x3c) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(rdi);
    rax = F_14118DF40_sub_141199BB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5c));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141199C06;
    rsi = (u64)(u32)(*(u16*)(rax + 0x18));
    L_141199C06:;
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rsi));
    rax = F_1411917F0_sub_141199BB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rdi + 0x110));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    rax = F_14118DE50_sub_141199BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14119A36F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14119A8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14119AA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14119AA6B;
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0x14ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = F_1411AC9F0_sub_14119AA30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x190);
    rdx = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24) = (u16)(xmm[6]);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x408ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x408ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x408ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_14119AA30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_14119AA30(rcx, rdx, r8, r9);
    L_14119AA6B:;
    xmm[6] = (u64)(0);
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp - 0x49);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14119B580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E92C0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141A4E900_sub_14119B580(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14119B600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[2]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427BA834)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14119B62E;
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1427BA830)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_14119B62E:;
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    return F_1411AD770_sub_14119B600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14119D560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119D573;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
    L_14119D573:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x114));
    return rax;
    return rax;
}

u64 sub_14119DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r14); return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x120)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdi + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1427BA828)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14119DE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rbx + 0x38)) + (cf ? 1 : 0)));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x128)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsi + 0x28));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = F_141598750_sub_14119DE20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = F_141598710_sub_14119DE20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = F_141598750_sub_14119DE20(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x5c));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14119E8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2b6ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x74) = (u16)(0x2a6ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x74));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2b6ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x74) = (u16)((u32)(rax));
    rax = 0; rdx = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x70)));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x74)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x10))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x10)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rcx);
    *(u16*)(rsp + 0x78) = (u16)(0x12b6ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2b6ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (*(u16*)(rsp + 0xa0))));
    zf = ((u64)(r9) == (u64)(*(u16*)(rsp + 0xa0))); cf = ((u64)(r9) < (u64)(*(u16*)(rsp + 0xa0))); sf = ((u64)(((r9) - (*(u16*)(rsp + 0xa0)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    r8 = (u64)(r13);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119E9D5;
    L_14119E940:;
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(rsp + 0xa0);
    rdi = (u64)(((rdi) + (r8)));
    zf = ((u64)(((rdi) + (r8))) == 0); sf = ((u64)(((rdi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    rax = (u64)(rsp + 0x3d0);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    rax = (u64)(rsp + 0x3d8);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    rax = (u64)(rsp + 0x3e0);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    rax = (u64)(rsp + 0x2d8);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    rax = (u64)(rsp + 0x2e0);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14119E9C5;
    *(u16*)(rsp + 0x7c) = (u16)(0x249ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2b6ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2b6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    rax = 0; rdx = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x7c)));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    *(u8*)(rdi) = (u8)((u8)(rdx));
    goto L_14119E9C9;
    L_14119E9C5:;
    r8 = (u64)(((r8) + (7ULL)));
    zf = ((u64)(((r8) + (7ULL))) == 0); sf = ((u64)(((r8) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14119E9C9:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14119E940;
    L_14119E9D5:;
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)(0xf14ULL);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    r8 = (u64)(u32)((u32)(r11));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0x2b6ULL);
    return rax;
}

u64 sub_1411A3AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    r9 = (u64)(r14);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    r8 = (u64)(r15);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_14118EE00_sub_1411A3AD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    r11 = (u64)(rsp + 0x70);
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

u64 sub_1411A42B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4332;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x1eULL);
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_1411AC9F0_sub_1411A42B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A42B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A42B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A42B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1411A4332:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A42E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411AC9F0_sub_1411A42E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A42E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A42E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A42E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A4350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x1eULL);
    xmm[6] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1411A4370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4381;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A4381:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FA50_sub_1411A4370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A4C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4D12;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_1411AC9F0_sub_1411A4C90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A4C90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A4C90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A4C90(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1411A4D12:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A4D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x20ULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A4D30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4D61;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A4D61:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FC10_sub_1411A4D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4DFB;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A4D80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A4D80(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A4D80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A4D80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_1411A4DFB:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rcx)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411A50AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2cULL)));
    zf = ((u8)((((u8)(rax)) & (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rax = F_1412861C0_sub_1411A50AE(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x68) = (u16)(rax);
    rcx = (u64)(rsi + 0x190);
    *(u16*)(rdi + 0x8c) = (u16)(((*(u16*)(rdi + 0x8c)) | (0x2000000ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x8c)) | (0x2000000ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x8c)) | (0x2000000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A50AE(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A50AE(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A50AE(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1411A5300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A5320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x19ULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A5320(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A5351;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A5351:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A5462(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A5462(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A5462(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A54A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x18ULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A54A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A54D1;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A54D1:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FD30_sub_1411A54A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A5720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A57B0;
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A57B0;
    *(u16*)(rsp + 0x98) = (u16)(rbx);
    rax = F_141285A90_sub_1411A5720(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(rax);
    rax = F_141199B80_sub_1411A5720(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92C4));
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x15c));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1411A5E40_sub_1411A5720(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x15c));
    rcx = (u64)(rdi + 0x1a8);
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    if (zf) goto L_1411A579D;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411A579D:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0x90);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1411A57B0:;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdi + 0x237b12c1));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A5842;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x3eULL);
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_1411AC9F0_sub_1411A5720(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A5720(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A5720(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A5720(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1411A5842:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A5882(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_1411A58F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    return rax;
}

u64 sub_1411A5D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rax + rcx*4);
    rcx = (u64)(rsi);
    rax = F_14118EC40_sub_1411A5D20(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rdi + 0x20)) & (u16)(0x8000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5D49;
    rcx = (u64)(*(u16*)(rsi + 0xd8));
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c));
    *(u16*)(rcx + 0x20c) = (u16)((u32)(rax));
    L_1411A5D49:;
    rbx = (u64)(*(u16*)(rsi + 0xd8));
    rax = F_141285A90_sub_1411A5D20(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x15c));
    rax = F_141197CA0_sub_1411A5D20(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1411933F0_sub_1411A5D20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0xd8));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5D90;
    rcx = (u64)(rsi);
    rax = F_1411A47F0_sub_1411A5D20(rcx, rdx, r8, r9);
    L_1411A5D90:;
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A5D20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xd8));
    r8 = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_141591C30_sub_1411A5D20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xd8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x1f8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x200) = (u16)((u32)(rax));
    return F_1411A5CBA_sub_1411A5D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A5DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141591C30_sub_1411A5DC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xd8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x1f8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x200) = (u16)((u32)(rax));
    return F_1411A5CBA_sub_1411A5DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    *(u16*)(r8 + 0x1c) = (u16)(0ULL);
    *(u16*)(r8 + 0x18) = (u16)(1ULL);
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_1411A5E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0xfULL)));
    zf = ((u32)((((u32)(rax)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5E8A;
    xmm[6] = (u64)(0);
    L_1411A5E8A:;
    r8 = (u64)(((r8) + (0x1f8ULL)));
    zf = ((u64)(((r8) + (0x1f8ULL))) == 0); sf = ((u64)(((r8) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[6]);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411A92C0_sub_1411A5E80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx + 0xd8));
    *(u16*)(rax + 0x18) = (u16)(((*(u16*)(rax + 0x18)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x18)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x18)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_141190150_sub_1411A5E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A5EDA;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5EDA;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    rax = F_141598750_sub_1411A5E80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    L_1411A5EDA:;
    rcx = (u64)(rbx);
    rax = F_1411948D0_sub_1411A5E80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A60F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411AC9F0_sub_1411A60F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A60F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A60F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A60F0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A62C2;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x1bULL);
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_1411AC9F0_sub_1411A6240(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)(0ULL);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A6240(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A6240(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A6240(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1411A62C2:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A67C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rsi = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(r9);
    r8 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A689E;
    rdx = (u64)(u32)(0x31ULL);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A67C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x68));
    r10 = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) << (5ULL)));
    zf = ((u32)((((u32)(rcx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + 0x8c));
    rdx = (u64)(u32)(*(u8*)(rax + 0x4c));
    r8 = (u64)(u32)((((u32)(r8)) | (0x80000420ULL)));
    zf = ((u32)((((u32)(r8)) | (0x80000420ULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x80000420ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0xf7ULL)));
    zf = ((u8)((((u8)(rdx)) & (0xf7ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0xf7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r10 + 0x18) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r10 + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (3ULL)));
    zf = ((u8)((((u8)(rax)) << (3ULL))) == 0); sf = ((u8)((((u8)(rax)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x24) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u8*)(r10 + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(r10 + 0x4c) = (u8)((u8)(rdx));
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((7ULL) & 31))));
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(r10);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)((((u32)(r8)) | (0x508cULL)));
    zf = ((u32)((((u32)(r8)) | (0x508cULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x508cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x44) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x190);
    *(u16*)(r10 + 0x8c) = (u16)((u32)(r8));
    rax = F_1411AC430_sub_1411A67C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A67C0(rcx, rdx, r8, r9);
    L_1411A689E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0xf7ULL)));
    zf = ((u8)((((u8)(rdx)) & (0xf7ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0xf7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r10 + 0x18) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411A6840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r10 + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (3ULL)));
    zf = ((u8)((((u8)(rax)) << (3ULL))) == 0); sf = ((u8)((((u8)(rax)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x24) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u8*)(r10 + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(r10 + 0x4c) = (u8)((u8)(rdx));
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((7ULL) & 31))));
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(r10);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r8 = (u64)(u32)((((u32)(r8)) | (0x508cULL)));
    zf = ((u32)((((u32)(r8)) | (0x508cULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x508cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x44) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x190);
    *(u16*)(r10 + 0x8c) = (u16)((u32)(r8));
    rax = F_1411AC430_sub_1411A6840(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A6840(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A6920(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14118FFD0_sub_1411A6980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A6B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A6B8D;
    rdx = (u64)(u32)(0x39ULL);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A6B20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rbx + 0x190);
    rdx = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24) = (u16)(xmm[7]);
    *(u16*)(rax + 0x28) = (u16)(xmm[6]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x60408ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x60408ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x60408ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_1411A6B20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A6B20(rcx, rdx, r8, r9);
    L_1411A6B8D:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411A6D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x1aULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A6D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A7AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x8c));
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) | (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x8c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) | (0x4004000ULL)));
    zf = ((u32)((((u32)(rdx)) | (0x4004000ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x4004000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x51));
    *(u8*)(r8 + 0x4e) = (u8)((u8)(rax));
    *(u16*)(r8 + 0x68) = (u16)(rdi);
    *(u16*)(r8 + 0x8c) = (u16)((u32)(rdx));
    cf = ((u32)((u32)(rdx)) >> ((0xbULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL << ((0xbULL) & 31))));
    rax = (u64)(u32)(*(u8*)(rbx + 0x54));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(r8 + 0x4c))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(r8 + 0x4c)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(r8 + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x4c) = (u8)(((*(u8*)(r8 + 0x4c)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r8 + 0x4c)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x4c)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x8c) = (u16)((u32)(rdx));
    rdx = (u64)(r8);
    rax = F_1411AC430_sub_1411A7AB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14119A250_sub_1411A7AB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A9590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    xmm[2] = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x50));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BCCC0_sub_1411A9590(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411A95B3;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411A95B3:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411AB300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x190ULL)));
    zf = ((u64)(((rcx) + (0x190ULL))) == 0); sf = ((u64)(((rcx) + (0x190ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x42ULL);
    rsi = (u64)(r8);
    rax = F_1411AC370_sub_1411AB300(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411AB34E;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411AB34E;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x56));
    goto L_1411AB35C;
    L_1411AB34E:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x54)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411AB385;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x56));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB385;
    L_1411AB35C:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x5c));
    r8 = (u64)(rsi);
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rcx)) >> ((0x18ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x18ULL) & 31))));
    cf = ((u32)((u32)(rax)) >> ((0x18ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x18ULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbp));
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    rax = F_1411A7A20_sub_1411AB300(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1411AB49B;
    L_1411AB385:;
    *(u16*)(rdi + 0x5c) = (u16)(((*(u16*)(rdi + 0x5c)) & (0xfeffffffULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x5c)) & (0xfeffffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x5c)) & (0xfeffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = F_141199B80_sub_1411AB300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x54));
    r9 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u8*)(rsi + 0x51));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rax));
    rax = F_1411A8D80_sub_1411AB300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB46C;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0xb8) = (u16)(rbx);
    rbx = (u64)(u32)(*(u8*)(rsi + 0x53));
    *(u16*)(rsp + 0x90) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[7]);
    rax = F_14118EC40_sub_1411AB300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB3FF;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14119CDA0_sub_1411AB300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1411A7B60_sub_1411AB300(rcx, rdx, r8, r9);
    L_1411AB3FF:;
    rcx = (u64)(*(u16*)(rdi + 0xd8));
    rdx = (u64)(rsi);
    rax = F_141198690_sub_1411AB300(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xd8));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    rax = F_141195530_sub_1411AB300(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsi + 0x44));
    rbx = (u64)(u32)(*(u8*)(rsi + 0x55));
    xmm[7] = (u64)(*(u16*)(rsi + 0x48));
    rax = F_141285A90_sub_1411AB300(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[2] = (u64)(xmm[7]);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 0x160));
    rax = F_1411A5E40_sub_1411AB300(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    L_1411AB46C:;
    rcx = (u64)(rdi + 0x1a8);
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rbp));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB486;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411AB486:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0xb0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1411AB49B:;
    r11 = (u64)(rsp + 0xa0);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r9));
    rcx = (u64)(rsp + 0x60);
    rbp = (u64)(r8);
    rax = F_141199B80_sub_1411AB300(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(rsp + 0xd8);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x9d) = (u8)((zf ? 1 : 0));
    rax = F_1411BDB30_sub_1411AB300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB56D;
    { u16 _r = (u16)(*(u16*)(rbx + 0x58)) & (u16)(0x6008ffULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AB53A;
    rcx = (u64)(rbx);
    rax = F_1411A90B0_sub_1411AB300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AB53A;
    rcx = (u64)(rbx);
    rax = F_14119D770_sub_1411AB300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AB53A;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1411A7B60_sub_1411AB300(rcx, rdx, r8, r9);
    goto L_1411AB542;
    L_1411AB53A:;
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411AB300(rcx, rdx, r8, r9);
    L_1411AB542:;
    rcx = (u64)(rbx + 0x1a8);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AB559;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411AB559:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x50);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411AB5C6;
    L_1411AB56D:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0xd8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411AB5AD;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141199E80_sub_1411AB300(rcx, rdx, r8, r9);
    goto L_1411AB5C4;
    L_1411AB5AD:;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14119A120_sub_1411AB300(rcx, rdx, r8, r9);
    L_1411AB5C4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411AB5C6:;
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411AB9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(r8 + 0x58)) & (u16)(0x60080fULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411ABA49;
    *(u16*)(r8 + 0x178) = (u16)(((*(u16*)(r8 + 0x178)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(r8 + 0x178)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x178)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x178));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1f4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411ABA49;
    r8 = (u64)(u32)(*(u16*)(r8 + 0x78));
    rax = (u64)(u32)(rdx - 0x5dc);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(r9));
    if (!sf) { rcx = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)((((u32)(rdx)) + (0xfffffe0cULL)));
    zf = ((u32)((((u32)(rdx)) + (0xfffffe0cULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0xfffffe0cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x3e8ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rdx))));
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(0x10624dd3ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rcx = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    if (!sf) { r9 = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((u32)(r9));
    return rax;
    L_1411ABA49:;
    rax = (u64)(u32)(*(u16*)(r8 + 0x78));
    return rax;
    return rax;
}

u64 sub_1411ABE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rbx);
    xmm[2] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x110)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rsp + 0x24));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x44) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x3c) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    rax = F_1411B0C10_sub_1411ABE50(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0xa) = (u16)(((*(u16*)(rcx + 0xa)) - (0x870bca99ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(0x1100ff3ULL);
    xmm[5] = (u64)(xmm[2]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[4] = (u64)(*(u16*)(&g_rip_14276E040));
    if (!cf) goto L_1411ABF01;
    L_1411ABEF0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rcx) = (u16)(xmm[0]);
    if (cf) goto L_1411ABEF0;
    L_1411ABF01:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1411ABF3D;
    L_1411ABF10:;
    xmm[2] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rcx) = (u16)(xmm[0]);
    if ((!cf && !zf)) goto L_1411ABF10;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1411ABF3D;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1411ABF3D;
    *(u16*)(rcx) = (u16)(xmm[2]);
    L_1411ABF3D:;
    return rax;
    return rax;
}

u64 sub_1411AEB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x3c0) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x3b0) = (u16)(xmm[7]);
    return rax;
}

u64 sub_1411AFCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1a76b2bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1a76b2bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1a76b2bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AFCF6;
    L_1411AFCE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AFCE0;
    L_1411AFCF6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C267F0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1411AFCC0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rax);
    rcx = (u64)(rdx + rdx*2);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411AFD6C;
    L_1411AFD40:;
    xmm[0] = (u64)(*(u16*)(r10));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x18ULL)));
    zf = ((u64)(((r10) + (0x18ULL))) == 0); sf = ((u64)(((r10) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411AFD40;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r10 = (u64)(*(u16*)(rsp + 0x50));
    L_1411AFD6C:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411AFD96;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C267F0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411AFCC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rsp + 0x58));
    L_1411AFD96:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AFDC1;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    L_1411AFDC1:;
    rbx = (u64)(*(u16*)(rbp + 0x138));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(xmm[6]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rdi + 8));
    return F_1411AFBD6_sub_1411AFCC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp + 0x150));
    rcx = (u64)(r15);
    rax = F_141191C10_sub_1411AFCC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AFE2F;
    rdx = (u64)(*(u16*)(r15 + 0xe8));
    r9 = (u64)(r13);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r8 = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_1411AF790_sub_1411AFCC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AFE2F;
    rdx = (u64)(*(u16*)(r15 + 0xe8));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411ACCA0_sub_1411AFCC0(rcx, rdx, r8, r9);
    L_1411AFE2F:;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1410ECBE0_sub_1411AFCC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rax + rax*2);
    rsi = (u64)(rdi + rcx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411AFECF;
    rax = (u64)(*(u16*)(r14 + 8));
    r15 = (u64)(0x7fffffffffffffffULL);
    r8 = (u64)(rax);
    L_1411AFE70:;
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rdi);
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411AFE9B;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(r14);
    rax = F_1410ECBE0_sub_1411AFCC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(r14));
    L_1411AFE9B:;
    rax = (u64)(r8);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411AFEAF;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rbx*8));
    goto L_1411AFEB2;
    L_1411AFEAF:;
    xmm[0] = (u64)(*(u16*)(rdi));
    L_1411AFEB2:;
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    *(u16*)(r14 + 8) = (u16)((*(u16*)(r14 + 8)) + 1); zf = ((u16)(*(u16*)(r14 + 8)) == 0);
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411AFE70;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_1411AFECF:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AFEF6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C267F0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411AFCC0(rcx, rdx, r8, r9);
    L_1411AFEF6:;
    r11 = (u64)(rsp + 0x200);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411B1C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x110));
    rbp = (u64)(r8);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rsi = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rdi = (u64)(rcx);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7340));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    r10 = (u64)(r14 + 4);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    rbx = (u64)(rdx);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    xmm[13] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x50) = (u16)(xmm[14]);
    xmm[14] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(&g_rip_1425E7264));
    rax = (u64)(u32)(*(u8*)(rbx));
    r8 = (u64)(u32)(r11 + 1);
    rdx = (u64)(rax + rax*2);
    xmm[6] = (u64)(*(u16*)(rdi + rdx*4 + 4));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(r9 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rdi + rdx*4));
    rax = (u64)(u32)(*(u16*)(rdi + rdx*4 + 8));
    xmm[5] = (u64)(*(u16*)(rdi + rdx*4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r9)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rdi + rdx*4 + 8));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1411B1DF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 4) = (u16)(((*(u16*)(rdx + 4)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(r10 + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411B29A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411B29B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14118D7D0_sub_1411B29B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BA6238)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[3] = (u64)(*(u16*)(rsp + 0x5c));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x5c) = (u16)(xmm[3]);
    return rax;
}

u64 sub_1411B3320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1411B3322:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rax*8));
    *(u16*)(r8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + rax*8 + 8));
    *(u16*)(r8 + 8) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp));
    goto L_1411B3322;
    xmm[1] = (u64)(*(u16*)(&g_rip_1427BA9C4));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_1411B3840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x98));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141193800_sub_1411B3840(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x58));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_142F41C88));
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    xmm[4] = (u64)(*(u16*)(rsp + 0x34));
    xmm[2] = (u64)(*(u16*)(rsp + 0x30));
    xmm[12] = (u64)(*(u16*)(&g_rip_142F41C8C));
    xmm[3] = (u64)(*(u16*)(&g_rip_142F41C84));
    xmm[14] = (u64)(*(u16*)(&g_rip_142F41C80));
    xmm[11] = (u64)(*(u16*)(&g_rip_142F41C7C));
    xmm[5] = (u64)(*(u16*)(&g_rip_142F41C78));
    return rax;
}

u64 sub_1411B5510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141285DD0_sub_1411B5510(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    r9 = (u64)((u64)(&g_rip_142BA61B0));
    cf = ((u64)(rcx) >> ((0xfULL) & 63)) & 1;
    rcx = (u64)(((rcx) | (1ULL << ((0xfULL) & 63))));
    r8 = (u64)((u64)(&g_rip_142F41C78));
    rdi = (u64)(u32)((((u32)(rdi)) & (0x40000000ULL)));
    zf = ((u32)((((u32)(rdi)) & (0x40000000ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x40000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x78);
    if (zf) { rcx = (u64)(rbx); }
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141A4D970_sub_1411B5510(rcx, rdx, r8, r9);
    xmm[10] = (u64)(*(u16*)(rsp + 0x160));
    return rax;
}

u64 sub_1411B670B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5cULL)));
    zf = ((u8)((((u8)(rax)) & (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x6c) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x28));
    return rax;
}

u64 sub_1411B8790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411B8790:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + r9 + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_1411B87AA;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411B8790;
    return F_1411B86CE_sub_1411B8790(rcx, rdx, r8, r9);
    L_1411B87AA:;
    rax = (u64)(*(u16*)(rbp + 0xa8));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(r13) = (u8)(1ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(1ULL);
    return F_1411B8715_sub_1411B8790(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411B8B1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8cULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8cULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8cULL)); sf = ((u8)((((u8)(rax)) - (0x8cULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax + rax) = (u8)((((u8)(*(u8*)(rax + rax)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax + rax)) << ((8 - ((1ULL) & 7)) & 7))));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x48);
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rsp + 0x30);
    xmm[6] = (u64)(*(u16*)(rsp + 0x34));
    return rax;
}

u64 sub_1411BA690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1411BA6A6;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BA690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BA690(rcx, rdx, r8, r9);
    L_1411BA6A6:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BA6AC;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BA6AC:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BA6D2;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BA690(rcx, rdx, r8, r9);
    L_1411BA6D2:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BA7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BA7C6;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BA7A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BA7A0(rcx, rdx, r8, r9);
    L_1411BA7C6:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BA7CC;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BA7CC:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BA7F2;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BA7A0(rcx, rdx, r8, r9);
    L_1411BA7F2:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BA8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BA8E6;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BA8B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BA8B0(rcx, rdx, r8, r9);
    L_1411BA8E6:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BA8EC;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BA8EC:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BA912;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BA8B0(rcx, rdx, r8, r9);
    L_1411BA912:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BA9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAA06;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BA9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BA9D0(rcx, rdx, r8, r9);
    L_1411BAA06:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAA0C;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAA0C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAA32;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BA9D0(rcx, rdx, r8, r9);
    L_1411BAA32:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAB26;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BAAF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BAAF0(rcx, rdx, r8, r9);
    L_1411BAB26:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAB2C;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAB2C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAB52;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAAF0(rcx, rdx, r8, r9);
    L_1411BAB52:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAC46;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BAC10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BAC10(rcx, rdx, r8, r9);
    L_1411BAC46:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAC4C;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAC4C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAC72;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAC10(rcx, rdx, r8, r9);
    L_1411BAC72:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAD66;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BAD30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BAD30(rcx, rdx, r8, r9);
    L_1411BAD66:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAD6C;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAD6C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAD92;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAD30(rcx, rdx, r8, r9);
    L_1411BAD92:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAE86;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BAE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BAE50(rcx, rdx, r8, r9);
    L_1411BAE86:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAE8C;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAE8C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAEB2;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAE50(rcx, rdx, r8, r9);
    L_1411BAEB2:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BAF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1902484) = (u16)((*(u16*)(rbx + 0x1902484)) - 1); zf = ((u16)(*(u16*)(rbx + 0x1902484)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BAFA6;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BAF70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BAF70(rcx, rdx, r8, r9);
    L_1411BAFA6:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BAFAC;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BAFAC:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411BAFD2;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BAF70(rcx, rdx, r8, r9);
    L_1411BAFD2:;
    r11 = (u64)(rsp + 0x160);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BCFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BD06E;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD06E;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(rbx);
    rax = F_1411BC8B0_sub_1411BCFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0xe8) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xf0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD061;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_1402BC910_sub_1411BCFF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BCFF0(rcx, rdx, r8, r9);
    L_1411BD061:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BD06E:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0 + 0x17) = (u16)(((*(u16*)(rcx + 0 + 0x17)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rcx + 0 + 0x17)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rcx + 0 + 0x17)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rcx + 0 + 0x17)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BD0AB;
    rcx = (u64)(r8);
    rax = F_1402BC910_sub_1411BCFF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1411A4BB0_sub_1411BCFF0(rcx, rdx, r8, r9);
    L_1411BD0AB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411BE170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x76b7e7bd) = (u8)(((*(u8*)(r9 - 0x76b7e7bd)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r9 + 0x43110f03) = (u8)(((*(u8*)(r9 + 0x43110f03)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x43110f03)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x43110f03)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x68) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    *(u16*)(rbx + 0x90) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BE340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411BE340:;
    r8 = (u64)(*(u16*)(rbx + 0x28));
    r11 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(r8 + rcx + 2));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411BE36D;
    rax = (u64)(u32)(*(u16*)(r8 + rcx + 0xc));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(rbx + 0x80) = (u16)(((*(u16*)(rbx + 0x80)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x80)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x80)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + rcx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rdx = (u64)(u32)((u32)(r11)); }
    goto L_1411BE382;
    L_1411BE36D:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x77ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411BE382;
    *(u16*)(rbx + 0x90) = (u16)((*(u16*)(rbx + 0x90)) + 1); zf = ((u16)(*(u16*)(rbx + 0x90)) == 0);
    rax = (u64)(u32)(*(u16*)(r8 + rcx + 0xc));
    *(u16*)(rbx + 0x8c) = (u16)(((*(u16*)(rbx + 0x8c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x8c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x8c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1411BE382:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411BE340;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x80));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x8c));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rbx + 0x88) = (u16)((u32)(rdx));
    rax = (u64)(u32)((u32)(r9));
    *(u16*)(rbx + 0x84) = (u16)((u32)(r9));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)(0x10624dd3ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r11))); rdx = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x10624dd3ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x74) = (u16)(xmm[0]);
    xmm[0] = (u64)((u32)(rdx));
    return rax;
}

u64 sub_1411BF660(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdi = (u64)(*(u16*)(rcx));
    rsi = (u64)(rdx);
    r10 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(r10);
    rsi = (u64)(((long long)(rsi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(0x7fffffffffffffffULL);
    rbp = (u64)(rdx);
    r8 = (u64)(((r8) & (r14)));
    zf = ((u64)(((r8) & (r14))) == 0); sf = ((u64)(((r8) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411BF7B2;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1411BF7B2;
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142C26829));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C26828));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BF726;
    L_1411BF710:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BF710;
    L_1411BF726:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C26828));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1411BF660(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    r9 = (u64)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411BF788;
    L_1411BF770:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411BF770;
    rcx = (u64)(*(u16*)(rbx));
    L_1411BF788:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411BF7A8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26828));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BF660(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_1411BF7A8:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_1411BF7B2:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411BF7C8;
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + rsi*8));
    goto L_1411BF7CC;
    L_1411BF7C8:;
    xmm[0] = (u64)(*(u16*)(rbp));
    L_1411BF7CC:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + rcx*8) = (u16)(xmm[0]);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BFA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1411BFA60(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((cf || zf)) goto L_1411BFBDE;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(rdx);
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1411BFBA4;
    rcx = (u64)(rdx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rsi); }
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26859));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C26858));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BFB16;
    L_1411BFB00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BFB00;
    L_1411BFB16:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C26858));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1411BFA60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411BFB78;
    L_1411BFB60:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411BFB60;
    rcx = (u64)(*(u16*)(rdi));
    L_1411BFB78:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411BFB98;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26858));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BFA60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1411BFB98:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_1411BFBA7;
    L_1411BFBA4:;
    rbx = (u64)(*(u16*)(rcx));
    L_1411BFBA7:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411BFBDA;
    L_1411BFBC6:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BFBD1;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_1411BFBD1:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411BFBC6;
    L_1411BFBDA:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_1411BFBDE:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411BFFC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x142448dULL)));
    zf = ((u32)((((u32)(rax)) | (0x142448dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x142448dULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(0);
    *(u16*)(rax + 8) = (u16)(rbp);
    xmm[3] = (u64)(xmm[1]);
    *(u16*)(rax - 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x20) = (u16)(r14);
    *(u16*)(rax - 0x28) = (u16)(r15);
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    return rax;
}

extern u8 g_rip_1427B9B60;
extern u8 g_rip_1427B9B64;
u64 F_1404FEE30_sub_141180680(u64, u64, u64, u64);
u64 F_1404FF610_sub_141180680(u64, u64, u64, u64);
u64 F_14150BA60_sub_141180680(u64, u64, u64, u64);
u64 F_14150BC90_sub_141180680(u64, u64, u64, u64);
u64 F_141185000_sub_141185580(u64, u64, u64, u64);
u64 F_14020AD90_sub_141189159(u64, u64, u64, u64);
u64 F_141135A90_sub_141189159(u64, u64, u64, u64);
u64 F_141135BE0_sub_141189159(u64, u64, u64, u64);
u64 F_14117CC20_sub_141189159(u64, u64, u64, u64);
u64 F_14150BC90_sub_1411892B3(u64, u64, u64, u64);
u64 F_14150BA60_sub_14118ACA0(u64, u64, u64, u64);
u64 F_141185000_sub_14118AF89(u64, u64, u64, u64);
u64 F_141184F20_sub_14118B3B0(u64, u64, u64, u64);
u64 F_141188F20_sub_14118B3B0(u64, u64, u64, u64);
u64 F_141188F90_sub_14118B3B0(u64, u64, u64, u64);
u64 F_14118A470_sub_14118B3B0(u64, u64, u64, u64);
u64 F_14118B4A9_sub_14118B3B0(u64, u64, u64, u64);
u64 F_14118C080_sub_14118C100(u64, u64, u64, u64);
extern u8 g_rip_1427B91D0;
u64 F_1403E4510_sub_14118C6D0(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_14118C6D0(u64, u64, u64, u64);
u64 F_1414F02E0_sub_14118C770(u64, u64, u64, u64);
u64 F_14118D700_sub_14118DAA0(u64, u64, u64, u64);
extern u8 g_rip_1425E6980;
u64 F_141285C50_sub_14118E550(u64, u64, u64, u64);
u64 F_1415A2100_sub_14118E550(u64, u64, u64, u64);
u64 F_1411F69E0_sub_14118E756(u64, u64, u64, u64);
extern u8 g_rip_1425E6B18;
u64 F_14118D6A0_sub_14118E820(u64, u64, u64, u64);
u64 F_14118D810_sub_14118ED50(u64, u64, u64, u64);
u64 F_141194F90_sub_14118ED50(u64, u64, u64, u64);
u64 F_1412853B0_sub_14118ED50(u64, u64, u64, u64);
u64 F_1412861C0_sub_14118EE4A(u64, u64, u64, u64);
extern u8 g_rip_1427B9F90;
extern u8 g_rip_1427B9F91;
u64 F_14020ACA0_sub_14118F090(u64, u64, u64, u64);
extern u8 g_rip_1427BA00C;
extern u8 g_rip_1427BA010;
u64 F_14118F8B0_sub_14118F600(u64, u64, u64, u64);
extern u8 g_rip_14277C704;
u64 F_1B61AC12D_sub_14118FF30(u64, u64, u64, u64);
u64 F_141195340_sub_14118FFF5(u64, u64, u64, u64);
u64 F_14118DF40_sub_1411901E5(u64, u64, u64, u64);
u64 F_141195340_sub_1411902E0(u64, u64, u64, u64);
u64 F_14118E9A0_sub_1411903AB(u64, u64, u64, u64);
extern u8 g_rip_142BA60E0;
u64 F_141194450_sub_141190703(u64, u64, u64, u64);
u64 F_141192E23_sub_141192DF0(u64, u64, u64, u64);
u64 F_141198FE0_sub_141192EB0(u64, u64, u64, u64);
u64 F_141190860_sub_1411947B0(u64, u64, u64, u64);
u64 F_141193720_sub_1411947B0(u64, u64, u64, u64);
u64 F_141195340_sub_1411947B0(u64, u64, u64, u64);
u64 F_141190860_sub_141194800(u64, u64, u64, u64);
u64 F_1411948D0_sub_141194800(u64, u64, u64, u64);
u64 F_141195340_sub_141194800(u64, u64, u64, u64);
u64 F_141190590_sub_141194FC0(u64, u64, u64, u64);
u64 F_140209E60_sub_1411967C0(u64, u64, u64, u64);
u64 F_140209CE0_sub_141198000(u64, u64, u64, u64);
u64 F_140209E60_sub_141198000(u64, u64, u64, u64);
u64 F_1411BC0D0_sub_1411998EC(u64, u64, u64, u64);
u64 F_14119A250_sub_141199E80(u64, u64, u64, u64);
u64 F_14119D740_sub_141199E80(u64, u64, u64, u64);
u64 F_1411A8B70_sub_141199E80(u64, u64, u64, u64);
u64 F_1411AC430_sub_141199E80(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_141199E80(u64, u64, u64, u64);
u64 F_1411BC730_sub_141199E80(u64, u64, u64, u64);
u64 F_141285A90_sub_141199E80(u64, u64, u64, u64);
u64 F_14118FE00_sub_14119C538(u64, u64, u64, u64);
u64 F_14119CC2C_sub_14119C538(u64, u64, u64, u64);
u64 F_14118FA50_sub_14119C560(u64, u64, u64, u64);
u64 F_14118FB30_sub_14119C560(u64, u64, u64, u64);
u64 F_14119CC2C_sub_14119C560(u64, u64, u64, u64);
u64 F_1411BA5D0_sub_14119C560(u64, u64, u64, u64);
u64 F_1411BAA50_sub_14119C560(u64, u64, u64, u64);
u64 F_14118FC10_sub_14119C5CC(u64, u64, u64, u64);
u64 F_14118FFD0_sub_14119C5CC(u64, u64, u64, u64);
u64 F_141190840_sub_14119C5CC(u64, u64, u64, u64);
u64 F_14119CC2C_sub_14119C5CC(u64, u64, u64, u64);
u64 F_1411BA4B0_sub_14119C5CC(u64, u64, u64, u64);
u64 F_1411BA6F0_sub_14119C5CC(u64, u64, u64, u64);
u64 F_1411BAC90_sub_14119C5CC(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
extern u8 g_rip_1427BA2B0;
u64 F_14119D4C5_sub_14119D3F0(u64, u64, u64, u64);
extern u8 g_rip_142BA6150;
u64 F_1411AC9F0_sub_1411A409B(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4460(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A4460(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A44E0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A44E0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A44E0(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A4530(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4680(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A4680(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A48AE(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A48AE(u64, u64, u64, u64);
u64 F_1411BD180_sub_1411A49AA(u64, u64, u64, u64);
u64 F_141286090_sub_1411A49AA(u64, u64, u64, u64);
u64 F_141193F90_sub_1411A4A10(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411A4A10(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4AB0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A4AB0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A4AB0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4B30(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A4F50(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A51AA(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A51AA(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A5530(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A5530(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A5530(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A57EB(u64, u64, u64, u64);
u64 F_141199B80_sub_1411A5850(u64, u64, u64, u64);
u64 F_1401FE120_sub_1411A58A0(u64, u64, u64, u64);
u64 F_14118DF40_sub_1411A58A0(u64, u64, u64, u64);
u64 F_141199B80_sub_1411A5C50(u64, u64, u64, u64);
u64 F_1411A5E1C_sub_1411A5C50(u64, u64, u64, u64);
u64 F_1411A7A20_sub_1411A5C50(u64, u64, u64, u64);
u64 F_1411A7B60_sub_1411A5C50(u64, u64, u64, u64);
u64 F_1411A8D80_sub_1411A5C50(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A5C50(u64, u64, u64, u64);
u64 F_1411933F0_sub_1411A5D4A(u64, u64, u64, u64);
u64 F_141197CA0_sub_1411A5D4A(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A5D4A(u64, u64, u64, u64);
u64 F_1411A47F0_sub_1411A5D4A(u64, u64, u64, u64);
u64 F_141285A90_sub_1411A5D4A(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A61B0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A61B0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A61B0(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A61B0(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A665E(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A665E(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A665E(u64, u64, u64, u64);
u64 F_1401FE120_sub_1411A675A(u64, u64, u64, u64);
u64 F_14118DF40_sub_1411A675A(u64, u64, u64, u64);
u64 F_1411951D0_sub_1411A675A(u64, u64, u64, u64);
u64 F_14119A250_sub_1411A675A(u64, u64, u64, u64);
u64 F_1412860A0_sub_1411A675A(u64, u64, u64, u64);
u64 F_141195300_sub_1411A6BA0(u64, u64, u64, u64);
u64 F_14119D740_sub_1411A6DA0(u64, u64, u64, u64);
u64 F_1411AC430_sub_1411A6DA0(u64, u64, u64, u64);
extern u8 g_rip_1427BA83C;
u64 F_141197CA0_sub_1411A7A77(u64, u64, u64, u64);
u64 F_1411AC9F0_sub_1411A7A77(u64, u64, u64, u64);
extern u8 g_rip_142BA6138;
u64 F_1411A7E72_sub_1411A7F30(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411A8810(u64, u64, u64, u64);
u64 F_140216650_sub_1411A8810(u64, u64, u64, u64);
extern u8 g_rip_142BA6178;
extern u8 g_rip_142F41C54;
u64 F_1411ABFF0_sub_1411AC080(u64, u64, u64, u64);
extern u8 g_rip_1427BA9C8;
extern u8 g_rip_1427BA9C0;
extern u8 g_rip_1427BA9CC;
extern u8 g_rip_142BA61B8;
u64 F_14020AD90_sub_1411AE880(u64, u64, u64, u64);
u64 F_1410ECBE0_sub_1411AE880(u64, u64, u64, u64);
u64 F_141199200_sub_1411AE880(u64, u64, u64, u64);
u64 F_1411A4920_sub_1411AE880(u64, u64, u64, u64);
u64 F_1412854D0_sub_1411AE880(u64, u64, u64, u64);
u64 F_1411B68D8_sub_1411B68BA(u64, u64, u64, u64);
u64 F_1501D183D_sub_1411B7023(u64, u64, u64, u64);
extern u8 g_rip_142BA61C0;
u64 F_1402BC910_sub_1411B976C(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411B976C(u64, u64, u64, u64);
u64 F_1411A7E10_sub_1411B976C(u64, u64, u64, u64);
extern u8 g_rip_142972E2D;
u64 F_14020AD90_sub_1411B9BF0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411B9BF0(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411B9BF0(u64, u64, u64, u64);
u64 F_1411A7E10_sub_1411B9BF0(u64, u64, u64, u64);
u64 F_1424C2250_sub_1411B9BF0(u64, u64, u64, u64);
u64 F_142527280_sub_1411B9BF0(u64, u64, u64, u64);
extern u8 g_rip_142972E30;
u64 F_14020AD90_sub_1411BA250(u64, u64, u64, u64);
u64 F_1402BC910_sub_1411BA250(u64, u64, u64, u64);
u64 F_1411A4BB0_sub_1411BA250(u64, u64, u64, u64);
u64 F_1411A7E10_sub_1411BA250(u64, u64, u64, u64);
u64 F_1424C2CC0_sub_1411BA250(u64, u64, u64, u64);
u64 F_142527280_sub_1411BA250(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB3F0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB3F0(u64, u64, u64, u64);
u64 F_1424C26F0_sub_1411BB3F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB480(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB480(u64, u64, u64, u64);
u64 F_1424C2A90_sub_1411BB480(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB510(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB510(u64, u64, u64, u64);
u64 F_1424C2B10_sub_1411BB510(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB5A0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB5A0(u64, u64, u64, u64);
u64 F_1424C2C30_sub_1411BB5A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB630(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB630(u64, u64, u64, u64);
u64 F_1424C2DE0_sub_1411BB630(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB6C0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB6C0(u64, u64, u64, u64);
u64 F_1424C2F90_sub_1411BB6C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB750(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB750(u64, u64, u64, u64);
u64 F_1424C3240_sub_1411BB750(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB7E0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB7E0(u64, u64, u64, u64);
u64 F_1424C33B0_sub_1411BB7E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB870(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB870(u64, u64, u64, u64);
u64 F_1424C3430_sub_1411BB870(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB900(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB900(u64, u64, u64, u64);
u64 F_1424C34B0_sub_1411BB900(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BB990(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BB990(u64, u64, u64, u64);
u64 F_1424C3530_sub_1411BB990(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBA20(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBA20(u64, u64, u64, u64);
u64 F_1424C35B0_sub_1411BBA20(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBAB0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBAB0(u64, u64, u64, u64);
u64 F_1424C3630_sub_1411BBAB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBB40(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBB40(u64, u64, u64, u64);
u64 F_1424C36B0_sub_1411BBB40(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBBD0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBBD0(u64, u64, u64, u64);
u64 F_1424C3730_sub_1411BBBD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBC60(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBC60(u64, u64, u64, u64);
u64 F_1424C37B0_sub_1411BBC60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBCF0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBCF0(u64, u64, u64, u64);
u64 F_1424C38B0_sub_1411BBCF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBD80(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBD80(u64, u64, u64, u64);
u64 F_1424C3930_sub_1411BBD80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBE10(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBE10(u64, u64, u64, u64);
u64 F_1424C39B0_sub_1411BBE10(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBEA0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBEA0(u64, u64, u64, u64);
u64 F_1424C3A30_sub_1411BBEA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBF30(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBF30(u64, u64, u64, u64);
u64 F_1424C3AB0_sub_1411BBF30(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BBFC0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BBFC0(u64, u64, u64, u64);
u64 F_1424C3B30_sub_1411BBFC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BC050(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BC050(u64, u64, u64, u64);
u64 F_1424C3BB0_sub_1411BC050(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BC0E0(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BC0E0(u64, u64, u64, u64);
u64 F_1424C3CB0_sub_1411BC0E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BC170(u64, u64, u64, u64);
u64 F_1411BD6A0_sub_1411BC170(u64, u64, u64, u64);
u64 F_1424C3F90_sub_1411BC170(u64, u64, u64, u64);
u64 F_1411BC470_sub_1411BC5F0(u64, u64, u64, u64);
extern u8 g_rip_142972E2E;
u64 F_1402AB480_sub_1411BC950(u64, u64, u64, u64);
u64 F_14119A250_sub_1411BC950(u64, u64, u64, u64);
u64 F_14119B020_sub_1411BC950(u64, u64, u64, u64);
u64 F_14119E060_sub_1411BC950(u64, u64, u64, u64);
u64 F_1411A7E10_sub_1411BC950(u64, u64, u64, u64);
u64 F_1411A9720_sub_1411BC950(u64, u64, u64, u64);
u64 F_1411AB4B0_sub_1411BC950(u64, u64, u64, u64);
u64 F_141285A90_sub_1411BC950(u64, u64, u64, u64);
u64 F_1424C11E0_sub_1411BC950(u64, u64, u64, u64);
u64 F_142527280_sub_1411BC950(u64, u64, u64, u64);
u64 F_1411BDE20_sub_1411BD180(u64, u64, u64, u64);
u64 F_1424C24F0_sub_1411BD180(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411BD1F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411BD370(u64, u64, u64, u64);
u64 F_142527280_sub_1411BD3F0(u64, u64, u64, u64);
extern u8 g_rip_142972E31;
u64 F_1424C1410_sub_1411BD4C0(u64, u64, u64, u64);
u64 F_1411A7E10_sub_1411BD500(u64, u64, u64, u64);
u64 F_142527280_sub_1411BD500(u64, u64, u64, u64);
u64 F_141193C10_sub_1411BDC90(u64, u64, u64, u64);
u64 F_1411A72F0_sub_1411BDC90(u64, u64, u64, u64);
u64 F_142527D50_sub_1411BDC90(u64, u64, u64, u64);
u64 F_142527E00_sub_1411BDC90(u64, u64, u64, u64);
extern u8 g_rip_1427BAB60;
u64 F_14020AD90_sub_1411BE0B0(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;

u64 sub_1411801B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x44ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rax) = (u16)(r8);
    rax = (u64)(rax + 8);
    return rax;
}

u64 sub_1411801F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x280f0000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x280f0000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x280f0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1639976ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1639976ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1639976ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax - 0x47c);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1427B9B60));
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(0x3e0f5c29ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427B9B64));
    rdi = (u64)(u32)(rbx + 2);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x44) = (u16)(0x3e0f5c29ULL);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    *(u16*)(rdx - 0x1c) = (u16)(rbx);
    *(u16*)(rdx - 0x14) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141180457(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp + 0x530);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_141180680(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(r9);
    r15 = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    rdi = (u64)(0xffffffffffffffffULL);
    L_1411806B2:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411806B2;
    rcx = (u64)(*(u16*)(rcx + 0x1c8));
    r14 = (u64)(u32)(r15 + r15*2);
    r14 = (u64)(u32)((((u32)(r14)) << (4ULL)));
    zf = ((u32)((((u32)(r14)) << (4ULL))) == 0); sf = ((u32)((((u32)(r14)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(u32)(r14 + 0x225);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(rsi - 8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411806E3;
    rax = F_14150BC90_sub_141180680(rcx, rdx, r8, r9);
    L_1411806E3:;
    r9 = (u64)(u32)(0x12ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)((u64)(&g_rip_1427B9A80));
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)(r9 + 0x59);
    rax = F_14150BA60_sub_141180680(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbp + 0x1c8) = (u16)(rax);
    rax = F_1404FF610_sub_141180680(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x1c8));
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp + 0x1d8) = (u16)(rsi);
    *(u16*)(rsi) = (u16)(0x3032444dULL);
    rcx = (u64)(rsi + 0x130);
    *(u16*)(rsi + 4) = (u16)(0x112ULL);
    *(u16*)(rsi + 8) = (u16)((u32)(rdi));
    *(u16*)(rsi + 0xc) = (u16)(0x130ULL);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141180780;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_141180776;
    L_141180760:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141180780;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141180760;
    L_141180776:;
    *(u8*)(rcx) = (u8)(0ULL);
    L_141180780:;
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(u32)(rdi + 0x130);
    r8 = (u64)(r15 + r15*2);
    rdx = (u64)(r12);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0xa0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0xb0) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rsi + 0xb8) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x3c) = (u16)((u32)(r15));
    rax = F_1404FEE30_sub_141180680(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(r14 + rdi);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(r15));
    rax = (u64)(u32)(rdx + 0x130);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(rsi + 0x1c);
    rcx = (u64)(u32)((u32)(rax));
    r10 = (u64)(u32)(0xffffULL);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r15 + 9);
    *(u16*)(rcx + 4) = (u16)((u32)(r15));
    *(u16*)(rcx + 0xc) = (u16)(0x20ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r15));
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x170);
    *(u16*)(rcx + 0x3c) = (u16)((u16)(r10));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x2c) = (u16)((u32)(r15));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 4) = (u16)(0x100000ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    *(u16*)(rcx + 0xc) = (u16)(0xf7e0378fULL);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 0x1c8);
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x34) = (u16)((u32)(r15));
    *(u16*)(rax + rsi) = (u16)((u16)(r10));
    rax = (u64)(u32)(rdx + 0x1ca);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsi + 0x54) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x50) = (u16)((u32)(r15));
    return rax;
}

u64 sub_141185580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x3b)))(rcx, rdx, r8, r9);
    return rax;
    if (!cf) goto L_141185599;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x1aa8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r12 + 4) = (u8)(1ULL);
    goto L_1411855E5;
    L_141185599:;
    rsi = (u64)(u32)(0x93ULL);
    r8 = (u64)(r15);
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rax = F_141185000_sub_141185580(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1411855C3;
    rcx = (u64)(u32)(*(u16*)(r15 + 2));
    rax = (u64)(u32)(*(u16*)(r15 + 4));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx));
    L_1411855C3:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x1aa8));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r12 + 4) = (u8)(1ULL);
    goto L_1411855E5;
    if (!sf) goto L_1411855DA;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411855E5;
    L_1411855DA:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL)));
    zf = ((u8)((((u8)(rax)) + (2ULL))) == 0); sf = ((u8)((((u8)(rax)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1411855E5:;
    rbx = (u64)(*(u16*)(rsp + 0x1ab0));
    *(u16*)(r12) = (u16)((u16)(rsi));
    *(u8*)(r12 + 2) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141185BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x38);
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141185BB0:;
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    rax = (u64)(rax + 0x10);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141185BB0;
    *(u16*)(rcx + 0xd4) = (u16)((u32)(r8));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    *(u16*)(rcx + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x60) = (u16)(r8);
    return rax;
}

u64 sub_141186810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rbp - 0x30)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rbp - 0x30)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rbp - 0x30)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[7]);
    *(u16*)(rbp) = (u16)(xmm[8]);
    goto L_141186824;
    xmm[6] = (u64)(*(u16*)(rbp - 0x30));
    L_141186824:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141187360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) & (0xfffffe00ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x28)) & (0xfffffe00ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x28)) & (0xfffffe00ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0x2c) = (u16)((u16)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x18) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(1ULL);
    *(u8*)(rcx + 0x2e) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    *(u16*)(rcx + 0x48) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x58) = (u16)(rdx);
    *(u16*)(rcx + 0x60) = (u16)(rdx);
    *(u16*)(rcx + 0x68) = (u16)(rdx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x74) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x78) = (u16)(rdx);
    *(u16*)(rcx + 0x80) = (u16)(rdx);
    *(u16*)(rcx + 0x88) = (u16)(rdx);
    *(u16*)(rcx + 0x90) = (u16)(rdx);
    *(u16*)(rcx + 0x98) = (u16)(rdx);
    *(u16*)(rcx + 0xa0) = (u16)(0xffffffffULL);
    return rax;
    rbx = (u64)(u32)(0xbb5e616bULL);
    return rax;
}

u64 sub_141188F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 0x58)) & (u16)(0x4000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdx);
    r10 = (u64)(rcx);
    return rax;
}

u64 sub_141189159(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdi + 0x71) = (u8)(((*(u8*)(rcx + rdi + 0x71)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rdi + 0x71)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdi + 0x71)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141189280;
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rax));
    rbp = (u64)(u32)(rcx - 1);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141189274;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(rcx + rcx*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (0x90ULL)));
    zf = ((u64)(rdi) == (u64)(0x90ULL)); cf = ((u64)(rdi) < (u64)(0x90ULL)); sf = ((u64)(((rdi) - (0x90ULL))) >> (63)) & 1; of = 0;
    L_1411891A0:;
    rsi = (u64)(*(u16*)(rbx + 0x88));
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsi + 0x58)) & (u16)(0x2000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411891F5;
    rax = (u64)(*(u16*)(rsi + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x38));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    r8 = (u64)(u32)(*(u16*)(rcx + 2));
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
    if (zf) goto L_1411891EC;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411891F0;
    L_1411891EC:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    L_1411891F0:;
    rax = F_14117CC20_sub_141189159(rcx, rdx, r8, r9);
    L_1411891F5:;
    rcx = (u64)(rsi);
    rax = F_141135A90_sub_141189159(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x88));
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsi + 0x58)) & (u16)(0x4000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141189252;
    rax = (u64)(*(u16*)(rsi + 0x48));
    rcx = (u64)(*(u16*)(rax + 0x38));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    r8 = (u64)(u32)(*(u16*)(rcx + 2));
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
    if (zf) goto L_141189249;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118924D;
    L_141189249:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    L_14118924D:;
    rax = F_14117CC20_sub_141189159(rcx, rdx, r8, r9);
    L_141189252:;
    rcx = (u64)(rsi);
    rax = F_141135BE0_sub_141189159(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (0x90ULL)));
    zf = ((u64)(rdi) == (u64)(0x90ULL)); cf = ((u64)(rdi) < (u64)(0x90ULL)); sf = ((u64)(((rdi) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (1ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(1ULL)); cf = ((u32)((u32)(rbp)) < (u32)(1ULL)); sf = ((u32)((((u32)(rbp)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_1411891A0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141189274:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x88) = (u16)(r14);
    L_141189280:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14118928A;
    *(u16*)(rbx + 0x68) = (u16)(r14);
    L_14118928A:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141189294;
    *(u16*)(rbx + 0x58) = (u16)(r14);
    L_141189294:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427B9BA0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x12dULL);
    rax = F_14020AD90_sub_141189159(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x80));
    return rax;
}

u64 sub_1411892B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1411892CB;
    { u8 _r = (u8)(*(u8*)(rbx + 0x28)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411892C6;
    *(u16*)(rbx + 0x90) = (u16)(r14);
    L_1411892C6:;
    rax = F_14150BC90_sub_1411892B3(rcx, rdx, r8, r9);
    L_1411892CB:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141189390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411893A4;
    rdx = (u64)(u32)((u16)(r9));
    goto L_1411893D6;
    L_1411893A4:;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411893C3;
    rdx = (u64)(u32)(0xffffULL);
    goto L_1411893D6;
    L_1411893C3:;
    rcx = (u64)(u32)(*(u16*)(rdx + 0xa));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + r10*2));
    L_1411893D6:;
    { u8 _r = (u8)(*(u8*)(r8 + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411893F0;
    rax = (u64)(*(u16*)(r8 + 0x38));
    rcx = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(u32)(*(u16*)(rax));
    L_1411893F0:;
    rax = (u64)(u32)((u16)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141189570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx + 0x38));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141189674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r8) = (u16)(rcx);
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x90))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x90)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x90)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14118ACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(r8);
    if (zf) goto L_14118AD2A;
    rax = (u64)(*(u16*)(rcx + 0x38));
    r9 = (u64)(*(u16*)(rax + 0x1a8));
    rax = (u64)(*(u16*)(r9 + 0x10));
    r9 = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14118AD2A;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rcx + 0x88))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx + 0x88)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx + 0x88)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118AD07;
    r9 = (u64)(u32)(rax + 0x12);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x501ULL);
    rdx = (u64)((u64)(&g_rip_1427B9BA0));
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_14150BA60_sub_14118ACA0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    L_14118AD07:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    L_14118AD2A:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(rcx);
    rbx = (u64)(*(u16*)(r9 + 0x10));
    r13 = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    return rax;
}

u64 sub_14118AF89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r12);
    rax = F_141185000_sub_14118AF89(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14118AF8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4c0075b70f44ffff));
    return rax;
}

u64 sub_14118B034(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (*(u8*)(r8))));
    zf = ((u8)((((u8)(r8)) & (*(u8*)(r8)))) == 0); sf = ((u8)((((u8)(r8)) & (*(u8*)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14118B042;
    *(u8*)(rdi + 0x22) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14118B042:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14118B051;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x22) = (u8)((u8)(rax));
    L_14118B051:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xa8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14118B060;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (4ULL)));
    zf = ((u8)((((u8)(rax)) | (4ULL))) == 0); sf = ((u8)((((u8)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x22) = (u8)((u8)(rax));
    L_14118B060:;
    rax = (u64)(u32)(*(u8*)(rsp + 0xb0));
    xmm[0] = (u64)(*(u16*)(rsp + 0xc8));
    *(u8*)(rdi + 0x23) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(rdi + 0x32) = (u16)((u16)(rax));
    *(u16*)(rdi + 0x38) = (u16)(xmm[0]);
    *(u8*)(rdi + 0x34) = (u8)((u8)(rcx));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14118B3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E92C4));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    goto L_14118B3D4;
    xmm[1] = (u64)(0);
    L_14118B3D4:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rsi = (rsi & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118B3EB;
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    goto L_14118B3EF;
    L_14118B3EB:;
    rdx = (u64)(u32)(*(u16*)(rdx + 8));
    L_14118B3EF:;
    rax = (u64)(*(u16*)(r11 + 0x40));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    if (zf) goto L_14118B40E;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118B40E;
    r8 = (u64)(*(u16*)(r9 + 0x38));
    L_14118B40E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)((u8)(r14));
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u16)(rax));
    rax = F_141184F20_sub_14118B3B0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14118B44E;
    rax = F_141188F90_sub_14118B3B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141188F20_sub_14118B3B0(rcx, rdx, r8, r9);
    goto L_14118B484;
    L_14118B44E:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14118B45A;
    rax = F_141188F20_sub_14118B3B0(rcx, rdx, r8, r9);
    goto L_14118B45F;
    L_14118B45A:;
    rax = F_14118A470_sub_14118B3B0(rcx, rdx, r8, r9);
    L_14118B45F:;
    rax = (u64)(*(u16*)(rdi + 0x30));
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r14); return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x78) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x74) = (u16)(xmm[6]);
    L_14118B484:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbx + 0x60) = (u16)((u16)(r13));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x5c) = (u16)(0xffffffffULL);
    return F_14118B4A9_sub_14118B3B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_14118B640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_14118C100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) - 1); zf = ((u32)((u32)(rbp)) == 0);
    r15 = (u64)(((r15) - (2ULL)));
    zf = ((u64)(r15) == (u64)(2ULL)); cf = ((u64)(r15) < (u64)(2ULL)); sf = ((u64)(((r15) - (2ULL))) >> (63)) & 1; of = 0;
    return F_14118C080_sub_14118C100(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14118C52E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    rdx = (u64)(rbp - 0x39);
    return rax;
}

u64 sub_14118C657(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x31));
    return rax;
}

u64 sub_14118C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)((((u8)(*(u8*)(rbx)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbx)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(9ULL);
    *(u16*)(rbp + 0xf) = (u16)((u32)(rax));
    rcx = (u64)(rbp + 0x7f);
    *(u8*)(rbp + 0x14) = (u8)((u8)(rax));
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rbp + 0x83) = (u16)(7ULL);
    rax = (u64)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp + 0x7f) = (u16)((u32)(rdi));
    *(u16*)(rbp + 7) = (u16)(rax);
    *(u8*)(rbp + 0x81) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp + 0x7f) = (u16)((u32)(rdi));
    *(u8*)(rbp + 0x81) = (u8)(1ULL);
    *(u16*)(rbp + 3) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp - 1) = (u16)((u32)(rax));
    *(u16*)(rbp - 9) = (u16)((u32)(rdi));
    *(u16*)(rbp - 5) = (u16)(0x40000ULL);
    *(u16*)(rbp + 0x17) = (u16)(0x20ULL);
    *(u16*)(rbp + 0x1f) = (u16)(0x49ULL);
    *(u8*)(rbp + 0x23) = (u8)(4ULL);
    rax = F_1414FD0C0_sub_14118C6D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427B91D0));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp + 0xf) = (u16)((u32)(rcx));
    rcx = (u64)(rbp - 9);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rbp + 0x13) = (u8)((u8)(rax));
    rax = F_1403E4510_sub_14118C6D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14118C770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x162ca58ULL)));
    zf = ((u32)((((u32)(rax)) | (0x162ca58ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x162ca58ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0x29);
    rax = F_1414F02E0_sub_14118C770(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x3a8));
    *(u16*)(rbx + 0x3f0) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbx + 0x3b8));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rbx + 0x180) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x190) = (u16)(xmm[1]);
    xmm[3] = (u64)(*(u16*)(rbx + 0x3b4));
    xmm[7] = (u64)(*(u16*)(rbx + 0x3a8));
    xmm[1] = (u64)(xmm[3]);
    xmm[6] = (u64)(*(u16*)(rbx + 0x3ac));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rbx + 0x3b0));
    xmm[0] = (u64)(*(u16*)(rbx + 0x3bc));
    xmm[2] = (u64)(*(u16*)(rbx + 0x3b8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rbx + 0x3bc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118C8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1b0) = (u16)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1a0));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1ac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rbx + 0x198));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x1a4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118CD83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x32) = (u16)((u32)(rcx));
    rax = (u64)(u32)(rdx + 4);
    *(u16*)(r8 + 0x38) = (u16)((u16)(rcx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (0x1fULL)));
    zf = ((u16)((((u16)(rax)) & (0x1fULL))) == 0); sf = ((u16)((((u16)(rax)) & (0x1fULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(r9))));
    zf = ((u16)((((u16)(rax)) + ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r11 + 5);
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(r9))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x40) = (u16)((u16)(rax));
    *(u16*)(r8 + 0x3c) = (u16)((u16)(rcx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + (0x20ULL)));
    zf = ((u16)((((u16)(rcx)) + (0x20ULL))) == 0); sf = ((u16)((((u16)(rcx)) + (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14118D4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fff8ULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fff8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ (rax)));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xf8000000ULL);
    r10 = (u64)(u32)(*(u16*)(r8 + 0x10));
    return rax;
}

u64 sub_14118D6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    *(u16*)(rbx + 0x38) = (u16)(r9);
    *(u8*)(rbx + 0x40) = (u8)((u8)(rcx));
    xmm[2] = (u64)(*(u16*)(r8 + 8));
    xmm[1] = (u64)(*(u16*)(r8 + 4));
    xmm[0] = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_14118D810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x28);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x88) = (u16)(xmm[13]);
    rsi = (u64)(rdx);
    *(u16*)(rax + 8) = (u16)(rdi);
    return rax;
}

u64 sub_14118DAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x48) = (u16)(xmm[2]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x4c) = (u16)(xmm[12]);
    rax = F_14118D700_sub_14118DAA0(rcx, rdx, r8, r9);
    xmm[12] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[11] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[10] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[9] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xf0));
    xmm[7] = (u64)(*(u16*)(rsp + 0x100));
    return rax;
}

u64 sub_14118E070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx + 0x30);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14118E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(r11)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(r11)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rsp + 0x24));
    xmm[3] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(xmm[2]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsp + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6980));
    return rax;
}

u64 sub_14118E550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[12]);
    rax = F_1415A2100_sub_14118E550(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7320));
    rdx = (u64)(rbp - 0x39);
    rcx = (u64)(rsi);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rax = F_141285C50_sub_14118E550(rcx, rdx, r8, r9);
    xmm[5] = (u64)(*(u16*)(rbp - 0x45));
    rdx = (u64)(rbp - 0x49);
    xmm[12] = (u64)(*(u16*)(rbp - 0x3d));
    rcx = (u64)(rbx);
    xmm[7] = (u64)(*(u16*)(rbp - 0x49));
    xmm[4] = (u64)(xmm[12]);
    xmm[8] = (u64)(*(u16*)(rbp - 0x41));
    xmm[11] = (u64)(xmm[12]);
    xmm[3] = (u64)(*(u16*)(rbp - 0x35));
    xmm[2] = (u64)(xmm[8]);
    xmm[6] = (u64)(*(u16*)(rbp - 0x2d));
    xmm[10] = (u64)(*(u16*)(rbp - 0x39));
    xmm[0] = (u64)(xmm[6]);
    xmm[9] = (u64)(*(u16*)(rbp - 0x31));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x49) = (u16)(xmm[11]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118E756(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411F69E0_sub_14118E756(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14118E770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 - 0x77) = (u8)(((*(u8*)(r11 - 0x77)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r11 - 0x77)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x77)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (rsp & ~0xFFULL) | (u8)((((u8)(rsp)) | ((u8)(r15))));
    zf = ((u8)((((u8)(rsp)) | ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rsp)) | ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    goto L_14118E792;
    r9 = (u64)(rdx);
    L_14118E792:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((u64)(&g_rip_1425E6B18));
    *(u16*)(r9 + 0x30) = (u16)(rax);
    rax = (u64)(r9);
    *(u16*)(r9 + 0x10) = (u16)(rdx);
    *(u16*)(r9 + 0x38) = (u16)((u32)(rdx));
    *(u16*)(r9 + 0x178) = (u16)((u32)(rdx));
    *(u16*)(r9 + 0x1e8) = (u16)((u32)(rdx));
    *(u16*)(r9 + 0x1f0) = (u16)(1ULL);
    *(u16*)(r9 + 0x18) = (u16)(rdx);
    return rax;
}

u64 sub_14118E820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rdi = (u64)(rcx);
    xmm[6] = (u64)(xmm[3]);
    rax = F_14118D6A0_sub_14118E820(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rcx);
    *(u16*)(rdi + 0x50) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rdi + 0x64) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x6c) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x7c) = (u16)(rcx);
    *(u16*)(rdi + 0x84) = (u16)(rcx);
    *(u16*)(rdi + 0x8c) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x70) = (u16)(xmm[6]);
    *(u16*)(rdi + 0x74) = (u16)(rcx);
    *(u16*)(rdi + 0x90) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_14118E870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x98) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x9c) = (u16)((u32)(rax));
    *(u16*)(rdi + 0xa0) = (u16)(rcx);
    *(u16*)(rdi + 0xa8) = (u16)(0x40200000ULL);
    *(u16*)(rdi + 0xac) = (u16)(0x40e00000ULL);
    return rax;
}

u64 sub_14118ED50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14118ED76;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = F_14118D810_sub_14118ED50(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x30);
    xmm[2] = (u64)(xmm[0]);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    L_14118ED76:;
    xmm[6] = (u64)(xmm[0]);
    rax = F_141194F90_sub_14118ED50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1412853B0_sub_14118ED50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14118EE4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(r11 - 0x68);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = F_1412861C0_sub_14118EE4A(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14118F090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r10 = (u64)((u64)(&g_rip_1427B9F91));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14118F0C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118F0C0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427B9F90));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(u32)(rax + 0x28);
    *(u16*)(rsp + 0x20) = (u16)(0xce8ULL);
    rax = F_14020ACA0_sub_14118F090(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    return rax;
}

u64 sub_14118F600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14118F8B0_sub_14118F600(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14118F61A;
    xmm[7] = (u64)(xmm[1]);
    L_14118F61A:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1427BA00C));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427BA010)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(0);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118F950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x14579ebULL)));
    zf = ((u32)((((u32)(rax)) | (0x14579ebULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x14579ebULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14277C704)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118FF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_1B61AC12D_sub_14118FF30(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0xeb01b740ULL)));
    zf = ((u32)((((u32)(rax)) + (0xeb01b740ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeb01b740ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax + 0x32))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x32)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax + 0x32)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    xmm[2] = (u64)(*(u16*)(rbx + 0xa4));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14118FFF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0xc4) = (u16)(xmm[1]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141195340_sub_14118FFF5(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141190050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc) = (u16)(((*(u16*)(rbp + 0xc)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0xc)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xc)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141190061;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_141190064;
    L_141190061:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141190064:;
    xmm[2] = (u64)(*(u16*)(rcx + 0xa4));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141190150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0xd8));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u8*)(r8 + 0x210));
    return rax;
}

u64 sub_1411901E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x50)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x50)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x50)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_14118DF40_sub_1411901E5(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1411902E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141195340_sub_1411902E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) & (0xffffffcfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x58)) & (0xffffffcfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x58)) & (0xffffffcfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx + 0x20);
    return rax;
}

u64 sub_1411903AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x10);
    rax = F_14118E9A0_sub_1411903AB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    return rax;
}

u64 sub_141190410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141190422;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141190422:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    *(u16*)(rbx + 0x50) = (u16)(rdi);
    *(u16*)(rbx + 0x5c) = (u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfffeffffULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) & (0xff9ff700ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x58)) & (0xff9ff700ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x58)) & (0xff9ff700ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411904CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_142BA60E0));
    xmm[1] = (u64)(0);
    *(u16*)(rsp) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[6]);
    xmm[7] = (u64)(*(u16*)(&g_rip_1427BA00C));
    return rax;
}

u64 sub_141190550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[7] = (u64)(*(u16*)(rsp));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141190703(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_141194450_sub_141190703(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x5c) = (u16)(((*(u16*)(rbx + 0x5c)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x5c)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x5c)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411907C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((u32)(r9));
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((9ULL) & 31))));
    r8 = (u64)(u32)((u32)(r9));
    cf = ((u32)((u32)(r8)) >> ((9ULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((9ULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_141191620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    return rax;
}

u64 sub_141192840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[4] = (u64)(xmm[1]);
    xmm[7] = (u64)(*(u16*)(rcx + 0xa4));
    xmm[2] = (u64)(0);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192886;
    xmm[3] = (u64)(*(u16*)(rbx + 0xc4));
    goto L_14119289F;
    L_141192886:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119289C;
    xmm[3] = (u64)(*(u16*)(rbx + 0xc4));
    xmm[3] = (u64)(xmm[0]);
    goto L_14119289F;
    L_14119289C:;
    xmm[3] = (u64)(0);
    L_14119289F:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72A4));
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x60080fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x60080fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x60080fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411928BF;
    rax = (u64)(u32)(*(u16*)(rbx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411928BF;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_1411928BF:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411928D2;
    xmm[2] = (u64)(*(u16*)(rbx + 0xc8));
    goto L_1411928E5;
    L_1411928D2:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411928E5;
    xmm[2] = (u64)(*(u16*)(rbx + 0xc8));
    xmm[2] = (u64)(xmm[0]);
    L_1411928E5:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411928F7;
    rax = (u64)(u32)(*(u16*)(rbx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411928F7;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_1411928F7:;
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_14277C704)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    xmm[6] = (u64)(xmm[7]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_141192DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x58));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141192E06;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc8));
    return F_141192E23_sub_141192DF0(rcx, rdx, r8, r9);
    L_141192E06:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141192EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    rbp = (u64)(r9);
    *(u16*)(r8) = (u16)(xmm[0]);
    rdi = (u64)(r8);
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    rbx = (u64)(rcx);
    *(u16*)(r8 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141192EF5;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x60080fULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141192EF5:;
    rcx = (u64)(*(u16*)(rcx + 0xd8));
    r9 = (u64)(rsp + 0xa0);
    r8 = (u64)(rsp + 0x50);
    rax = F_141198FE0_sub_141192EB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141192F22;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141192F22:;
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    rdx = (u64)(rbx + 0x7c);
    { u16 _r = (u16)(*(u16*)(rbx + 0x58)) & (u16)(0x1100000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r10 = (u64)(rbx + 0x30);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    r11 = (u64)(rbx + 0x34);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    r9 = (u64)(rbx + 0x20);
    *(u16*)(rsp + 0x98) = (u16)(r14);
    r14 = (u64)(u32)(0ULL);
    if (zf) { r11 = (u64)(r14); }
    *(u16*)(rsp + 0x38) = (u16)(r11);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(r10);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x204)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141194580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x58));
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffe5fffULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffe5fffULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffe5fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411945F5;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411945F2;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411945D1;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411945E0;
    cf = ((u32)((u32)(rbx)) >> ((0xfULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((0xfULL) & 31))));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411945D1:;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411945E0;
    cf = ((u32)((u32)(rbx)) >> ((0x10ULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((0x10ULL) & 31))));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rbx));
    L_1411945E0:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411945F2:;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    L_1411945F5:;
    rax = (u64)(u32)((u32)(rbx));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u8)(rsi));
    if (!zf) { rbx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x58) = (u16)((u32)(rbx));
    rbx = (u64)(u32)((((u32)(rbx)) & (0x60000fULL)));
    zf = ((u32)((((u32)(rbx)) & (0x60000fULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0x60000fULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + 0xa4));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1411947B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141195340_sub_1411947B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411947C7;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411947D6;
    L_1411947C7:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rdi);
    rax = F_141190860_sub_1411947B0(rcx, rdx, r8, r9);
    L_1411947D6:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411947EA;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_141193720_sub_1411947B0(rcx, rdx, r8, r9);
    L_1411947EA:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141194800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x58) = (u16)(((*(u16*)(rcx + 0x58)) & (0xfcffffffULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x58)) & (0xfcffffffULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x58)) & (0xfcffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x58) = (u16)(((*(u16*)(rcx + 0x58)) | (0x100000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x58)) | (0x100000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x58)) | (0x100000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_141195340_sub_141194800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1411948D0_sub_141194800(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141194840;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141190860_sub_141194800(rcx, rdx, r8, r9);
    L_141194840:;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141194E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x30ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141194E22;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141194E22:;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffcfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141194F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbp = (u64)(r9);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141194FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x44ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rdx = (u64)(u32)((u32)(rsi));
    xmm[3] = (u64)(*(u16*)(rcx + 0xd0));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x98));
    r8 = (u64)(u32)((((u32)(r8)) >> (0xaULL)));
    zf = ((u32)((((u32)(r8)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (1ULL)));
    zf = ((u8)((((u8)(r8)) & (1ULL))) == 0); sf = ((u8)((((u8)(r8)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141190590_sub_141194FC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141195700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r9 + 8));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r9 + 8) = (u16)(rax);
    *(u16*)(r9 + 0x30) = (u16)((*(u16*)(r9 + 0x30)) + 1); zf = ((u16)(*(u16*)(r9 + 0x30)) == 0);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x30));
    return rax;
}

u64 sub_1411963D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1411967C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411967CC;
    rdx = (u64)(u32)(0x104ULL);
    rax = F_140209E60_sub_1411967C0(rcx, rdx, r8, r9);
    L_1411967CC:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_141196B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141197A83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x70) = (u8)(((*(u8*)(rsp + 0x70)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rsp + 0x70)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rsp + 0x70)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rsp + 0x70)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 sub_141197CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x50));
    rdi = (u64)(rcx);
    *(u8*)(rcx + 0x210) = (u8)((u8)(rax));
    rbx = (u64)(r8);
    rcx = (u64)(u32)(*(u8*)(r8 + 0x50));
    return rax;
}

u64 sub_141198000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rsi));
    L_141198010:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141198010;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_140209CE0_sub_141198000(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141198054;
    xmm[0] = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rax) = (u16)(xmm[0]);
    goto L_141198057;
    L_141198054:;
    rcx = (u64)(r15);
    L_141198057:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rax + 0x18) = (u16)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141198075;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_141198000(rcx, rdx, r8, r9);
    L_141198075:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1d0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141198566(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141198756(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | (0x10ULL)));
    zf = ((u8)(((*(u8*)(rdi)) | (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rdi)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141198BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    return rax;
}

u64 sub_141199250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x1c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1411998EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1411BC0D0_sub_1411998EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141199980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rax + 0x48000001)); *(u8*)(rax + 0x48000001) = (u8)(_xt); }
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141199A7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsi + 0x220) = (u16)(1ULL);
    return rax;
}

u64 sub_141199A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x32ULL);
    *(u16*)(rsi + 0x130) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x134) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x138) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x13c) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x140) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x144) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x148) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x14c) = (u16)(0xffceffceULL);
    *(u16*)(rsi + 0x150) = (u16)(0x320032ULL);
    *(u16*)(rsi + 0x154) = (u16)(0x320032ULL);
    *(u16*)(rsi + 0x158) = (u16)(0x320032ULL);
    *(u16*)(rsi + 0x15c) = (u16)(0x320032ULL);
    *(u16*)(rsi + 0x160) = (u16)(0x320032ULL);
    return rax;
}

u64 sub_141199E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141199F6F;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1411AC9F0_sub_141199E80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdi = (u64)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x4d) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x88) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax + 0x68) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x8c) = (u16)(((*(u16*)(rdi + 0x8c)) | (0x81012400ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x8c)) | (0x81012400ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x8c)) | (0x81012400ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141199F42;
    rdx = (u64)(rdi);
    rax = F_1411BC730_sub_141199E80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rax = F_14119D740_sub_141199E80(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1411AC430_sub_141199E80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_141199E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141199F65;
    rax = F_141285A90_sub_141199E80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + 0x15c));
    rax = F_1411A8B70_sub_141199E80(rcx, rdx, r8, r9);
    goto L_141199F65;
    L_141199F42:;
    rcx = (u64)(rsi + 0x190);
    rax = F_14119D740_sub_141199E80(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_141199E80(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_141199E80(rcx, rdx, r8, r9);
    L_141199F65:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_141199F6F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xf8fd7b88ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xf8fd7b88ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xf8fd7b88ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14119A600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax + 0x4000000) = (u8)((u8)(rcx));
    *(u8*)(rax + 0x11e22e8) = (u8)(((*(u8*)(rax + 0x11e22e8)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x11e22e8)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x11e22e8)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14119A88C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0xe0));
    xmm[10] = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14119ACA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x1d42e8cf) = (u8)(((*(u8*)(rbx + 0x1d42e8cf)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x1d42e8cf)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1d42e8cf)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x190);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14119B22F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8 - 0x74b7cd8b) = (u16)((*(u16*)(rax + rax*8 - 0x74b7cd8b)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 - 0x74b7cd8b)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - (0ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14119B980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x44) = (u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x280) = (u16)(((*(u16*)(rsp + 0x280)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x280)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x280)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x280)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x270) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x260) = (u16)(xmm[8]);
    return rax;
}

u64 sub_14119C538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xe6ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xe6ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xe6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return F_14119CC2C_sub_14119C538(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x7e) = (u8)(1ULL);
    rax = F_14118FE00_sub_14119C538(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    return rax;
}

u64 sub_14119C560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rdi + 0x68));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BAA50_sub_14119C560(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C560(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x7e) = (u8)(1ULL);
    rax = F_14118FB30_sub_14119C560(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rdi + 0x68));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BA5D0_sub_14119C560(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C560(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x7e) = (u8)(1ULL);
    rax = F_14118FA50_sub_14119C560(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_14119C5CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rdi + 0x68));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BA4B0_sub_14119C5CC(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C5CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x7e) = (u8)(1ULL);
    rax = F_14118FFD0_sub_14119C5CC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rdi + 0x68));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BAC90_sub_14119C5CC(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C5CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x7e) = (u8)(1ULL);
    rax = F_14118FC10_sub_14119C5CC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rdi + 0x68));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (1ULL)));
    zf = ((u8)((((u8)(rdx)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411BA6F0_sub_14119C5CC(rcx, rdx, r8, r9);
    return F_14119CC2C_sub_14119C5CC(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141190840_sub_14119C5CC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x4c));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x88));
    return rax;
}

u64 sub_14119D26B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(rbp - 0x61);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    return rax;
}

u64 sub_14119D3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14119D429;
    xmm[0] = (u64)(*(u16*)(rcx + 0x100));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x108));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    return F_14119D4C5_sub_14119D3F0(rcx, rdx, r8, r9);
    L_14119D429:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    r9 = (u64)((u64)(&g_rip_1427BA2B0));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    return rax;
}

u64 sub_14119D580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14119E3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14119E3B3;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14119E3BA;
    L_14119E3B3:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14119E3BA:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    rcx = (u64)(*(u16*)(&g_rip_142BA6150));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14119E6AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x178) = (u16)(0x64ULL);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x178));
    return rax;
}

u64 sub_1411A409B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A409B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x190);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1411A4460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_1411A4460(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14119A250_sub_1411A4460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A44E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A44E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A44E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A44E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x1dULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A4530(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4561;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A4561:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A4580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    return rax;
}

u64 sub_1411A4680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_1411A4680(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14119A250_sub_1411A4680(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A4730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411A48AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0x100ff300ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0x100ff300ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0x100ff300ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x8c));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x80000400ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x80000400ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x80000400ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x88) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x8c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x380000ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x380000ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x380000ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x54) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    *(u16*)(rax + 0x5c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x8c) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x190);
    rax = F_1411AC430_sub_1411A48AE(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A48AE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1411A4912(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A49AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1411BD180_sub_1411A49AA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A49F2;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411A49F2;
    rbx = (u64)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411A49F2;
    L_1411A49E1:;
    rcx = (u64)(rbx);
    rax = F_141286090_sub_1411A49AA(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411A49E1;
    L_1411A49F2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1411A4A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0x49ULL);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1411AB4B0_sub_1411A4A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A4A41;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411A4A41:;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    rax = F_141193F90_sub_1411A4A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A4AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A4AB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A4AB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A4AB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r10 + 0x53401528) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1411A4B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    L_1411A4B35:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14119A250_sub_1411A4B30(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x5e1da5a9) = (u8)((((u8)(*(u8*)(rdi + 0x5e1da5a9)) >> ((0xa7ULL) & 7)) | ((u8)(*(u8*)(rdi + 0x5e1da5a9)) << ((8 - ((0xa7ULL) & 7)) & 7))));
    if (cf) goto L_1411A4B35;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax + 0x53))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rax + 0x53))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rax + 0x53))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rax + 0x53)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411A4F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14119A250_sub_1411A4F50(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rax - 0x38) = (u16)(0ULL);
    rbx = (u64)(r9);
    *(u16*)(rax - 0x30) = (u16)(0ULL);
    xmm[1] = (u64)(0);
    *(u16*)(rax - 0x40) = (u16)(xmm[1]);
    r9 = (u64)(u32)(0x41ULL);
    *(u8*)(rax - 0x48) = (u8)(2ULL);
    rdi = (u64)(rcx);
    *(u16*)(rax - 0x50) = (u16)(0ULL);
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411A5090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80000400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80000400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80000400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rsp + 0x2c);
    return rax;
}

u64 sub_1411A5112(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 sub_1411A51AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A51AA(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x8c));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x80000400ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x80000400ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x80000400ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x88) = (u16)((u32)(rbp));
    *(u16*)(rax + 0x8c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x18000000ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x18000000ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x18000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x80) = (u16)(0ULL);
    *(u16*)(rax + 0x70) = (u16)(xmm[0]);
    *(u16*)(rax + 0x8c) = (u16)((u32)(rcx));
    rcx = (u64)(rsi + 0x190);
    rax = F_14119D740_sub_1411A51AA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A54F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411A5530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A5530(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A5530(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A5530(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411A561B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x16c) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x164) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1411A5702(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0x93ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0x93ULL) & 31)) & 31))));
    rax = (u64)(u32)(*(u16*)(0x814857402446baaf));
    return rax;
}

u64 sub_1411A57EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_1411AC9F0_sub_1411A57EB(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    return rax;
}

u64 sub_1411A5850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rdx = (u64)(rcx);
    rdi = (u64)(rcx);
    rcx = (u64)(rax - 0x68);
    xmm[6] = (u64)(xmm[3]);
    rbx = (u64)(r8);
    rax = F_141199B80_sub_1411A5850(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x3eULL);
    return rax;
}

u64 sub_1411A58A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rax)); *(u16*)(rax) = (u16)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (u64)(u32)((((u32)(rax)) + (0x14410e3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14410e3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14410e3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6980)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1411A58DC;
    r8 = (u64)(rdi + 0x20);
    *(u16*)(rdi + 0x110) = (u16)(xmm[6]);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    rax = F_14118DF40_sub_1411A58A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    rax = F_1401FE120_sub_1411A58A0(rcx, rdx, r8, r9);
    L_1411A58DC:;
    rcx = (u64)(rdi + 0x1a8);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1411A596B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rsi + 0x190);
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1411A5B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    return rax;
}

u64 sub_1411A5C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5C7E;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x5c));
    r8 = (u64)(rdi);
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rcx)) >> ((0x18ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x18ULL) & 31))));
    cf = ((u32)((u32)(rax)) >> ((0x18ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x18ULL) & 31))));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbp));
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsi + 0x5c) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    rax = F_1411A7A20_sub_1411A5C50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1411A5E1C_sub_1411A5C50(rcx, rdx, r8, r9);
    L_1411A5C7E:;
    *(u16*)(rsi + 0x5c) = (u16)(((*(u16*)(rsi + 0x5c)) & (0xfeffffffULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x5c)) & (0xfeffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x5c)) & (0xfeffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rsi);
    rax = F_141199B80_sub_1411A5C50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x54));
    *(u8*)(rsp + 0x70) = (u8)((u8)(rax));
    rax = F_141285A90_sub_1411A5C50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x51));
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(rax + 0x15c));
    rax = F_1411A8D80_sub_1411A5C50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A5CEE;
    rcx = (u64)(rsi + 0x1a8);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rbp));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5CD4;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411A5CD4:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0xa0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1411A5E1C_sub_1411A5C50(rcx, rdx, r8, r9);
    L_1411A5CEE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    rcx = (u64)(rsi);
    rax = F_1411A7B60_sub_1411A5C50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5D17;
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)((((u32)(rax)) & (0x2000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x2000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x2000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x20) = (u16)(((*(u16*)(rdi + 0x20)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x20)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x20)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1411A5D17:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_1411A5D4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi + 0xd8));
    rax = F_141285A90_sub_1411A5D4A(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rax + 0x15c));
    rax = F_141197CA0_sub_1411A5D4A(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1411933F0_sub_1411A5D4A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0xd8));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A5D90;
    rcx = (u64)(rsi);
    rax = F_1411A47F0_sub_1411A5D4A(rcx, rdx, r8, r9);
    L_1411A5D90:;
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A5D4A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xd8));
    r8 = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_1411A5DAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 - 0x7d) = (u16)(((*(u16*)(r8 - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r8 - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r8 - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) << (0x41ULL)));
    zf = ((u16)(((*(u16*)(rax)) << (0x41ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) << (0x41ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_1411A61B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A622B;
    rdx = (u64)(u32)(0x1cULL);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_1411AC9F0_sub_1411A61B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x190);
    rdi = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A61B0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A61B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14119A250_sub_1411A61B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_1411A622B:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1411A665E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x80);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411A66C0;
    rdx = (u64)(u32)(0x17ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1411AC9F0_sub_1411A665E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x190);
    rdx = (u64)(rax);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411AC430_sub_1411A665E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A665E(rcx, rdx, r8, r9);
    L_1411A66C0:;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_1411A675A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14118DF40_sub_1411A675A(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1411951D0_sub_1411A675A(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A6773;
    rcx = (u64)(rbx);
    rax = F_14119A250_sub_1411A675A(rcx, rdx, r8, r9);
    L_1411A6773:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_1411A675A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1412860A0_sub_1411A675A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x5c) = (u16)(((*(u16*)(rbx + 0x5c)) & (0xfff1ffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfff1ffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x5c)) & (0xfff1ffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411A69A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411A6BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(rcx);
    rax = F_141195300_sub_1411A6BA0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx + 0x58)) & (u16)(0x6008ffULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411A6DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(xmm[6]);
    *(u16*)(rax + 0x88) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x80400400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14119D740_sub_1411A6DA0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x190);
    rax = F_1411AC430_sub_1411A6DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411A6E1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7e02b3a0) = (u8)((((u8)(*(u8*)(rax - 0x7e02b3a0)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7e02b3a0)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax + rax + 0x4000000) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1411A7070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(r14 + 4));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_1427BA83C));
    xmm[2] = (u64)(*(u16*)(r14 + 8));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411A7A77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x7876b3bd) = (u16)(((*(u16*)(rbx - 0x7876b3bd)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x7876b3bd)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x7876b3bd)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_141197CA0_sub_1411A7A77(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x42ULL);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1411AC9F0_sub_1411A7A77(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rcx = (u64)(rbp + 0x190);
    *(u8*)(rax + 0x4c) = (u8)(((*(u8*)(rax + 0x4c)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4c)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x8c) = (u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x8c)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A7F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(&g_rip_142BA6138) = (u16)(rbx);
    rbx = (u64)(rdi);
    return F_1411A7E72_sub_1411A7F30(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1411A8810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1411A8810(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411A883D;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_1411A883D:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140216650_sub_1411A8810(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411A8870;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411A8873;
    L_1411A8870:;
    rax = (u64)(rdi);
    L_1411A8873:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411A915A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1411A94B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rdi);
    xmm[2] = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x110)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rsp + 0x44));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x64) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x5c) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1411A9780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x174));
    r10 = (u64)(rcx);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + 0x8000);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411A97AE;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    r9 = (u64)(u32)((u16)(rax));
    r9 = (u64)(u32)((((u32)(r9)) - (0x8000ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(0x8000ULL)); cf = ((u32)((u32)(r9)) < (u32)(0x8000ULL)); sf = ((u32)((((u32)(r9)) - (0x8000ULL))) >> (31)) & 1; of = 0;
    L_1411A97AE:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x170));
    *(u16*)(rcx + rax*2 + 0x130) = (u16)((u16)(r9));
    rax = (u64)(u32)(*(u16*)(rcx + 0x170));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x170) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x130)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x132)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x134)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x136)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x138)));
    return rax;
}

u64 sub_1411A9810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rdx + 0x13a)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x13c)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x13e)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x140)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x142)));
    return rax;
}

u64 sub_1411A9850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x144)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x146)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 0x148)));
    return rax;
}

u64 sub_1411AC080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BA6178));
    rax = F_1411ABFF0_sub_1411AC080(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F41C54) = (u16)(0ULL);
    return rax;
}

u64 sub_1411AC3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x19f9d79ULL)));
    zf = ((u32)((((u32)(rax)) | (0x19f9d79ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x19f9d79ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411AD010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0xf44ffffULL)));
    zf = ((u64)(((rax) + (0xf44ffffULL))) == 0); sf = ((u64)(((rax) + (0xf44ffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rax)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsi + 8));
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1427BA9C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[13] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0x1a0) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x190) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x180) = (u16)(xmm[9]);
    return rax;
}

u64 sub_1411AD0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)((u64)(&g_rip_142BA61B0));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411AD267(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = (u64)(rbp + 0x100);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    return rax;
}

u64 sub_1411AD280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BA61B0));
    rax = (u64)(rbp + 0x110);
    *(u16*)(rsp + 0x50) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0x54) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1411ADC9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rax + 0x54))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + 0x54)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + 0x54)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rax) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    *(u16*)(rax + 4) = (u16)(rcx);
    xmm[1] = (u64)(*(u16*)(rdx));
    *(u16*)(rax + 0x10) = (u16)(0x3f800000ULL);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x1c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rax + 0x24) = (u16)(0x3f800000ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x2c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rax + 0x30) = (u16)((u32)(rcx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x34) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rax + 0x48) = (u16)(0x3f800000ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x4c) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(0xbf613036ULL);
    *(u16*)(rax + 0x54) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x58) = (u16)(0xbef386a4ULL);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[3] = (u64)(*(u16*)(&g_rip_1427BA9C0));
    xmm[2] = (u64)(*(u16*)(&g_rip_1427BA9CC));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x5c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x60) = (u16)(0x3f613036ULL);
    *(u16*)(rax + 0x68) = (u16)(0xbef386a4ULL);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x6c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x70) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x74) = (u16)(0x3f613036ULL);
    *(u16*)(rax + 0x78) = (u16)(0xbef386a4ULL);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x7c) = (u16)(xmm[1]);
    *(u16*)(rax + 0x80) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x84) = (u16)(0xbf613036ULL);
    *(u16*)(rax + 0x88) = (u16)(0xbef386a4ULL);
    xmm[1] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + 0x8c) = (u16)(xmm[1]);
    return rax;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    rsi = (u64)(u32)((u32)(r9));
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    rbp = (u64)(r8);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    r15 = (u64)(rdx);
    rax = (u64)(rsp + 0x28);
    return rax;
}

u64 sub_1411ADE2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfULL);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411ADE37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411ADE40:;
    *(u16*)(rax - 8) = (u16)(r13);
    *(u16*)(rax) = (u16)((u32)(r13));
    rax = (u64)(rax + 0xc);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411ADE40;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BA61B8));
    xmm[6] = (u64)(0);
    return rax;
}

u64 sub_1411AE6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411AE880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411AE8B6;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AE8B6;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    rax = F_141199200_sub_1411AE880(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    L_1411AE8B6:;
    rax = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) >> (6ULL)));
    zf = ((u64)(((rcx) >> (6ULL))) == 0); sf = ((u64)(((rcx) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7fffffULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7fffffULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7fffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0x2aULL)));
    zf = ((u64)(((rax) >> (0x2aULL))) == 0); sf = ((u64)(((rax) >> (0x2aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r15)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(r15)); }
    rax = F_1412854D0_sub_1411AE880(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AE953;
    rsi = (u64)(*(u16*)(rbx + 0xe8));
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rsi + 8);
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411AE928;
    rdx = (u64)(rax + 1);
    rcx = (u64)(rsp + 0x50);
    rax = F_1410ECBE0_sub_1411AE880(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    L_1411AE928:;
    rax = (u64)(rdx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411AE93C;
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rdi*8));
    goto L_1411AE940;
    L_1411AE93C:;
    xmm[0] = (u64)(*(u16*)(rsi + 8));
    L_1411AE940:;
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    goto L_1411AE958;
    L_1411AE953:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    L_1411AE958:;
    r15 = (u64)(*(u16*)(rsp + 0x870));
    rdi = (u64)(*(u16*)(rsp + 0x8a0));
    rsi = (u64)(*(u16*)(rsp + 0x898));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411AE988;
    xmm[3] = (u64)(0);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1411A4920_sub_1411AE880(rcx, rdx, r8, r9);
    L_1411AE988:;
    r14 = (u64)(*(u16*)(rsp + 0x878));
    rax = (u64)(0x8000000000000000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x890));
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411AE9C1;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411AE880(rcx, rdx, r8, r9);
    L_1411AE9C1:;
    rsp = (u64)(((rsp) + (0x880ULL)));
    zf = ((u64)(((rsp) + (0x880ULL))) == 0); sf = ((u64)(((rsp) + (0x880ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rsi + 0x6381d3ad))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rsi + 0x6381d3ad))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rsi + 0x6381d3ad))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rsi + 0x6381d3ad)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x2f8);
    rsp = (u64)(((rsp) - (0x3f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x3f8ULL)); cf = ((u64)(rsp) < (u64)(0x3f8ULL)); sf = ((u64)(((rsp) - (0x3f8ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x380) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x370) = (u16)(xmm[11]);
    rax = (u64)(rbp - 0x58);
    *(u16*)(rsp + 0x360) = (u16)(xmm[12]);
    rsi = (u64)(r8);
    xmm[11] = (u64)(xmm[1]);
    *(u16*)(rbp + 0x320) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rdi + 7);
    r14 = (u64)(rcx);
    L_1411AEA30:;
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    rax = (u64)(rax + 0x10);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411AEA30;
    rcx = (u64)(u32)(9ULL);
    return rax;
}

u64 sub_1411AEAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)(r14 + 0x20);
    rcx = (u64)(rbp + 0x160);
    *(u16*)(r8) = (u16)(xmm[11]);
    xmm[2] = (u64)(*(u16*)(r14 + 0x110));
    r9 = (u64)(rbp + 0x1d0);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    xmm[10] = (u64)(xmm[11]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E7340));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[12] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    return rax;
}

u64 sub_1411AEB82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x3a0) = (u16)(xmm[8]);
    return rax;
}

u64 sub_1411B0986(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rax + 4));
    xmm[3] = (u64)(xmm[8]);
    xmm[9] = (u64)(*(u16*)(rax + 8));
    xmm[10] = (u64)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(r9 - 4);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r8 = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411B1DD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(r10 - 4) = (u16)(xmm[8]);
    xmm[3] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r10) = (u16)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 4) = (u16)(xmm[6]);
    return rax;
}

u64 sub_1411B35CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    cf = ((u64)(rax) >> ((0xfULL) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((0xfULL) & 63))));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x40000000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x40000000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x40000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) { rax = (u64)(rdx); }
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411B5500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) >> (0x19ULL)));
    zf = ((u64)(((rbx) >> (0x19ULL))) == 0); sf = ((u64)(((rbx) >> (0x19ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)((~(rbx)));
    return rax;
}

u64 sub_1411B5976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x160502dULL)));
    zf = ((u32)((((u32)(rax)) + (0x160502dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x160502dULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411B5C85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[1]);
    *(u16*)(rsp + 0xc8) = (u16)(xmm[1]);
    xmm[15] = (u64)(xmm[0]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[10]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + rax + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[13]);
    return rax;
}

u64 sub_1411B661A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc71f98b7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0xf8);
    rsp = (u64)(((rsp) - (0x1e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1e0ULL)); cf = ((u64)(rsp) < (u64)(0x1e0ULL)); sf = ((u64)(((rsp) - (0x1e0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    r15 = (u64)(rcx);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rax - 0x48) = (u16)(xmm[8]);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x68) = (u16)(xmm[10]);
    rax = (u64)(rsp + 0x38);
    L_1411B6660:;
    *(u16*)(rax - 8) = (u16)(r12);
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    rax = (u64)(rax + 0x10);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411B6660;
    xmm[2] = (u64)(*(u16*)(rcx + 0x10c));
    rax = (u64)(rbp - 0x68);
    xmm[1] = (u64)(*(u16*)(rcx + 0x20));
    xmm[6] = (u64)(0);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(xmm[1]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(0x3f800000ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x40) = (u16)(0xbf800000ULL);
    *(u16*)(rsp + 0x44) = (u16)(r12);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x24));
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x54) = (u16)(0x3f800000ULL);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x64) = (u16)(0xbf800000ULL);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u16*)(rsp + 0x5c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411B6720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x78) = (u16)(0x3f800000ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x110)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x80) = (u16)(r12);
    rcx = (u64)(u32)(rdx + 0xf);
    *(u16*)(rbp - 0x78) = (u16)(0xbf800000ULL);
    return rax;
}

u64 sub_1411B68BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[8]);
    return F_1411B68D8_sub_1411B68BA(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    *(u16*)(rsp + 0x28) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_1411B68D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xf2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1411B68D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r11 = (u64)(rsp + 0x1e0);
    return rax;
}

u64 sub_1411B6A0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - ((u8)(rsi))));
    zf = ((u8)((u8)(r11)) == (u8)((u8)(rsi))); cf = ((u8)((u8)(r11)) < (u8)((u8)(rsi))); sf = ((u8)((((u8)(r11)) - ((u8)(rsi)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411B7023(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1501D183D_sub_1411B7023(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbx)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411B87E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1427BA9C8));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((long long)(rax) * (long long)(0x34ULL)));
    rax = (u64)(*(u16*)(&g_rip_142BA61C0));
    xmm[1] = (u64)(*(u16*)(rcx + rax + 8));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1411B880B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411B880B:;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1411B881A;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411B881A:;
    rax = (u64)(u32)(*(u16*)(rcx + rax + 8));
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 8));
    return rax;
}

u64 sub_1411B92A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rbx + 0x58) = (u16)(xmm[14]);
    xmm[14] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x120));
    *(u16*)(rbx + 0x70) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rbx + 0x74) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1411B976C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x12c) = (u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411A7E10_sub_1411B976C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rbp));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411B97A3;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411B976C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411B976C(rcx, rdx, r8, r9);
    L_1411B97A3:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411B97A9;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411B97A9:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411B9BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_1411B9C0F;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411B9BF0(rcx, rdx, r8, r9);
    L_1411B9C0F:;
    r11 = (u64)(rsp + 0x140);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)(0x481d2157ULL);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u8)(rdx));
    rax = F_1424C2250_sub_1411B9BF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411B9CF7;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411B9CF7;
    { u8 _r = (u8)(*(u8*)(&g_rip_142972E2D)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rdi + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    if (zf) goto L_1411B9C96;
    { u16 _a = (u16)(*(u16*)(rdi + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411B9C96;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    goto L_1411B9C99;
    L_1411B9C96:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411B9C99:;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_142527280_sub_1411B9BF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x128) = (u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x12c) = (u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411A7E10_sub_1411B9BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rbp));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411B9CF3;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411B9BF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411B9BF0(rcx, rdx, r8, r9);
    L_1411B9CF3:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411B9CF9;
    L_1411B9CF7:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411B9CF9:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411BA250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_1411BA26F;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BA250(rcx, rdx, r8, r9);
    L_1411BA26F:;
    r11 = (u64)(rsp + 0x140);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x6ccfc027ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u8)(rdx));
    rax = F_1424C2CC0_sub_1411BA250(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BA357;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BA357;
    { u8 _r = (u8)(*(u8*)(&g_rip_142972E30)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rdi + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    if (zf) goto L_1411BA2F6;
    { u16 _a = (u16)(*(u16*)(rdi + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411BA2F6;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BA2F9;
    L_1411BA2F6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BA2F9:;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_142527280_sub_1411BA250(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x128) = (u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x12c) = (u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411A7E10_sub_1411BA250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x138) = (u16)((u32)(rbp));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BA353;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1411BA250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1411A4BB0_sub_1411BA250(rcx, rdx, r8, r9);
    L_1411BA353:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BA359;
    L_1411BA357:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BA359:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411BB3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB45D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C26F0_sub_1411BB3F0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a43ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB3F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB449;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB3F0(rcx, rdx, r8, r9);
    L_1411BB449:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB45D:;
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
    return rax;
}

u64 sub_1411BB480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB4ED;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C2A90_sub_1411BB480(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a07ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB480(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB4D9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB480(rcx, rdx, r8, r9);
    L_1411BB4D9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB4ED:;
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
    return rax;
}

u64 sub_1411BB510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB57D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C2B10_sub_1411BB510(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a08ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB510(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB569;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB510(rcx, rdx, r8, r9);
    L_1411BB569:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB57D:;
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
    return rax;
}

u64 sub_1411BB5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB60D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C2C30_sub_1411BB5A0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a27ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB5A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB5F9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB5A0(rcx, rdx, r8, r9);
    L_1411BB5F9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB60D:;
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
    return rax;
}

u64 sub_1411BB630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB69D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C2DE0_sub_1411BB630(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a09ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB630(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB689;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB630(rcx, rdx, r8, r9);
    L_1411BB689:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB69D:;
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
    return rax;
}

u64 sub_1411BB6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB72D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C2F90_sub_1411BB6C0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39f2ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB6C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB719;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB6C0(rcx, rdx, r8, r9);
    L_1411BB719:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB72D:;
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
    return rax;
}

u64 sub_1411BB750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB7BD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3240_sub_1411BB750(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39f3ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB750(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB7A9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB750(rcx, rdx, r8, r9);
    L_1411BB7A9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB7BD:;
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
    return rax;
}

u64 sub_1411BB7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB84D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C33B0_sub_1411BB7E0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a28ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB7E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB839;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB7E0(rcx, rdx, r8, r9);
    L_1411BB839:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB84D:;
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
    return rax;
}

u64 sub_1411BB870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB8DD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3430_sub_1411BB870(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e5ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB870(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB8C9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB870(rcx, rdx, r8, r9);
    L_1411BB8C9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB8DD:;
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
    return rax;
}

u64 sub_1411BB900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB96D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C34B0_sub_1411BB900(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a2fULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB900(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB959;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB900(rcx, rdx, r8, r9);
    L_1411BB959:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB96D:;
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
    return rax;
}

u64 sub_1411BB990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BB9FD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3530_sub_1411BB990(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e4ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BB990(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BB9E9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BB990(rcx, rdx, r8, r9);
    L_1411BB9E9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BB9FD:;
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
    return rax;
}

u64 sub_1411BBA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBA8D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C35B0_sub_1411BBA20(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39f0ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBA20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBA79;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBA20(rcx, rdx, r8, r9);
    L_1411BBA79:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBA8D:;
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
    return rax;
}

u64 sub_1411BBAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBB1D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3630_sub_1411BBAB0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39efULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBAB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBB09;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBAB0(rcx, rdx, r8, r9);
    L_1411BBB09:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBB1D:;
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
    return rax;
}

u64 sub_1411BBB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBBAD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C36B0_sub_1411BBB40(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e7ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBB40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBB99;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBB40(rcx, rdx, r8, r9);
    L_1411BBB99:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBBAD:;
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
    return rax;
}

u64 sub_1411BBBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBC3D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3730_sub_1411BBBD0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e8ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBBD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBC29;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBBD0(rcx, rdx, r8, r9);
    L_1411BBC29:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBC3D:;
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
    return rax;
}

u64 sub_1411BBC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBCCD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C37B0_sub_1411BBC60(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39faULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBC60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBCB9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBC60(rcx, rdx, r8, r9);
    L_1411BBCB9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBCCD:;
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
    return rax;
}

u64 sub_1411BBCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBD5D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C38B0_sub_1411BBCF0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39ecULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBCF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBD49;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBCF0(rcx, rdx, r8, r9);
    L_1411BBD49:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBD5D:;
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
    return rax;
}

u64 sub_1411BBD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBDED;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3930_sub_1411BBD80(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39edULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBD80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBDD9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBD80(rcx, rdx, r8, r9);
    L_1411BBDD9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBDED:;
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
    return rax;
}

u64 sub_1411BBE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBE7D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C39B0_sub_1411BBE10(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e6ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBE10(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBE69;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBE10(rcx, rdx, r8, r9);
    L_1411BBE69:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBE7D:;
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
    return rax;
}

u64 sub_1411BBEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBF0D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3A30_sub_1411BBEA0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a29ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBEA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBEF9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBEA0(rcx, rdx, r8, r9);
    L_1411BBEF9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBF0D:;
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
    return rax;
}

u64 sub_1411BBF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BBF9D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3AB0_sub_1411BBF30(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39f1ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBF30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BBF89;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBF30(rcx, rdx, r8, r9);
    L_1411BBF89:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BBF9D:;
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
    return rax;
}

u64 sub_1411BBFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BC02D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3B30_sub_1411BBFC0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39e9ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BBFC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BC019;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BBFC0(rcx, rdx, r8, r9);
    L_1411BC019:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC02D:;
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
    return rax;
}

u64 sub_1411BC050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BC0BD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3BB0_sub_1411BC050(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39fbULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BC050(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BC0A9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BC050(rcx, rdx, r8, r9);
    L_1411BC0A9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC0BD:;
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
    return rax;
}

u64 sub_1411BC0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BC14D;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3CB0_sub_1411BC0E0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x39eeULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BC0E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BC139;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BC0E0(rcx, rdx, r8, r9);
    L_1411BC139:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC14D:;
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
    return rax;
}

u64 sub_1411BC170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BC1DD;
    rcx = (u64)(rsp + 0x30);
    rax = F_1424C3F90_sub_1411BC170(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x3a19ULL);
    r9 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1411BD6A0_sub_1411BC170(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0xf0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u8)(rax));
    if ((sf != of)) goto L_1411BC1C9;
    rcx = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411BC170(rcx, rdx, r8, r9);
    L_1411BC1C9:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC1DD:;
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    return rax;
}

u64 sub_1411BC5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r10 = (u64)(0x3fffffffffffffffULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411BC613;
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r14 + rsi*8));
    goto L_1411BC617;
    L_1411BC613:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    L_1411BC617:;
    *(u16*)(r14 + rax*8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rdi = (u64)(*(u16*)(rdi + 8));
    return F_1411BC470_sub_1411BC5F0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r13 = (u64)(*(u16*)(rbp + 0x1b0));
    r14 = (u64)(*(u16*)(rbp + 0x1c0));
    r15 = (u64)(u32)(*(u16*)(rbp + 0x1b8));
    return rax;
}

u64 sub_1411BC950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r9 = (u64)(u32)(0x27ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(r8);
    rdi = (u64)(rcx);
    rax = F_1411AB4B0_sub_1411BC950(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BC9A3;
    xmm[2] = (u64)(*(u16*)(rbx + 0x7c));
    rdx = (u64)(rbx + 0x74);
    xmm[3] = (u64)(*(u16*)(rbx + 0x70));
    rcx = (u64)(rdi);
    rax = F_14119E060_sub_1411BC950(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14119A250_sub_1411BC950(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC9A3:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    r9 = (u64)(u32)(0x31ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(r8);
    rdi = (u64)(rcx);
    rax = F_1411AB4B0_sub_1411BC950(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411BC9E3;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411BC9E3:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    if (zf) goto L_1411BCA01;
    xmm[6] = (u64)(*(u16*)(rbx + 0x44));
    rax = (u64)(rbx + 0x28);
    rcx = (u64)(u32)(*(u8*)(rax + 0x20));
    r8 = (u64)(rax + 0x10);
    goto L_1411BCA11;
    L_1411BCA01:;
    xmm[6] = (u64)(*(u16*)(rbx + 0x20));
    rax = F_1402AB480_sub_1411BC950(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x14);
    rcx = (rcx & ~0xFFULL) | (u8)(0xffULL);
    L_1411BCA11:;
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    xmm[3] = (u64)(xmm[6]);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rcx));
    rdx = (u64)(rax);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_14119B020_sub_1411BC950(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rdi + 0x58)) & (u16)(0x60080fULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1411BCA53;
    rax = F_141285A90_sub_1411BC950(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 0x160));
    rax = F_1411A9720_sub_1411BC950(rcx, rdx, r8, r9);
    L_1411BCA53:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(rsp + 0x30);
    rdi = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    rax = F_1424C11E0_sub_1411BC950(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(&g_rip_142972E2E)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    if (zf) goto L_1411BCAAF;
    { u16 _a = (u16)(*(u16*)(rbx + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411BCAAF;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BCAB2;
    L_1411BCAAF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BCAB2:;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_142527280_sub_1411BC950(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x128) = (u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x12c) = (u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411A7E10_sub_1411BC950(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x158) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    xmm[1] = (u64)(*(u16*)(rdi + 0x1c));
    *(u16*)(rsp + 0x164) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rsp + 0x168) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x44));
    *(u8*)(rsp + 0x16c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    *(u16*)(rsp + 0x140) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x15c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411BD180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rbx = (u64)(r8);
    rcx = (u64)(rsp + 0x50);
    r14 = (u64)(u32)((u32)(rdx));
    rax = F_1424C24F0_sub_1411BD180(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x100);
    r8 = (u64)(*(u16*)(rsp + 0x108));
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rsp + 0x100))));
    zf = ((u64)(((r8) + (*(u16*)(rsp + 0x100)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsp + 0x100)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rsi + r9);
    r9 = (u64)(((long long)(r9) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r9) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411BDE20_sub_1411BD180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411BD1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411BD215;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r8 = (u64)(rbx);
    r8 = (u64)(((r8) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1411BD1F0(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_1411BD215:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1411BD370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0xfa418d45c9334501) = (u8)((u8)(rax));
    rax = F_14020AD90_sub_1411BD370(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    return rax;
}

u64 sub_1411BD3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_142527280_sub_1411BD3F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x128) = (u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411BD4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(u32)((u32)(rdx));
    rax = F_1424C1410_sub_1411BD4C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_142972E31)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rbx + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    if ((sf == of)) goto L_1411BD4F0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411BD4F0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    goto L_1411BD4F3;
    L_1411BD4F0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411BD4F3:;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411BD500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142527280_sub_1411BD500(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x128) = (u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x128)) & (0x3fffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x12c) = (u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x12c)) & (0x7f40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411A7E10_sub_1411BD500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    xmm[0] = (u64)(*(u16*)(rbp));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x148) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x138) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411BD890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1411BD940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r8 + 0x108));
    r14 = (u64)(u32)((u8)(r9));
    xmm[1] = (u64)(*(u16*)(r8 + 0x104));
    rsi = (u64)(r8);
    xmm[3] = (u64)(*(u16*)(r8 + 0xe8));
    r15 = (u64)(u32)((u32)(rdx));
    xmm[2] = (u64)(*(u16*)(r8 + 0xf0));
    rdi = (u64)(rcx);
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x100));
    return rax;
}

u64 sub_1411BDC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_142527D50_sub_1411BDC90(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xd0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411BDCAB;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_142527E00_sub_1411BDC90(rcx, rdx, r8, r9);
    L_1411BDCAB:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x8c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411BDCBC;
    rcx = (u64)(rdi);
    rax = F_141193C10_sub_1411BDC90(rcx, rdx, r8, r9);
    L_1411BDCBC:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x84)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rdx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u16*)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xd8));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_1411A72F0_sub_1411BDC90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411BE0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xffULL)));
    zf = ((u8)((((u8)(rax)) + (0xffULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427BAB60));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xc3ULL);
    rax = F_14020AD90_sub_1411BE0B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_1427BAB60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    r8 = (u64)(u32)(0xc4ULL);
    rax = F_14020AD90_sub_1411BE0B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_1411BFFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x68) = (u16)(((*(u16*)(rax - 0x68)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rax - 0x68)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rax - 0x68)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rax - 0x68)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(rax - 0x78) = (u16)(xmm[10]);
    xmm[10] = (u64)(0);
    *(u16*)(rax - 0x88) = (u16)(xmm[11]);
    *(u16*)(rax - 0x98) = (u16)(xmm[12]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[13]);
    *(u16*)(rax - 0xb8) = (u16)(xmm[14]);
    *(u16*)(rax - 0xc8) = (u16)(xmm[15]);
    rax = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    xmm[0] = (u64)(*(u16*)(rax + 0x28));
    xmm[13] = (u64)(*(u16*)(rax + 0x1c));
    xmm[14] = (u64)(*(u16*)(rax + 0x20));
    xmm[15] = (u64)(*(u16*)(rax + 0x24));
    *(u16*)(rsp + 0x168) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x2c));
    *(u16*)(rsp + 0x160) = (u16)(xmm[0]);
    return rax;
}

} // namespace wow
