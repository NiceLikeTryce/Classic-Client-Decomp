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

u64 F_1404FEE30_sub_141CC0B62(u64, u64, u64, u64);
extern u8 g_rip_1425E76D8;
extern u8 g_rip_14284E140;
extern u8 g_rip_142858E48;
extern u8 g_rip_142858E50;
extern u8 g_rip_142858E60;
extern u8 g_rip_142858E6C;
extern u8 g_rip_142858E74;
u64 F_1404FD1B0_sub_141CCE010(u64, u64, u64, u64);
u64 F_140528E84_sub_141CCE010(u64, u64, u64, u64);
u64 F_141C9FBE0_sub_141CCE010(u64, u64, u64, u64);
u64 F_141C9FCF0_sub_141CCE010(u64, u64, u64, u64);
u64 F_141C9FDD0_sub_141CCE010(u64, u64, u64, u64);
u64 F_141C9FE00_sub_141CCE010(u64, u64, u64, u64);
u64 F_141CCEE80_sub_141CCE010(u64, u64, u64, u64);
u64 F_141CA12D0_sub_141CCE7C0(u64, u64, u64, u64);
u64 F_141CCE540_sub_141CCE7C0(u64, u64, u64, u64);
u64 F_141D1D030_sub_141CCE7C0(u64, u64, u64, u64);
u64 F_141D1D0E0_sub_141CCE7C0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_14327B808;
u64 F_141CD2FE0_sub_141CD2E9A(u64, u64, u64, u64);
extern u8 g_rip_14327B870;
u64 F_141CD30D8_sub_141CD314B(u64, u64, u64, u64);
u64 F_141CD7900_sub_141CD5370(u64, u64, u64, u64);
u64 F_141D3DEB0_sub_141CD5370(u64, u64, u64, u64);
u64 F_141D40D80_sub_141CD5370(u64, u64, u64, u64);
u64 F_141D47170_sub_141CD5370(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_14285D1B8;
u64 F_1402F6FC0_sub_141CD6D07(u64, u64, u64, u64);
u64 F_141C974C0_sub_141CD6D07(u64, u64, u64, u64);
u64 F_141CA0350_sub_141CD6D07(u64, u64, u64, u64);
extern u8 g_rip_14285D5C0;
u64 F_141C97100_sub_141CDDF70(u64, u64, u64, u64);
u64 F_141CDE060_sub_141CDDF70(u64, u64, u64, u64);
extern u8 g_rip_14285D6F0;
u64 F_141C974C0_sub_141CDFFF0(u64, u64, u64, u64);
u64 F_141CA0070_sub_141CDFFF0(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CDFFF0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CDFFF0(u64, u64, u64, u64);
u64 F_141CA0FE0_sub_141CDFFF0(u64, u64, u64, u64);
extern u8 g_rip_14285D920;
u64 F_141C97620_sub_141CE2E00(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141CE74D0(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141CE7580(u64, u64, u64, u64);
extern u8 g_rip_14285DDD0;
u64 F_141C97620_sub_141CE7CD0(u64, u64, u64, u64);
u64 F_141D4CA00_sub_141CE7CD0(u64, u64, u64, u64);
u64 F_141D4CA90_sub_141CE7CD0(u64, u64, u64, u64);
extern u8 g_rip_141CE7CC0;
extern u8 g_rip_141CE7EE0;
extern u8 g_rip_141CE82D0;
extern u8 g_rip_141CE83F0;
extern u8 g_rip_142BD1120;
extern u8 g_rip_142BD1128;
extern u8 g_rip_142BD1130;
extern u8 g_rip_142BD1138;
extern u8 g_rip_142BD1148;
extern u8 g_rip_142BD1188;
extern u8 g_rip_142BD118C;
u64 F_141CE7F00_sub_141CE7E70(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CEC5B0(u64, u64, u64, u64);
u64 F_141CEC6B0_sub_141CEC5B0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CEDEE0(u64, u64, u64, u64);
u64 F_141C9FDD0_sub_141CEDEE0(u64, u64, u64, u64);
u64 F_141CEE243_sub_141CEDEE0(u64, u64, u64, u64);
u64 F_141CEE24F_sub_141CEDEE0(u64, u64, u64, u64);
u64 F_141CF2270_sub_141CF6050(u64, u64, u64, u64);
u64 F_141CF58D0_sub_141CF6050(u64, u64, u64, u64);
u64 F_141CF9C90_sub_141CF6050(u64, u64, u64, u64);
extern u8 g_rip_14285DF80;
u64 F_1404FEE30_sub_141CF6370(u64, u64, u64, u64);
u64 F_141C97100_sub_141CF6370(u64, u64, u64, u64);
u64 F_141CF6450_sub_141CF6370(u64, u64, u64, u64);
u64 F_141CF6949_sub_141CF6966(u64, u64, u64, u64);

u64 sub_141CC0B62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(r12)));
    r8 = (u64)(rbp);
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141CC0B62(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CC1650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x1bc);
    rdx = (u64)(u32)(0x1f4ULL);
    if (zf) { rax = (u64)(rdx); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x1f0ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1b8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1fcULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1f8ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x204ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1cc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x200ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x20cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x208ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x214ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1dc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x210ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x21cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x218ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x224ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1ec);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x220ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x38ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x228ULL);
    *(u16*)(rax + 0x1f4) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1f0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x234ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1fc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x230ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1f8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x23cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x204);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x238ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x200);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x244ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x20c);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x240ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x208);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x24cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x214);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x248ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x210);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x254ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x21c);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x250ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x218);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x25cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x224);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x258ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x220);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x264ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x22c);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x260ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x228);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x26cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x234);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x268ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x230);
    if (zf) { rax = (u64)(rdx); }
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CCE010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x1420ULL);
    rax = F_1404FD1B0_sub_141CCE010(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x1488));
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r9));
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE04D;
    *(u8*)(rsi) = (u8)((u8)(r15));
    L_141CCE04D:;
    rbx = (u64)(u32)(7ULL);
    rcx = (u64)((u64)(&g_rip_14284E140));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0ED;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142858E48));
    rdx = (u64)(rdi);
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0ED;
    rbx = (u64)(u32)(8ULL);
    rcx = (u64)((u64)(&g_rip_142858E50));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0ED;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142858E60));
    rdx = (u64)(rdi);
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0ED;
    rbx = (u64)(u32)(6ULL);
    rcx = (u64)((u64)(&g_rip_142858E6C));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0E5;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142858E74));
    rdx = (u64)(rdi);
    rax = F_141C9FE00_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE30D;
    L_141CCE0E5:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE0ED;
    *(u8*)(rsi) = (u8)(1ULL);
    L_141CCE0ED:;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx);
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE117;
    L_141CCE100:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE117;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE1F1;
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE100;
    L_141CCE117:;
    rdi = (u64)(rbx);
    L_141CCE11A:;
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE134;
    L_141CCE121:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE134;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE134;
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE121;
    L_141CCE134:;
    rcx = (u64)(rbx);
    rax = F_141C9FCF0_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141CCE30D;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_141C9FDD0_sub_141CCE010(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    *(u8*)(rax + r14) = (u8)(0ULL);
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE23F;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE23F;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    L_141CCE180:;
    r8 = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(u32)(r8 - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CCE229;
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    *(u8*)(rsp + rdx + 0x20) = (u8)((u8)(r8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE227;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_141CCE227;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!zf && (sf == of))) goto L_141CCE227;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    *(u8*)(rsp + rdx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE222;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_141CCE222;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!zf && (sf == of))) goto L_141CCE222;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    *(u8*)(rsp + rdx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE21D;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf != of)) goto L_141CCE21D;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!zf && (sf == of))) goto L_141CCE21D;
    *(u8*)(rsp + rdx + 0x23) = (u8)((u8)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141CCE180;
    goto L_141CCE229;
    L_141CCE1F1:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x420);
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C9FBE0_sub_141CCE010(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(rdi);
    *(u8*)(rsp + rax + 0x420) = (u8)(0ULL);
    goto L_141CCE11A;
    L_141CCE21D:;
    rcx = (u64)(u32)((((u32)(rcx)) + (3ULL)));
    zf = ((u32)((((u32)(rcx)) + (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141CCE229;
    L_141CCE222:;
    rcx = (u64)(u32)((((u32)(rcx)) + (2ULL)));
    zf = ((u32)((((u32)(rcx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141CCE229;
    L_141CCE227:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_141CCE229:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + rax + 0x20) = (u8)(0ULL);
    rax = F_140528E84_sub_141CCE010(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    goto L_141CCE244;
    L_141CCE23F:;
    rcx = (u64)(u32)(0x50ULL);
    L_141CCE244:;
    rax = (u64)(*(u16*)(rsp + 0x1470));
    *(u16*)(rax) = (u16)((u16)(rcx));
    rax = (u64)((long long)(signed char)(*(u8*)(rdi)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CCE27D;
    rcx = (u64)(0x100000601ULL);
    cf = ((u64)(rcx) >> ((rax) & 63)) & 1;
    if (!cf) goto L_141CCE27D;
    rcx = (u64)(*(u16*)(rsp + 0x1478));
    rdx = (u64)((u64)(&g_rip_1425E76D8));
    rax = F_141C9FBE0_sub_141CCE010(rcx, rdx, r8, r9);
    goto L_141CCE2DE;
    L_141CCE27D:;
    rcx = (u64)(rdi);
    rax = F_141C9FCF0_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + 0x1480)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141CCE30D;
    rcx = (u64)(rdi);
    rax = F_141C9FCF0_sub_141CCE010(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rsi = (u64)(rdi - 1);
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141CCE2BA;
    L_141CCE2A5:;
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE2B2;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CCE2BA;
    L_141CCE2B2:;
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141CCE2A5;
    L_141CCE2BA:;
    rbx = (u64)(*(u16*)(rsp + 0x1478));
    r8 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r8)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(rbx);
    rax = F_141C9FDD0_sub_141CCE010(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    *(u8*)(rsi + rbx + 1) = (u8)(0ULL);
    L_141CCE2DE:;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE309;
    rdx = (u64)(*(u16*)(rsp + 0x1460));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCE309;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x1468));
    rcx = (u64)(rsp + 0x420);
    rax = F_141CCEE80_sub_141CCE010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE312;
    L_141CCE309:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141CCE312;
    L_141CCE30D:;
    rax = (u64)(u32)(0x25ULL);
    L_141CCE312:;
    r11 = (u64)(rsp + 0x1420);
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

u64 sub_141CCE7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(3ULL);
    r9 = (u64)(rdi + 0xb);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(4ULL);
    rax = F_141CA12D0_sub_141CCE7C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x21c));
    *(u16*)(rbx + 0x220) = (u16)((u32)(rax));
    return F_141CCE540_sub_141CCE7C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CCE800;
    *(u16*)(rbx + 0x220) = (u16)((u32)(rcx));
    return F_141CCE540_sub_141CCE7C0(rcx, rdx, r8, r9);
    L_141CCE800:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE819;
    *(u16*)(rbx + 0x220) = (u16)((u32)(rcx));
    return F_141CCE540_sub_141CCE7C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x33ULL);
    goto L_141CCE8D5;
    L_141CCE819:;
    rax = (u64)(u32)(0x25ULL);
    goto L_141CCE8D5;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r12 = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(u32)(*(u16*)(rbx + 0x214));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CCE841;
    rax = (u64)(u32)(0x16ULL);
    goto L_141CCE8D5;
    L_141CCE841:;
    rax = (u64)(u32)(rcx + r12);
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(r13);
    rcx = (u64)(*(u16*)(rbx + 0x208));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(*(u16*)(rsp + 0x198));
    rax = (u64)(u32)(0x1000ULL);
    if ((cf || zf)) { r8 = (u64)(u32)((u32)(r12)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rax)); }
    rax = F_141D1D030_sub_141CCE7C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE8D5;
    rax = (u64)(u32)(*(u16*)(r13));
    *(u16*)(rbx + 0x214) = (u16)(((*(u16*)(rbx + 0x214)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x214)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x214)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x21c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CCE896;
    rax = (u64)(u32)(*(u16*)(r13));
    *(u16*)(rbx + 0x220) = (u16)(((*(u16*)(rbx + 0x220)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbx + 0x220)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbx + 0x220)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbx + 0x220)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    L_141CCE896:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x280)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CCE8D3;
    rax = (u64)(u32)(*(u16*)(r13));
    *(u16*)(rbx + 0x284) = (u16)(((*(u16*)(rbx + 0x284)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbx + 0x284)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbx + 0x284)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbx + 0x284)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    if (!zf) goto L_141CCE8D3;
    rcx = (u64)(*(u16*)(rbx + 0x208));
    rdx = (u64)(rsp + 0x190);
    r8 = (u64)(u32)(1ULL);
    *(u8*)(rsp + 0x190) = (u8)(0ULL);
    rax = F_141D1D0E0_sub_141CCE7C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CCE8D5;
    L_141CCE8D3:;
    rax = (u64)(u32)((u32)(rcx));
    L_141CCE8D5:;
    r15 = (u64)(*(u16*)(rsp + 0x150));
    r14 = (u64)(*(u16*)(rsp + 0x158));
    rbp = (u64)(*(u16*)(rsp + 0x1a0));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD16C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x78f0f002) = (u16)((((u16)(*(u16*)(rbx - 0x78f0f002)) << ((0xe2ULL) & 15)) | ((u16)(*(u16*)(rbx - 0x78f0f002)) >> ((16 - ((0xe2ULL) & 15)) & 15))));
    return rax;
}

u64 sub_141CD1DF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x20ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(r12)));
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD23D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x8eb94100ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rbp))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx - 4)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax - 0x39) = (u16)((*(u16*)(rax - 0x39)) - 1); zf = ((u16)(*(u16*)(rax - 0x39)) == 0);
    *(u16*)(rax + 2) = (u16)(((*(u16*)(rax + 2)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD2E9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (0x15a8966ULL)));
    zf = ((u32)((((u32)(rax)) | (0x15a8966ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x15a8966ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + rcx + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14327B808));
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CD2FE0_sub_141CD2E9A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD2F71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r10 + 0x71c08348) = (u16)(((*(u16*)(r10 + 0x71c08348)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r10 + 0x71c08348)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x71c08348)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    L_141CD2F80:;
    { u8 _a = (u8)(*(u8*)(rax + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CD2FA6;
    rcx = (u64)(u32)(*(u8*)(rdx + 2));
    { u8 _a = (u8)(*(u8*)(rax - 1)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CD2FA6;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CD2FA6;
    rcx = (u64)(u32)(*(u8*)(rdx + 8));
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CD2FA6;
    rcx = (u64)(u32)(*(u8*)(rdx + 9));
    { u8 _a = (u8)(*(u8*)(rax + 2)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CD2FB8;
    L_141CD2FA6:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141CD2FC1;
    goto L_141CD2F80;
    L_141CD2FB8:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD2FC1;
    *(u8*)(rdx + 1) = (u8)(1ULL);
    L_141CD2FC1:;
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    rax = (u64)(u32)(5ULL);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(u32)(0x1fULL);
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u8*)(rdx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_141CD314B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8fd1c8ULL) + (cf ? 1 : 0)));
    *(u8*)(rbx + 5) = (u8)(1ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD3181;
    rax = (u64)(u32)(*(u8*)(rbp + 0x94));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x95));
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x96));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x97));
    *(u8*)(rbx + 3) = (u8)((u8)(rax));
    goto L_141CD319E;
    L_141CD3181:;
    rax = (u64)(u32)(*(u16*)(&g_rip_14327B870));
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx) = (u16)(0xaULL);
    *(u16*)(&g_rip_14327B870) = (u16)((u32)(rax));
    *(u8*)(rbx + 2) = (u8)(0xaULL);
    *(u8*)(rbx + 3) = (u8)((u8)(rcx));
    L_141CD319E:;
    *(u8*)(rbx + 4) = (u8)((u8)(rsi));
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(0xffffffffffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141CD30D8_sub_141CD314B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD5370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)((((u8)(*(u8*)(rbp + 0x33)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbp + 0x33)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xcbULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xcbULL) & 7)) & 7))));
    rax = F_141CD7900_sub_141CD5370(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD53C6;
    rax = F_141D47170_sub_141CD5370(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141CD7900_sub_141CD5370(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD53C6;
    rax = F_141D40D80_sub_141CD5370(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141CD7900_sub_141CD5370(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD53C6;
    rax = F_141D3DEB0_sub_141CD5370(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CD7900_sub_141CD5370(rcx, rdx, r8, r9);
    L_141CD53C6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CD6D07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rdx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rdx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdx + 0x58) = (u16)(rax);
    *(u16*)(rdx + 0x78) = (u16)(1ULL);
    *(u16*)(rdx + 0x7c) = (u16)(0x248ULL);
    *(u16*)(rdx + 0x80) = (u16)(rbx);
    *(u16*)(rdx + 0x130) = (u16)(rbx);
    goto L_141CD6F8F;
    r9 = (u64)((u64)(&g_rip_1425E1615));
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rdx = (u64)((u64)(&g_rip_14285D1B8));
    rcx = (u64)(rsp + 0x60);
    rax = F_1402F6FC0_sub_141CD6D07(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x1018));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rsp + 0x60);
    rax = F_141CA0350_sub_141CD6D07(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD6FDF;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x58)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD6DA6;
    rbx = (u64)(u32)(0x25ULL);
    goto L_141CD6FDD;
    L_141CD6DA6:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D0A0));
    r9 = (u64)(u32)(0x469ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0x138ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141CD6D07(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x70) = (u16)(rbx);
    rdx = (u64)(rax);
    r8 = (u64)(rax + 0x60);
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 8) = (u16)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD6DED;
    rbx = (u64)(u32)(0x2bULL);
    goto L_141CD6FDD;
    L_141CD6DED:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rdx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xc0));
    *(u16*)(rdx + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xc8));
    *(u16*)(rdx + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rdx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rdx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdx + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x90));
    *(u16*)(rdx + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x98));
    *(u16*)(rdx + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rdx + 0xa0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    *(u16*)(rdx + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rdx + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xb8));
    *(u16*)(rdx + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    *(u16*)(rdx + 0xd0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xd8));
    *(u16*)(rdx + 0xd8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rdx + 0xe0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xe8));
    *(u16*)(rdx + 0xe8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xf0));
    *(u16*)(rdx + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xf8));
    *(u16*)(rdx + 0xf8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x100));
    *(u16*)(rdx + 0x100) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x108));
    *(u16*)(rdx + 0x108) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x110));
    *(u16*)(rdx + 0x110) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x118));
    *(u16*)(rdx + 0x118) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x120));
    *(u16*)(rdx + 0x120) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x128));
    *(u16*)(rdx + 0x128) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x78));
    *(u16*)(rdx + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x7c));
    *(u16*)(rdx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rdx + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x130));
    *(u16*)(rdx + 0x130) = (u16)(rax);
    L_141CD6F8F:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x428));
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rsi + 0x428) = (u16)((u32)(rax));
    rax = (u64)(rsi + 0x2e8);
    *(u16*)(rdx + 0x88) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi + 0x348);
    if (zf) { rcx = (u64)(rbx); }
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(r8);
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax) = (u16)(r8);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD6FDD;
    rax = (u64)(u32)(*(u16*)(rdx + 0x88));
    *(u16*)(r15) = (u16)((u32)(rax));
    L_141CD6FDD:;
    rax = (u64)(u32)((u32)(rbx));
    L_141CD6FDF:;
    r12 = (u64)(*(u16*)(rsp + 0x1110));
    L_141CD6FE7:;
    rbx = (u64)(*(u16*)(rsp + 0x1120));
    rsp = (u64)(((rsp) + (0x10e0ULL)));
    zf = ((u64)(((rsp) + (0x10e0ULL))) == 0); sf = ((u64)(((rsp) + (0x10e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x25ULL);
    goto L_141CD6FE7;
    return rax;
}

u64 sub_141CD94CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    r9 = (u64)(u32)(r10 + r10*2);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0xe8))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*2);
    return rax;
}

