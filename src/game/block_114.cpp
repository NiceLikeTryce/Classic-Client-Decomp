#include "wow/types.h"

namespace wow {

extern int get_obj114(void* ctx, void** out);
extern void use_obj114(void* obj, void* arg);

void sub_141C96C40(void* ctx, void* arg) {
    void* obj;
    if (get_obj114(ctx, &obj) == 0) {
        use_obj114(obj, arg);
    }
}

extern void T_sub_141C955E0(void*, u32);
void sub_141C955E0(void* a) { T_sub_141C955E0(a, 0x5f); }
extern void T_sub_141C970E0();
void sub_141C970E0() { T_sub_141C970E0(); }


void sub_141CA6F30(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[23](p); }


void sub_141CA6410(u8* p) { void* o = *reinterpret_cast<void**>(p + 0xc8); (*reinterpret_cast<void(***)(void*)>(o))[39](o); }

extern void T_sub_141C970F0(void*, u32, u32);
void sub_141C970F0(void* a, void* b, u32 c, u32 d) { T_sub_141C970F0(a, c, d); }

extern void T_sub_141CA0400(void*, long long);
void sub_141CA0400(void* a, i32 b) { T_sub_141CA0400(a, (long long)b); }


extern u8 g1_sub_141CABA10; extern u64 g2_sub_141CABA10; extern u32 A_sub_141CABA10(u32); extern u32 B_sub_141CABA10(); extern void T_sub_141CABA10(u32);
void sub_141CABA10() { g2_sub_141CABA10 = reinterpret_cast<u64>(&g1_sub_141CABA10) & ~0xfULL; if (!A_sub_141CABA10(1) && !B_sub_141CABA10()) T_sub_141CABA10(0x20); }

u32 sub_141C81950(u8* p, u32* a, u32* b, u32* c) { if (a) *a = *reinterpret_cast<u32*>(p + 0x93b4); if (b) *b = *reinterpret_cast<u32*>(p + 0x93ac); if (c) *c = *reinterpret_cast<u32*>(p + 0x93b0); return 0; }



u32 sub_141C90610(u8* p, u32* a, u32* b) { u8* q = *reinterpret_cast<u8**>(p + 0x90); if (!q) return 0x24; if (!(q[0x48] & 0x10)) return 0x2f; if (a) *a = *reinterpret_cast<u32*>(p + 0x264); if (b) *b = *reinterpret_cast<u32*>(p + 0x268); return 0; }











extern u8* g_sub_141C98210; extern void T_sub_141C98210(void*, u64, void*, u32); void sub_141C98210(u64 a, void* b, u32 c) { T_sub_141C98210(*reinterpret_cast<void**>(g_sub_141C98210 + 8), a, b, c); }


u32 sub_141C86CF0(u8* p, i32 d) { if (p[0x21]) return 0x20; if (d < -1) return 0x25; *reinterpret_cast<i32*>(p + 0x95a4) = d; return 0; }

u32 sub_141C90B20(u8* p, void* q) { if (!q) return 0x25; u8* c = *reinterpret_cast<u8**>(p + 0x90); if (!c) return 0x24; auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*)>(c); return vt[0x138 / 8](c, q); }

extern u8* g_sub_141C981B0; extern void A_sub_141C981B0(u64, u32, u64, u32, u32, u8); void sub_141C981B0(u32 a, u64 b, u32 c) { A_sub_141C981B0(*reinterpret_cast<u64*>(g_sub_141C981B0 + 8), a, b, c, 0, 0); }

extern u8* g_sub_141C981E0; extern void A_sub_141C981E0(u64, u32, u64, u32, u32, u8); void sub_141C981E0(u32 a, u64 b, u32 c) { A_sub_141C981E0(*reinterpret_cast<u64*>(g_sub_141C981E0 + 8), a, b, c, 0, 1); }

u32 sub_141C82480(u8* p, u64 q) { auto vt = *reinterpret_cast<u32 (*const**)(u8*, u64)>(p); if (!q) { u32 r = vt[0](p, 0); if (!r) p[0x20] = 0; return r; } if (p[0x20]) return 0; u32 r = vt[0](p, q); if (!r) p[0x20] = 1; return r; }

