#include "wow/types.h"

namespace wow {

extern void T_sub_141CCEB10();
void sub_141CCEB10() { T_sub_141CCEB10(); }

void sub_141CCEB60(u8* a, void* b, u32* c) { u32 z = 0; *reinterpret_cast<u32*>(a + 0x204) = z; *c = z; }

extern void A_sub_141CCCA30(void*, u32, u32, u32); extern void B_sub_141CCCA30(void*, void*);
void sub_141CCCA30(void* a, void* b) { A_sub_141CCCA30(b, 0, 0x100, 0x2b0); B_sub_141CCCA30(a, b); }

extern u8 vt_sub_141CE3FF0;
u8* sub_141CE3FF0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<void**>(p) = &vt_sub_141CE3FF0; *reinterpret_cast<u32*>(p + 0x10) = 1; return p; }


extern u8 vt_sub_141CD1390; extern void A_sub_141CD1390(void*, u32);
u8* sub_141CD1390(u8* p, u8 d) { *reinterpret_cast<void**>(p + 0x248) = &vt_sub_141CD1390; if (d & 1) A_sub_141CD1390(p, 0x3b0); return p; }

extern u64 A_sub_141CE21A0(void*, void*, u32, u32);

extern void A_sub_141CCEB20(void*, u32, u32, u32); extern void T_sub_141CCEB20(void*, void*);
void sub_141CCEB20(void* a, void* b) { A_sub_141CCEB20(b, 0, 0x100, 0x208); T_sub_141CCEB20(a, b); }



extern u32 g_sub_141CD13C0; extern void A_sub_141CD13C0(void*, u32, u32, u32); extern void T_sub_141CD13C0(u8*, void*); void sub_141CD13C0(u8* p, void* q) { if (*reinterpret_cast<u64*>(p + 0x3a8)) A_sub_141CD13C0(q, 0, 0x10, g_sub_141CD13C0); T_sub_141CD13C0(p, q); }


u32 sub_141CE8510(u8* p) { return (*reinterpret_cast<u64*>(p + 0x1f0) || *reinterpret_cast<u64*>(p + 0x200)) ? 0x2c : 0; }









u32 sub_141CFD6A0(u8* p, u8* q) { u32 i = *reinterpret_cast<u32*>(p + 0x10); if (i >= *reinterpret_cast<u32*>(p + 0x14)) { p[0x24] = 1; return 0x16; } *q = (*reinterpret_cast<u8**>(p + 8))[i]; *reinterpret_cast<u32*>(p + 0x10) = i + 1; return 0; }

struct S_sub_141CD25A0 { i32 a; i32 pad; u64 b; }; extern u64 g_sub_141CD25A0; u64 sub_141CD25A0(i32 c, S_sub_141CD25A0* p) { for (i32 i = 0; p[i].b != (u64)-1; ++i) if (p[i].a == c) return p[i].b; return reinterpret_cast<u64>(&g_sub_141CD25A0); }




u64 sub_141CCEBF0(u8* p, u8* q) { *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p + 0x238); auto f1 = *reinterpret_cast<u64 (**)(u8*, u64)>(p + 0x228); if (f1) { *reinterpret_cast<u32*>(q + 0x24) = 0x36; return f1(q, *reinterpret_cast<u64*>(p + 0x240)); } u8* a = *reinterpret_cast<u8**>(p + 0x1b0); auto f2 = *reinterpret_cast<u64 (**)(u8*, u64)>(a + 0x96e0); if (f2) { *reinterpret_cast<u32*>(q + 0x24) = 0x36; return f2(q, *reinterpret_cast<u64*>(p + 0x240)); } auto vt = *reinterpret_cast<u64 (*const**)(u8*, u64, u32, u8*)>(q); return vt[0x30 / 8](q, *reinterpret_cast<u64*>(q + 0x18), *reinterpret_cast<u32*>(q + 0xc), q + 0x20); }

extern u64 A_sub_141CE21A0(u8*, u8*, u32, u32); u32 sub_141CE21A0(u32* p, u8* q) { if (A_sub_141CE21A0(q, reinterpret_cast<u8*>(p + 1), 4, 1) == 1 && A_sub_141CE21A0(q, reinterpret_cast<u8*>(p), 4, 1) == 1) p[2] = *reinterpret_cast<u32*>(q + 8) + p[0]; return 0; }