u64 sub_141CDDF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r8))));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0xc) = (u16)(0x10000ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDE03A;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D5C0));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(*(u16*)(rax + 8));
    r9 = (u64)(u32)(rdi + 0x40);
    rax = F_141C97100_sub_141CDDF70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDE047;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(u32)(rdi + 0x48);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    r8 = (u64)((u64)(&g_rip_14285D5C0));
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_141C97100_sub_141CDDF70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDE047;
    rdx = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141CDE03A;
    r8 = (u64)(u32)((u32)(rdi));
    L_141CDE010:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(r8 + 0x10);
    *(u16*)(r8 + rax - 0x10) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0xc))));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(r8 + rax - 8) = (u16)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CDE010;
    L_141CDE03A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CDE047:;
    rcx = (u64)(rbx);
    rax = F_141CDE060_sub_141CDDF70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0x2bULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CDFFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x180));
    rdi = (u64)(rcx);
    *(u8*)(rcx + 0x150) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x178ULL)));
    zf = ((u64)(((rcx) + (0x178ULL))) == 0); sf = ((u64)(((rcx) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + 0x10));
    rsi = (u64)(u32)(*(u16*)(rdx + 0x240));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA0070_sub_141CDFFF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x178));
    rcx = (u64)(rbx);
    rax = F_141CA00F0_sub_141CDFFF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D6F0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x38ULL)));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(*(u16*)(rax + 8));
    r9 = (u64)(u32)(rbp + 0x7e);
    rax = F_141C974C0_sub_141CDFFF0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x158) = (u16)(rax);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE008A;
    rax = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)((u32)(rsi));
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
    L_141CE008A:;
    rcx = (u64)(*(u16*)(rdi + 0x180));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x1a8ULL)));
    zf = ((u64)(((rcx) + (0x1a8ULL))) == 0); sf = ((u64)(((rcx) + (0x1a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CA0070_sub_141CDFFF0(rcx, rdx, r8, r9);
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
    rax = F_141CA0FE0_sub_141CDFFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA0170_sub_141CDFFF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CE2E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0x2bULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x360207f21ef97585) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE2E67;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D920));
    r9 = (u64)(u32)(0x64ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE2E00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    L_141CE2E67:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE2E95;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D920));
    r9 = (u64)(u32)(0x6aULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE2E00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    L_141CE2E95:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE74D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rax = (u64)(rcx + 0x1a8);
    rdi = (u64)(r9);
    rcx = (u64)(u32)(0x1e0ULL);
    r9 = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(1ULL);
    rbx = (u64)(rdx);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(*(u16*)(rax));
    rax = F_141CA2CC0_sub_141CE74D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE751C;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE756F;
    L_141CE751C:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rsi + 0x1d8);
    rcx = (u64)(u32)(0x210ULL);
    r8 = (u64)(u32)(0x40ULL);
    if (zf) { rax = (u64)(rcx); }
    rax = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(((long long)(rax) * (long long)(0x128ULL)));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rsi + 8);
    if (zf) { rax = (u64)(r8); }
    rax = (u64)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rcx + rax + 0x100)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CE756D;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141CE756D;
    L_141CE7560:;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) ^ (0x80ULL)));
    zf = ((u8)(((*(u8*)(rbx)) ^ (0x80ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) ^ (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 1);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141CE7560;
    L_141CE756D:;
    rax = (u64)(u32)((u32)(rdx));
    L_141CE756F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE7580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(u32)((u32)(r8));
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    r8 = (u64)(u32)(1ULL);
    rbx = (u64)(rdx);
    rax = F_141CA2CC0_sub_141CE7580(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE75BD;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE75EF;
    L_141CE75BD:;
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x210)));
    rcx = (u64)(((long long)(rax) * (long long)(0x128ULL)));
    rax = (u64)(*(u16*)(rsi + 0x40));
    { u16 _a = (u16)(*(u16*)(rcx + rax + 0x100)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CE75ED;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141CE75ED;
    L_141CE75E0:;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) ^ (0x80ULL)));
    zf = ((u8)(((*(u8*)(rbx)) ^ (0x80ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) ^ (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 1);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141CE75E0;
    L_141CE75ED:;
    rax = (u64)(u32)((u32)(rdx));
    L_141CE75EF:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE7CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdi); }
    rdx = (u64)(*(u16*)(rbx + 0x1f8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE7D01;
    rcx = (u64)(rbx);
    rax = F_141D4CA90_sub_141CE7CD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x1f8));
    rcx = (u64)(rbx);
    rax = F_141D4CA00_sub_141CE7CD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1f8) = (u16)(rdi);
    L_141CE7D01:;
    rdx = (u64)(*(u16*)(rbx + 0x1b8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE7D38;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DDD0));
    r9 = (u64)(u32)(0x246ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE7CD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1b8) = (u16)(rdi);
    *(u16*)(rbx + 0x1b0) = (u16)(rdi);
    L_141CE7D38:;
    rdx = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rbx + 0x1c4) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE7D6E;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DDD0));
    r9 = (u64)(u32)(0x24dULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE7CD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rdi);
    L_141CE7D6E:;
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE7E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142BD1110));
    rcx = (u64)((u64)(&g_rip_141CE7EE0));
    *(u16*)(&g_rip_142BD1120) = (u16)(2ULL);
    *(u16*)(&g_rip_142BD1128) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CE7CC0));
    *(u16*)(&g_rip_142BD1130) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CE82D0));
    *(u16*)(&g_rip_142BD1138) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CE83F0));
    *(u16*)(&g_rip_142BD1148) = (u16)(rcx);
    *(u16*)(&g_rip_142BD1188) = (u16)(6ULL);
    *(u16*)(&g_rip_142BD118C) = (u16)(0x208ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rdx + rbp*4 - 0xbdbea2f))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rdx + rbp*4 - 0xbdbea2f)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rdx + rbp*4 - 0xbdbea2f)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x95ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x95ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x95ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0xe7bf5ad9ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r9); }
    rcx = (u64)(rax);
    return F_141CE7F00_sub_141CE7E70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CEC5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x1f0));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC5FF;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC5ED;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CEC5B0(rcx, rdx, r8, r9);
    L_141CEC5ED:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC5FF;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CEC5FF:;
    rbx = (u64)(*(u16*)(rdi + 0x200));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC641;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC62F;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CEC5B0(rcx, rdx, r8, r9);
    L_141CEC62F:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC641;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CEC641:;
    rbx = (u64)(*(u16*)(rdi + 0x2a0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC683;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC671;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CEC5B0(rcx, rdx, r8, r9);
    L_141CEC671:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEC683;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141CEC683:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r10); }
    rcx = (u64)(rax);
    return F_141CEC6B0_sub_141CEC5B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CECBDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x290)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) { r8 = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x1f8));
    rcx = (u64)(*(u16*)(rcx + r14));
    return rax;
}