u32 sub_141C9F720(u8* p, u32 d) { *reinterpret_cast<u32*>(p + 0x1bc) = d; u8* head = p + 0x58; for (u8* q = *reinterpret_cast<u8**>(head); q != head; q = *reinterpret_cast<u8**>(q)) sub_141C9F720(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(q + 0x10) + 0x1d0), d); return 0; }

void F1_sub_141CA9ED0(u8*, u64, u64, u64);
void sub_141CA9ED0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CA9ED0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CACF00(u8*);
void sub_141CACF00(u8* c) { F1_sub_141CACF00(c ? (c - 0x38) : 0); }

void F1_sub_141CACF20(u8*, u64, u64, u64);
void sub_141CACF20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CACF20(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CAE1A0(u8*, u64, u64, u64);
void sub_141CAE1A0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CAE1A0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CAE6D0(u8*, u64, u64, u64);
void sub_141CAE6D0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CAE6D0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CB2320(u8*);
void sub_141CB2320(u8* c) { F1_sub_141CB2320(c ? (c - 0x38) : 0); }

void F1_sub_141CB9710(u8*, u64, u64, u64);
void sub_141CB9710(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CB9710(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CB9D80(u8*, u64);
void sub_141CB9D80(u8* c, u64 d) { F1_sub_141CB9D80(c ? (c - 0x38) : 0, d); }

void F1_sub_141CBA290(u8*, u64, u64, u64);
void sub_141CBA290(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CBA290(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CBD910(u8*, u64);
void sub_141CBD910(u8* c, u64 d) { F1_sub_141CBD910(c ? (c - 0x38) : 0, d); }

void F1_sub_141CBDCA0(u8*);
void sub_141CBDCA0(u8* c) { F1_sub_141CBDCA0(c ? (c - 0x38) : 0); }

void F1_sub_141CA9920(u8*);
void sub_141CA9920(u8* c) { F1_sub_141CA9920(c ? (c - 0x38) : 0); }
void F1_sub_141D011B0(u8*);
void sub_141D011B0(u8* c) { F1_sub_141D011B0(c ? (c - 0x38) : 0); }
void F1_sub_141D03060(u8*, u64, u64, u64);
void sub_141D03060(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D03060(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D04E20(u8*, u64, u64, u64);
void sub_141D04E20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D04E20(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D09A60(u8*, u64, u64, u64);
void sub_141D09A60(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D09A60(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D0D3E0(u8*, u64, u64, u64);
void sub_141D0D3E0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D0D3E0(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D10980(u8*, u64, u64, u64);
void sub_141D10980(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D10980(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D10E20(u8*, u64, u64, u64);
void sub_141D10E20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D10E20(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D46170(u8*, u64);
void sub_141D46170(u8* c, u64 d) { F1_sub_141D46170(c ? (c - 0x38) : 0, d); }
void F1_sub_141D46530(u8*, u64);
void sub_141D46530(u8* c, u64 d) { F1_sub_141D46530(c ? (c - 0x38) : 0, d); }
void F1_sub_141D46C30(u8*);
void sub_141D46C30(u8* c) { F1_sub_141D46C30(c ? (c - 0x38) : 0); }

u32 sub_141C822D0(u8* c, i32 d, u8** r8) {
    if (!r8 || d < 0 || d >= *(i32*)(c + 0x93a8)) return 0x25;
    *r8 = c + 0x9178 + (long long)d * 0x70;
    return 0;
}

u64 F_141CCF390_sub_141C86D20(u64, u64, u64, u64);
u64 F_C7C74287_sub_141C873D0(u64, u64, u64, u64);
u64 F_141C87490_sub_141C87410(u64, u64, u64, u64);
extern u8 g_rip_142859140;
extern u8 g_rip_142BCD3B0;
u64 F_141C8ED60_sub_141C8A920(u64, u64, u64, u64);
u64 F_141C97620_sub_141C8A920(u64, u64, u64, u64);
u64 F_141C962D0_sub_141C96288(u64, u64, u64, u64);
u64 F_1404E8EC0_sub_141C970D0(u64, u64, u64, u64);
u64 F_141CA0070_sub_141C978C0(u64, u64, u64, u64);
u64 F_141C97A40_sub_141C9823F(u64, u64, u64, u64);
extern u8 g_rip_1428592A0;
u64 F_141C97620_sub_141C99960(u64, u64, u64, u64);
u64 F_141C81430_sub_141C9A940(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141C9A940(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C9D500(u64, u64, u64, u64);
u64 F_141C81430_sub_141C9E060(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141C9E060(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C9E060(u64, u64, u64, u64);
u64 F_141C81430_sub_141C9E0F0(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141C9E0F0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C9E0F0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C9E450(u64, u64, u64, u64);
extern u8 g_rip_1425D0058;
u64 F_141CA126F_sub_141CA1280(u64, u64, u64, u64);
u64 F_141CA1740_sub_141CA1280(u64, u64, u64, u64);
u64 F_141CA17D0_sub_141CA1280(u64, u64, u64, u64);
u64 F_141C97620_sub_141CA17B4(u64, u64, u64, u64);
u64 F_141CA06C0_sub_141CA3A60(u64, u64, u64, u64);
u64 F_141CA27C0_sub_141CA3A60(u64, u64, u64, u64);
u64 F_141CA06C0_sub_141CA3A7D(u64, u64, u64, u64);
u64 F_141CA27C0_sub_141CA3A7D(u64, u64, u64, u64);
u64 F_141CA5556_sub_141CA5510(u64, u64, u64, u64);
extern u8 g_rip_1428599D0;
u64 F_141C97620_sub_141CA59E0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA59E0(u64, u64, u64, u64);
u64 F_141C97620_sub_141CA5AA0(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CA5AA0(u64, u64, u64, u64);
u64 F_141CA0110_sub_141CA5AA0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA5AA0(u64, u64, u64, u64);
u64 F_141CA0E80_sub_141CA5AA0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA63D0(u64, u64, u64, u64);
u64 F_141CA7595_sub_141CA6F70(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA7B2A(u64, u64, u64, u64);
u64 F_141C9EF90_sub_141CA86E3(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CA86E3(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA86E3(u64, u64, u64, u64);
extern u8 g_rip_142859DF0;
u64 F_141C97620_sub_141CA9360(u64, u64, u64, u64);
u64 F_141C9EC30_sub_141CA9360(u64, u64, u64, u64);
u64 F_141CA8A90_sub_141CAA960(u64, u64, u64, u64);
extern u8 g_rip_141CAB4B0;
extern u8 g_rip_141CAC180;
extern u8 g_rip_141CACB80;
extern u8 g_rip_141CACF00;
extern u8 g_rip_141CACF20;
extern u8 g_rip_141CAD240;
extern u8 g_rip_14285A228;
extern u8 g_rip_142BCDC70;
extern u8 g_rip_142BCDC78;
extern u8 g_rip_142BCDC80;
extern u8 g_rip_142BCDC88;
extern u8 g_rip_142BCDC90;
extern u8 g_rip_142BCDC98;
extern u8 g_rip_142BCDCA8;
extern u8 g_rip_142BCDCB8;
extern u8 g_rip_142BCDCE8;
extern u8 g_rip_142BCDCEC;
extern u8 g_rip_142BCDD08;
u64 F_1404FF610_sub_141CAB770(u64, u64, u64, u64);
u64 F_141CA3270_sub_141CACF68(u64, u64, u64, u64);
u64 F_141CA2CC0_sub_141CAF013(u64, u64, u64, u64);
extern u8 g_rip_14020A5C0;
extern u8 g_rip_141CAF620;
extern u8 g_rip_141CAF970;
extern u8 g_rip_141CAFA50;
extern u8 g_rip_14285A400;
extern u8 g_rip_142BCDF70;
extern u8 g_rip_142BCDF78;
extern u8 g_rip_142BCDF80;
extern u8 g_rip_142BCDF88;
extern u8 g_rip_142BCDF90;
extern u8 g_rip_142BCDF98;
extern u8 g_rip_142BCDFA8;
extern u8 g_rip_142BCDFE8;
extern u8 g_rip_142BCDFEC;
extern u8 g_rip_142BCE010;
u64 F_1404FF610_sub_141CAF580(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CB22F0(u64, u64, u64, u64);
u64 F_141CB3A50_sub_141CB2740(u64, u64, u64, u64);
extern u8 g_rip_141CB60C0;
extern u8 g_rip_141CB7E20;
extern u8 g_rip_141CB7F30;
extern u8 g_rip_142BCEAA0;
extern u8 g_rip_142BCEAD8;
extern u8 g_rip_142BCEAF0;
extern u8 g_rip_142BCEAF8;
extern u8 g_rip_142BCEB00;
extern u8 g_rip_142BCEB08;
extern u8 g_rip_142BCEB44;
extern u8 g_rip_142BCEB48;
extern u8 g_rip_142BCEB78;

u64 sub_141C83210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C83225;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    L_141C83225:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C83230;
    *(u16*)(rbx) = (u16)(2ULL);
    L_141C83230:;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141C86D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    return F_141CCF390_sub_141C86D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C86E3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C873D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(0x47ULL);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rax - 0x5bedfb59)), _b = (u16)((u64)(long long)(-0x6bLL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return F_C7C74287_sub_141C873D0(rcx, rdx, r8, r9);
    *(u8*)(rcx + 6) = (u8)(((i32)(*(u8*)(rcx + 6)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rcx + 6)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rcx + 6)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    { u8 _a = (u8)(*(u8*)(rcx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C87406;
    rax = (u64)(u32)(0x20ULL);
    return rax;
    L_141C87406:;
    *(u16*)(rcx + 0x95a0) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C87410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)((u32)(rdx));
    if (zf) goto L_141C8741F;
    rax = (u64)(u32)(0x20ULL);
    return rax;
    L_141C8741F:;
    rax = (u64)(u32)(rdx - 0x1f40);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2cec0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C87486;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141C87480;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141C87480;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x9698) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x7c0) = (u16)((u32)(r10));
    *(u16*)(rcx + 0x7bc) = (u16)((u32)(r8));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C87469;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x7cc) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x9768) = (u16)((u32)(rax));
    goto L_141C8746F;
    L_141C87469:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x9768));
    L_141C8746F:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C87479;
    *(u16*)(rcx + 0x7c8) = (u16)((u32)(rdx));
    L_141C87479:;
    rdx = (u64)(u32)((u32)(rax));
    return F_141C87490_sub_141C87410(rcx, rdx, r8, r9);
    L_141C87480:;
    rax = (u64)(u32)(0x4dULL);
    return rax;
    L_141C87486:;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    return rax;
}

u64 sub_141C87490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_141C874AA;
    rax = (u64)(u32)(0x20ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C874AA:;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x9768) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x9b70));
    return rax;
}

u64 sub_141C8A920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C8A937;
    rax = (u64)(u32)(rdx + 0x25);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C8A937:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C8A948;
    rax = (u64)(u32)(0x28ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C8A948:;
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    if (!zf) goto L_141C8A996;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142859140));
    r9 = (u64)(u32)(0xc9fULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141C8A920(rcx, rdx, r8, r9);
    L_141C8A996:;
    *(u16*)(rbx + 0x194) = (u16)((*(u16*)(rbx + 0x194)) - 1); zf = ((u16)(*(u16*)(rbx + 0x194)) == 0);
    rcx = (u64)(rbx);
    rax = F_141C8ED60_sub_141C8A920(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C8AC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(0x10ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C8D499(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x9d20));
    return rax;
}

u64 sub_141C8D906(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x38) = (u16)((u32)(r8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C8D926;
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C8D926:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C8F990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_141C90D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C90D20:;
    rax = (u64)(u32)(*(u16*)(rcx - 4));
    *(u16*)(r8 + rcx - 0x1c4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(r8 + rcx - 0x1c0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    *(u16*)(r8 + rcx - 0x1bc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(r8 + rcx - 0x1b8) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x10);
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C90D20;
    { u64 _a = (u64)(r11), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C90D78;
    r9 = (u64)(((r9) - (rbx)));
    zf = ((u64)(r9) == (u64)(rbx)); cf = ((u64)(r9) < (u64)(rbx)); sf = ((u64)(((r9) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx + r11*4);
    rdx = (u64)(((rdx) - (r11)));
    zf = ((u64)(rdx) == (u64)(r11)); cf = ((u64)(rdx) < (u64)(r11)); sf = ((u64)(((rdx) - (r11))) >> (63)) & 1; of = 0;
    L_141C90D64:;
    rax = (u64)(u32)(*(u16*)(r9 + rcx + 0x1c0));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C90D64;
    L_141C90D78:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C90D89;
    rax = (u64)(u32)(rdx + 0x25);
    return rax;
    L_141C90D89:;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C90D99;
    rax = (u64)(u32)(rcx + 0x24);
    return rax;
    L_141C90D99:;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C914BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rbx + rcx*4 - 0x3e))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rbx + rcx*4 - 0x3e))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rbx + rcx*4 - 0x3e))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rbx + rcx*4 - 0x3e)))) >> (7)) & 1; of = 0;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    L_141C914D0:;
    rax = (u64)(*(u16*)(r8 + rbx + 0xc8));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(rbx + 8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C914D0;
    return rax;
}

u64 sub_141C91950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x140);
    *(u16*)(rcx + 0x80) = (u16)(rdx);
    *(u16*)(rcx + 0x110) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x78) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x298) = (u16)(rdx);
    *(u16*)(rcx + 0x90) = (u16)(rdx);
    *(u16*)(rcx + 0x98) = (u16)(rdx);
    return rax;
}

u64 sub_141C96288(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x790ULL)));
    zf = ((u64)(((rax) + (0x790ULL))) == 0); sf = ((u64)(((rax) + (0x790ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rdx + 0x10) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rax));
    L_141C962A5:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C962B6;
    rcx = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C962A5;
    return F_141C962D0_sub_141C96288(rcx, rdx, r8, r9);
    L_141C962B6:;
    *(u16*)(rdx + 0x18) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_141C970D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r8));
    return F_1404E8EC0_sub_141C970D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C97100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_141C97570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rbx = (u64)(rcx);
    r11 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((((u32)(r11)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C975F9;
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rcx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    L_141C975A0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141C975F9;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141C975F9;
    r8 = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(r8 + rcx)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C975C5;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141C975C0;
    { u16 _a = (u16)(*(u16*)(r8 + rcx)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C975C5;
    L_141C975C0:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    goto L_141C975CD;
    L_141C975C5:;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141C975CD:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C975E1;
    { u16 _a = (u16)(*(u16*)(r8 + rcx)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C975E1;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141C975F4;
    L_141C975E1:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C975F4;
    r11 = (u64)(u32)(1ULL);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    L_141C975F4:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C975A0;
    L_141C975F9:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C9760E;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    L_141C9760E:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0xffffffffULL);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_141C978C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141CA0070_sub_141C978C0(rcx, rdx, r8, r9);
    goto L_141C978CC;
    rax = (u64)(u32)(0x2bULL);
    L_141C978CC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C97A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9823F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)(r8);
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97A40_sub_141C9823F(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C98DAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C99060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x98));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C997B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x50));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    return rax;
}

u64 sub_141C99960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi + 8);
    rax = (u64)(*(u16*)(rdx));
    r8 = (u64)((u64)(&g_rip_1428592A0));
    r9 = (u64)(u32)(0xc1ULL);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(rbp);
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141C99960(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9A940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141CA00F0_sub_141C9A940(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(rcx + 0x9110);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C9A969;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C9A969;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C81430_sub_141C9A940(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    L_141C9A969:;
    rdx = (u64)(*(u16*)(rcx + 0x9110));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(((rcx) + (0x90d8ULL)));
    zf = ((u64)(((rcx) + (0x90d8ULL))) == 0); sf = ((u64)(((rcx) + (0x90d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rdx + 0x18) = (u16)(rdi);
    *(u16*)(rdx + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_141C9A9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(rcx);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9AA03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_141C9D500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9D513;
    *(u16*)(rsi + 0x1c0) = (u16)(((*(u16*)(rsi + 0x1c0)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x1c0)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x1c0)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141C9D51D;
    L_141C9D513:;
    *(u16*)(rbx + 0x1c0) = (u16)(((*(u16*)(rbx + 0x1c0)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1c0)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1c0)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141C9D51D:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA0170_sub_141C9D500(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9E060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C9E073;
    rax = (u64)(u32)(rdx + 0x25);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C9E073:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9E0BB;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    r8 = (u64)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C81430_sub_141C9E060(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA00F0_sub_141C9E060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x8c));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA0170_sub_141C9E060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C9E0BB:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x8c));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C9E0DB;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C9E0DB:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x108));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C9E0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r9);
    r14 = (u64)(r8);
    rsi = (u64)(*(u16*)(rcx + 0x20d0));
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C9E13C;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C81430_sub_141C9E0F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141CA00F0_sub_141C9E0F0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_141C9E13C:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x8c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C9E14B;
    rbx = (u64)(u32)(0x25ULL);
    goto L_141C9E19D;
    L_141C9E14B:;
    rcx = (u64)(*(u16*)(rdi + 0x70));
    rax = (u64)(rdi + 0x70);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C9E15F;
    rbx = (u64)(u32)(0x21ULL);
    goto L_141C9E19D;
    L_141C9E15F:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C9E16F;
    rax = (u64)(rbx);
    L_141C9E166:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C9E166;
    L_141C9E16F:;
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9E17B;
    *(u16*)(r15) = (u16)(rax);
    L_141C9E17B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9E18A;
    rax = (u64)(*(u16*)(rax + 0x1d8));
    *(u16*)(r14) = (u16)(rax);
    L_141C9E18A:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C9E19B;
    rcx = (u64)(rsi);
    rax = F_141CA0170_sub_141C9E0F0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C9E19B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C9E19D:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9E1A9;
    rcx = (u64)(rsi);
    rax = F_141CA0170_sub_141C9E0F0(rcx, rdx, r8, r9);
    L_141C9E1A9:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x34) = (u16)((u32)(rdi));
    *(u16*)(rdx + 0x30) = (u16)(9ULL);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA0170_sub_141C9E450(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C9F3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0xf0));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C9F3B5;
    rax = (u64)(u32)(0x50ULL);
    return rax;
    L_141C9F3B5:;
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C9FD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r8 = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9FD39;
    L_141C9FD20:;
    rdx = (u64)(u32)(rax - 0x41);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141C9FD2D;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x20ULL)));
    zf = ((u8)((((u8)(rax)) + (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    L_141C9FD2D:;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C9FD20;
    L_141C9FD39:;
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_141CA05D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA09B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA1280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_141CA17D0_sub_141CA1280(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141CA1740_sub_141CA1280(rcx, rdx, r8, r9);
    return F_141CA126F_sub_141CA1280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA15E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141CA17B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x66ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA17B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA29A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x1a0) = (u16)((u32)(rdx));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141CA39EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_141CA3A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0x210ULL);
    r8 = (u64)(u32)(0x100ULL);
    rax = F_141CA06C0_sub_141CA3A60(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA27C0_sub_141CA3A60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA3A7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141CA06C0_sub_141CA3A7D(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA27C0_sub_141CA3A7D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA5510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffcULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA552F;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CA5531;
    L_141CA552F:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CA5531:;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rsi));
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(rbx + 0x238) = (u16)((u32)(rsi));
    return F_141CA5556_sub_141CA5510(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x238)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CA5551;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA5551;
    rax = (u64)(u32)((u32)(r14));
    return F_141CA5556_sub_141CA5510(rcx, rdx, r8, r9);
    L_141CA5551:;
    rax = (u64)(u32)(0x14ULL);
    return rax;
}

u64 sub_141CA5560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA59E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (0x198ULL)));
    zf = ((u64)(((rbx) + (0x198ULL))) == 0); sf = ((u64)(((rbx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA5A41;
    L_141CA59F0:;
    rcx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CA5A03;
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA59F0;
    goto L_141CA5A41;
    L_141CA5A03:;
    rax = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)((u64)(&g_rip_1428599D0));
    r9 = (u64)(u32)(0x97ULL);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA59E0(rcx, rdx, r8, r9);
    L_141CA5A41:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_141CA0170_sub_141CA59E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA5AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x15b9973ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x15b9973ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x15b9973ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(5ULL);
    L_141CA5AB0:;
    rdi = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA5B9A;
    rcx = (u64)(*(u16*)(rdi + 0x188));
    rax = F_141CA00F0_sub_141CA5AA0(rcx, rdx, r8, r9);
    r14 = (u64)(rdi + 0x198);
    rax = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA5B28;
    L_141CA5AE0:;
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)((u64)(&g_rip_1428599D0));
    rbx = (u64)(*(u16*)(rax));
    r9 = (u64)(u32)(0xe9ULL);
    *(u16*)(rcx) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rdx + 8) = (u16)(rcx);
    rdx = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(r15);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA5AA0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA5AE0;
    L_141CA5B28:;
    rcx = (u64)(*(u16*)(rdi + 0x188));
    rax = F_141CA0170_sub_141CA5AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(rdi);
    *(u16*)(rdi) = (u16)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    *(u8*)(rdi + 0x168) = (u8)((u8)(r15));
    rax = F_141CA0E80_sub_141CA5AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x188));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA5B77;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CA0110_sub_141CA5AA0(rcx, rdx, r8, r9);
    L_141CA5B77:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428599D0));
    r9 = (u64)(u32)(0xfdULL);
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA5AA0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r15);
    L_141CA5B9A:;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CA5AB0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_141CA0170_sub_141CA5AA0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CA5FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CA63D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x9d20));
    rax = F_141CA0170_sub_141CA63D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA64E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x190));
    rdi = (u64)(*(u16*)(rsp + 0x188));
    rsi = (u64)(*(u16*)(rsp + 0x180));
    r14 = (u64)(*(u16*)(rsp + 0x150));
    return rax;
}