extern void A_sub_141CE7850(u8*, u32*); u8 sub_141CE7850(u64, u8* p) { u32 a, b; u8* q = *reinterpret_cast<u8**>(p + 0x1e0); A_sub_141CE7850(q, &a); q = *reinterpret_cast<u8**>(p + 0x1e0); auto vt = *reinterpret_cast<void (*const**)(u8*, u32*)>(q); vt[3](q, &b); return a >= b; }

u32 sub_141CFAA00(u8* p, u32 a, u32 b) { long long n = *reinterpret_cast<i32*>(p + 0x35c); if (n > 0) { u8* arr = *reinterpret_cast<u8**>(p + 0x360); for (long long i = 0; i < n; ++i, arr += 0xc) if (*reinterpret_cast<u16*>(arr) == a && *reinterpret_cast<u16*>(arr + 4) == b) return 0; } return 0x25; }

void F1_sub_141CC85B0(u8*, u64, u64, u64);
void sub_141CC85B0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CC85B0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CE45E0(u8*, u64, u64);
void sub_141CE45E0(u8* c, u64 d, u64 r8) { F1_sub_141CE45E0(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CE7600(u8*, u64, u64, u64);
void sub_141CE7600(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CE7600(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CE8530(u8*);
void sub_141CE8530(u8* c) { F1_sub_141CE8530(c ? (c - 0x38) : 0); }

void F1_sub_141CEBB40(u8*, u64, u64, u64);
void sub_141CEBB40(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CEBB40(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CECF70(u8*, u64, u64);
void sub_141CECF70(u8* c, u64 d, u64 r8) { F1_sub_141CECF70(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CED1C0(u8*);
void sub_141CED1C0(u8* c) { F1_sub_141CED1C0(c ? (c - 0x38) : 0); }

void F1_sub_141CF0300(u8*, u64, u64, u64);
void sub_141CF0300(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CF0300(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CF0DD0(u8*, u64, u64, u64);
void sub_141CF0DD0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CF0DD0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CF1510(u8*, u64, u64);
void sub_141CF1510(u8* c, u64 d, u64 r8) { F1_sub_141CF1510(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CFD6D0(u8*, u64, u64, u64);
void sub_141CFD6D0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CFD6D0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141D01510(u8*, u64, u64);
void sub_141D01510(u8* c, u64 d, u64 r8) { F1_sub_141D01510(c ? (c - 0x38) : 0, d, r8); }
void F1_sub_141D46550(u8*, u64, u64);
void sub_141D46550(u8* c, u64 d, u64 r8) { F1_sub_141D46550(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CD1380(u8*);
void sub_141CD1380(u8* c) { F1_sub_141CD1380(c - 0x248); }

extern u8 g_rip_14285BE18;
extern u8 g_rip_14285BE30;
extern u8 g_rip_142BCD3B0;
u64 F_1402F6FC0_sub_141CCD470(u64, u64, u64, u64);
extern u8 g_rip_141CCFF00;
extern u8 g_rip_14285C340;
u64 F_141C97620_sub_141CD1080(u64, u64, u64, u64);
u64 F_141CA0110_sub_141CD1080(u64, u64, u64, u64);
extern u8 g_rip_14285C440;
u64 F_141CA0FE0_sub_141CD1520(u64, u64, u64, u64);
extern u8 g_rip_14285C800;
u64 F_141C97620_sub_141CD2530(u64, u64, u64, u64);
u64 F_141CD2773_sub_141CD29E0(u64, u64, u64, u64);
u64 F_141CD2C50_sub_141CD2EBE(u64, u64, u64, u64);
u64 F_141CD2D26_sub_141CD2EBE(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF0;
extern u8 g_rip_14285C890;
u64 F_1402F6FC0_sub_141CD31C0(u64, u64, u64, u64);
u64 F_141CD3680_sub_141CD3960(u64, u64, u64, u64);
u64 F_141CD2A50_sub_141CD5274(u64, u64, u64, u64);
extern u8 g_rip_14285D0A0;
u64 F_141C97620_sub_141CD7BA0(u64, u64, u64, u64);
u64 F_141CD7D50_sub_141CD7BA0(u64, u64, u64, u64);
u64 F_189CD93B2_sub_141CD93AD(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CDFF10(u64, u64, u64, u64);
u64 F_141CDA030_sub_141CDFF60(u64, u64, u64, u64);
extern u8 g_rip_14285D760;
u64 F_141CA0070_sub_141CE0060(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CE0060(u64, u64, u64, u64);
u64 F_141CA0FE0_sub_141CE0060(u64, u64, u64, u64);
u64 F_141CDE740_sub_141CE055D(u64, u64, u64, u64);
u64 F_141CE0110_sub_141CE055D(u64, u64, u64, u64);
extern u8 g_rip_14285D788;
u64 F_141CE1DA0_sub_141CE2210(u64, u64, u64, u64);
u64 F_141CE1E10_sub_141CE2210(u64, u64, u64, u64);
u64 F_141D4C580_sub_141CE2210(u64, u64, u64, u64);
extern u8 g_rip_14285DB10;
u64 F_141C97620_sub_141CE5530(u64, u64, u64, u64);
u64 F_141CA27F0_sub_141CE5842(u64, u64, u64, u64);
u64 F_141CA27F0_sub_141CE5A1F(u64, u64, u64, u64);
extern u8 g_rip_14285DC70;
u64 F_141C97620_sub_141CE5FC0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142BD1110;
extern u8 g_rip_14285DE60;
u64 F_141C97620_sub_141CE8770(u64, u64, u64, u64);
u64 F_141CE8803_sub_141CE8770(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CE8F10(u64, u64, u64, u64);
u64 F_141CA06C0_sub_141CE8F10(u64, u64, u64, u64);
extern u8 g_rip_14285DF00;
u64 F_141C97620_sub_141CED259(u64, u64, u64, u64);
extern u8 g_rip_142BD1390;
u64 F_141CA0170_sub_141CED9A0(u64, u64, u64, u64);
u64 F_141CA06C0_sub_141CED9A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CF0D30(u64, u64, u64, u64);
u64 F_141CCF700_sub_141CF18B0(u64, u64, u64, u64);
u64 F_141D53570_sub_141CF18B0(u64, u64, u64, u64);
u64 F_141C97620_sub_141CF1C20(u64, u64, u64, u64);

u64 sub_141CC35CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CCBAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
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
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0xb0)));
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141CCD470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x880ULL)));
    zf = ((u64)(rsp) == (u64)(0x880ULL)); cf = ((u64)(rsp) < (u64)(0x880ULL)); sf = ((u64)(((rsp) - (0x880ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x23ULL);
    r15 = (u64)(r8);
    rdx = (u64)((u64)(&g_rip_14285BE18));
    rsi = (u64)(rcx);
    r12 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x60);
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rbx + 0x44);
    r8 = (u64)(u32)(rbx + 4);
    rax = F_1402F6FC0_sub_141CCD470(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285BE30));
    return rax;
}

u64 sub_141CCFDDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsi + rdi*8 - 0x74b70001)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD0A14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    r10 = (u64)(*(u16*)(r13 + 0x230));
    return rax;
}

u64 sub_141CD1080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x140));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD10A6;
    rcx = (u64)((u64)(&g_rip_141CCFF00));
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CD10A6:;
    rcx = (u64)(*(u16*)(rbx + 0x88));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA0110_sub_141CD1080(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C340));
    r9 = (u64)(u32)(0x61ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD1080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD1520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x48302444) = (u8)(((*(u8*)(rcx + 0x48302444)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x48302444)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x48302444)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_14285C440));
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = F_141CA0FE0_sub_141CD1520(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD1546;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CD1546:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD2530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD2530(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD2565;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C800));
    r9 = (u64)(u32)(0x7a4ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD2530(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_141CD2565:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD258F;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C800));
    r9 = (u64)(u32)(0x7a5ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD2530(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    L_141CD258F:;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD278D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD29E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (9ULL)));
    zf = ((u16)(((*(u16*)(rax)) | (9ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141CD2773_sub_141CD29E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD2EBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x77));
    r9 = (u64)(u32)((u8)(r13));
    rdx = (u64)(u32)(*(u8*)(rbp + 0x5f));
    r8 = (u64)(u32)((u8)(r15));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_141CD2C50_sub_141CD2EBE(rcx, rdx, r8, r9);
    return F_141CD2D26_sub_141CD2EBE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD31C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x41ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14285C890));
    r8 = (u64)(u32)((long long)(signed char)((u8)(rcx)));
    rcx = (u64)(rsp + 0x40);
    rax = F_1402F6FC0_sub_141CD31C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0xc0000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(rbx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CD3236;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r8 = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rdx = (u64)(u32)(0x80000000ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    L_141CD3236:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD3960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141CD3965;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CD3965:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    r8 = (u64)(u32)((u8)(r10));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x28));
    rdx = (u64)(u32)((u8)(r11));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    return F_141CD3680_sub_141CD3960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD3BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x803ULL);
    *(u16*)(rsp + 0x4c) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)(0ULL);
    return rax;
}

u64 sub_141CD5274(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (5ULL)));
    zf = ((u8)((((u8)(rax)) << (5ULL))) == 0); sf = ((u8)((((u8)(rax)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x61) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x24));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x20));
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x1c));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    *(u16*)(rsp + 0x62) = (u16)(0ULL);
    r9 = (u64)(u32)(rax + 6);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(rax + 8);
    rax = F_141CD2A50_sub_141CD5274(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CD52C6;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141CD52C6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CD7BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx + 0x248);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rbp = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7BCA;
    L_141CD7BC0:;
    rax = (u64)(*(u16*)(rax));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CD7BC0;
    L_141CD7BCA:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CD7BF8;
    L_141CD7BD0:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7BE2;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD7BE2;
    rdx = (u64)(u32)(*(u16*)(rax + 0x30));
    L_141CD7BE2:;
    rcx = (u64)(rbp);
    rax = F_141CD7D50_sub_141CD7BA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD7CAB;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CD7BD0;
    L_141CD7BF8:;
    rsi = (u64)(rbp + 0x190);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7C1A;
    L_141CD7C10:;
    rax = (u64)(*(u16*)(rax));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CD7C10;
    L_141CD7C1A:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CD7C44;
    L_141CD7C20:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7C32;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD7C32;
    rdx = (u64)(u32)(*(u16*)(rax + 0x3c));
    L_141CD7C32:;
    rcx = (u64)(rbp);
    rax = F_141CD7D50_sub_141CD7BA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD7CAB;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CD7C20;
    L_141CD7C44:;
    rsi = (u64)(rbp + 0x348);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7C5F;
    L_141CD7C55:;
    rax = (u64)(*(u16*)(rax));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CD7C55;
    L_141CD7C5F:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CD7C89;
    L_141CD7C65:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CD7C77;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD7C77;
    rdx = (u64)(u32)(*(u16*)(rax + 0x28));
    L_141CD7C77:;
    rcx = (u64)(rbp);
    rax = F_141CD7D50_sub_141CD7BA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD7CAB;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CD7C65;
    L_141CD7C89:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D0A0));
    r9 = (u64)(u32)(0xa2ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD7BA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CD7CAB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD7D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD7F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_141CD9146(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD93AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_189CD93B2_sub_141CD93AD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD93E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0xe8)));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 2) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_141CD9CE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x72b3b785) = (u8)(((*(u8*)(rcx - 0x72b3b785)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x72b3b785)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x72b3b785)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xb836bbULL)));
    zf = ((u32)((((u32)(rax)) + (0xb836bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb836bbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(u32)(0x1f0ULL);
    return rax;
}

u64 sub_141CDC708(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141CDC722;
    L_141CDC710:;
    rcx = (u64)(u32)(*(u8*)(rax + rbx));
    *(u8*)(rbx + rax*2) = (u8)((u8)(rcx));
    *(u8*)(rbx + rax*2 + 1) = (u8)(0ULL);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!sf) goto L_141CDC710;
    L_141CDC722:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CDD3B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x68) = (u16)((u32)(rsi));
    *(u16*)(rax - 0xbd0) = (u16)(r14);
    *(u16*)(rax + 0x70) = (u16)(r14);
    *(u16*)(rax - 0xbc8) = (u16)(r14);
    return rax;
}

u64 sub_141CDDF42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(rdx + 0x20);
    return rax;
}