u64 sub_141CEDEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141CEDEF1;
    *(u16*)(rbx + 0x124) = (u16)(0x10000000ULL);
    return F_141CEE24F_sub_141CEDEE0(rcx, rdx, r8, r9);
    L_141CEDEF1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CEDF08;
    *(u16*)(rbx + 0x124) = (u16)(0x20000000ULL);
    return F_141CEE24F_sub_141CEDEE0(rcx, rdx, r8, r9);
    L_141CEDF08:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return F_141CEE243_sub_141CEDEE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x250));
    rsi = (u64)(rsi*8);
    rcx = (u64)(*(u16*)(rax + rsi));
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEDF35;
    r8 = (u64)(u32)(0x42ULL);
    goto L_141CEDF40;
    L_141CEDF35:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x44ULL);
    if (!zf) { r8 = (u64)(u32)((u32)(rax)); }
    L_141CEDF40:;
    *(u16*)(rbx + 0x120) = (u16)((u32)(r8));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rdi + 0x250));
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(*(u16*)(rax + rsi));
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C9FDD0_sub_141CEDEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1e);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xe2ULL);
    rax = F_1404FF610_sub_141CEDEE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x250));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141CF6050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rdx + 2));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rdi = (rdi & ~0xFFULL) | (u8)(((u8)(rdi)) - 1); zf = ((u8)((u8)(rdi)) == 0);
    rbp = (u64)(*(u16*)(rcx + 0x3c0));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0x40ULL);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF6120;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF6098;
    rax = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rax));
    L_141CF6098:;
    rax = (u64)(u32)(rdi - 0x41);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF60CC;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF60AB;
    *(u8*)(rbx + 0x3bf) = (u8)((u8)(rax));
    goto L_141CF60B2;
    L_141CF60AB:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    L_141CF60B2:;
    rax = (u64)(u32)((u8)(rax));
    *(u16*)(rbx + 0x36c) = (u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x36c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rax));
    L_141CF60CC:;
    rax = (u64)(u32)(rdi - 0x4b);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF60FF;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF60DF;
    *(u8*)(rbx + 0x3bf) = (u8)((u8)(rax));
    goto L_141CF60E6;
    L_141CF60DF:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    L_141CF60E6:;
    rax = (u64)(u32)((u8)(rax));
    *(u16*)(rbx + 0x36c) = (u16)(((*(u16*)(rbx + 0x36c)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbx + 0x36c)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbx + 0x36c)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbx + 0x36c)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x36c));
    if (sf) { rax = (u64)(u32)((u32)(r9)); }
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rax));
    L_141CF60FF:;
    rax = (u64)(u32)(rdi - 0x80);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF6120;
    rax = (u64)(u32)((u8)(rdi));
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x370) = (u16)((u32)(rax));
    *(u8*)(rsi + 0x2d4) = (u8)(((*(u8*)(rsi + 0x2d4)) | (4ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x2d4)) | (4ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x2d4)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x2e0) = (u16)((u32)(rax));
    L_141CF6120:;
    rax = (u64)(u32)(rdi - 0x55);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF6154;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF6131;
    *(u8*)(rbx + 0x3bf) = (u8)((u8)(rax));
    L_141CF6131:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CF6154;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    *(u16*)(rbx + 0x36c) = (u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x36c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x36c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rax));
    L_141CF6154:;
    rax = (u64)(u32)(rdi - 0x5f);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF6187;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF6165;
    *(u8*)(rbx + 0x3bf) = (u8)((u8)(rax));
    L_141CF6165:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CF6187;
    rax = (u64)(u32)(*(u8*)(rbx + 0x3bf));
    *(u16*)(rbx + 0x36c) = (u16)(((*(u16*)(rbx + 0x36c)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbx + 0x36c)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbx + 0x36c)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbx + 0x36c)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x36c));
    if (sf) { rax = (u64)(u32)((u32)(r9)); }
    *(u16*)(rbx + 0x36c) = (u16)((u32)(rax));
    L_141CF6187:;
    rax = (u64)(u32)(rdi - 0x69);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF61AD;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF619A;
    *(u8*)(rbx + 0x384) = (u8)((u8)(rax));
    goto L_141CF61A1;
    L_141CF619A:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x384));
    L_141CF61A1:;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x2d8) = (u16)(((*(u16*)(rsi + 0x2d8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x2d8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x2d8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141CF61AD:;
    rax = (u64)(u32)(rdi - 0x73);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF61EF;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF61C0;
    *(u8*)(rbx + 0x384) = (u8)((u8)(rax));
    goto L_141CF61C7;
    L_141CF61C0:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x384));
    L_141CF61C7:;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x2d8) = (u16)(((*(u16*)(rsi + 0x2d8)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsi + 0x2d8)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsi + 0x2d8)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsi + 0x2d8)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x2d8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u8*)(rsi + 0x2d4));
    if ((sf == of)) goto L_141CF61E7;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x20ULL)));
    zf = ((u8)((((u8)(rax)) | (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141CF61E9;
    L_141CF61E7:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141CF61E9:;
    *(u8*)(rsi + 0x2d4) = (u8)((u8)(rax));
    L_141CF61EF:;
    rax = (u64)(u32)(rdi + 0x3f);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF6242;
    rax = (u64)(u32)(rdi + 0x3f);
    { u16 _a = (u16)(*(u16*)(rbp + 0xafc)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CF623A;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF6220;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (4ULL)));
    zf = ((u8)((((u8)(rax)) << (4ULL))) == 0); sf = ((u8)((((u8)(rax)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0xaf6)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF621A;
    *(u8*)(rbx + 0x394) = (u8)((u8)(rax));
    goto L_141CF6220;
    L_141CF621A:;
    *(u8*)(rbx + 0x384) = (u8)((u8)(rax));
    L_141CF6220:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x364));
    *(u16*)(rbx + 0x390) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CF6242;
    *(u8*)(rbx + 0x395) = (u8)((u8)(r9));
    goto L_141CF6242;
    L_141CF623A:;
    rcx = (u64)(rbx);
    rax = F_141CF58D0_sub_141CF6050(rcx, rdx, r8, r9);
    L_141CF6242:;
    rax = (u64)(u32)(rdi + 0x35);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141CF62A8;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (0x35ULL)));
    zf = ((u8)((((u8)(rdi)) + (0x35ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (0x35ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0xafc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CF628E;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CF6269;
    *(u8*)(rbx + 0x398) = (u8)((u8)(rdi));
    *(u8*)(rbx + 0x399) = (u8)(8ULL);
    L_141CF6269:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x2d3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CF62A8;
    { u8 _r = (u8)(*(u8*)(rbp + 0xaf6)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CF62A8;
    { u8 _a = (u8)(*(u8*)(rbx + 0x399)), _b = (u8)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (!zf) goto L_141CF62A3;
    L_141CF6287:;
    rax = F_141CF2270_sub_141CF6050(rcx, rdx, r8, r9);
    goto L_141CF62A8;
    L_141CF628E:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x2d3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CF62A8;
    { u8 _a = (u8)(*(u8*)(rbx + 0x399)), _b = (u8)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (zf) goto L_141CF6287;
    L_141CF62A3:;
    rax = F_141CF9C90_sub_141CF6050(rcx, rdx, r8, r9);
    L_141CF62A8:;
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

u64 sub_141CF6370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    rcx = (u64)(u32)(0xffULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8)));
    rbx = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 1)));
    r9 = (u64)(u32)(rcx - 0x14);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) << (8ULL)));
    zf = ((u16)((((u16)(rbx)) << (8ULL))) == 0); sf = ((u16)((((u16)(rbx)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rbx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rbx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + 2);
    *(u16*)(rdx) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_14285DF80));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(u32)((u16)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141CF6370(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x4330) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CF63F5;
    rax = (u64)(u32)(0x2bULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CF63F5:;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rax);
    rbx = (u64)(u32)((u16)(rbx));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1404FEE30_sub_141CF6370(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (rbx)));
    zf = ((u16)(((*(u16*)(rdi)) + (rbx))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (rbx))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x4330));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x4338) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x4340) = (u8)(0x20ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r10); }
    rcx = (u64)(rax);
    return F_141CF6450_sub_141CF6370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CF6966(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + 0x33));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x10000ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rdx + 0x350) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(r9 + 0x30));
    *(u16*)(rdx + 0x34c) = (u16)(((*(u16*)(rdx + 0x34c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x34c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x34c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x34c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141CF69A3;
    rax = (u64)(u32)((((u32)(rax)) + (0xffffff00ULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x34c) = (u16)((u32)(rax));
    L_141CF69A3:;
    *(u8*)(rdx + 0x2d4) = (u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x2d4)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdx + 0x34c)), _b = (u16)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(0xffffffc0ULL);
    r8 = (u64)(u32)(0x40ULL);
    if ((sf == of)) { r8 = (u64)(u32)((u32)(rax)); }
    return F_141CF6949_sub_141CF6966(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + 0x34c));
    rax = (u64)(u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rax)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rax)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x800000ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x800000ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x800000ffULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_141CF69E1;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffff00ULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_141CF69E1:;
    r8 = (u64)(u32)(0x80ULL);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return F_141CF6949_sub_141CF6966(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CFABC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141CFAC24;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CFAC24;
    r11 = (u64)(u32)((u32)(rax));
    r9 = (u64)(rcx + 0x2d8);
    r10 = (u64)(u32)((u32)(rax));
    L_141CFABE1:;
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CFABED;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CFAC08;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_141CFABED:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)(((r9) + (0x3e8ULL)));
    zf = ((u64)(((r9) + (0x3e8ULL))) == 0); sf = ((u64)(((r9) + (0x3e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141CFABE1;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_141CFAC08:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(((long long)(rax) * (long long)(0x3e8ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + rbx + 0x688));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_141CFAC24:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0x25ULL);
    return rax;
    return rax;
}

u64 F_141CA0170_sub_141CCFDF0(u64, u64, u64, u64);
u64 F_141CA05F0_sub_141CCFDF0(u64, u64, u64, u64);
extern u8 g_rip_1940A7FC3;
u64 F_141CA00F0_sub_141CDBE60(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CDBE60(u64, u64, u64, u64);
u64 F_141CDC220_sub_141CDBE60(u64, u64, u64, u64);
u64 F_141D4AB90_sub_141CDBE60(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_14285D910;
u64 F_141CE06F0_sub_141CE174B(u64, u64, u64, u64);
u64 F_141CE0B60_sub_141CE174B(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1427BA9E0;
extern u8 g_rip_14285D850;
extern u8 g_rip_14285D914;
extern u8 g_rip_142BD0D0C;
u64 F_140546DD0_sub_141CE1960(u64, u64, u64, u64);
u64 F_141C97100_sub_141CE1960(u64, u64, u64, u64);
u64 F_141CE1040_sub_141CE1960(u64, u64, u64, u64);
u64 F_141CE1F50_sub_141CE1960(u64, u64, u64, u64);
u64 F_141C8ED60_sub_141CECF90(u64, u64, u64, u64);
u64 F_141CE9310_sub_141CECF90(u64, u64, u64, u64);

u64 sub_141CC1980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CC1994;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CC199C;
    *(u16*)(rcx + 0x1e4) = (u16)(xmm[2]);
    return rax;
    L_141CC1994:;
    *(u16*)(rcx + 0x1ec) = (u16)(xmm[2]);
    L_141CC199C:;
    return rax;
    return rax;
}

u64 sub_141CC78C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    return rax;
}

u64 sub_141CC84A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rax + rdx*4 - 0x10000));
    xmm[1] = (u64)(xmm[3]);
    goto L_141CC84D4;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0x3fffULL);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r9 + 0x14038));
    xmm[1] = (u64)(*(u16*)(rax + rcx*4));
    xmm[1] = (u64)(xmm[3]);
    goto L_141CC84D4;
    rax = (u64)(*(u16*)(r9 + 0x14038));
    xmm[1] = (u64)(*(u16*)(rax + rdx*4));
    L_141CC84D4:;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141CC84E6;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    L_141CC84E6:;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CCFDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141CA0170_sub_141CCFDF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(u32)((u32)(r13));
    *(u16*)(rdx + 0xc70) = (u16)(((*(u16*)(rdx + 0xc70)) + (rcx)));
    zf = ((u16)(((*(u16*)(rdx + 0xc70)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rdx + 0xc70)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CA05F0_sub_141CCFDF0(rcx, rdx, r8, r9);
    xmm[12] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[11] = (u64)(*(u16*)(rsp + 0x80));
    xmm[10] = (u64)(*(u16*)(rsp + 0x90));
    xmm[9] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xd0));
    r12 = (u64)(*(u16*)(rsp + 0x130));
    goto L_141CCFE6A;
    rax = (u64)(u32)(0x19ULL);
    goto L_141CCFE6A;
    rax = (u64)(u32)(0x25ULL);
    L_141CCFE6A:;
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CCFE7C:;
    goto L_141CCFE7C;
    return rax;
}

u64 sub_141CD9EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xc4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[4]);
    *(u16*)(rcx + 0xd8) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xcc) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xd4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xdc) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xf8) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141CD9F21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xfc) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xb4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xbc) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xe8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x108) = (u16)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xec) = (u16)(xmm[0]);
    xmm[8] = (u64)(*(u16*)(rax - 0x38));
    r11 = (u64)(rax);
    xmm[9] = (u64)(*(u16*)(r11 - 0x48));
    xmm[10] = (u64)(*(u16*)(r11 - 0x58));
    xmm[11] = (u64)(*(u16*)(r11 - 0x68));
    xmm[12] = (u64)(*(u16*)(r11 - 0x78));
    xmm[13] = (u64)(*(u16*)(rsp + 0x20));
    xmm[15] = (u64)(*(u16*)(rsp));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[0] = (u64)(xmm[4]);
    *(u16*)(rcx + 0x10c) = (u16)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(*(u16*)(rsp + 0x10));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    return rax;
}