u64 sub_141CA6EDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)((u8)(rbp));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141CA6F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi + 0x24);
    return F_141CA7595_sub_141CA6F70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x198) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141CA7A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x4c) = (u16)(((*(u16*)(rax + 0x4c)) & (0xffffffefULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffefULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffefULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x4c) = (u16)(((*(u16*)(rax + 0x4c)) & (0xffffffbfULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffbfULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x4c) = (u16)(((*(u16*)(rax + 0x4c)) & (0xffffffdfULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffdfULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c)) & (0xffffffdfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 0x4c) = (u16)(((*(u16*)(rax + 0x4c)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA7B2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141CA0170_sub_141CA7B2A(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u32)(r14));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141CA86E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141CA00F0_sub_141CA86E3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x1d0));
    rcx = (u64)(rbx);
    rax = F_141C9EF90_sub_141CA86E3(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA870B;
    *(u16*)(rbx + 0x1d0) = (u16)(0ULL);
    L_141CA870B:;
    rax = F_141CA0170_sub_141CA86E3(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA9360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C9EC30_sub_141CA9360(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x200));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA93AB;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142859DF0));
    r9 = (u64)(u32)(0x62ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA9360(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x200) = (u16)(0ULL);
    L_141CA93AB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA93D0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142859DF0));
    r9 = (u64)(u32)(0x79ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA9360(rcx, rdx, r8, r9);
    L_141CA93D0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CAA960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141CAA9BD;
    rsi = (u64)(u32)((u32)(rbx));
    rbp = (u64)(rcx + 0x20);
    L_141CAA990:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(*(u16*)(rcx + rsi));
    rax = F_141CA8A90_sub_141CAA960(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CAA9AF;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CAA9D5;
    L_141CAA9AF:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CAA990;
    L_141CAA9BD:;
    rax = (u64)(u32)(0xaULL);
    L_141CAA9C2:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CAA9D5:;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    *(u8*)(rcx + rdi + 0x20) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rcx);
    goto L_141CAA9C2;
    return rax;
}

u64 sub_141CAB770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BCDC70));
    r8 = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141CAB770(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141CAC180));
    *(u16*)(&g_rip_142BCDC78) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BCDC88) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14285A228));
    rcx = (u64)((u64)(&g_rip_141CAB4B0));
    *(u16*)(&g_rip_142BCDC70) = (u16)(rax);
    *(u16*)(&g_rip_142BCDC90) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142BCDC70));
    rcx = (u64)((u64)(&g_rip_141CACB80));
    *(u16*)(&g_rip_142BCDC80) = (u16)(0xaULL);
    *(u16*)(&g_rip_142BCDC98) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CACF20));
    *(u16*)(&g_rip_142BCDCA8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CAD240));
    *(u16*)(&g_rip_142BCDCB8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CACF00));
    *(u16*)(&g_rip_142BCDD08) = (u16)(rcx);
    *(u16*)(&g_rip_142BCDCE8) = (u16)(0xcULL);
    *(u16*)(&g_rip_142BCDCEC) = (u16)(0x220ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CABA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CACF68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x1230ULL)));
    zf = ((u64)(((rsp) + (0x1230ULL))) == 0); sf = ((u64)(((rsp) + (0x1230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CA3270_sub_141CACF68(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CADFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x190));
    return rax;
}

u64 sub_141CAEB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CAEF52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CAF013(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_141CA2CC0_sub_141CAF013(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAF580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BCDF70));
    r8 = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141CAF580(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141CAF620));
    *(u16*)(&g_rip_142BCDF78) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BCDF88) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14285A400));
    rcx = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(&g_rip_142BCDF70) = (u16)(rax);
    *(u16*)(&g_rip_142BCDF90) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142BCDF70));
    rcx = (u64)((u64)(&g_rip_141CAF970));
    *(u16*)(&g_rip_142BCDF80) = (u16)(0xaULL);
    *(u16*)(&g_rip_142BCDF98) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CAFA50));
    *(u16*)(&g_rip_142BCDFA8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(&g_rip_142BCE010) = (u16)(rcx);
    *(u16*)(&g_rip_142BCDFE8) = (u16)(0xfULL);
    *(u16*)(&g_rip_142BCDFEC) = (u16)(0x320ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CAF6A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(((rdx) + (0x10cULL)));
    zf = ((u64)(((rdx) + (0x10cULL))) == 0); sf = ((u64)(((rdx) + (0x10cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141CB217D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + rax) = (u16)(((*(u16*)(rdx + rax)) - (0ULL)));
    zf = ((u16)(*(u16*)(rdx + rax)) == (u16)(0ULL)); cf = ((u16)(*(u16*)(rdx + rax)) < (u16)(0ULL)); sf = ((u16)(((*(u16*)(rdx + rax)) - (0ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rbx + 0x23083) = (u8)(((*(u8*)(rbx + 0x23083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x23083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x23083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rdi - 0x40) = (u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rdi - 0x40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CB22F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x21c) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB230F;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x218));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CB22F0(rcx, rdx, r8, r9);
    L_141CB230F:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CB2740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + 0xf);
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2a8) = (u16)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CB275A;
    rax = (u64)(u32)(0x2bULL);
    goto L_141CB2764;
    L_141CB275A:;
    rcx = (u64)(rbx);
    rax = F_141CB3A50_sub_141CB2740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CB2764:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CB6040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf18a80ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf18a80ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf18a80ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCEAF8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CB7E20));
    rcx = (u64)((u64)(&g_rip_141CB7F30));
    *(u16*)(&g_rip_142BCEAD8) = (u16)(rax);
    *(u16*)(&g_rip_142BCEB00) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142BCEAA0));
    rcx = (u64)((u64)(&g_rip_141CB60C0));
    *(u16*)(&g_rip_142BCEAF0) = (u16)(2ULL);
    *(u16*)(&g_rip_142BCEB08) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(&g_rip_142BCEB78) = (u16)(rcx);
    *(u16*)(&g_rip_142BCEB44) = (u16)(5ULL);
    *(u16*)(&g_rip_142BCEB48) = (u16)(0x310ULL);
    return rax;
}

u64 sub_141CBBEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CBDCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

} // namespace wow