u64 sub_141CDE050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0x2bULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CDE8B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x480f75c0) = (u8)(((*(u8*)(rbp + 0x480f75c0)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x480f75c0)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x480f75c0)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CDFCAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CDFF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141CDFF2F;
    rdx = (u64)(rdi + 0x160);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rdx);
    *(u16*)(rdx + 8) = (u16)(r8);
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax) = (u16)(r8);
    L_141CDFF2F:;
    rcx = (u64)(rbx);
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA0170_sub_141CDFF10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CDFF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x1c0) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDFFA7;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141CDFF80:;
    rbx = (u64)(*(u16*)(rcx + 0x140));
    *(u16*)(rcx + 0x140) = (u16)(rdi);
    *(u8*)(rcx + 0x148) = (u8)((u8)(rdi));
    rax = F_141CDA030_sub_141CDFF60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CDFF80;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141CDFFA7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE0060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141CE0060:;
    rcx = (u64)(*(u16*)(rdi + 0x158));
    *(u16*)(rcx + rax + 0x18) = (u16)((u32)(rbp));
    rdx = (u64)(*(u16*)(rdi + 0x158));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(rbp);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CE0060;
    rcx = (u64)(*(u16*)(rdi + 0x180));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x1a8ULL)));
    zf = ((u64)(((rcx) + (0x1a8ULL))) == 0); sf = ((u64)(((rcx) + (0x1a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CA0070_sub_141CE0060(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x180));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    rdx = (u64)((u64)(&g_rip_14285D760));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbp));
    *(u16*)(rsp + 0x30) = (u16)(0x4000ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xffffffffULL);
    rax = F_141CA0FE0_sub_141CE0060(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA0170_sub_141CE0060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CE0100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x1a8ULL)));
    zf = ((u64)(((rcx) + (0x1a8ULL))) == 0); sf = ((u64)(((rcx) + (0x1a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CE055D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141CE0110_sub_141CE055D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x180));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(((rcx) + (0xa450ULL)));
    zf = ((u64)(((rcx) + (0xa450ULL))) == 0); sf = ((u64)(((rcx) + (0xa450ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CDE740_sub_141CE055D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x180));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(rsp + 0x58);
    return rax;
}

u64 sub_141CE2210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rdx = (u64)(rsp + 0x20);
    rsi = (u64)(r9);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 3);
    rax = F_141D4C580_sub_141CE2210(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CE22D7;
    rdx = (u64)((long long)(short)(*(u16*)(rsp + 0x20)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141CE22D7;
    rcx = (u64)((u64)(&g_rip_14285D788));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x80000001ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x80000001ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x80000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_141CE2273;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) | (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdx)) | (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_141CE2273:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rbx + 0x14) = (u8)((u8)(rax));
    rax = F_141CE1E10_sub_141CE2210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE22DC;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rdi);
    rcx = (u64)(((rcx) + (0xd0ULL)));
    zf = ((u64)(((rcx) + (0xd0ULL))) == 0); sf = ((u64)(((rcx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CE1E10_sub_141CE2210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE22DC;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141CE1DA0_sub_141CE2210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE22DC;
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) + (0xd0ULL)));
    zf = ((u64)(((rcx) + (0xd0ULL))) == 0); sf = ((u64)(((rcx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CE1DA0_sub_141CE2210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE22DC;
    *(u8*)(rsi) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CE22D7:;
    rax = (u64)(u32)(5ULL);
    L_141CE22DC:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE2CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 8) = (u16)(6ULL);
    rsi = (u64)(u32)((u32)(r8));
    *(u16*)(rcx + 0xc) = (u16)(2ULL);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rbx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_141CE5530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CE5597;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbp));
    L_141CE5550:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(2ULL);
    r10 = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(0xffffffffULL);
    r9 = (u64)(*(u16*)(rax + rdi + 0x20));
    rdx = (u64)(u32)(*(u16*)(rax + rdi + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x128)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 0x13c);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CE5550;
    rdx = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_141CE5597:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DB10));
    r9 = (u64)(u32)(0x41bULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE5530(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE5842(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x1d8) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x40) = (u16)(rsi);
    rax = F_141CA27F0_sub_141CE5842(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CE5A1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    rax = F_141CA27F0_sub_141CE5A1F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_141CE5AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141CE5FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14285DC70));
    r9 = (u64)(u32)(0x2e9ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE5FC0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(r14 + 0x1d0);
    return rax;
}

u64 sub_141CE659D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(u32)(0x6666ULL);
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rdx = (u64)(rbp - 0x21);
    r9 = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r8 = (u64)(u32)(r9 - 7);
    return rax;
}

u64 sub_141CE7890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(r8 + 0x1e0));
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE78BE;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CE78BE:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141CE7D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141CE7E65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD1110) = (u16)(rcx);
    return rax;
}