u64 sub_141CDBE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(rcx);
    rsi = (u64)(r9);
    rbp = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)((long long)(i32)((u32)(rdx)));
    r14 = (u64)(*(u16*)(rax + 0x1a8));
    rcx = (u64)(r14);
    rax = F_141CA00F0_sub_141CDBE60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141CDBF5C;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141CDBF5C;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rbx = (u64)((long long)(short)(*(u16*)(rax + rbx*4)));
    rbx = (u64)(((rbx) + (*(u16*)(rdi + 0x50))));
    zf = ((u64)(((rbx) + (*(u16*)(rdi + 0x50)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rdi + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141CDBF5C;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb8));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141CDBF5C;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDBF5C;
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbp*2);
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rcx*4 + 0xbc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CDBF18;
    xmm[0] = (u64)(*(u16*)(rsi + 4));
    rax = (u64)(rbp*2);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rax*4 + 0xc0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CDBF18;
    xmm[0] = (u64)(*(u16*)(rsi + 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rcx*4 + 0xc4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CDBF58;
    L_141CDBF18:;
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + rcx*4 + 0xbc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rbx + rcx*4 + 0xc4) = (u16)((u32)(rax));
    { u8 _r = (u8)(*(u8*)(rbx + 0x18)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CDBF50;
    rcx = (u64)(rdi + 0x120);
    rdx = (u64)(rbx);
    rax = F_141D4AB90_sub_141CDBE60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x60) = (u16)(rbx);
    L_141CDBF50:;
    rcx = (u64)(rdi);
    rax = F_141CDC220_sub_141CDBE60(rcx, rdx, r8, r9);
    L_141CDBF58:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141CDBF61;
    L_141CDBF5C:;
    rbx = (u64)(u32)(0x25ULL);
    L_141CDBF61:;
    rcx = (u64)(r14);
    rax = F_141CA0170_sub_141CDBE60(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(r14))));
    zf = ((u8)((((u8)(r8)) | ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1940A7FC3)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rsi = (u64)(*(u16*)(rax + 0x1a8));
    rcx = (u64)(rsi);
    rax = F_141CA00F0_sub_141CDBE60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CDBFC2;
    rbx = (u64)(u32)(rdi + 0x25);
    goto L_141CDC033;
    L_141CDBFC2:;
    xmm[0] = (u64)(*(u16*)(rdi));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CDBFEB;
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CDBFEB;
    xmm[0] = (u64)(*(u16*)(rdi + 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CDC031;
    L_141CDBFEB:;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx + 0x9c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x148)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CDC031;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    *(u8*)(rbx + 0x148) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rdx + 0x1c0));
    *(u16*)(rbx + 0x140) = (u16)(rax);
    *(u16*)(rdx + 0x1c0) = (u16)(rbx);
    L_141CDC031:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CDC033:;
    rcx = (u64)(rsi);
    rax = F_141CA0170_sub_141CDBE60(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CDC390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(rcx + 0x78));
    xmm[5] = (u64)(*(u16*)(rcx + 0x70));
    *(u16*)(rax - 0x18) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[5]);
    xmm[7] = (u64)(*(u16*)(rcx + 0xb4));
    *(u16*)(rax - 0x28) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rax - 0x38) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x74));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x48) = (u16)(xmm[10]);
    *(u16*)(rax - 0x58) = (u16)(xmm[11]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(rcx + 0x7c));
    xmm[5] = (u64)(*(u16*)(rcx + 0xc4));
    *(u16*)(rax - 0x68) = (u16)(xmm[12]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x78) = (u16)(xmm[13]);
    xmm[13] = (u64)(*(u16*)(rcx + 0x6c));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[14]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(xmm[4]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xb8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rcx + 0xc8));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x9c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CDE1D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (0xfULL)));
    zf = ((u8)((((u8)(rbx)) << (0xfULL))) == 0); sf = ((u8)((((u8)(rbx)) << (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    xmm[1] = (u64)(0);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CE174B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_14285D910));
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7298));
    r14 = (u64)(u32)((u32)(r9));
    xmm[1] = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsi + 4);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(rsi);
    rax = F_141CE06F0_sub_141CE174B(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 4));
    r9 = (u64)(rsi + 4);
    rcx = (u64)(*(u16*)(rbp + 0x48));
    r8 = (u64)(rsi);
    rax = F_141CE0B60_sub_141CE174B(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rsi + 4);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    r8 = (u64)(rsi);
    rax = F_141CE0B60_sub_141CE174B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    r9 = (u64)(rsi + 4);
    xmm[2] = (u64)(*(u16*)(rdi + 0xc));
    r8 = (u64)(rsi);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rax + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141CE1960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x48) = (u16)(rbx);
    *(u16*)(rcx + 0x88) = (u16)(rbx);
    *(u16*)(rcx + 0x50) = (u16)(rbx);
    *(u16*)(rcx + 0x90) = (u16)(rbx);
    *(u16*)(rcx + 0x58) = (u16)(rbx);
    *(u16*)(rcx + 0x98) = (u16)(rbx);
    *(u16*)(rcx + 0x60) = (u16)(rbx);
    *(u16*)(rcx + 0xa0) = (u16)(rbx);
    *(u16*)(rcx + 0x68) = (u16)(rbx);
    *(u16*)(rcx + 0xa8) = (u16)(rbx);
    *(u16*)(rcx + 0x70) = (u16)(rbx);
    *(u16*)(rcx + 0xb0) = (u16)(rbx);
    *(u16*)(rcx + 0x78) = (u16)(rbx);
    *(u16*)(rcx + 0xb8) = (u16)(rbx);
    *(u16*)(rcx + 0xc0) = (u16)(rbx);
    *(u8*)(rcx + 0x10) = (u8)((u8)(rbx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xbb80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE19DE;
    *(u16*)(&g_rip_142BD0D0C) = (u16)(0xaULL);
    rax = (u64)(u32)(rbx + 0x21);
    rbx = (u64)(*(u16*)(rsp + 0x148));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CE19DE:;
    *(u16*)(rcx + 8) = (u16)(8ULL);
    r8 = (u64)((u64)(&g_rip_14285D850));
    *(u16*)(rcx + 0xc) = (u16)(2ULL);
    r9 = (u64)(u32)(0x3b6ULL);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(u32)(0x48ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x140) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141CE1960(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xc0) = (u16)(rax);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE1A3F;
    *(u16*)(&g_rip_142BD0D0C) = (u16)(0xbULL);
    rax = (u64)(u32)(rsi + 0x2b);
    goto L_141CE1BA4;
    L_141CE1A3F:;
    *(u16*)(rax + 4) = (u16)(0x43c80000ULL);
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x14) = (u16)(0x3a2d3824ULL);
    *(u16*)(rax + 0x18) = (u16)(0x3aad3824ULL);
    *(u16*)(rax + 0x1c) = (u16)(0x3a2d3824ULL);
    *(u16*)(rax + 8) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0xc) = (u16)(0xbff686a5ULL);
    *(u16*)(rax + 0x10) = (u16)(0x3f6dba82ULL);
    *(u16*)(rax + 0x24) = (u16)((u32)(rbx));
    xmm[0] = (u64)(*(u16*)(rax + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285D914)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_140546DD0_sub_141CE1960(rcx, rdx, r8, r9);
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E4458));
    r8 = (u64)(rdi + 0x28);
    xmm[4] = (u64)(xmm[5]);
    *(u16*)(rsi + 0x28) = (u16)(0x3f800000ULL);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x30);
    xmm[2] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1427BA9E0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsi + 0x34) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x3c) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x2c) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x30) = (u16)(xmm[5]);
    *(u16*)(&g_rip_142BD0D0C) = (u16)((u32)(rbx));
    rax = F_141CE1040_sub_141CE1960(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BD0D0C) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE1B44;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE1B98;
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B93;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B8A;
    rcx = (u64)(u32)((((u32)(rcx)) - (3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rcx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B81;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE1B78;
    rbx = (u64)(u32)(0x21ULL);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B44:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_141CE1F50_sub_141CE1960(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BD0D0C) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE1B9C;
    rax = (u64)(u32)((((u32)(rax)) - (4ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(4ULL)); cf = ((u32)((u32)(rax)) < (u32)(4ULL)); sf = ((u32)((((u32)(rax)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B93;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B8A;
    rax = (u64)(u32)((((u32)(rax)) - (3ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(3ULL)); cf = ((u32)((u32)(rax)) < (u32)(3ULL)); sf = ((u32)((((u32)(rax)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141CE1B81;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE1B78;
    rbx = (u64)(u32)(0x21ULL);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B78:;
    rbx = (u64)(u32)(0x2bULL);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B81:;
    rbx = (u64)(u32)(0x4fULL);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B8A:;
    rbx = (u64)(u32)(0x19ULL);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B93:;
    rbx = (u64)(u32)(0x17ULL);
    L_141CE1B98:;
    rax = (u64)(u32)((u32)(rbx));
    goto L_141CE1BA4;
    L_141CE1B9C:;
    *(u16*)(&g_rip_142BD0D0C) = (u16)((u32)(rbx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CE1BA4:;
    rsi = (u64)(*(u16*)(rsp + 0x140));
    rbx = (u64)(*(u16*)(rsp + 0x148));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE8F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r10 = (u64)(rax*8);
    rax = (u64)(*(u16*)(rcx + 0x278));
    rdx = (u64)(*(u16*)(r10 + rax));
    *(u16*)(r8) = (u16)(0ULL);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE8FE3;
    rax = (u64)(*(u16*)(rcx + 0x258));
    r9 = (u64)(u32)(8ULL);
    r10 = (u64)(*(u16*)(r10 + rax));
    rcx = (u64)(u32)(*(u16*)(r10 + 8));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE8FCD;
    L_141CE8FA0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CE8FE6;
    r9 = (u64)(u32)((((u32)(r9)) + (4ULL)));
    zf = ((u32)((((u32)(r9)) + (4ULL))) == 0); sf = ((u32)((((u32)(r9)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE8FE3;
    rax = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(u32)(*(u16*)(rax + r10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE8FA0;
    L_141CE8FCD:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(0xfc0fc0fc0fc0fc1ULL);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    rdx = (u64)(((rdx) >> (4ULL)));
    zf = ((u64)(((rdx) >> (4ULL))) == 0); sf = ((u64)(((rdx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rdx));
    L_141CE8FE3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141CE8FE6:;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CE90B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x188));
    rax = (u64)(((rax) >> (7ULL)));
    zf = ((u64)(((rax) >> (7ULL))) == 0); sf = ((u64)(((rax) >> (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x188))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rbx + 0x188))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rbx + 0x188))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rbx + 0x188)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE90F5;
    { u16 _a = (u16)(*(u16*)(rsp + 0x120)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CE90F5;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x124));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE90F1;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xeULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rdi) = (u16)((u32)(rax));
    L_141CE90F1:;
    rax = (u64)(u32)((u32)(rbp));
    goto L_141CE90FA;
    L_141CE90F5:;
    rax = (u64)(u32)(0x25ULL);
    L_141CE90FA:;
    rbx = (u64)(*(u16*)(rsp + 0x178));
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CE9FEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(((*(u16*)(rcx + 0x18)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdi + 0x229));
    return rax;
}

u64 sub_141CECF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x190ULL)));
    zf = ((u64)(rsp) == (u64)(0x190ULL)); cf = ((u64)(rsp) < (u64)(0x190ULL)); sf = ((u64)(((rsp) - (0x190ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rdx)));
    r12 = (u64)(r8);
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    rax = F_141CE9310_sub_141CECF90(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(r15 + 0x1d0)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CECFD0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x144));
    *(u16*)(r15 + 0x290) = (u16)((u32)(rax));
    L_141CECFD0:;
    rcx = (u64)(*(u16*)(r15 + 0x278));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED1AE;
    rdx = (u64)(rbx*8);
    *(u16*)(rsp + 0x1c0) = (u16)(rbp);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x178) = (u16)(r13);
    *(u16*)(rsp + 0x1b0) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(rdx + rcx)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CED081;
    rax = (u64)(*(u16*)(r15 + 0x258));
    r8 = (u64)(u32)(r9 + 8);
    r10 = (u64)(*(u16*)(rdx + rax));
    rcx = (u64)(u32)(*(u16*)(r10 + 8));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CED063;
    L_141CED032:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CED10D;
    r8 = (u64)(u32)((((u32)(r8)) + (4ULL)));
    zf = ((u32)((((u32)(r8)) + (4ULL))) == 0); sf = ((u32)((((u32)(r8)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED079;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)(*(u16*)(rax + r10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CED032;
    L_141CED063:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(0xfc0fc0fc0fc0fc1ULL);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    r9 = (u64)(rdx);
    r9 = (u64)(((r9) >> (4ULL)));
    zf = ((u64)(((r9) >> (4ULL))) == 0); sf = ((u64)(((r9) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141CED079:;
    rdx = (u64)(*(u16*)(rsp + 0x1b0));
    L_141CED081:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)((long long)(i32)((u32)(r9)));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CED196;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x1b0));
    *(u16*)(rsp + 0x188) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x180) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x1b0));
    *(u16*)(rsp + 0x170) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CED0C0:;
    rax = (u64)(*(u16*)(r15 + 0x258));
    r10 = (u64)(u32)(8ULL);
    r11 = (u64)(*(u16*)(rdx + rax));
    L_141CED0D1:;
    rdx = (u64)((long long)(i32)((u32)(r10)));
    rdx = (u64)(((rdx) + (r11)));
    zf = ((u64)(((rdx) + (r11))) == 0); sf = ((u64)(((rdx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) >> (1ULL)));
    zf = ((u32)((((u32)(r8)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) & (0xffffffULL)));
    zf = ((u32)((((u32)(r8)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (1ULL)));
    zf = ((u32)((((u32)(r9)) & (1ULL))) == 0); sf = ((u32)((((u32)(r9)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CED119;
    rbx = (u64)(u32)(*(u16*)(r14 + rdx + 4));
    rdi = (u64)(rdx + 8);
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((long long)(rax) * (long long)(0x104ULL)));
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141CED124;
    L_141CED10D:;
    r9 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) >> (2ULL)));
    zf = ((u32)((((u32)(r9)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141CED079;
    L_141CED119:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CED124;
    rbx = (u64)(u32)(*(u16*)(rdx + rsi*4 + 4));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CED124:;
    r10 = (u64)(u32)((((u32)(r10)) + (4ULL)));
    zf = ((u32)((((u32)(r10)) + (4ULL))) == 0); sf = ((u32)((((u32)(r10)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CED0D1;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x1b8));
    r8 = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x30) = (u8)((u8)(r9));
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x1b0));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r14 = (u64)(((r14) + (0x104ULL)));
    zf = ((u64)(((r14) + (0x104ULL))) == 0); sf = ((u64)(((r14) + (0x104ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141CED0C0;
    r14 = (u64)(*(u16*)(rsp + 0x170));
    rdi = (u64)(*(u16*)(rsp + 0x180));
    rsi = (u64)(*(u16*)(rsp + 0x188));
    L_141CED196:;
    rcx = (u64)(r12);
    rax = F_141C8ED60_sub_141CECF90(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x178));
    rbp = (u64)(*(u16*)(rsp + 0x1c0));
    L_141CED1AE:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x190ULL)));
    zf = ((u64)(((rsp) + (0x190ULL))) == 0); sf = ((u64)(((rsp) + (0x190ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CEDB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1602494) = (u8)(((*(u8*)(rbx + 0x1602494)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x1602494)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1602494)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rax + rcx*4))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rax + rcx*4))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rax + rcx*4))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rax + rcx*4)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CEDB65;
    { u16 _a = (u16)(*(u16*)(rsp + 0x120)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CEDB65;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x124));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEDB61;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xeULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_141CEDB61:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141CEDB6A;
    L_141CEDB65:;
    rax = (u64)(u32)(0x25ULL);
    L_141CEDB6A:;
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CFDC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141CFDCB9;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141CFDCB9;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141CFDCB9;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (0x2d8ULL)));
    zf = ((u64)(((rcx) + (0x2d8ULL))) == 0); sf = ((u64)(((rcx) + (0x2d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141CFDC80:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CFDC8D;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CFDCA2;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_141CFDC8D:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (0x3e8ULL)));
    zf = ((u64)(((rcx) + (0x3e8ULL))) == 0); sf = ((u64)(((rcx) + (0x3e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141CFDCB6;
    goto L_141CFDC80;
    L_141CFDCA2:;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(((long long)(rax) * (long long)(0x3e8ULL)));
    *(u16*)(rcx + r10 + 0x688) = (u16)(xmm[2]);
    L_141CFDCB6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141CFDCB9:;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    return rax;
}

extern u8 g_rip_1425E92C8;
u64 F_141CC5F80_sub_141CC4740(u64, u64, u64, u64);
extern u8 g_rip_142BCFEE8;
extern u8 g_rip_1425E7340;
u64 F_1404FF610_sub_141CC898F(u64, u64, u64, u64);
extern u8 g_rip_14285BA40;
extern u8 g_rip_1425EA234;
u64 F_140545F30_sub_141CCAF51(u64, u64, u64, u64);
u64 F_140545F30_sub_141CCB16D(u64, u64, u64, u64);
u64 F_141CCB720_sub_141CCBEB7(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CCCBC0(u64, u64, u64, u64);
u64 F_141CA0670_sub_141CCCC8C(u64, u64, u64, u64);
u64 F_141CD46E0_sub_141CCCC8C(u64, u64, u64, u64);
extern u8 g_rip_142858E88;
extern u8 g_rip_14285C250;
extern u8 g_rip_14327B7B0;
extern u8 g_rip_14327B7B8;
extern u8 g_rip_14327B7C8;
u64 F_141C97620_sub_141CCF1B0(u64, u64, u64, u64);
extern u8 g_rip_14285C2C0;
extern u8 g_rip_14327B7D0;
u64 F_141C81430_sub_141CCFB1E(u64, u64, u64, u64);
extern u8 g_rip_14327B7D4;
extern u8 g_rip_14327B7D8;
u64 F_141D37670_sub_141CD09D6(u64, u64, u64, u64);
extern u8 g_rip_14285C3C0;
u64 F_141C97100_sub_141CD11E0(u64, u64, u64, u64);
u64 F_141CCF3A0_sub_141CD11E0(u64, u64, u64, u64);
extern u8 g_rip_14285C330;
extern u8 g_rip_14285C430;
u64 F_141C97620_sub_141CD12D0(u64, u64, u64, u64);
u64 F_141CA0D80_sub_141CD12D0(u64, u64, u64, u64);
u64 F_141CCF700_sub_141CD12D0(u64, u64, u64, u64);
u64 F_141CCF820_sub_141CD12D0(u64, u64, u64, u64);
u64 F_141CD1080_sub_141CD12D0(u64, u64, u64, u64);
extern u8 g_rip_1425D07B0;
extern u8 g_rip_14285C898;
extern u8 g_rip_14327B804;
u64 F_1402F6FC0_sub_141CD35C0(u64, u64, u64, u64);
u64 F_141CD2FE0_sub_141CD35C0(u64, u64, u64, u64);
u64 F_141CD2A50_sub_141CD488E(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CD4AC2(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CD4AE0(u64, u64, u64, u64);
extern u8 g_rip_1425D1060;
extern u8 g_rip_14285C8E0;
extern u8 g_rip_14285C8D0;
u64 F_1404FF610_sub_141CD53D0(u64, u64, u64, u64);
extern u8 g_rip_141CAB710;
extern u8 g_rip_141CAB730;
u64 F_141C974C0_sub_141CD7830(u64, u64, u64, u64);
u64 F_141CD7B6D_sub_141CD7830(u64, u64, u64, u64);
u64 F_141CD8186_sub_141CD8120(u64, u64, u64, u64);
u64 F_141CD922B_sub_141CD91A1(u64, u64, u64, u64);
u64 F_102BA6DFC_sub_141CDA400(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CDCF3B(u64, u64, u64, u64);
extern u8 g_rip_14285D638;
u64 F_1405429D0_sub_141CDE680(u64, u64, u64, u64);
u64 F_141C97620_sub_141CE03B0(u64, u64, u64, u64);
u64 F_140546DD0_sub_141CE1BC0(u64, u64, u64, u64);
u64 F_141CE2EA0_sub_141CE3550(u64, u64, u64, u64);
extern u8 g_rip_141CE4FD0;
extern u8 g_rip_141CE5270;
extern u8 g_rip_141CE54E0;
extern u8 g_rip_142BD0E10;
extern u8 g_rip_142BD0E20;
extern u8 g_rip_142BD0E30;
extern u8 g_rip_142BD0E38;
extern u8 g_rip_142BD0E48;
extern u8 g_rip_142BD0E58;
extern u8 g_rip_142BD0E88;
extern u8 g_rip_14285DB80;
u64 F_141C97620_sub_141CE5690(u64, u64, u64, u64);
extern u8 g_rip_141CE62B0;
extern u8 g_rip_142BD1010;
u64 F_141CA3270_sub_141CE7FBF(u64, u64, u64, u64);
extern u8 g_rip_14285DE54;
u64 F_141C9FD90_sub_141CE9C20(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141CE9C20(u64, u64, u64, u64);
u64 F_141CA3270_sub_141CE9C20(u64, u64, u64, u64);
u64 F_141CEBAB6_sub_141CE9C20(u64, u64, u64, u64);
u64 F_141C97620_sub_141CED3E8(u64, u64, u64, u64);
extern u8 g_rip_14285DED0;
u64 F_1404FF610_sub_141CED5AE(u64, u64, u64, u64);
u64 F_141C97620_sub_141CF1B36(u64, u64, u64, u64);
extern u8 g_rip_1425EC324;
extern u8 g_rip_14269F7EC;
extern u8 g_rip_14276E00C;
extern u8 g_rip_14285E6B0;
extern u8 g_rip_14285E6C4;
extern u8 g_rip_14285E6D8;

u64 sub_141CC01E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(xmm[9]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC01EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[5] = (u64)(*(u16*)(rcx));
    xmm[10] = (u64)(*(u16*)(rdi));
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0xe0));
    xmm[8] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(xmm[9]);
    xmm[11] = (u64)(*(u16*)(rsi));
    xmm[12] = (u64)(xmm[8]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rax));
    xmm[6] = (u64)(xmm[10]);
    rax = (u64)(*(u16*)(rsp + 0x108));
    return rax;
}

u64 sub_141CC0460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[15]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC0F83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rcx - 4) = (u16)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsp + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rsp + 0x128)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[5] = (u64)(xmm[13]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x128) = (u16)(xmm[1]);
    *(u16*)(rcx) = (u16)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[3]);
    xmm[6] = (u64)(xmm[14]);
    *(u16*)(rcx + 8) = (u16)(xmm[2]);
    *(u16*)(rsi + rax - 8) = (u16)(xmm[9]);
    xmm[14] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[15]);
    return rax;
}

u64 sub_141CC3810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CC4740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x130) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x120) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x110) = (u16)(xmm[10]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[13]);
    *(u16*)(rsp + 0xd0) = (u16)(xmm[14]);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[15]);
    if (!zf) goto L_141CC4799;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1f0));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1e4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CC4799;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1f4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1e8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CC47C9;
    L_141CC4799:;
    xmm[2] = (u64)(*(u16*)(rbx + 0x1f0));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rbx + 0x1f4));
    *(u16*)(rbx + 0x1e4) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x1e0) = (u16)(xmm[1]);
    rax = F_141CC5F80_sub_141CC4740(rcx, rdx, r8, r9);
    L_141CC47C9:;
    xmm[13] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[14] = (u64)(*(u16*)(rbx + 0x2fc));
    xmm[15] = (u64)(*(u16*)(rbx + 0x300));
    xmm[8] = (u64)(*(u16*)(rbx + 0x304));
    xmm[9] = (u64)(*(u16*)(rbx + 0x308));
    xmm[10] = (u64)(*(u16*)(rbx + 0x30c));
    *(u16*)(rsp + 0x150) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x140) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x8c) = (u16)(xmm[14]);
    return rax;
}

u64 sub_141CC4A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(r9))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rbp)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    L_141CC4A35:;
    xmm[1] = (u64)(xmm[7]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + r14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[6]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax) = (u16)(xmm[2]);
    xmm[6] = (u64)(xmm[2]);
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CC4A35;
    *(u16*)(&g_rip_142BCFEE8) = (u16)(xmm[7]);
    return rax;
}

u64 sub_141CC4B3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_142BCFEE8));
    L_141CC4B50:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r14 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[3]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x5c));
    *(u16*)(rsp + 0x5c) = (u16)(xmm[3]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x58) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi) = (u16)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rsp + 0x198));
    *(u16*)(rsp + 0x198) = (u16)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 4) = (u16)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141CC4B50;
    return rax;
}

u64 sub_141CC6151(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r11 + rcx*4 + 4));
    xmm[2] = (u64)(*(u16*)(r11 + rdx*4));
    xmm[1] = (u64)(*(u16*)(r11 + rdx*4 + 4));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*4));
    *(u16*)(r11 + rdx*4) = (u16)((u32)(rax));
    *(u16*)(r11 + rdx*4 + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141CC6380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r14))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(r9)));
    xmm[2] = (u64)(*(u16*)(r11 + rdx*4 + 8));
    xmm[1] = (u64)(*(u16*)(r11 + rdx*4 + 0xc));
    xmm[0] = (u64)(*(u16*)(r11 + rcx*4 + 4));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*4));
    *(u16*)(r11 + rdx*4 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(r8 + 2);
    *(u16*)(r11 + rdx*4 + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + rcx*4) = (u16)(xmm[2]);
    *(u16*)(r11 + rcx*4 + 4) = (u16)(xmm[1]);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r9 + rbx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    xmm[2] = (u64)(*(u16*)(r11 + rdx*4));
    xmm[0] = (u64)(*(u16*)(r11 + rcx*4 + 4));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*4));
    xmm[1] = (u64)(*(u16*)(r11 + rdx*4 + 4));
    *(u16*)(r11 + rdx*4) = (u16)((u32)(rax));
    *(u16*)(r11 + rdx*4 + 4) = (u16)(xmm[0]);
    *(u16*)(r11 + rcx*4) = (u16)(xmm[2]);
    *(u16*)(r11 + rcx*4 + 4) = (u16)(xmm[1]);
    r8 = (u64)(u32)(*(u16*)(r15));
    r9 = (u64)(u32)(*(u16*)(rbp + rdi*4 + 0x10));
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r14))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(r9)));
    xmm[2] = (u64)(*(u16*)(r11 + rdx*4));
    xmm[0] = (u64)(*(u16*)(r11 + rcx*4 + 4));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*4));
    xmm[1] = (u64)(*(u16*)(r11 + rdx*4 + 4));
    *(u16*)(r11 + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(r8 + rbx);
    *(u16*)(r11 + rdx*4 + 4) = (u16)(xmm[0]);
    *(u16*)(r11 + rcx*4) = (u16)(xmm[2]);
    *(u16*)(r11 + rcx*4 + 4) = (u16)(xmm[1]);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r9 + rbx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    xmm[2] = (u64)(*(u16*)(r11 + rdx*4));
    return rax;
}