u64 sub_141CE7F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx + 0x88) = (u16)(6ULL);
    return rax;
}

u64 sub_141CE8770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE879E;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DE60));
    r9 = (u64)(u32)(0x6edULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE8770(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x270));
    L_141CE879E:;
    rcx = (u64)(*(u16*)(r8 + 8));
    r9 = (u64)(u32)(0x6f2ULL);
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(r8);
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rbp);
    r8 = (u64)((u64)(&g_rip_14285DE60));
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(*(u16*)(rbx + 0x270));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE8770(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x270) = (u16)(rbp);
    return F_141CE8803_sub_141CE8770(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CE8A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx + 0x258));
    rbx = (u64)(r9);
    rdx = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(r8);
    r10 = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(*(u8*)(r10));
    *(u8*)(rsp + 8) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE8AFE;
    r8 = (u64)(u32)(*(u16*)(r10 + 8));
    r11 = (u64)(r10 + 0xc);
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(8ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE8AE7;
    L_141CE8AA6:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE8AE7;
    rax = (u64)(u32)(rcx - 9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141CE8AE7;
    r9 = (u64)(u32)((((u32)(r9)) + (4ULL)));
    zf = ((u32)((((u32)(r9)) + (4ULL))) == 0); sf = ((u32)((((u32)(r9)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE8AFE;
    rax = (u64)((long long)(i32)((u32)(r9)));
    r11 = (u64)(r10 + 4);
    r11 = (u64)(((r11) + (rax)));
    zf = ((u64)(((r11) + (rax))) == 0); sf = ((u64)(((r11) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + r10));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE8AA6;
    L_141CE8AE7:;
    *(u16*)(rdi) = (u16)(r11);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE8AF1;
    *(u16*)(rbx) = (u16)((u32)(rdx));
    L_141CE8AF1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_141CE8AFE:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(0x19ULL);
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

u64 sub_141CE8F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141CE8F10:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(rdx + 0x78);
    r8 = (u64)(u32)(r9 + 8);
    rax = F_141CA06C0_sub_141CE8F10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CE8F10;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_141CA0170_sub_141CE8F10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CED259(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED283;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x756ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED259(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x278));
    L_141CED283:;
    rdx = (u64)(*(u16*)(r8 + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED2B0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x75aULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED259(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x278));
    L_141CED2B0:;
    rdx = (u64)(*(u16*)(r8 + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED2DD;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x75eULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED259(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x278));
    L_141CED2DD:;
    rdx = (u64)(*(u16*)(r8 + 0x60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED30A;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x762ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED259(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x278));
    L_141CED30A:;
    rcx = (u64)(*(u16*)(r8 + 8));
    r9 = (u64)(u32)(0x766ULL);
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(r8);
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rdi);
    r8 = (u64)((u64)(&g_rip_14285DF00));
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(*(u16*)(rbx + 0x278));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED259(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x278) = (u16)(rdi);
    goto L_141CED35D;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r8 + 0x68) = (u16)((u32)(rax));
    L_141CED35D:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    return rax;
}

u64 sub_141CED9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)((u64)(&g_rip_142BD1390));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CED9CA;
    L_141CED9B0:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(rdx + 0x70);
    r8 = (u64)(u32)(r9 + 0x10);
    rax = F_141CA06C0_sub_141CED9A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CED9B0;
    L_141CED9CA:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_141CA0170_sub_141CED9A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CF0D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x1f0));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0D7F;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0D6D;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CF0D30(rcx, rdx, r8, r9);
    L_141CF0D6D:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0D7F;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CF0D7F:;
    rbx = (u64)(*(u16*)(rdi + 0x200));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0DC1;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0DAF;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CF0D30(rcx, rdx, r8, r9);
    L_141CF0DAF:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF0DC1;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CF0DC1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CF18B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141D53570_sub_141CF18B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x620));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF18E6;
    rax = F_141CCF700_sub_141CF18B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x620) = (u16)(rbp);
    L_141CF18E6:;
    rcx = (u64)(*(u16*)(rbx + 0x45d8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF1901;
    rax = (u64)(*(u16*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x45d8) = (u16)(rbp);
    L_141CF1901:;
    rcx = (u64)(*(u16*)(rbx + 0x2f8));
    return rax;
}

u64 sub_141CF1C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CF1C20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rbp);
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

u64 sub_141CF62C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rax = (u64)(u32)(*(u8*)(rcx + 0x4340));
    rsi = (u64)(r8);
    rdi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(1ULL);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF630E;
    r9 = (u64)(*(u16*)(rcx + 0x4338));
    rcx = (u64)(u32)((u32)(rdi));
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    r11 = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    *(u8*)(rbx + 0x4340) = (u8)(((*(u8*)(rbx + 0x4340)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rbx + 0x4340)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rbx + 0x4340)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rbx + 0x4340)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    goto L_141CF6352;
    L_141CF630E:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x4338));
    r11 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(rax + 4);
    *(u16*)(rcx + 0x4338) = (u16)(r8);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(r8));
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x20ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rax)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    *(u8*)(rbx + 0x4340) = (u8)((u8)(rax));
    L_141CF6352:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF635C;
    *(u16*)(rsi) = (u16)((u32)(r11));
    L_141CF635C:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

u64 sub_141CFA8CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