u64 sub_141CC758C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + r11*4) = (u16)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r9 + rcx - 4) = (u16)(xmm[7]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(r9 + rcx) = (u16)(xmm[6]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx - 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141CC7605(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rsi + 4);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rax = (u64)(r10 - 1);
    r8 = (u64)((0 - (r8)));
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    xmm[4] = (u64)(*(u16*)(rcx + rdx));
    xmm[3] = (u64)(*(u16*)(rcx - 4));
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rcx + r8*4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC7830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + rdx));
    xmm[5] = (u64)(xmm[1]);
    xmm[8] = (u64)(*(u16*)(rdx + r8*4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC7872(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + r10) = (u16)(xmm[0]);
    *(u16*)(rdx + r8*4) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    *(u16*)(rdx + rcx - 4) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + rcx) = (u16)(xmm[5]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[7]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC78A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CC898F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x4000ULL);
    rax = F_1404FF610_sub_141CC898F(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x14028) = (u16)((u32)(r12));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + r14 + 0x14038) = (u16)(rbp);
    return rax;
}

u64 sub_141CC8A3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(rcx + 0x1e0);
    return rax;
}

u64 sub_141CC8BEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x7bf0fb03) = (u8)(((*(u8*)(rbx - 0x7bf0fb03)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fb03)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fb03)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_141CC8BF4;
    L_141CC8BF4:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    return rax;
}

u64 sub_141CC8DE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[2] = (u64)((u32)(rax));
    return rax;
}

u64 sub_141CC8F1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285BA40));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x14048ULL)));
    return rax;
}

u64 sub_141CC8F2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x40) = (u16)((((u16)(*(u16*)(rax + 0x40)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax + 0x40)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x8f5ULL);
    return rax;
}

u64 sub_141CC98B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdx + 8);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + rax - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx - 8) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141CCAD63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(rbx + 0x3bc);
    return rax;
}

u64 sub_141CCAD6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCAD7F;
    rax = (u64)(u32)(*(u16*)(rcx + 0x7c0));
    *(u16*)(rdx) = (u16)((u32)(rax));
    L_141CCAD7F:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCAD8D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x7cc));
    *(u16*)(r14) = (u16)((u32)(rax));
    L_141CCAD8D:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1e4));
    return rax;
}

u64 sub_141CCAEB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x22c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141CCAF51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[13]);
    xmm[13] = (u64)(xmm[10]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[9]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425EA234)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x37c) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x380) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x384) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x388) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x38c) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[7]);
    rax = F_140545F30_sub_141CCAF51(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CCB16D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x39c) = (u16)(((*(u16*)(rbx + 0x39c)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x3a0) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x3a4) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x3a8) = (u16)(xmm[1]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x3ac) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[13]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x3b0) = (u16)(xmm[1]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x3b4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    rax = F_140545F30_sub_141CCB16D(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    return rax;
}

u64 sub_141CCBB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141CCBEB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x73) = (u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xb1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xb1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xb1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + rcx*4);
    rcx = (u64)(rbx);
    rax = F_141CCB720_sub_141CCBEB7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CCCBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 0x104));
    *(u16*)(rbx + 0x224) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x228) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + rcx*4 + 0x294));
    r8 = (u64)(u32)(((i32)(*(u16*)(rbx + 0x22c)) * (i32)(0x930ULL)));
    rcx = (u64)(*(u16*)(rbx + 0x210));
    *(u16*)(rbx + 0x230) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x930ULL)));
    *(u8*)(rbx + 0x244) = (u8)(1ULL);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x218) = (u16)(rax);
    *(u16*)(rbx + 0x220) = (u16)((u32)(rax));
    rax = F_1404FF610_sub_141CCCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_141CCCC8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x208));
    rax = F_141CD46E0_sub_141CCCC8C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x14ULL);
    rax = F_141CA0670_sub_141CCCC8C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_141CCD180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x208));
    return rax;
}

u64 sub_141CCD4CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(0x107ULL);
    rdx = (u64)(u32)(0x2000ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_141CCE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142858E88));
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_141CCF1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCF1D8;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C250));
    r9 = (u64)(u32)(0xb9ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CCF1B0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14327B7B0) = (u16)(rdi);
    L_141CCF1D8:;
    rdx = (u64)(*(u16*)(&g_rip_14327B7B8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CCF208;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C250));
    r9 = (u64)(u32)(0xbfULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CCF1B0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14327B7B8) = (u16)(rdi);
    L_141CCF208:;
    rdx = (u64)(*(u16*)(&g_rip_14327B7C8));
    return rax;
}

u64 sub_141CCF77D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xefdc2eULL)));
    zf = ((u32)((((u32)(rax)) | (0xefdc2eULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xefdc2eULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14285C2C0));
    r9 = (u64)(u32)(0x6fULL);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_141CCFB1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0xb0) = (u16)(xmm[8]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[12]);
    rax = F_141C81430_sub_141CCFB1E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(&g_rip_14327B7D0));
    return rax;
}

u64 sub_141CCFD7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14327B7D8) = (u16)((*(u16*)(&g_rip_14327B7D8)) + 1); zf = ((u16)(*(u16*)(&g_rip_14327B7D8)) == 0);
    goto L_141CCFDC6;
    r11 = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rsp + 0x138);
    rcx = (u64)(*(u16*)(rdi + 0x60));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rdi + 0x78));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x9768));
    rcx = (u64)(r11);
    r10 = (u64)(*(u16*)(r11));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x78) = (u16)((*(u16*)(rdi + 0x78)) + 1); zf = ((u16)(*(u16*)(rdi + 0x78)) == 0);
    r12 = (u64)(u32)(*(u16*)(&g_rip_14327B7D4));
    L_141CCFDC6:;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u8*)(rax + 0xc20) = (u8)(0ULL);
    r13 = (u64)(u32)((((u32)(r13)) + (*(u16*)(rsp + 0x138))));
    zf = ((u32)((((u32)(r13)) + (*(u16*)(rsp + 0x138)))) == 0); sf = ((u32)((((u32)(r13)) + (*(u16*)(rsp + 0x138)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(rsp + 0x138))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(rsp + 0x138))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(rsp + 0x138))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(rsp + 0x138)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141CD09D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rdi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x38) = (u16)(xmm[6]);
    rdx = (u64)(rcx);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r12))));
    r8 = (u64)(u32)(5ULL);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141D37670_sub_141CD09D6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD11E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14285C3C0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(*(u16*)(rax + 8));
    r9 = (u64)(u32)(rbx + 0x47);
    rdx = (u64)(u32)(rbx + 0x28);
    rax = F_141C97100_sub_141CD11E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141CCF3A0_sub_141CD11E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD12D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD12EF;
    rax = F_141CCF700_sub_141CD12D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    L_141CD12EF:;
    rdx = (u64)(*(u16*)(rbx + 0x250));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD1323;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285C3C0));
    r9 = (u64)(u32)(0x7eULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CD12D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x250) = (u16)(0ULL);
    L_141CD1323:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CD1080_sub_141CD12D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_141CCF820_sub_141CD12D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x248);
    rax = F_141CA0D80_sub_141CD12D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_14285C330));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14285C430));
    return rax;
}

u64 sub_141CD135F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xb8b0ccULL)));
    zf = ((u32)((((u32)(rax)) + (0xb8b0ccULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb8b0ccULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x248) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x39c) = (u16)(0ULL);
    return rax;
}

u64 sub_141CD2660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x40) = (u8)(2ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x42) = (u8)((u8)(rdi));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x43) = (u8)(0x48ULL);
    return rax;
}

u64 sub_141CD3030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0x2cULL);
    r9 = (u64)(u32)(0x60ULL);
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141CD30E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x160ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x160ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x160ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbp - 0x40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(u32)(0x41018ULL);
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rbx + 0x20) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x88);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0x90);
    *(u16*)(rbp + 0x90) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x90) = (u16)(8ULL);
    return rax;
}

u64 sub_141CD3240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x320);
    rsp = (u64)(((rsp) - (0x420ULL)));
    zf = ((u64)(rsp) == (u64)(0x420ULL)); cf = ((u64)(rsp) < (u64)(0x420ULL)); sf = ((u64)(((rsp) - (0x420ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD35C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14327B804) = (u16)((u32)(rbp));
    *(u16*)(&g_rip_14327B870) = (u16)((u32)(rbp));
    L_141CD35D0:;
    *(u16*)(rax) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(rax + 0x38);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CD35D0;
    rbx = (u64)(u32)(2ULL);
    rdi = (u64)(u32)(rcx + 0x70);
    rax = (u64)(u32)(rbx + 0x41);
    r8 = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rdx = (u64)((u64)(&g_rip_14285C898));
    rcx = (u64)(rsp + 0x40);
    rax = F_1402F6FC0_sub_141CD35C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07B0)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CD3639;
    rdx = (u64)(*(u16*)(&g_rip_14327B808));
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CD2FE0_sub_141CD35C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14327B808));
    { u8 _a = (u8)(*(u8*)(rdi + rax + 5)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CD3639;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    L_141CD3639:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD488E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x43ULL);
    *(u16*)(rsp + 0x54) = (u16)(0x8010000ULL);
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    rax = F_141CD2A50_sub_141CD488E(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CD48CF;
    rax = (u64)(u32)(8ULL);
    rsi = (u64)(*(u16*)(rsp + 0x870));
    rbx = (u64)(*(u16*)(rsp + 0x878));
    rsp = (u64)(((rsp) + (0x860ULL)));
    zf = ((u64)(((rsp) + (0x860ULL))) == 0); sf = ((u64)(((rsp) + (0x860ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CD48CF:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x61));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD4AC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x60);
    rax = F_1404FF610_sub_141CD4AC2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x3ecULL);
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_141CD4AC2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD4AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CD4AF9;
    rcx = (u64)(rdi + 0x424);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4b4ULL);
    rax = F_1404FF610_sub_141CD4AE0(rcx, rdx, r8, r9);
    L_141CD4AF9:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x28));
    r8 = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    r9 = (u64)(u32)(0xaULL);
    rax = (u64)(u32)(*(u8*)(rdi + 0x24));
    return rax;
}

u64 sub_141CD4E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1194ULL)));
    rdx = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x424)));
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rax = (u64)(u32)(0x1b4e81b5ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rcx*4 + 0x5b8) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_141CD4F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rcx);
    return rax;
}

u64 sub_141CD52D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD52E7;
    rax = (u64)(u32)(rcx + 0x25);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CD52E7:;
    *(u16*)(rcx) = (u16)(6ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1060)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_14285C8E0));
    return rax;
}

u64 sub_141CD530A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48f88b00ULL);
    rcx = (u64)(u32)((u64)(&g_rip_14285C8D0));
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(rdx + 0x17);
    return rax;
}

u64 sub_141CD53D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x428) = (u16)(1ULL);
    *(u16*)(rcx + 0x420) = (u16)(rdi);
    rbx = (u64)(rcx);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x100ULL);
    rax = F_1404FF610_sub_141CD53D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x190);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rax = (u64)(rbx + 0x248);
    *(u16*)(rax + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rax = (u64)(rbx + 0x348);
    return rax;
}

u64 sub_141CD5430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141CD5441(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4cb4933eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141CD5748(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xef7c60ULL)));
    zf = ((u32)((((u32)(rax)) + (0xef7c60ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xef7c60ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) { rcx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)((u64)(&g_rip_14285D0A0));
    return rax;
}

u64 sub_141CD59C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rax = (u64)((u64)(&g_rip_141CAB710));
    *(u16*)(rdi + 0x16f0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141CAB730));
    *(u16*)(rdi + 0x16f8) = (u16)(rax);
    return rax;
}

u64 sub_141CD73E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    { u8 _d = (u8)(*(u8*)(rcx + rcx + 0x41)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(*(u16*)(rax + 0x88));
    return rax;
}

u64 sub_141CD75CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D0A0));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    return rax;
}

u64 sub_141CD7813(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x3a16d4bb) = (u8)(((*(u8*)(rbp - 0x3a16d4bb)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x3a16d4bb)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3a16d4bb)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x77)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x42890843))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x42890843)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x42890843)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x42890c43) = (u8)(((*(u8*)(rbx + 0x42890c43)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x42890c43)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x42890c43)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD7830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rdx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rdx + 0x58) = (u16)(rax);
    *(u16*)(rdx + 0x78) = (u16)(1ULL);
    *(u16*)(rdx + 0x7c) = (u16)(0x248ULL);
    *(u16*)(rdx + 0x80) = (u16)(rbp);
    *(u16*)(rdx + 0x130) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x428));
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rsi + 0x428) = (u16)((u32)(rax));
    rax = (u64)(rsi + 0x2e8);
    *(u16*)(rdx + 0x88) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rsi + 0x348);
    if (zf) { rcx = (u64)(rbp); }
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(r8);
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax) = (u16)(r8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CD78DF;
    rax = (u64)(u32)(*(u16*)(rdx + 0x88));
    *(u16*)(rdi) = (u16)((u32)(rax));
    L_141CD78DF:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rax + rax*8 + 0x55e15b16)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)(0xb3ULL);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD7930;
    rax = (u64)(u32)(rdx + 0x25);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CD7930:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285D0A0));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x469ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x138ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141CD7830(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x70) = (u16)(rbp);
    rdx = (u64)(rax);
    r8 = (u64)(rax + 0x60);
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 8) = (u16)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CD797C;
    rax = (u64)(u32)(rbp + 0x2b);
    return F_141CD7B6D_sub_141CD7830(rcx, rdx, r8, r9);
    L_141CD797C:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rdx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_141CD8120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141CD8186_sub_141CD8120(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r12 + r8*4 + 0x1cd8e68));
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x60))));
    return F_141CD8186_sub_141CD8120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD8380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u8*)(r9 + 4));
    *(u8*)(rcx + r8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rcx = (u64)(u32)(rax + rax*4);
    rax = (u64)(u32)(*(u8*)(r9 + 5));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    *(u8*)(rdx + r8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rcx = (u64)(u32)(rax + rax*2);
    return rax;
}

u64 sub_141CD8CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141CD91A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(u32)(0x10ULL);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return F_141CD922B_sub_141CD91A1(rcx, rdx, r8, r9);
    rax = (u64)(r8);
    rcx = (u64)(u32)(0x18ULL);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return F_141CD922B_sub_141CD91A1(rcx, rdx, r8, r9);
    rax = (u64)(r8);
    rcx = (u64)(u32)(0x20ULL);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD91D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_141CD924A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rcx - 9) = (u8)((((u8)(*(u8*)(rcx - 9)) << ((0xf2ULL) & 7)) | ((u8)(*(u8*)(rcx - 9)) >> ((8 - ((0xf2ULL) & 7)) & 7))));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x21c));
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rbx + 0xf0);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    r9 = (u64)(rsp + 0x48);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141CD928A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    return rax;
}

u64 sub_141CD92B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (6ULL)));
    zf = ((u8)((((u8)(rax)) ^ (6ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x1cd9d90));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CD9311(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 2) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    return rax;
}

u64 sub_141CD9318(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0ULL)); sf = ((u32)((((u32)(rax)) - (0ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*2);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    return rax;
}

u64 sub_141CD9330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(r8 + 4) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)(rax + rax*4);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(r8 + 5) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rcx = (u64)(u32)(rax + rax*2);
    rax = (u64)(u32)(rcx + rcx);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(r8 + 6) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_141CD9363(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 6) = (u8)((u8)(rcx));
    rax = (u64)(u32)(((i32)(*(u16*)(rbx + 0xe8)) * (i32)(7ULL)));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    return rax;
}

u64 sub_141CD93F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 4) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)(rax + rax*2);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 6) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 8) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_141CD9431(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xe883) = (u8)(((*(u8*)(rbx + 0xe883)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xe883)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xe883)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x67b77ffc) = (u8)(((*(u8*)(rbp - 0x67b77ffc)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x67b77ffc)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x67b77ffc)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CD9438(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + rax*4);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 0xa) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_141CD9450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (9ULL)));
    zf = ((u8)((((u8)(rax)) + (9ULL))) == 0); sf = ((u8)((((u8)(rax)) + (9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2));
    *(u16*)(r8 + 0xc) = (u16)((u16)(rcx));
    rax = (u64)(u32)(((i32)(*(u16*)(rbx + 0xe8)) * (i32)(7ULL)));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rdx + rcx*2));
    *(u16*)(r8 + 0xe) = (u16)((u16)(rax));
    r8 = (u64)(((r8) + (0x10ULL)));
    zf = ((u64)(((r8) + (0x10ULL))) == 0); sf = ((u64)(((r8) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CDA400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CDA40B;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141CDA40B:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x80));
    *(u8*)(rdx) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = F_102BA6DFC_sub_141CDA400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CDA7C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 8) = (u16)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xe4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xec)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0xe8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CDA840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 8) = (u16)(xmm[9]);
    r9 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    r8 = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x120ULL)));
    zf = ((u64)(((rcx) + (0x120ULL))) == 0); sf = ((u64)(((rcx) + (0x120ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CDA890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbx - 0x40));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    *(u16*)(rsi) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    *(u16*)(rsi + 8) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    *(u16*)(rbp + 8) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_141CDC380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CDC67F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x72ULL)));
    zf = ((u8)((((u8)(rax)) + (0x72ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x72ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rbx);
    rbx = (u64)(r9 + 2);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x30ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rcx)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rdx))));
    return rax;
}

u64 sub_141CDCA82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsi));
    rsi = (u64)(rsi + 2);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rdi = (u64)(rdi + 2);
    r9 = (u64)(u32)(r10 - 0x41);
    { u16 _a = (u16)((u16)(r9)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(r10 + 0x20);
    rcx = (u64)(u32)(rdx - 0x41);
    if ((!cf && !zf)) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(r10)); }
    r8 = (u64)(u32)(rdx + 0x20);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) { r8 = (r8 & ~0xFFFFULL) | (u16)((u16)(rdx)); }
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141CDCF3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rsi + 0xc28);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    { u8 _a = (u8)(*(u8*)(rsp + 0xb0)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CDCF92;
    rcx = (u64)(r13);
    rax = F_141CA0170_sub_141CDCF3B(rcx, rdx, r8, r9);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CDCF92:;
    *(u16*)(r15) = (u16)(rbx);
    return rax;
}

u64 sub_141CDCF93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rbx));
    r15 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141CDD32A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xc38) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax - 0xc30) = (u16)(r14);
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax - 0xc28) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u16*)(rax - 0xc20) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(r14);
    *(u16*)(rax - 0xc18) = (u16)(r14);
    *(u16*)(rax + 0x28) = (u16)(r14);
    *(u16*)(rax - 0xc10) = (u16)(r14);
    *(u16*)(rax + 0x30) = (u16)(r14);
    *(u16*)(rax - 0xc08) = (u16)(r14);
    *(u16*)(rax + 0x38) = (u16)(r14);
    *(u16*)(rax - 0xc00) = (u16)(r14);
    *(u16*)(rax + 0x40) = (u16)(r14);
    *(u16*)(rax - 0xbf8) = (u16)(r14);
    *(u16*)(rax + 0x48) = (u16)(r14);
    *(u16*)(rax - 0xbf0) = (u16)(r14);
    *(u16*)(rax + 0x50) = (u16)(r14);
    *(u16*)(rax - 0xbe8) = (u16)(r14);
    *(u16*)(rax + 0x58) = (u16)(r14);
    *(u16*)(rax - 0xbe0) = (u16)(r14);
    *(u16*)(rax + 0x60) = (u16)(r14);
    *(u16*)(rax - 0xbd8) = (u16)(r14);
    *(u16*)(rax + 0x68) = (u16)(r14);
    return rax;
}

u64 sub_141CDD3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xbc0) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x80) = (u16)(r14);
    *(u16*)(rax - 0xbb8) = (u16)(r14);
    *(u16*)(rax + 0x88) = (u16)(r14);
    *(u16*)(rax - 0xbb0) = (u16)(r14);
    *(u16*)(rax + 0x90) = (u16)(r14);
    *(u16*)(rax - 0xba8) = (u16)(r14);
    *(u16*)(rax + 0x98) = (u16)(r14);
    *(u16*)(rax - 0xba0) = (u16)(r14);
    *(u16*)(rax + 0xa0) = (u16)(r14);
    *(u16*)(rax - 0xb98) = (u16)(r14);
    *(u16*)(rax + 0xa8) = (u16)(r14);
    *(u16*)(rax - 0xb90) = (u16)(r14);
    *(u16*)(rax + 0xb0) = (u16)(r14);
    *(u16*)(rax - 0xb88) = (u16)(r14);
    *(u16*)(rax + 0xb8) = (u16)(r14);
    *(u16*)(rax - 0xb80) = (u16)(r14);
    *(u16*)(rax + 0xc0) = (u16)(r14);
    *(u16*)(rax - 0xb78) = (u16)(r14);
    *(u16*)(rax + 0xc8) = (u16)(r14);
    *(u16*)(rax - 0xb70) = (u16)(r14);
    *(u16*)(rax + 0xd0) = (u16)(r14);
    *(u16*)(rax - 0xb68) = (u16)(r14);
    *(u16*)(rax + 0xd8) = (u16)(r14);
    *(u16*)(rax - 0xb60) = (u16)(r14);
    *(u16*)(rax + 0xe0) = (u16)(r14);
    *(u16*)(rax - 0xb58) = (u16)(r14);
    *(u16*)(rax + 0xe8) = (u16)(r14);
    *(u16*)(rax - 0xb50) = (u16)(r14);
    *(u16*)(rax + 0xf0) = (u16)(r14);
    *(u16*)(rax - 0xb48) = (u16)(r14);
    return rax;
}

u64 sub_141CDD4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xb40) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x100) = (u16)(r14);
    *(u16*)(rax - 0xb38) = (u16)(r14);
    *(u16*)(rax + 0x108) = (u16)(r14);
    *(u16*)(rax - 0xb30) = (u16)(r14);
    *(u16*)(rax + 0x110) = (u16)(r14);
    *(u16*)(rax - 0xb28) = (u16)(r14);
    *(u16*)(rax + 0x118) = (u16)(r14);
    *(u16*)(rax - 0xb20) = (u16)(r14);
    return rax;
}

u64 sub_141CDE0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 8);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14285D638));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0xa8) = (u16)(rdx);
    return rax;
}

u64 sub_141CDE18F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(0x3f800000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[1] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x244)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rdx + 4));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x248)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x24c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 0x250));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CDE680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_1405429D0_sub_141CDE680(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_1405429D0_sub_141CDE680(rcx, rdx, r8, r9);
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(xmm[6]);
    return rax;
}

u64 sub_141CDE91D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    rax = (u64)(u32)(0x47ULL);
    return rax;
}

u64 sub_141CDF240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_141CDF247;
    rax = (u64)(u32)((u32)(r13));
    goto L_141CDF24C;
    L_141CDF247:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rsi)); }
    L_141CDF24C:;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    return rax;
}

u64 sub_141CDF2DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rcx));
    xmm[1] = (u64)(*(u16*)(rdx + 0x18));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141CDFEF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(r8 + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(r8 + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141CDFF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_141CE03B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0xaaULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE03B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x198));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x178) = (u16)(0ULL);
    return rax;
}

u64 sub_141CE0700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x2e74b400) = (u8)(((*(u8*)(rdi - 0x2e74b400)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi - 0x2e74b400)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x2e74b400)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(xmm[4]);
    if (zf) goto L_141CE0740;
    rax = (u64)(*(u16*)(rcx + 0xc8));
    *(u16*)(rax) = (u16)(xmm[4]);
    *(u16*)(rcx + 0xc8) = (u16)(((*(u16*)(rcx + 0xc8)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0xc8)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc8)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xc8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141CE073C;
    rax = (u64)(*(u16*)(rcx + 0xb8));
    *(u16*)(rcx + 0xc8) = (u16)(rax);
    L_141CE073C:;
    xmm[5] = (u64)(*(u16*)(rax));
    L_141CE0740:;
    xmm[3] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x40)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x3c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x78)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x7c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CE0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x98)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x94) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_141CE0880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax + rax + 0xff30000) = (u16)((u32)(rbx));
    *(u16*)(rcx + 0x98) = (u16)(((*(u16*)(rcx + 0x98)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0xa0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x9c) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x68)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xa4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xa0) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x6c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xa8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xa4) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0xac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xa8) = (u16)(xmm[1]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + 0x74)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x38)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0xac) = (u16)(xmm[5]);
    *(u16*)(r8) = (u16)(xmm[3]);
    { u16 _a = (u16)(*(u16*)(rcx + 0x188)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CE0975;
    rax = (u64)(*(u16*)(rcx + 0x198));
    *(u16*)(rax) = (u16)(xmm[4]);
    *(u16*)(rcx + 0x198) = (u16)(((*(u16*)(rcx + 0x198)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x198)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x198)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x198));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x190)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141CE0971;
    rax = (u64)(*(u16*)(rcx + 0x188));
    *(u16*)(rcx + 0x198) = (u16)(rax);
    L_141CE0971:;
    xmm[4] = (u64)(*(u16*)(rax));
    L_141CE0975:;
    r8 = (u64)(rcx + 0x14c);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x10c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(r10 + 0xd8);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x148)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rcx = (u64)(((rcx) + (0x110ULL)));
    zf = ((u64)(((rcx) + (0x110ULL))) == 0); sf = ((u64)(((rcx) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r10 + 0xd4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + 0x148) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CE1BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 4) = (u16)(xmm[2]);
    rbx = (u64)(rcx);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_14285D914)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[0] = (u64)(xmm[2]);
    rax = F_140546DD0_sub_141CE1BC0(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[8]);
    *(u16*)(rbx + 8) = (u16)(0x3f800000ULL);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    xmm[2] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1427BA9E0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x14) = (u16)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rbx + 0x1c) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x18) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14285D914)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_140546DD0_sub_141CE1BC0(rcx, rdx, r8, r9);
    xmm[4] = (u64)(xmm[8]);
    *(u16*)(rbx + 0x28) = (u16)(0x3f800000ULL);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1427BA9E0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rbx + 0x34) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x3c) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141CE2590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rbx = (u64)(rcx + 8);
    return rax;
}

u64 sub_141CE3430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)((u16)(rax));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (8ULL)));
    zf = ((u16)((((u16)(rax)) << (8ULL))) == 0); sf = ((u16)((((u16)(rax)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) >> (8ULL)));
    zf = ((u16)((((u16)(rcx)) >> (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) >> (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x52));
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff00ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff00ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x56));
    rcx = (u64)(u32)((u16)(rax));
    *(u16*)(rsp + 0x52) = (u16)((u32)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) >> (8ULL)));
    zf = ((u16)((((u16)(rcx)) >> (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) >> (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (8ULL)));
    zf = ((u16)((((u16)(rax)) << (8ULL))) == 0); sf = ((u16)((((u16)(rax)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CE3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x32));
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xff0000ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff00ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff00ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x36));
    rcx = (u64)(u32)((u16)(rax));
    *(u16*)(rsp + 0x32) = (u16)((u32)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) >> (8ULL)));
    zf = ((u16)((((u16)(rcx)) >> (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) >> (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (8ULL)));
    zf = ((u16)((((u16)(rax)) << (8ULL))) == 0); sf = ((u16)((((u16)(rax)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x36) = (u16)((u16)(rcx));
    rcx = (u64)(rsp + 0x38);
    rax = F_141CE2EA0_sub_141CE3550(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax + 0x108) = (u16)((u32)(rcx));
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x36)));
    rax = (u64)(*(u16*)(rbx + 0x40));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141CE4450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xeec9bbULL)));
    zf = ((u32)((((u32)(rax)) + (0xeec9bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeec9bbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BD0E30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142BD0E10));
    rcx = (u64)((u64)(&g_rip_141CE4FD0));
    *(u16*)(&g_rip_142BD0E20) = (u16)(1ULL);
    *(u16*)(&g_rip_142BD0E38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CE5270));
    *(u16*)(&g_rip_142BD0E48) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CE54E0));
    *(u16*)(&g_rip_142BD0E58) = (u16)(rcx);
    *(u16*)(&g_rip_142BD0E88) = (u16)(2ULL);
    return rax;
}

u64 sub_141CE4600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0x1a0);
    rsp = (u64)(((rsp) - (0x2a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2a0ULL)); cf = ((u64)(rsp) < (u64)(0x2a0ULL)); sf = ((u64)(((rsp) - (0x2a0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141CE4C13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14285DB80));
    rdx = (u64)(rbp + 0x1d8);
    return rax;
}

u64 sub_141CE5690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DB10));
    r9 = (u64)(u32)(0x41bULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CE5690(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x220) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141CE593F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(r14 + rax + 0x104) = (u16)(2ULL);
    rax = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(r14 + rax + 0x108) = (u16)(0xac44ULL);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + rax + 0x110) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x104));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r14 + 0x114) = (u16)((u32)(rax));
    r14 = (u64)(((r14) + (0x128ULL)));
    zf = ((u64)(((r14) + (0x128ULL))) == 0); sf = ((u64)(((r14) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CE59E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    return rax;
}

u64 sub_141CE59F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1f0) = (u16)(0xffffffffULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x88) = (u16)(4ULL);
    *(u16*)(rcx + 0x1d8) = (u16)(rsi);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    return rax;
}

u64 sub_141CE5B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax + rbp + 0x104) = (u16)(2ULL);
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax + rbp + 0x108) = (u16)(0xac44ULL);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbp + 0x110) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + rbp + 0x104));
    return rax;
}

u64 sub_141CE6199(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DC70));
    r9 = (u64)(u32)(0x2e9ULL);
    return rax;
}

u64 sub_141CE6240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142BD1010));
    rcx = (u64)((u64)(&g_rip_141CE62B0));
    return rax;
}

u64 sub_141CE6487(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x487b75c0) = (u16)((*(u16*)(rbp + 0x487b75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x487b75c0)) == 0);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1e0));
    r9 = (u64)(u32)(rdi + 4);
    r8 = (u64)(u32)(rdi + 1);
    return rax;
}

u64 sub_141CE7FBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA3270_sub_141CE7FBF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CE82D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141CE8FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx - 0x38);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    r8 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141CE9310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x258));
    rdi = (u64)(rcx);
    r14 = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(r8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x128ULL);
    r15 = (u64)(r14);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r14*8));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    return rax;
}

u64 sub_141CE9C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x148);
    rsp = (u64)(((rsp) - (0x248ULL)));
    zf = ((u64)(rsp) == (u64)(0x248ULL)); cf = ((u64)(rsp) < (u64)(0x248ULL)); sf = ((u64)(((rsp) - (0x248ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    r13 = (u64)(r8);
    *(u16*)(rcx + 0x88) = (u16)(7ULL);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x1d8) = (u16)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rsi));
    r14 = (u64)(u32)(rsi + 0x3c);
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    r12 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_141CA3270_sub_141CE9C20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DEF;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(rsi + 1);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rdi + 0x219);
    rax = F_141CA2CC0_sub_141CE9C20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DEF;
    r8 = (u64)(u32)(rsi + 4);
    rdx = (u64)((u64)(&g_rip_14285DE54));
    rcx = (u64)(rdi + 0x219);
    rax = F_141C9FD90_sub_141CE9C20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CE9CE6;
    L_141CE9CDA:;
    rbx = (u64)(u32)(0x19ULL);
    rax = (u64)(u32)((u32)(rbx));
    return F_141CEBAB6_sub_141CE9C20(rcx, rdx, r8, r9);
    L_141CE9CE6:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x21d));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141CE9CDA;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DE1;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    rdx = (u64)(rbp + 0x190);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DEF;
    r14 = (u64)(u32)(*(u16*)(rbp + 0x190));
    r14 = (u64)(u32)((((u32)(r14)) - (*(u16*)(rdi + 0x22d))));
    zf = ((u32)((u32)(r14)) == (u32)(*(u16*)(rdi + 0x22d))); cf = ((u32)((u32)(r14)) < (u32)(*(u16*)(rdi + 0x22d))); sf = ((u32)((((u32)(r14)) - (*(u16*)(rdi + 0x22d)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - (*(u16*)(rdi + 0x229))));
    zf = ((u32)((u32)(r14)) == (u32)(*(u16*)(rdi + 0x229))); cf = ((u32)((u32)(r14)) < (u32)(*(u16*)(rdi + 0x229))); sf = ((u32)((((u32)(r14)) - (*(u16*)(rdi + 0x229)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - (*(u16*)(rdi + 0x225))));
    zf = ((u32)((u32)(r14)) == (u32)(*(u16*)(rdi + 0x225))); cf = ((u32)((u32)(r14)) < (u32)(*(u16*)(rdi + 0x225))); sf = ((u32)((((u32)(r14)) - (*(u16*)(rdi + 0x225)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CE9DE1;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA3270_sub_141CE9C20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DEF;
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    r8 = (u64)(u32)(r14 - 0x3f);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbp - 0x80);
    rax = F_141CA2CC0_sub_141CE9C20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CE9DEF;
    rax = (u64)(u32)(*(u16*)(rbp - 0x80));
    xmm[0] = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rdi + 0x219) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x7c));
    *(u16*)(rdi + 0x21d) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x78));
    *(u16*)(rdi + 0x221) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x74));
    *(u16*)(rdi + 0x225) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x70));
    *(u16*)(rdi + 0x229) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x6c));
    *(u16*)(rdi + 0x22d) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x68));
    *(u16*)(rdi + 0x231) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x64));
    *(u16*)(rdi + 0x235) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x60));
    *(u16*)(rdi + 0x239) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x58));
    *(u16*)(rdi + 0x23d) = (u16)(rax);
    *(u16*)(rdi + 0x245) = (u16)(xmm[0]);
    L_141CE9DE1:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x221)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141CE9DF6;
    rbx = (u64)(u32)(0x13ULL);
    L_141CE9DEF:;
    rax = (u64)(u32)((u32)(rbx));
    return F_141CEBAB6_sub_141CE9C20(rcx, rdx, r8, r9);
    L_141CE9DF6:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x229));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdi + 0x225))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rdi + 0x225)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rdi + 0x225)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x198) = (u16)(((*(u16*)(rdi + 0x198)) | (0x82ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x198)) | (0x82ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x198)) | (0x82ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x221));
    *(u16*)(rdi + 0x188) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x270) = (u16)(rsi);
    *(u16*)(rdi + 0x288) = (u16)(rsi);
    return rax;
}

u64 sub_141CED3E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x77eULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED3E8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x258) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x268));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED42D;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x783ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED3E8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x268) = (u16)(rdi);
    L_141CED42D:;
    rdx = (u64)(*(u16*)(rbx + 0x280));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED45D;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x788ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED3E8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x280) = (u16)(rdi);
    L_141CED45D:;
    rdx = (u64)(*(u16*)(rbx + 0x1b8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CED494;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285DF00));
    r9 = (u64)(u32)(0x78dULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CED3E8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1b8) = (u16)(rdi);
    *(u16*)(rbx + 0x1b0) = (u16)(rdi);
    L_141CED494:;
    rdx = (u64)(*(u16*)(rbx + 0x1a0));
    return rax;
}

u64 sub_141CED50D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x1e0) = (u16)(rdi);
    return rax;
}

u64 sub_141CED5AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141CED5AE(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14285DED0));
    return rax;
}

u64 sub_141CEDE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141CEDE65;
    rdx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r10))));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rdx));
    goto L_141CEDE65;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r10))));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rdx));
    goto L_141CEDE65;
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CEDE50:;
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141CEDE50;
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    L_141CEDE65:;
    rax = (u64)(*(u16*)(rdi + 0x258));
    rdx = (u64)(rsi*8);
    rax = (u64)(*(u16*)(rax + rdx));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEDE87;
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rcx));
    goto L_141CEDE95;
    L_141CEDE87:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CEDEAA;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    L_141CEDE95:;
    rax = (u64)(*(u16*)(rdi + 0x258));
    rcx = (u64)(*(u16*)(rdx + rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    goto L_141CEDECA;
    L_141CEDEAA:;
    rax = (u64)(*(u16*)(rdi + 0x260));
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0x260));
    rcx = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rcx));
    L_141CEDECA:;
    rax = (u64)(*(u16*)(rdi + 0x260));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x10c00ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x10c00ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x10c00ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CEEFD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(r8 + 0x10) = (u16)(xmm[3]);
    *(u16*)(r8 + 0x20) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141CEEFE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(xmm[1]);
    *(u16*)(r8 + 0x30) = (u16)(xmm[4]);
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x3e));
    return rax;
}

u64 sub_141CF1B36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CF1B36(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2f0) = (u16)(rbp);
    rdi = (u64)(rbx + 0x4348);
    rsi = (u64)(u32)(0x32ULL);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141CF2348(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CF2652(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x428) = (u16)(rsi);
    return rax;
}

u64 sub_141CF6F01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141CF7300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x374) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_141CFA32E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141CFA334;
    rax = (u64)(u32)((u32)(rdx));
    L_141CFA334:;
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x4154) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141CFA380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CFA990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    return rax;
}

u64 sub_141CFAC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CFAC3F;
    rax = (u64)(u32)(rdx + 0x25);
    return rax;
    L_141CFAC3F:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x2a0);
    rcx = (u64)(u32)(0x2d8ULL);
    rdx = (u64)(u32)(0x6c0ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x688);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    return rax;
}

u64 sub_141CFAC6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(r9 + 0xa70);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0xaa8ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0xe58);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0xe90ULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x1240);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x1278ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x1628);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x1660ULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x1a10);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x1a48ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x1df8);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x1e30ULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x21e0);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x2218ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x25c8);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2600ULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x29b0);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x29e8ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x2d98);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2dd0ULL);
    if (zf) { rax = (u64)(rdx); }
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(r9 + 0x3180);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x31b8ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x3568);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x35a0ULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(rcx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(r9 + 0x3950);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x3988ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(r9 + 0x3d38);
    r8 = (u64)(u32)(rdx + 1);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141CFC460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x3a) = (u8)(((i32)(*(u8*)(rsi + 0x3a)) >> (0x44ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x3a)) >> (0x44ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x3a)) >> (0x44ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3b8));
    rdx = (u64)(rax);
    rdi = (u64)(*(u16*)(r11 + 0x1f8));
    return rax;
}

u64 sub_141CFC5A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + rcx*4 + 0x64)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + rax + 0x108));
    *(u16*)(rsp + 0xd8) = (u16)((u32)(r9));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rcx + rax + 0x10a)));
    return rax;
}

u64 sub_141CFDE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    *(u16*)(rcx + 0x2c8) = (u16)(rbp);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x2d0) = (u16)(rbp);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x300) = (u16)(rbp);
    r10 = (u64)(u32)((u32)(rbp));
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_14276E00C));
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_14285E6D8));
    *(u16*)(rax - 0x48) = (u16)(xmm[11]);
    xmm[11] = (u64)(0);
    *(u16*)(rax - 0x58) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(&g_rip_14269F7EC));
    *(u16*)(rcx + 0x2f8) = (u16)(rbp);
    *(u8*)(rcx + 0x374) = (u8)(0ULL);
    *(u16*)(rcx + 0x378) = (u16)(0x3200ULL);
    *(u8*)(rcx + 0x308) = (u8)(1ULL);
    *(u16*)(rax - 0x68) = (u16)(xmm[13]);
    *(u16*)(rax - 0x78) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[15]);
    xmm[13] = (u64)(*(u16*)(&g_rip_14285E6B0));
    xmm[14] = (u64)(*(u16*)(&g_rip_14285E6C4));
    xmm[15] = (u64)(*(u16*)(&g_rip_1425EC324));
    *(u16*)(rcx + 0x2ec) = (u16)(rbp);
    *(u16*)(rcx + 0x2d8) = (u16)(0xc2c00000ULL);
    *(u16*)(rcx + 0x2dc) = (u16)(rbp);
    *(u16*)(rcx + 0x2e4) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x2e8) = (u16)(0xc2c00000ULL);
    *(u16*)(rcx + 0x2f4) = (u16)(0xc2c00000ULL);
    *(u16*)(rcx + 0x338) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x340) = (u8)((u8)(rbp));
    *(u16*)(rcx + 0x330) = (u16)(rbp);
    *(u16*)(rcx + 0x30c) = (u16)(rbp);
    *(u16*)(rcx + 0x314) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x31c) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x324) = (u16)(rbp);
    *(u16*)(rcx + 0x32c) = (u16)((u32)(rbp));
    return rax;
}

} // namespace wow
