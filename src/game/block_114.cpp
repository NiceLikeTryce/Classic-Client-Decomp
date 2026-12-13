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

extern u8 g_rip_1428591C0;
u64 F_1404FF610_sub_141C97290(u64, u64, u64, u64);
u64 F_141C97100_sub_141C97290(u64, u64, u64, u64);
u64 F_141C9719D_sub_141C97290(u64, u64, u64, u64);
u64 F_141C971AC_sub_141C97290(u64, u64, u64, u64);
u64 F_141C971F4_sub_141C97290(u64, u64, u64, u64);
u64 F_141C97570_sub_141C97290(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C97290(u64, u64, u64, u64);
u64 F_141D1B300_sub_141C97290(u64, u64, u64, u64);
u64 F_141D1BB00_sub_141C97290(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C97310(u64, u64, u64, u64);
u64 F_141C97100_sub_141C97310(u64, u64, u64, u64);
u64 F_141C9719D_sub_141C97310(u64, u64, u64, u64);
u64 F_141C971AC_sub_141C97310(u64, u64, u64, u64);
u64 F_141C971F4_sub_141C97310(u64, u64, u64, u64);
u64 F_141C97570_sub_141C97310(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C97310(u64, u64, u64, u64);
u64 F_141D1B300_sub_141C97310(u64, u64, u64, u64);
u64 F_141D1BB00_sub_141C97310(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C97749(u64, u64, u64, u64);
u64 F_141C97620_sub_141C97749(u64, u64, u64, u64);
u64 F_141C97640_sub_141C97749(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C97749(u64, u64, u64, u64);
u64 F_141D1B310_sub_141C97749(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C98020(u64, u64, u64, u64);
u64 F_141C97570_sub_141C98020(u64, u64, u64, u64);
u64 F_141C98980_sub_141C998E5(u64, u64, u64, u64);
u64 F_141C913D0_sub_141C99BB0(u64, u64, u64, u64);
u64 F_141C943F0_sub_141C99BB0(u64, u64, u64, u64);
u64 F_141C99BB0_sub_141C99BB0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF0;
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D06F0;
u64 F_141D1C880_sub_141CA0410(u64, u64, u64, u64);
u64 F_141C974C0_sub_141CA8912(u64, u64, u64, u64);
u64 F_141CA89EC_sub_141CA8912(u64, u64, u64, u64);
extern u8 g_rip_14285A130;
u64 F_141C97620_sub_141CAA6C0(u64, u64, u64, u64);
u64 F_141CAA730_sub_141CAA6C0(u64, u64, u64, u64);
u64 F_141CA3DE0_sub_141CAB740(u64, u64, u64, u64);
extern u8 g_rip_14285A310;
u64 F_141C97620_sub_141CAD669(u64, u64, u64, u64);
u64 F_141C97620_sub_141CAD69D(u64, u64, u64, u64);
extern u8 g_rip_14285A640;
u64 F_1404FF610_sub_141CB1E00(u64, u64, u64, u64);
u64 F_141C97620_sub_141CB1E00(u64, u64, u64, u64);
u64 F_141C97620_sub_141CB2250(u64, u64, u64, u64);
extern u8 g_rip_14285AA70;
u64 F_141C97620_sub_141CB39E0(u64, u64, u64, u64);
u64 F_141CB3A50_sub_141CB39E0(u64, u64, u64, u64);
extern u8 g_rip_14285AC10;
u64 F_141C97620_sub_141CB5CB0(u64, u64, u64, u64);
u64 F_141CB5D20_sub_141CB5CB0(u64, u64, u64, u64);

u64 sub_141C90510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)((u8)(rbx)) << ((0xc0ULL) & 7)) | ((u8)((u8)(rbx)) >> ((8 - ((0xc0ULL) & 7)) & 7))));
    rsp = (u64)(u32)(0x96faf3e1ULL);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9052F;
    rax = (u64)(*(u16*)(rcx + 0x278));
    *(u16*)(rdx) = (u16)(rax);
    L_141C9052F:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9053D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x280));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_141C9053D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C90552;
    rax = (u64)(u32)(0x24ULL);
    return rax;
    L_141C90552:;
    { u8 _r = (u8)(*(u8*)(rax + 0x48)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C9055E;
    rax = (u64)(u32)(0x2fULL);
    return rax;
    L_141C9055E:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C90570;
    rax = (u64)(u32)(*(u16*)(rcx + 0x114));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    L_141C90570:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9057E;
    rax = (u64)(u32)(*(u16*)(rcx + 0x290));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_141C9057E:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9058C;
    rax = (u64)(u32)(*(u16*)(rcx + 0x294));
    *(u16*)(r9) = (u16)((u32)(rax));
    L_141C9058C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C916C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r10 + 0x80));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x7c8))));
    rax = (u64)(*(u16*)(r10 + 0x200));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(u32)(*(u16*)(rax + rcx*4 + 8));
    *(u16*)(rsi - 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u32)(r11));
    rax = (u64)(*(u16*)(r10 + 0x80));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x7c8))));
    return rax;
}

u64 sub_141C91723(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r10 + 0x80));
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x7c8))));
    return rax;
}

u64 sub_141C917D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rcx - 0x75) = (u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax + 0x2890000) = (u16)(((*(u16*)(rcx + rax + 0x2890000)) - (0x24548b48ULL)));
    zf = ((u16)(*(u16*)(rcx + rax + 0x2890000)) == (u16)(0x24548b48ULL)); cf = ((u16)(*(u16*)(rcx + rax + 0x2890000)) < (u16)(0x24548b48ULL)); sf = ((u16)(((*(u16*)(rcx + rax + 0x2890000)) - (0x24548b48ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx - 0x75) = (u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx - 0x75)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x76ffffff) = (u16)(((*(u16*)(rax - 0x76ffffff)) ^ (0x548b4802ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x76ffffff)) ^ (0x548b4802ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x76ffffff)) ^ (0x548b4802ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C917FF;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b4));
    *(u16*)(rdx) = (u16)((u32)(rax));
    L_141C917FF:;
    rdx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C91811;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    *(u16*)(rdx) = (u16)((u32)(rax));
    L_141C91811:;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C91823;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1bc));
    *(u16*)(rdx) = (u16)((u32)(rax));
    L_141C91823:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C97290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C97290:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + r9));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + r9) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(rbp + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rbp)); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    rbp = (u64)(u32)((u32)(rax));
    rax = (u64)(r9 + 1);
    if ((sf != of)) { rax = (u64)(r9); }
    r9 = (u64)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97290;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C972F9;
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    r8 = (u64)(r15);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffULL);
    rax = F_1404FF610_sub_141C97290(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x188));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((0 - ((u32)(r15))));
    rsi = (u64)(u32)(rsi + r15*8);
    L_141C972F9:;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C97338;
    rdx = (u64)((long long)(i32)((u32)(rbp)));
    L_141C97310:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(rdx); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97310;
    L_141C97338:;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rbp = (u64)(*(u16*)(rsp + 0x138));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C97351;
    r11 = (u64)(u32)(r12 + r8);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r11));
    L_141C97351:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97390;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rax = F_141C97570_sub_141C97290(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_141C97390:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428591C0));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(0x280ULL);
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141C97290(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97451;
    *(u16*)(rax + 4) = (u16)((u32)(r12));
    r15 = (u64)(rbx + 0x50);
    *(u16*)(rax) = (u16)((u32)(r13));
    goto L_141C973F7;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(r13);
    rax = F_141D1BB00_sub_141C97290(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9745E;
    rcx = (u64)(rax);
    rax = F_141D1B300_sub_141C97290(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    L_141C973F7:;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x1a0));
    cf = ((u32)((u32)(rsi)) >> ((0x16ULL) & 31)) & 1;
    if (!cf) goto L_141C97415;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14))));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141C97424;
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    goto L_141C97424;
    L_141C97415:;
    *(u16*)(rbx + 0x1c) = (u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14))));
    zf = ((u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141C97424;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_141C97424:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C97441;
    { u8 _a = (u8)(*(u8*)(rsp + 0x1a8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C97441;
    r8 = (u64)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_141C97290(rcx, rdx, r8, r9);
    L_141C97441:;
    rcx = (u64)(*(u16*)(r15));
    rax = F_141CA0170_sub_141C97290(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    return F_141C971F4_sub_141C97290(rcx, rdx, r8, r9);
    L_141C97451:;
    r15 = (u64)(*(u16*)(rsp + 0x180));
    return F_141C9719D_sub_141C97290(rcx, rdx, r8, r9);
    L_141C9745E:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x198));
    return F_141C971AC_sub_141C97290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C97310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C97310:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(rdx); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97310;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rbp = (u64)(*(u16*)(rsp + 0x138));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C97351;
    r11 = (u64)(u32)(r12 + r8);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r11));
    L_141C97351:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97390;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rax = F_141C97570_sub_141C97310(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_141C97390:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428591C0));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(0x280ULL);
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141C97310(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97451;
    *(u16*)(rax + 4) = (u16)((u32)(r12));
    r15 = (u64)(rbx + 0x50);
    *(u16*)(rax) = (u16)((u32)(r13));
    goto L_141C973F7;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(r13);
    rax = F_141D1BB00_sub_141C97310(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9745E;
    rcx = (u64)(rax);
    rax = F_141D1B300_sub_141C97310(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    L_141C973F7:;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x1a0));
    cf = ((u32)((u32)(rsi)) >> ((0x16ULL) & 31)) & 1;
    if (!cf) goto L_141C97415;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14))));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u32)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141C97424;
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    goto L_141C97424;
    L_141C97415:;
    *(u16*)(rbx + 0x1c) = (u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14))));
    zf = ((u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1c)) + ((u32)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141C97424;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_141C97424:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C97441;
    { u8 _a = (u8)(*(u8*)(rsp + 0x1a8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C97441;
    r8 = (u64)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_141C97310(rcx, rdx, r8, r9);
    L_141C97441:;
    rcx = (u64)(*(u16*)(r15));
    rax = F_141CA0170_sub_141C97310(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    return F_141C971F4_sub_141C97310(rcx, rdx, r8, r9);
    L_141C97451:;
    r15 = (u64)(*(u16*)(rsp + 0x180));
    return F_141C9719D_sub_141C97310(rcx, rdx, r8, r9);
    L_141C9745E:;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x198));
    return F_141C971AC_sub_141C97310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C97749(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + 0*2 - 0x10))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 0*2 - 0x10)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + 0*2 - 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9776E;
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    r8 = (u64)(r14);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141C97749(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((0 - ((u32)(r14))));
    rsi = (u64)(u32)(rsi + r14*8);
    L_141C9776E:;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C977A8;
    rdx = (u64)((long long)(i32)((u32)(rbp)));
    L_141C97780:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(rdx); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97780;
    L_141C977A8:;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141C977C0;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r13));
    goto L_141C977C0;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(r15);
    rax = F_141D1B310_sub_141C97749(rcx, rdx, r8, r9);
    L_141C977C0:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_141CA0170_sub_141C97749(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C977DF;
    rbx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rbx = (u64)(*(u16*)(rbx + 8));
    return F_141C97640_sub_141C97749(rcx, rdx, r8, r9);
    L_141C977DF:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbx = (u64)(u32)(0x521be650ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9781C;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C97841;
    L_141C9781C:;
    rdx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97841;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(r10);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141C97749(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_141C97841:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rdx + 0x3be96cb9) = (u8)((u8)(rsp));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(r9));
    rsi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141C98020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r8));
    rbp = (u64)((long long)(i32)((u32)(rax)));
    rdi = (u64)(rcx);
    rax = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C980BC;
    rdx = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(u32)((u32)(r9)); }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C980BC;
    r8 = (u64)(rbp);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    L_141C98080:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(u32)(*(u8*)(rcx + r8));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C98092;
    cf = ((u32)((u32)(rax)) >> (((u32)(rbx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rbx)) & 31))));
    goto L_141C98095;
    L_141C98092:;
    cf = ((u32)((u32)(rax)) >> (((u32)(rbx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << (((u32)(rbx)) & 31))));
    L_141C98095:;
    *(u8*)(rcx + r8) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rbx + 1);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(rbp + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rbp)); }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rcx)); }
    rbp = (u64)(u32)((u32)(rax));
    rax = (u64)(r8 + 1);
    if ((sf != of)) { rax = (u64)(r8); }
    r8 = (u64)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C98080;
    L_141C980BC:;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C980F0;
    rcx = (u64)(u32)((u32)(r14));
    r8 = (u64)(r15);
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)((long long)(i32)((u32)(rbp)));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (*(u16*)(rdi))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rdx));
    rax = F_1404FF610_sub_141C98020(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((0 - ((u32)(r15))));
    rsi = (u64)(u32)(rsi + r15*8);
    L_141C980F0:;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C98132;
    rdx = (u64)((long long)(i32)((u32)(rbp)));
    L_141C98100:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C98111;
    cf = ((u32)((u32)(rax)) >> (((u32)(rbx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rbx)) & 31))));
    goto L_141C98114;
    L_141C98111:;
    cf = ((u32)((u32)(rax)) >> (((u32)(rbx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << (((u32)(rbx)) & 31))));
    L_141C98114:;
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rbx + 1);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(rdx); }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C98100;
    L_141C98132:;
    r11 = (u64)(u32)(*(u16*)(rdi + 0x2c));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C98189;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C98148;
    r11 = (u64)(u32)(r12 + r13);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(r11));
    L_141C98148:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rdi));
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C98192;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rdi);
    rax = F_141C97570_sub_141C98020(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    goto L_141C98192;
    L_141C98189:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141C98192;
    *(u16*)(rdi + 0x2c) = (u16)((u32)(r12));
    L_141C98192:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C98D6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 8);
    if (zf) { rcx = (u64)(rbp); }
    return rax;
}

u64 sub_141C998E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141C99917;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99917;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99917;
    L_141C998F3:;
    rbx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rsi);
    rax = F_141C98980_sub_141C998E5(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)(rbx - 8);
    if (zf) { rsi = (u64)(rbp); }
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99917;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    goto L_141C998F3;
    L_141C99917:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428592A0));
    return rax;
}

u64 sub_141C99BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(rdx));
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C99BD0;
    *(u8*)(rcx + 0xa1) = (u8)((u8)(rdx));
    L_141C99BD0:;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C99C29;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    if (zf) { rbx = (u64)(rbp); }
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99C24;
    L_141C99C00:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rbx);
    rax = F_141C99BB0_sub_141C99BB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    if (zf) { rbx = (u64)(rbp); }
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C99C00;
    L_141C99C24:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_141C99C29:;
    rbx = (u64)(*(u16*)(rsi + 0x58));
    rsi = (u64)(((rsi) + (0x58ULL)));
    zf = ((u64)(((rsi) + (0x58ULL))) == 0); sf = ((u64)(((rsi) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99C6B;
    L_141C99C40:;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_141C913D0_sub_141C99BB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rdi);
    rax = F_141C943F0_sub_141C99BB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C99C40;
    L_141C99C6B:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA0200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rcx - 1) = (u16)(((*(u16*)(rax + rcx - 1)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + rcx - 1)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + rcx - 1)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x92fdefULL) + (cf ? 1 : 0)));
    goto L_141CA0211;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    L_141CA0211:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rax) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA024B;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rax - 2);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141CA0240;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CA0240;
    rax = (u64)(u32)(0x13ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CA0240:;
    rax = (u64)(u32)(0x17ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CA024B:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06F0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA0410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA0427;
    rax = (u64)(u32)(rcx + 0x25);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CA0427:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141D1C880_sub_141CA0410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2bULL);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA09F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rdi)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rax + 0x49) = (u8)(((*(u8*)(rcx + rax + 0x49)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rax + 0x49)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rax + 0x49)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rax - 0x77) = (u8)(((*(u8*)(rcx + rax - 0x77)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx + rax - 0x77)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx + rax - 0x77)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx + rax - 0x77)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x24) = (u16)(((*(u16*)(rcx + 0x24)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x24)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x24)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA0A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)(((*(u16*)(rcx + 0x38)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x38)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x38)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 0x34) = (u16)(((*(u16*)(rcx + 0x34)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x34)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x34)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 0x30) = (u16)(((*(u16*)(rcx + 0x30)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x30)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x30)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CA7152(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rbp = (u64)(u32)((u32)(r14)); }
    rcx = (u64)(*(u16*)(rsi + 0x188));
    rcx = (u64)(*(u16*)(rcx + 0x9d10));
    return rax;
}

u64 sub_141CA8912(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x608);
    goto L_141CA8972;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CA8929;
    rcx = (u64)(rdi + 0x608);
    goto L_141CA8972;
    L_141CA8929:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(u32)(0x113ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rdi + 0x224));
    rdx = (u64)(u32)(r8 + rax*4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rbx))));
    r8 = (u64)((u64)(&g_rip_142859DF0));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141C974C0_sub_141CA8912(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x200) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA896E;
    rax = (u64)(u32)(0x2bULL);
    return F_141CA89EC_sub_141CA8912(rcx, rdx, r8, r9);
    L_141CA896E:;
    rcx = (u64)(rax + 0xf);
    L_141CA8972:;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(*(u16*)(rdi + 0x224))));
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x21c) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x220) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x22c) = (u16)(2ULL);
    return rax;
}

u64 sub_141CAA6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x228));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CAA708;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285A130));
    r9 = (u64)(u32)(0x101ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CAA6C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x220) = (u16)(rax);
    *(u16*)(rbx + 0x228) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CAA708:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x38LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rdx); }
    return F_141CAA730_sub_141CAA6C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAB740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(rcx - 0x38);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r10 = (u64)(r11); }
    rcx = (u64)(r10);
    return F_141CA3DE0_sub_141CAB740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAD669(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xf1fd42ULL)));
    zf = ((u32)((((u32)(rax)) | (0xf1fd42ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xf1fd42ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14285A310));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CAD669(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rsi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rbx + 0x1e8);
    rcx = (u64)(u32)(0x220ULL);
    rdi = (u64)(rbx + 0x180);
    if (zf) { rax = (u64)(rcx); }
    *(u16*)(rax) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141CAD69D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x1b8ULL);
    if (zf) { rdi = (u64)(rax); }
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CAD6E1;
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_14285A310));
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CAD69D(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rdi) = (u16)(rsi);
    rax = (u64)(rbx + 0x178);
    rcx = (u64)(u32)(0x1b0ULL);
    if (zf) { rax = (u64)(rcx); }
    *(u16*)(rax) = (u16)(rsi);
    L_141CAD6E1:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rbx + 0x18c);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141CB1E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x210));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB1E48;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285A640));
    r9 = (u64)(u32)(0xa2ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CB1E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x208) = (u16)(rax);
    *(u16*)(rbx + 0x210) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CB1E48:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x1e4);
    rdx = (u64)(u32)(0x21cULL);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x208ULL);
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(rcx + 0x1d0);
    if (zf) { rax = (u64)(rdx); }
    r9 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB1EA5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x1e0);
    rdx = (u64)(u32)(0x218ULL);
    rcx = (u64)(r9);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax));
    rax = F_1404FF610_sub_141CB1E00(rcx, rdx, r8, r9);
    L_141CB1EA5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CB2250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rdi + 0x48) = (u8)(((*(u8*)(rbp + rdi + 0x48)) << (0x8bULL)));
    zf = ((u8)(((*(u8*)(rbp + rdi + 0x48)) << (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rdi + 0x48)) << (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xf1b151ULL)));
    zf = ((u32)((((u32)(rax)) | (0xf1b151ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xf1b151ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14285A640));
    r9 = (u64)(u32)(0x2acULL);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CB2250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x220));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x22c))));
    *(u16*)(rbx + 0x208) = (u16)(rdi);
    *(u16*)(rbx + 0x210) = (u16)(rdi);
    goto L_141CB2299;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r8))));
    L_141CB2299:;
    *(u16*)(rbx + 0x218) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_14285A640));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_141CB39E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x2b0));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB3A28;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285AA70));
    r9 = (u64)(u32)(0xd7ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CB39E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2a8) = (u16)(rax);
    *(u16*)(rbx + 0x2b0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CB3A28:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x38LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rdx); }
    return F_141CB3A50_sub_141CB39E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CB5CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x200));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB5CF8;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285AC10));
    r9 = (u64)(u32)(0xf6ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CB5CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x208) = (u16)(rax);
    *(u16*)(rbx + 0x200) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CB5CF8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x38LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rdx); }
    return F_141CB5D20_sub_141CB5CB0(rcx, rdx, r8, r9);
    return rax;
}

u64 F_141CA0B90_sub_141C823E0(u64, u64, u64, u64);
u64 F_141C8549F_sub_141C85468(u64, u64, u64, u64);
extern u8 g_rip_141CCFF00;
u64 F_141CD0DE0_sub_141C86810(u64, u64, u64, u64);
u64 F_141CD1410_sub_141C86810(u64, u64, u64, u64);
u64 F_141CD1550_sub_141C86810(u64, u64, u64, u64);
extern u8 g_rip_1425E7F90;
extern u8 g_rip_142858F88;
u64 F_141C86310_sub_141C87890(u64, u64, u64, u64);
extern u8 g_rip_12BA1FE3C;
extern u8 g_rip_1427B68E8;
u64 F_141C85180_sub_141C88360(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_141C8A385_sub_141C8A2C0(u64, u64, u64, u64);
u64 F_141C9482E_sub_141C94789(u64, u64, u64, u64);
u64 F_141CA3270_sub_141CAFAD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141CB1D31(u64, u64, u64, u64);
u64 F_141C97620_sub_141CB1D31(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7298;
extern u8 g_rip_1425E7340;
extern u8 g_rip_142780FA0;
u64 F_1405380A0_sub_141CB8000(u64, u64, u64, u64);
u64 F_142344900_sub_141CB8000(u64, u64, u64, u64);
extern u8 g_rip_142BCECB8;
u64 F_1404FEE30_sub_141CB8953(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CB9F50(u64, u64, u64, u64);
u64 F_141C88A40_sub_141CB9F50(u64, u64, u64, u64);
extern u8 g_rip_14285B320;
u64 F_141CBBB00_sub_141CBBD90(u64, u64, u64, u64);
u64 F_141D365B0_sub_141CBBD90(u64, u64, u64, u64);
u64 F_141CBBB00_sub_141CBBF68(u64, u64, u64, u64);
u64 F_141CBC310_sub_141CBBF68(u64, u64, u64, u64);
extern u8 g_rip_1427DE760;
extern u8 g_rip_14285B330;
u64 F_141C81430_sub_141CBDB40(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CBDB40(u64, u64, u64, u64);
extern u8 g_rip_1425E6984;
extern u8 g_rip_1425E7288;
extern u8 g_rip_1425E92C0;
extern u8 g_rip_1425E92C8;
extern u8 g_rip_1425E92DC;
extern u8 g_rip_1425EA240;
u64 F_141CBBB00_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBBDC0_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBBEA0_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBBF40_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC000_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC090_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC120_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC1B0_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC310_sub_141CBDD30(u64, u64, u64, u64);
u64 F_141CBC3C0_sub_141CBDD30(u64, u64, u64, u64);
extern u8 g_rip_1425E91A8;
extern u8 g_rip_1425E92D0;
u64 F_1404FEE30_sub_141CBFE60(u64, u64, u64, u64);
u64 F_1404FF610_sub_141CBFE60(u64, u64, u64, u64);
u64 F_141CBE5D0_sub_141CBFE60(u64, u64, u64, u64);
u64 F_141CC0360_sub_141CBFE60(u64, u64, u64, u64);

u64 sub_141C823E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C82464;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141CA0B90_sub_141C823E0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_141C82464:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0xf0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C85468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    if (!cf) goto L_141C8547C;
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return F_141C8549F_sub_141C85468(rcx, rdx, r8, r9);
    L_141C8547C:;
    xmm[0] = (u64)(xmm[1]);
    return F_141C8549F_sub_141C85468(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C86810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x84)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86829;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CD0DE0_sub_141C86810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C86A2B;
    L_141C86829:;
    rcx = (u64)(*(u16*)(rdi + 0x7b0));
    r14 = (u64)((u64)(&g_rip_141CCFF00));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C8685E;
    *(u16*)(rcx + 0x40) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 0x38);
    if (zf) { rcx = (u64)(rbp); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1d8)))(rcx, rdx, r8, r9);
    goto L_141C8686B;
    L_141C8685E:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x11c)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C8686B;
    rax = F_141CD1550_sub_141C86810(rcx, rdx, r8, r9);
    L_141C8686B:;
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u16 _a = (u16)(*(u16*)(rax + 0x140)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C8689E;
    *(u16*)(rax + 0x40) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 0x38);
    if (zf) { rcx = (u64)(rbp); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    L_141C8689E:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x9768));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x7c0));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x7bc));
    *(u16*)(rsp + 0x64) = (u16)((u32)(r8));
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(rax + 0x1c8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86956;
    *(u16*)(rax + 0x40) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdi + 0x7b0));
    rax = (u64)(u32)(*(u16*)(rdi + 0x7f0));
    r10 = (u64)(u32)(*(u16*)(rdi + 0x7ec));
    r11 = (u64)(u32)(*(u16*)(rdi + 0x7cc));
    rbx = (u64)(*(u16*)(r9 + 0x1c8));
    rcx = (u64)(r9 + 0x38);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rdx = (u64)(rdi + 0x95a4);
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    rax = (u64)(rsp + 0x64);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    if (zf) { rcx = (u64)(rbp); }
    rax = (u64)(rsp + 0xa8);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C869C8;
    goto L_141C86A2B;
    L_141C86956:;
    { u16 _a = (u16)(*(u16*)(rax + 0x138)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C869DB;
    *(u16*)(rax + 0x40) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x7ec));
    r9 = (u64)(*(u16*)(rdi + 0x7b0));
    rax = (u64)(u32)(*(u16*)(rdi + 0x7f0));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(*(u16*)(rdi + 0x7cc));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r10 = (u64)(*(u16*)(r9 + 0x138));
    rcx = (u64)(r9 + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    if (zf) { rcx = (u64)(rbp); }
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    rax = (u64)(rsp + 0xa8);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C86A2B;
    L_141C869C8:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(u32)(*(u16*)(rsp + 0xa8));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x64));
    L_141C869DB:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdi + 0x9768)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C86A52;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rdi + 0x7c0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C86A52;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdi + 0x7bc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C86A52;
    rcx = (u64)(*(u16*)(rdi + 0x7b0));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d0)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86A43;
    *(u16*)(rcx + 0x40) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(*(u16*)(rax + 0x1d0));
    rcx = (u64)(rax + 0x38);
    if (zf) { rcx = (u64)(rbp); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    L_141C86A23:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86AC3;
    L_141C86A2B:;
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r14 = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C86A43:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x11c)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86AC3;
    rax = F_141CD1410_sub_141C86810(rcx, rdx, r8, r9);
    goto L_141C86A23;
    L_141C86A52:;
    rcx = (u64)(*(u16*)(rdi + 0x7b0));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86A80;
    *(u16*)(rcx + 0x40) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 0x38);
    if (zf) { rcx = (u64)(rbp); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1d8)))(rcx, rdx, r8, r9);
    goto L_141C86A8D;
    L_141C86A80:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x11c)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86A8D;
    rax = F_141CD1550_sub_141C86810(rcx, rdx, r8, r9);
    L_141C86A8D:;
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u16 _a = (u16)(*(u16*)(rax + 0x140)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C86AB9;
    *(u16*)(rax + 0x40) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x7b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 0x38);
    if (zf) { rcx = (u64)(rbp); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    L_141C86AB9:;
    rax = (u64)(u32)(0x3cULL);
    goto L_141C86A2B;
    L_141C86AC3:;
    *(u16*)(rdi + 0x7d0) = (u16)((u32)(rsi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C86A2B;
    rax = (u64)(u32)(0x25ULL);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C877CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(&g_rip_142858F88));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7F90));
    xmm[3] = (u64)(xmm[6]);
    return rax;
}

u64 sub_141C87890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x95fa3fULL) + (cf ? 1 : 0)));
    xmm[3] = (u64)(0);
    rdx = (u64)(u32)(6ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141C86310_sub_141C87890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C88360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x9558) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(&g_rip_12BA1FE3C) = (u16)(((*(u16*)(&g_rip_12BA1FE3C)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x9768));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C88388;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C88388:;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(r9 + 0x98d0);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r14);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(r9 + 0x98d8) = (u16)(r14);
    *(u16*)(r9 + 0x98e0) = (u16)(r14);
    *(u16*)(r9 + 0x98e8) = (u16)(r14);
    *(u16*)(r9 + 0x98f0) = (u16)(r14);
    *(u16*)(r9 + 0x98f8) = (u16)(r14);
    *(u16*)(r9 + 0x9900) = (u16)(r14);
    *(u16*)(r9 + 0x9908) = (u16)(r14);
    rax = (u64)(u32)(*(u16*)(r9 + 0x7cc));
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C885F9;
    xmm[2] = (u64)(*(u16*)(&g_rip_1427B68E8));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    L_141C88410:;
    xmm[1] = (u64)(xmm[2]);
    r10 = (u64)(u32)((u32)(r14));
    r8 = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C88571;
    rdi = (u64)(rsi - 3);
    r11 = (u64)(u32)(2ULL);
    rdx = (u64)(r9 + 0x9790);
    L_141C88434:;
    rax = (u64)(u32)(*(u16*)(rdx - 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88477;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C88477;
    { u16 _a = (u16)(*(u16*)(r9 + 0x9768)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C88450;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88477;
    L_141C88450:;
    xmm[0] = (u64)(*(u16*)(rdx - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C88477;
    { u8 _a = (u8)(*(u8*)(rsp + r8 + 0x40)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C88477;
    rax = (u64)((long long)(i32)((u32)(r10)));
    xmm[1] = (u64)(xmm[0]);
    rax = (u64)(((rax) + (0x371ULL)));
    zf = ((u64)(((rax) + (0x371ULL))) == 0); sf = ((u64)(((rax) + (0x371ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x2cULL)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_141C88477:;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C884C0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x2c)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C884C0;
    { u16 _a = (u16)(*(u16*)(r9 + 0x9768)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C88494;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C884C0;
    L_141C88494:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x24));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C884C0;
    { u8 _a = (u8)(*(u8*)(rsp + r8 + 0x41)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C884C0;
    rax = (u64)(u32)(r11 - 1);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (0x371ULL)));
    zf = ((u64)(((rcx) + (0x371ULL))) == 0); sf = ((u64)(((rcx) + (0x371ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rcx) * (long long)(0x2cULL)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    L_141C884C0:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88504;
    { u8 _a = (u8)(*(u8*)(rdx + 0x58)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C88504;
    { u16 _a = (u16)(*(u16*)(r9 + 0x9768)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C884DD;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88504;
    L_141C884DD:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C88504;
    { u8 _a = (u8)(*(u8*)(rsp + r8 + 0x42)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C88504;
    rax = (u64)((long long)(i32)((u32)(r11)));
    xmm[1] = (u64)(xmm[0]);
    rax = (u64)(((rax) + (0x371ULL)));
    zf = ((u64)(((rax) + (0x371ULL))) == 0); sf = ((u64)(((rax) + (0x371ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x2cULL)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_141C88504:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88550;
    { u8 _a = (u8)(*(u8*)(rdx + 0x84)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C88550;
    { u16 _a = (u16)(*(u16*)(r9 + 0x9768)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C88524;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C88550;
    L_141C88524:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x7c));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C88550;
    { u8 _a = (u8)(*(u8*)(rsp + r8 + 0x43)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C88550;
    rax = (u64)(u32)(r11 + 1);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (0x371ULL)));
    zf = ((u64)(((rcx) + (0x371ULL))) == 0); sf = ((u64)(((rcx) + (0x371ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rcx) * (long long)(0x2cULL)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    L_141C88550:;
    r10 = (u64)(u32)((((u32)(r10)) + (4ULL)));
    zf = ((u32)((((u32)(r10)) + (4ULL))) == 0); sf = ((u32)((((u32)(r10)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (4ULL)));
    zf = ((u32)((((u32)(r11)) + (4ULL))) == 0); sf = ((u32)((((u32)(r11)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0xb0ULL)));
    zf = ((u64)(((rdx) + (0xb0ULL))) == 0); sf = ((u64)(((rdx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C88434;
    { u64 _a = (u64)(r8), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C885D1;
    L_141C88571:;
    rax = (u64)(((long long)(r8) * (long long)(0x2cULL)));
    rdx = (u64)(r9 + 0x9790);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_141C8857F:;
    rax = (u64)(u32)(*(u16*)(rdx - 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C885C2;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C885C2;
    { u16 _a = (u16)(*(u16*)(r9 + 0x9768)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C8859B;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C885C2;
    L_141C8859B:;
    xmm[0] = (u64)(*(u16*)(rdx - 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141C885C2;
    { u8 _a = (u8)(*(u8*)(rsp + r8 + 0x40)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C885C2;
    rax = (u64)((long long)(i32)((u32)(r10)));
    xmm[1] = (u64)(xmm[0]);
    rax = (u64)(((rax) + (0x371ULL)));
    zf = ((u64)(((rax) + (0x371ULL))) == 0); sf = ((u64)(((rax) + (0x371ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x2cULL)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_141C885C2:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(((rdx) + (0x2cULL)));
    zf = ((u64)(((rdx) + (0x2cULL))) == 0); sf = ((u64)(((rdx) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C8857F;
    L_141C885D1:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C885E1;
    rax = (u64)((long long)(short)(*(u16*)(rax)));
    *(u8*)(rsp + rax + 0x40) = (u8)(1ULL);
    L_141C885E1:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C88410;
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_141C885F9:;
    rcx = (u64)(r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C85180_sub_141C88360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C8A2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x78f0f007) = (u8)(((*(u8*)(rbx - 0x78f0f007)) - ((u8)(r8))));
    zf = ((u8)(*(u8*)(rbx - 0x78f0f007)) == (u8)((u8)(r8))); cf = ((u8)(*(u8*)(rbx - 0x78f0f007)) < (u8)((u8)(r8))); sf = ((u8)(((*(u8*)(rbx - 0x78f0f007)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1c8a830));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(8ULL);
    goto L_141C8A2FF;
    rcx = (u64)(u32)(0x10ULL);
    goto L_141C8A2FF;
    rcx = (u64)(u32)(0x18ULL);
    goto L_141C8A2FF;
    rcx = (u64)(u32)(0x20ULL);
    L_141C8A2FF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdi = (u64)(u32)((u32)(rax));
    return F_141C8A385_sub_141C8A2C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1c8a870));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0xeULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (3ULL)));
    zf = ((u32)((((u32)(rdi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdi = (u64)(u32)((u32)(rax));
    return F_141C8A385_sub_141C8A2C0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((((u32)(rbp)) << (6ULL)));
    zf = ((u32)((((u32)(rbp)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbp)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x38e38e39ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rbp))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C927C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rdi = (u64)(rcx + 0x90);
    rax = (u64)(*(u16*)(rdi));
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141C94789(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141C94799;
    rcx = (u64)(u32)(0x18ULL);
    goto L_141C94799;
    rcx = (u64)(u32)(0x20ULL);
    L_141C94799:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(8ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(r13 - 6);
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(u32)((u32)(rax));
    return F_141C9482E_sub_141C94789(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r10 + rdx*4 + 0x1c94edc));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0xeULL)));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA2980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    { u16 _a = (u16)(*(u16*)(rax + 0xf000001)), _b = (u16)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1d8) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CA6E7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rdx + 0x29)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_141CA6FBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x7d) = (u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 1)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CAFAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r11 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CAFB06;
    r8 = (u64)(*(u16*)(rcx + 0x40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x10c));
    rcx = (u64)(u32)(*(u16*)(r8 + 0x110));
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    { u16 _d = (u16)(*(u16*)(r8 + 0x114)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r10)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    L_141CAFB06:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x188));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r11 + 0x1e0));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    return F_141CA3270_sub_141CAFAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CB1D31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0xb0) = (u8)(((*(u8*)(rsp + 0xb0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rsp + 0xb0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rsp + 0xb0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rsp + 0xb0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xd0));
    goto L_141CB1D65;
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(rsp + 0x148))));
    rdx = (u64)(rbx);
    rcx = (u64)(r11);
    r8 = (u64)(u32)((u32)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141CB1D31(rcx, rdx, r8, r9);
    L_141CB1D65:;
    rdi = (u64)(*(u16*)(rsp + 0xf8));
    rsi = (u64)(*(u16*)(rsp + 0x120));
    r15 = (u64)(*(u16*)(rsp + 0xe0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x100ULL)));
    zf = ((u64)(((rsp) + (0x100ULL))) == 0); sf = ((u64)(((rsp) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)(*(u16*)(0x485708245c8948c1));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx + 0x1d8);
    rax = (u64)(u32)(0x210ULL);
    rdi = (u64)(rcx);
    if (zf) { rbx = (u64)(rax); }
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB1DF0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14285A640));
    r9 = (u64)(u32)(0xa2ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CB1D31(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rdi + 0x1d0);
    rcx = (u64)(u32)(0x208ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rcx);
    L_141CB1DF0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CB8000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[9]);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[10]);
    xmm[10] = (u64)(xmm[1]);
    rax = F_1405380A0_sub_141CB8000(rcx, rdx, r8, r9);
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(xmm[0]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7298));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rbx + 0x304) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x300) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x308) = (u16)(xmm[2]);
    rax = F_142344900_sub_141CB8000(rcx, rdx, r8, r9);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(&g_rip_142780FA0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x2f8) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x2f4) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x2fc) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CB8953(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x230) = (u16)(xmm[11]);
    *(u16*)(rbx + 0x234) = (u16)(xmm[12]);
    *(u16*)(rbx + 0x238) = (u16)(xmm[13]);
    *(u16*)(rbx + 0x23c) = (u16)(xmm[14]);
    goto L_141CB8DEB;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141CB8CC0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CB8CC9;
    xmm[0] = (u64)(*(u16*)(rbx + 0x204));
    xmm[6] = (u64)(*(u16*)(rbx + 0x1f4));
    xmm[7] = (u64)(*(u16*)(rbx + 0x1f8));
    xmm[8] = (u64)(*(u16*)(rbx + 0x1fc));
    xmm[9] = (u64)(*(u16*)(rbx + 0x200));
    xmm[2] = (u64)(*(u16*)(rbx + 0x244));
    xmm[3] = (u64)(*(u16*)(rbx + 0x1e8));
    xmm[4] = (u64)(*(u16*)(rbx + 0x1ec));
    xmm[5] = (u64)(*(u16*)(rbx + 0x1f0));
    xmm[12] = (u64)(*(u16*)(rbx + 0x228));
    xmm[13] = (u64)(*(u16*)(rbx + 0x22c));
    xmm[10] = (u64)(*(u16*)(rbx + 0x230));
    xmm[14] = (u64)(*(u16*)(rbx + 0x234));
    xmm[15] = (u64)(*(u16*)(rbx + 0x238));
    xmm[1] = (u64)(*(u16*)(rbx + 0x23c));
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x240));
    *(u16*)(rsp + 0x128) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB8C2E;
    xmm[11] = (u64)(*(u16*)(&g_rip_142BCECB8));
    rcx = (u64)(rsi + 8);
    rsi = (u64)(((rsi) - (r14)));
    zf = ((u64)(rsi) == (u64)(r14)); cf = ((u64)(rsi) < (u64)(r14)); sf = ((u64)(((rsi) - (r14))) >> (63)) & 1; of = 0;
    rax = (u64)(r14 + 8);
    L_141CB8A61:;
    xmm[8] = (u64)(*(u16*)(rbx + 0x268));
    xmm[9] = (u64)(*(u16*)(rax - 8));
    xmm[6] = (u64)(*(u16*)(rax));
    xmm[0] = (u64)(xmm[9]);
    xmm[7] = (u64)(*(u16*)(rax - 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x38) = (u16)(xmm[9]);
    xmm[9] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x3c) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[12] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[0]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rax + 4));
    xmm[0] = (u64)(xmm[5]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rax + 0xc));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[5]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rax + 8));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[4]);
    xmm[14] = (u64)(xmm[0]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(*(u16*)(rsp + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[5]);
    xmm[0] = (u64)(xmm[3]);
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rax + 0x14));
    *(u16*)(rcx - 4) = (u16)(xmm[13]);
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(*(u16*)(rsp + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[10]);
    *(u16*)(rcx + 4) = (u16)(xmm[14]);
    *(u16*)(rax + rsi - 8) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[4]);
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    *(u16*)(rcx + 8) = (u16)(xmm[15]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x128)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x34) = (u16)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x128) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsp + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x44));
    *(u16*)(rcx + 0xc) = (u16)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(rsp + 0x128));
    *(u16*)(rcx + 0x14) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rsp + 0x38));
    xmm[4] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[5] = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(u32)((((u32)(rbp)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141CB8A61;
    *(u16*)(&g_rip_142BCECB8) = (u16)(xmm[11]);
    L_141CB8C2E:;
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rsp + 0x24));
    *(u16*)(rbx + 0x204) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x1ec) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x1f0) = (u16)(xmm[5]);
    *(u16*)(rbx + 0x1f4) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x1f8) = (u16)(xmm[7]);
    *(u16*)(rbx + 0x1fc) = (u16)(xmm[8]);
    *(u16*)(rbx + 0x200) = (u16)(xmm[9]);
    *(u16*)(rbx + 0x228) = (u16)(xmm[12]);
    *(u16*)(rbx + 0x22c) = (u16)(xmm[13]);
    *(u16*)(rbx + 0x230) = (u16)(xmm[10]);
    *(u16*)(rbx + 0x234) = (u16)(xmm[14]);
    *(u16*)(rbx + 0x238) = (u16)(xmm[15]);
    *(u16*)(rbx + 0x23c) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x240) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x244) = (u16)(xmm[2]);
    goto L_141CB8DEB;
    L_141CB8CC0:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CB8DEB;
    L_141CB8CC9:;
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E7340));
    r11 = (u64)(rbx + 0x228);
    xmm[2] = (u64)(*(u16*)(&g_rip_142BCECB8));
    r14 = (u64)(((r14) - (rsi)));
    zf = ((u64)(r14) == (u64)(rsi)); cf = ((u64)(r14) < (u64)(rsi)); sf = ((u64)(((r14) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x120) = (u16)(r13);
    r13 = (u64)(u32)((u32)(r12));
    L_141CB8CF0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    rcx = (u64)(rsi + r14);
    rdx = (u64)(rsi);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CB8D70;
    r8 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)(r12*4);
    r8 = (u64)(u32)((((u32)(r8)) >> (2ULL)));
    zf = ((u32)((((u32)(r8)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB8D48;
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r10 = (u64)(r12 + r12*2);
    r9 = (u64)(((r9) << (2ULL)));
    zf = ((u64)(((r9) << (2ULL))) == 0); sf = ((u64)(((r9) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141CB8D20:;
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + r12*4));
    *(u16*)(rdx + r12*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + r12*8));
    *(u16*)(rdx + r12*8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + r10*4));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + r10*4) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141CB8D20;
    L_141CB8D48:;
    r8 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141CB8DCE;
    r9 = (u64)(r12*4);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    L_141CB8D60:;
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rdx + rcx) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141CB8D60;
    goto L_141CB8DCE;
    L_141CB8D70:;
    xmm[3] = (u64)(*(u16*)(r11 - 0x40));
    rax = (u64)(u32)((u32)(rbp));
    xmm[1] = (u64)(*(u16*)(r11));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB8DC3;
    r8 = (u64)(r12*4);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    L_141CB8D90:;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x268)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + rcx) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141CB8D90;
    *(u16*)(&g_rip_142BCECB8) = (u16)(xmm[2]);
    L_141CB8DC3:;
    *(u16*)(r11 - 0x40) = (u16)(xmm[3]);
    *(u16*)(r11) = (u16)(xmm[1]);
    L_141CB8DCE:;
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)((u32)(r15)) << ((1ULL) & 31)) | ((u32)((u32)(r15)) >> ((32 - ((1ULL) & 31)) & 31))));
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CB8CF0;
    r13 = (u64)(*(u16*)(rsp + 0x120));
    L_141CB8DEB:;
    xmm[15] = (u64)(*(u16*)(rsp + 0x50));
    xmm[14] = (u64)(*(u16*)(rsp + 0x60));
    xmm[13] = (u64)(*(u16*)(rsp + 0x70));
    xmm[12] = (u64)(*(u16*)(rsp + 0x80));
    xmm[11] = (u64)(*(u16*)(rsp + 0x90));
    xmm[10] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[9] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xe0));
    goto L_141CB8E52;
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    r8 = (u64)(((long long)(r8) * (long long)(r12)));
    rcx = (u64)(rsi);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141CB8953(rcx, rdx, r8, r9);
    L_141CB8E52:;
    r11 = (u64)(rsp + 0xf0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x1b0);
    rdx = (u64)(u32)(0x1e8ULL);
    if (zf) { rax = (u64)(rdx); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x228ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1f0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1ecULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1b4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x22cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1f4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1f0ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1b8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x230ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1f8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1f4ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1bc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x234ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1fc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1f8ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x238ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x200);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1fcULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x23cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x204);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x200ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1c8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x240ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x208);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x204ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1cc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x244ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x20c);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x208ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x248ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x210);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x20cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x24cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x214);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x210ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1d8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x250ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x218);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x214ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1dc);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x254ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x21c);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x218ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e0);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x258ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x220);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x21cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e4);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x25cULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x224);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x220ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1e8);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x260ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x228);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x224ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x1ec);
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x264ULL);
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0x22c);
    if (zf) { rax = (u64)(rdx); }
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141CB9F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141CB9F91;
    rcx = (u64)(*(u16*)(rbx + 0x1f8));
    *(u16*)(rbx + 0x220) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB9F77;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x218));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CB9F50(rcx, rdx, r8, r9);
    L_141CB9F77:;
    rcx = (u64)(*(u16*)(rbx + 0x200));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CB9F91;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x21c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CB9F50(rcx, rdx, r8, r9);
    L_141CB9F91:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_141C88A40_sub_141CB9F50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141CB9FAC;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_141C88A40_sub_141CB9F50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x2bULL);
    L_141CB9FAC:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    r11 = (u64)(rsp + 0x40);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CBBD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_14285B320));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141D365B0_sub_141CBBD90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141CBBB00_sub_141CBBD90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CBBF68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xf00b9f3ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141CBBF7E;
    *(u16*)(rdx + 0x28) = (u16)(0x469c4000ULL);
    xmm[0] = (u64)(xmm[2]);
    L_141CBBF7E:;
    rax = (u64)(*(u16*)(rcx + 0x7e8));
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rcx + 0x7e8));
    rax = F_141CBC310_sub_141CBBF68(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(rbx);
    rax = F_141CBBB00_sub_141CBBF68(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CBC3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x200) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141CBC530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1427DE760));
    rdx = (u64)(rcx + 0x878);
    *(u16*)(rax - 0x34) = (u16)(xmm[0]);
    rsi = (u64)(u32)(0xffffd8f0ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_14285B330));
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x48) = (u16)((u32)(rsi));
    *(u16*)(rax - 0x44) = (u16)((u32)(rsi));
    *(u16*)(rax - 0x40) = (u16)(0x3f800000ULL);
    *(u16*)(rax - 0x3c) = (u16)(0x3f800000ULL);
    *(u16*)(rax - 0x38) = (u16)(0xfffff5d6ULL);
    *(u16*)(rax - 0x30) = (u16)(0xc8ULL);
    *(u16*)(rax - 0x2c) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rcx + 0x89c) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141CBDB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x87c) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x880) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x884) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x888) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x88c) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x890) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x894) = (u16)(xmm[2]);
    goto L_141CBDB8F;
    *(u16*)(rbx + 0x898) = (u16)(xmm[2]);
    L_141CBDB8F:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA00F0_sub_141CBDB40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(rcx + 0x9110);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CBDBC3;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141CBDBC3;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C81430_sub_141CBDB40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    L_141CBDBC3:;
    r8 = (u64)(*(u16*)(rcx + 0x9110));
    rcx = (u64)(*(u16*)(r8 + 8));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(r8);
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(((rdx) + (0x90d8ULL)));
    zf = ((u64)(((rdx) + (0x90d8ULL))) == 0); sf = ((u64)(((rdx) + (0x90d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r8 + 8) = (u16)(rcx);
    *(u16*)(r8) = (u16)(rdx);
    *(u16*)(rdx + 8) = (u16)(r8);
    rcx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(r8 + 0x18) = (u16)(rbx);
    *(u16*)(r8 + 0x30) = (u16)(8ULL);
    return rax;
}

u64 sub_141CBDD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 4));
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CBDD5A;
    *(u16*)(rax + 4) = (u16)((u32)(rdx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBC310_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDD5A:;
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDD87;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBBB00_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDD87:;
    xmm[0] = (u64)(*(u16*)(rcx + 0xc));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDDF5;
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7288));
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CBDDB9;
    *(u16*)(rdx + 0xc) = (u16)(0x3dcccccdULL);
    goto L_141CBDDD3;
    L_141CBDDB9:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92C0));
    xmm[0] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141CBDDD3;
    *(u16*)(rdx + 0xc) = (u16)(0x40000000ULL);
    xmm[0] = (u64)(xmm[2]);
    L_141CBDDD3:;
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(rbx);
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    rax = F_141CBBB00_sub_141CBDD30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    L_141CBDDF5:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CBDE1D;
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBC090_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDE1D:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x14));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDE4A;
    *(u16*)(rax + 0x14) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBC000_sub_141CBDD30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    L_141CBDE4A:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CBDE72;
    *(u16*)(rax + 0x18) = (u16)((u32)(rdx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBC1B0_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDE72:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x1c));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDE9F;
    *(u16*)(rax + 0x1c) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBC120_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDE9F:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDECC;
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBBEA0_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDECC:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x24));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDEF9;
    *(u16*)(rax + 0x24) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBBDC0_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7e8));
    rcx = (u64)(*(u16*)(rbx + 0x7f0));
    L_141CBDEF9:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x28));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDF18;
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7e8));
    rax = F_141CBBF40_sub_141CBDD30(rcx, rdx, r8, r9);
    L_141CBDF18:;
    rcx = (u64)(*(u16*)(rbx + 0x800));
    rax = (u64)(*(u16*)(rbx + 0x7f8));
    rdx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141CBDF4B;
    *(u16*)(rax) = (u16)((u32)(rdx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x7f8));
    rax = F_141CBC3C0_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7f8));
    rcx = (u64)(*(u16*)(rbx + 0x800));
    L_141CBDF4B:;
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBDF9F;
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rbx + 0x7f8));
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92DC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CBDF87;
    rcx = (u64)(rbx);
    *(u16*)(rdx + 4) = (u16)(0x41a00000ULL);
    rax = F_141CBC3C0_sub_141CBDD30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CBDF87:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141CBDF97;
    *(u16*)(rdx + 4) = (u16)(0x447a0000ULL);
    L_141CBDF97:;
    rcx = (u64)(rbx);
    rax = F_141CBC3C0_sub_141CBDD30(rcx, rdx, r8, r9);
    L_141CBDF9F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u16*)(0x4c7617ab96c786d1) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rsp));
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[4] = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    r11 = (u64)(r11);
    xmm[6] = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 - 0x38) = (u16)(xmm[8]);
    xmm[7] = (u64)(xmm[4]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(&g_rip_1425EA240)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 - 0x48) = (u16)(xmm[9]);
    xmm[0] = (u64)(xmm[6]);
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(r11 - 0x58) = (u16)(xmm[10]);
    xmm[10] = (u64)(xmm[3]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(&g_rip_1425EA240)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(r11 - 0x78) = (u16)(xmm[12]);
    xmm[12] = (u64)(xmm[3]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[13]);
    *(u16*)(rsp) = (u16)(xmm[14]);
    xmm[3] = (u64)(xmm[9]);
    xmm[14] = (u64)(xmm[1]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[2]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[13]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CBFE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    r15 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CC0041;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0xa0)));
    r14 = (u64)(u32)(1ULL);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E91A8));
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E92D0));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    L_141CBFED0:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x1e0));
    xmm[0] = (u64)(*(u16*)(rbx + 0x1e4));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_141CBFEFA;
    xmm[2] = (u64)(*(u16*)(rbx + 0x1e8));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x1ec)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_141CBFFBC;
    L_141CBFEFA:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[2] = (u64)(*(u16*)(rbx + 0x1e8));
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    if (!cf) goto L_141CBFF26;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbx + 0x1e0) = (u16)(xmm[1]);
    if (cf) goto L_141CBFF44;
    goto L_141CBFF39;
    L_141CBFF26:;
    if ((cf || zf)) goto L_141CBFF44;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbx + 0x1e0) = (u16)(xmm[1]);
    if ((!cf && !zf)) goto L_141CBFF44;
    L_141CBFF39:;
    *(u16*)(rbx + 0x1e0) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_141CBFF44:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1ec));
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CBFF64;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[2]);
    if (cf) goto L_141CBFF82;
    goto L_141CBFF77;
    L_141CBFF64:;
    if ((cf || zf)) goto L_141CBFF82;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[2]);
    if ((!cf && !zf)) goto L_141CBFF82;
    L_141CBFF77:;
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    L_141CBFF82:;
    rcx = (u64)(rbx);
    rax = F_141CC0360_sub_141CBFE60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141CBE5D0_sub_141CBFE60(rcx, rdx, r8, r9);
    rax = (u64)(rbp*4);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r15)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r15)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141CBFED0;
    goto L_141CC0041;
    L_141CBFFBC:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    rcx = (u64)(u32)((u32)(rbp));
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CC002B;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x1f0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CC002B;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CC0014;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(rbp)));
    rcx = (u64)(rsi);
    rdi = (u64)(rbp);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_141CBFE60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CC0041;
    rax = (u64)(rbx + 0x200);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CC0000:;
    *(u16*)(rax - 4) = (u16)(rcx);
    *(u16*)(rax + 4) = (u16)(rcx);
    rax = (u64)(rax + 0x10);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141CC0000;
    goto L_141CC0041;
    L_141CC0014:;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141CBE5D0_sub_141CBFE60(rcx, rdx, r8, r9);
    goto L_141CC0043;
    L_141CC002B:;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(rdi);
    r8 = (u64)(((long long)(r8) * (long long)(rbp)));
    rcx = (u64)(rsi);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141CBFE60(rcx, rdx, r8, r9);
    L_141CC0041:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CC0043:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_141C985C0_sub_141C837D0(u64, u64, u64, u64);
u64 F_141CA1990_sub_141C838F0(u64, u64, u64, u64);
u64 F_141CB3D60_sub_141C838F0(u64, u64, u64, u64);
u64 F_D0A0F3D0_sub_141C83B60(u64, u64, u64, u64);
extern u8 g_rip_1425E4654;
u64 F_1404FF610_sub_141C8D940(u64, u64, u64, u64);
u64 F_141CA3D40_sub_141C8D940(u64, u64, u64, u64);
u64 F_141CA41E0_sub_141C8D940(u64, u64, u64, u64);
u64 F_141CDEEF0_sub_141C8F510(u64, u64, u64, u64);
u64 F_141C951E0_sub_141C94230(u64, u64, u64, u64);
u64 F_141C960D0_sub_141C94230(u64, u64, u64, u64);
u64 F_141C95A80_sub_141C943F3(u64, u64, u64, u64);
u64 F_141C960D0_sub_141C943F3(u64, u64, u64, u64);
u64 F_141C947E8_sub_141C947CA(u64, u64, u64, u64);
u64 F_141C90210_sub_141C95390(u64, u64, u64, u64);
extern u8 g_rip_1425E72C8;
extern u8 g_rip_14275DC34;
extern u8 g_rip_1427BA9F0;
u64 F_141CDF160_sub_141C95DC2(u64, u64, u64, u64);
u64 F_141CE0420_sub_141C95DC2(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C96B60(u64, u64, u64, u64);
u64 F_141CDA580_sub_141C96B60(u64, u64, u64, u64);
u64 F_141C97570_sub_141C97370(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C97420(u64, u64, u64, u64);
u64 F_141CA0170_sub_141C97420(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C97CF0(u64, u64, u64, u64);
u64 F_141C97570_sub_141C97CF0(u64, u64, u64, u64);
u64 F_141C98D70_sub_141C98D80(u64, u64, u64, u64);
u64 F_141C951E0_sub_141C99760(u64, u64, u64, u64);
u64 F_141C90650_sub_141C99A52(u64, u64, u64, u64);
u64 F_141C927C0_sub_141C99A52(u64, u64, u64, u64);
u64 F_141C999F0_sub_141C99A52(u64, u64, u64, u64);
u64 F_141C955E0_sub_141C99EF0(u64, u64, u64, u64);
u64 F_141C9FDD0_sub_141C9A290(u64, u64, u64, u64);
u64 F_140543A40_sub_141C9B3E0(u64, u64, u64, u64);
u64 F_141C9B9EF_sub_141C9B960(u64, u64, u64, u64);
u64 F_141C81430_sub_141C9E480(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141C9E480(u64, u64, u64, u64);
extern u8 g_rip_142859450;
u64 F_141C97620_sub_141C9F000(u64, u64, u64, u64);
u64 F_141D1C830_sub_141CA0450(u64, u64, u64, u64);
u64 F_141C9FBB0_sub_141CA14B0(u64, u64, u64, u64);
extern u8 g_rip_142859610;
u64 F_141C97100_sub_141CA1836(u64, u64, u64, u64);
extern u8 g_rip_1428596E0;
u64 F_141C9FDD0_sub_141CA2C20(u64, u64, u64, u64);
u64 F_141CDCA40_sub_141CA2C20(u64, u64, u64, u64);
u64 F_141CDCBF0_sub_141CA2C20(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CA3A0A(u64, u64, u64, u64);
u64 F_141CA466D_sub_141CA44E0(u64, u64, u64, u64);
u64 F_141CA463A_sub_141CA45E0(u64, u64, u64, u64);
u64 F_141C97620_sub_141CA58B0(u64, u64, u64, u64);
u64 F_141CA00F0_sub_141CA58B0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CA58B0(u64, u64, u64, u64);
u64 F_141D1D2B0_sub_141CA5FD6(u64, u64, u64, u64);
u64 F_141CA711F_sub_141CA7050(u64, u64, u64, u64);
u64 F_141C8EDD0_sub_141CA725A(u64, u64, u64, u64);
u64 F_141C8A4B0_sub_141CA7340(u64, u64, u64, u64);
u64 F_141CA7CAF_sub_141CA7DAB(u64, u64, u64, u64);
u64 F_141CA7EDD_sub_141CA7DAB(u64, u64, u64, u64);
u64 F_141C9DF30_sub_141CA7F30(u64, u64, u64, u64);
extern u8 g_rip_141CAAB70;
u64 F_141CA2CC0_sub_141CAB89B(u64, u64, u64, u64);
u64 F_141C97620_sub_141CAD745(u64, u64, u64, u64);
extern u8 g_rip_141CAEF30;
extern u8 g_rip_142BCDE70;
extern u8 g_rip_142BCDE78;
u64 F_1404FF610_sub_141CAEE50(u64, u64, u64, u64);
extern u8 g_rip_141CAEC20;
extern u8 g_rip_14285A378;
extern u8 g_rip_142BCDE88;
extern u8 g_rip_142BCDE90;
u64 F_141CAEF60_sub_141CAEF43(u64, u64, u64, u64);
extern u8 g_rip_141CB0300;
extern u8 g_rip_141CB0580;
extern u8 g_rip_141CB05E0;
extern u8 g_rip_141CB07D0;
extern u8 g_rip_141CB1D90;
extern u8 g_rip_141CB1E50;
extern u8 g_rip_141CB1EF0;
extern u8 g_rip_141CB2150;
extern u8 g_rip_14285A630;
extern u8 g_rip_142BCE1A0;
extern u8 g_rip_142BCE2C0;
extern u8 g_rip_142BCE2E0;
extern u8 g_rip_142BCE2E8;
extern u8 g_rip_142BCE2F0;
extern u8 g_rip_142BCE2F8;
extern u8 g_rip_142BCE300;
extern u8 g_rip_142BCE318;
extern u8 g_rip_142BCE320;
extern u8 g_rip_142BCE328;
extern u8 g_rip_142BCE398;
extern u8 g_rip_142BCE3A0;
u64 F_1404FF610_sub_141CB04A0(u64, u64, u64, u64);
u64 F_141C9FBE0_sub_141CB04A0(u64, u64, u64, u64);
u64 F_141CA0170_sub_141CB20FC(u64, u64, u64, u64);
u64 F_141C974C0_sub_141CB22B0(u64, u64, u64, u64);
extern u8 g_rip_14269ED88;
extern u8 g_rip_14269F73C;
extern u8 g_rip_14285A1A8;
extern u8 g_rip_1427BA9E0;
extern u8 g_rip_14285B30C;
u64 F_1405429D0_sub_141CBB9A7(u64, u64, u64, u64);
u64 F_140546DD0_sub_141CBB9A7(u64, u64, u64, u64);
extern u8 g_rip_1425EB4C0;
u64 F_1405429D0_sub_141CBC400(u64, u64, u64, u64);
u64 F_140546DD0_sub_141CBC400(u64, u64, u64, u64);
extern u8 g_rip_141CBC510;
extern u8 g_rip_141CBCB70;
extern u8 g_rip_141CBCD30;
extern u8 g_rip_141CBD640;
extern u8 g_rip_141CBD820;
extern u8 g_rip_141CBD870;
extern u8 g_rip_141CBD910;
extern u8 g_rip_141CBDCA0;
extern u8 g_rip_14285B2F0;
extern u8 g_rip_142BCF0A0;
extern u8 g_rip_142BCF570;
extern u8 g_rip_142BCF590;
extern u8 g_rip_142BCF598;
extern u8 g_rip_142BCF5A0;
extern u8 g_rip_142BCF5A8;
extern u8 g_rip_142BCF5B0;
extern u8 g_rip_142BCF5C8;
extern u8 g_rip_142BCF5D0;
extern u8 g_rip_142BCF5D8;
extern u8 g_rip_142BCF648;
extern u8 g_rip_142BCF650;
u64 F_1404FF610_sub_141CBCA80(u64, u64, u64, u64);
u64 F_141C9FBE0_sub_141CBCA80(u64, u64, u64, u64);
u64 F_141CBDB8F_sub_141CBDA7D(u64, u64, u64, u64);
u64 F_141CBDB8F_sub_141CBDAD3(u64, u64, u64, u64);
extern u8 g_rip_142BCF7BC;

u64 sub_141C80DE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x58) = (u16)(((*(u16*)(rax - 0x58)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x48) = (u16)(xmm[0]);
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    *(u16*)(rax - 0x28) = (u16)(xmm[0]);
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C837D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r14 = (u64)(u32)((u32)(r9));
    rbx = (u64)(u32)((u32)(r8));
    rax = F_141C985C0_sub_141C837D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C838F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_141CB3D60_sub_141C838F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x5fULL);
    rcx = (u64)(rsi + 0x9560);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_141CA1990_sub_141C838F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141C83928;
    rax = (u64)(u32)(0x25ULL);
    L_141C83928:;
    rbp = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_141C839CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + 0x1f);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rcx + 0x7cc));
    return rax;
}

u64 sub_141C83B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x25ULL);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_D0A0F3D0_sub_141C83B60(rcx, rdx, r8, r9);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x150);
    rsp = (u64)(((rsp) - (0x250ULL)));
    zf = ((u64)(rsp) == (u64)(0x250ULL)); cf = ((u64)(rsp) < (u64)(0x250ULL)); sf = ((u64)(((rsp) - (0x250ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x60) = (u16)(0xaULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x64) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x78) = (u16)(rdx);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rdx));
    rsi = (u64)(r9);
    *(u16*)(rbp - 0x80) = (u16)(rdx);
    return rax;
}

u64 sub_141C83D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rsi + 0x7c0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141C83D38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_141C85170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0xed303e7ed697d9b9) = (u8)((u8)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) << (1ULL)));
    zf = ((u32)((((u32)(rcx)) << (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + rcx*2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u32)(rsp));
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C85DE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x1c8) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rcx + 0x1b0));
    return rax;
}

u64 sub_141C85DF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000001) = (u16)((u32)(rsi));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C86230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_141C86AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    r11 = (u64)(*(u16*)(rsp + 0x30));
    r10 = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86B1A;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86B1A;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86B07;
    *(u8*)(rcx + 0x96b8) = (u8)(1ULL);
    goto L_141C86B30;
    L_141C86B07:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86B1A;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C86B1A;
    *(u8*)(rcx + 0x96b8) = (u8)(1ULL);
    goto L_141C86B30;
    L_141C86B1A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rcx + 0x96b8) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((u32)(rax));
    r10 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)((u32)(rax));
    L_141C86B30:;
    *(u16*)(rcx + 0x96e8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x96c0) = (u16)(rdx);
    *(u16*)(rcx + 0x96c8) = (u16)(r8);
    return rax;
}

u64 sub_141C874C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141C874D6;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9768));
    *(u16*)(rbx + 0x9b70) = (u16)(rsi);
    L_141C874D6:;
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141C88B0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp + 0x118);
    rcx = (u64)(rbx);
    r8 = (u64)(rbp + 0x120);
    return rax;
}

u64 sub_141C88E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4654));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x74)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141C89216(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
}

u64 sub_141C8921B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u8*)(rbp + 0x730) = (u8)((u8)(r15));
    rcx = (u64)(rbx);
    rdi = (u64)(rax - 8);
    return rax;
}

u64 sub_141C89FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax) = (u16)(((*(u16*)(rax + rax)) + (0x81c73f80ULL)));
    zf = ((u16)(((*(u16*)(rax + rax)) + (0x81c73f80ULL))) == 0); sf = ((u16)(((*(u16*)(rax + rax)) + (0x81c73f80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x1c) = (u8)(((*(u8*)(rax + 0x1c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x1c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x1c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x8c) = (u16)(0x43b40000ULL);
    *(u16*)(rcx + 0x90) = (u16)(0x43b40000ULL);
    *(u16*)(rcx + 0x94) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141C8A1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8948088b48000001));
    return rax;
}

u64 sub_141C8A5DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((long long)(rbx) * (long long)(r10)));
    rbx = (u64)(((rbx) >> (3ULL)));
    zf = ((u64)(((rbx) >> (3ULL))) == 0); sf = ((u64)(((rbx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C8D47C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x220) = (u16)(rdi);
    return rax;
}

u64 sub_141C8D484(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x220) = (u16)((u32)(rdi));
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(*(u16*)(rcx + 0x9d20));
    return rax;
}

u64 sub_141C8D940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x58));
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C8D993;
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1c8) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C8D981;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x1c4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141C8D940(rcx, rdx, r8, r9);
    L_141C8D981:;
    rax = (u64)(*(u16*)(rbx + 0x128));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C8D993;
    rcx = (u64)(rbx + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C8D993:;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1e0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C8D9B6;
    rax = (u64)(u32)(0x14ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C8D9B6:;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    r9 = (u64)(u32)(2ULL);
    rbp = (u64)(u32)(*(u16*)(rdi + 0xc8));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141CA41E0_sub_141C8D940(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_141CA3D40_sub_141C8D940(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x1f8));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(r8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C8DA0D;
    r9 = (u64)(u32)(2ULL);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C8DA0D:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C8EC37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000001) = (u16)(((*(u16*)(rax + 0x48000001)) ^ (0xffffff8bULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000001)) ^ (0xffffff8bULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000001)) ^ (0xffffff8bULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rcx));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x17ffffff) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141C8F510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C8F54C;
    L_141C8F517:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C8F52B;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x68));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_141CDEEF0_sub_141C8F510(rcx, rdx, r8, r9);
    L_141C8F52B:;
    rax = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)(rax - 8);
    rax = (u64)(*(u16*)(rbx + 0x80));
    if (zf) { rsi = (u64)(rdi); }
    rax = (u64)(((rax) + (0xa6b0ULL)));
    zf = ((u64)(((rax) + (0xa6b0ULL))) == 0); sf = ((u64)(((rax) + (0xa6b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C8F517;
    L_141C8F54C:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C8F57E;
    L_141C8F560:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C8F580;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C8F560;
    L_141C8F57E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C8F580:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141C8F9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x118ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x118ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x118ULL)); sf = ((u32)((((u32)(rsp)) - (0x118ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x58) = (u16)(xmm[7]);
    *(u16*)(rax - 0x68) = (u16)(xmm[8]);
    *(u16*)(rax - 0x78) = (u16)(xmm[9]);
    *(u16*)(rax - 0x88) = (u16)(xmm[10]);
    *(u16*)(rax - 0x98) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_141C91217(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x14) = (u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rdi + 0x14) = (u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x14)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbx - 0x41fe36ec) = (u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    *(u16*)(rdx - 0x4dfe36ed) = (u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx - 0x4dfe36ed) = (u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C91239(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx + 0x7e01c913) = (u16)(((*(u16*)(rdx + 0x7e01c913)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx + 0x7e01c913)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x7e01c913)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    *(u16*)(rdx + 0x1c01c913) = (u16)(((*(u16*)(rdx + 0x1c01c913)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx + 0x1c01c913)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x1c01c913)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x155d01c9ULL) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbx - 0x41fe36ec) = (u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x41fe36ec)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL) + (cf ? 1 : 0)));
    *(u16*)(rdx - 0x4dfe36ed) = (u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx - 0x4dfe36ed) = (u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x4dfe36ed)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rdx - 0x33fe36ed) = (u16)(((*(u16*)(rdx - 0x33fe36ed)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x33fe36ed)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x33fe36ed)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C91420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rsp = (u64)(0x52264672d342f4fcULL);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C91439;
    rax = (u64)(u32)(rdx + 0x25);
    return rax;
    L_141C91439:;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C91449;
    rax = (u64)(u32)(rcx + 0x24);
    return rax;
    L_141C91449:;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C9197E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xa0) = (u16)(rdx);
    *(u16*)(rcx + 0x1c0) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xa8) = (u16)(rdx);
    *(u16*)(rcx + 0x1c4) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xb0) = (u16)(rdx);
    *(u16*)(rcx + 0x1c8) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xb8) = (u16)(rdx);
    *(u16*)(rcx + 0x1cc) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141C91B1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rax)), _b = (u16)(0x89483f80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20c) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x210) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x238) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x254) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x208) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x218) = (u16)(rdx);
    *(u16*)(rcx + 0x220) = (u16)(rdx);
    *(u16*)(rcx + 0x228) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x230) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x234) = (u16)(0x4e6e6b28ULL);
    return rax;
}

u64 sub_141C91FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x1c0));
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_141C91FE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x48000000));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1c0));
    rcx = (u64)(((rcx) + (0x9668ULL)));
    zf = ((u64)(((rcx) + (0x9668ULL))) == 0); sf = ((u64)(((rcx) + (0x9668ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141C92BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x88ULL);
    if ((zf || (sf != of))) goto L_141C92BF9;
    rdi = (u64)(u32)(*(u8*)(rsp + 0x4b8));
    rsi = (u64)(r15);
    L_141C92BD2:;
    rcx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)((u8)(rdi));
    r8 = (u64)(*(u16*)(rbx + 0x138));
    rdx = (u64)(r14);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C92BD2;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C92BF9:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x114));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C92C7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x6c7501f8) = (u8)(((*(u8*)(rbx + 0x6c7501f8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x6c7501f8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6c7501f8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1bc));
    rcx = (u64)(rbx);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1b8));
    return rax;
}

u64 sub_141C93D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x37) = (u16)(((*(u16*)(rax - 0x37)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rax - 0x37)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rax - 0x37)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rax - 0x37)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsi + 0x2901c940) = (u16)(((*(u16*)(rsi + 0x2901c940)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x2901c940)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x2901c940)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C94230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8dULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x114));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rdi + 0x138));
    *(u16*)(rdi + 0x114) = (u16)((u32)(rcx));
    L_141C94265:;
    { u8 _a = (u8)(*(u8*)(rax + 0xa0)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C942AB;
    rax = (u64)(*(u16*)(rax + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C94265;
    rax = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C942AD;
    xmm[1] = (u64)(*(u16*)(rdi + 0x194));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x114) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_141C951E0_sub_141C94230(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C942AB:;
    rax = (u64)(u32)((u32)(rcx));
    L_141C942AD:;
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x114) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x88)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C942F6;
    L_141C942D0:;
    rcx = (u64)(*(u16*)(r14));
    xmm[1] = (u64)(0);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r14 = (u64)(r14 + 8);
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C942D0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C94300;
    L_141C942F6:;
    rcx = (u64)(rdi);
    rax = F_141C960D0_sub_141C94230(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_141C94300:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141C943F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx + 0x90);
    r14 = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C94422;
    rax = (u64)(u32)(rbp + 0x24);
    goto L_141C944DE;
    L_141C94422:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x114));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9443C;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x114) = (u16)((u32)(rax));
    goto L_141C94475;
    L_141C9443C:;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x114) = (u16)((u32)(rax));
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_141C94475;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((8ULL) & 31))));
    *(u16*)(rcx + 0x114) = (u16)((u32)(rax));
    rax = F_141C960D0_sub_141C943F3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C94475;
    { u8 _r = (u8)(*(u8*)(rax + 0x48)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C94475;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141C95A80_sub_141C943F3(rcx, rdx, r8, r9);
    L_141C94475:;
    rax = (u64)(*(u16*)(rbx + 0x138));
    L_141C94480:;
    { u8 _a = (u8)(*(u8*)(rax + 0xa1)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C94494;
    rax = (u64)(*(u16*)(rax + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C94480;
    goto L_141C94497;
    L_141C94494:;
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    L_141C94497:;
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C944D7;
    L_141C944A1:;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)((u8)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbp = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(rcx + 0x4c));
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C944C3;
    rax = (u64)(u32)((((u32)(rax)) | (0x20ULL)));
    zf = ((u32)((((u32)(rax)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141C944C6;
    L_141C944C3:;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffdfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141C944C6:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C944A1;
    L_141C944D7:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rbp));
    L_141C944DE:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    return rax;
}

u64 sub_141C947CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141C947E8_sub_141C947CA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) << (6ULL)));
    zf = ((u32)((((u32)(rbx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x38e38e39ULL);
    return rax;
}

u64 sub_141C95127(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x1bc));
    xmm[1] = (u64)(*(u16*)(rbx + 0x1b8));
    rcx = (u64)(*(u16*)(r14));
    xmm[3] = (u64)(*(u16*)(rbx + 0x1a8));
    xmm[2] = (u64)(*(u16*)(rbx + 0x1a4));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1b4));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x1ac));
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1a0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r14 = (u64)(r14 + 8);
    if (zf) { rdi = (u64)(u32)((u32)(rax)); }
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C95390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax + rax*8 - 0x49f0c0) = (u8)(((*(u8*)(rax + rax*8 - 0x49f0c0)) + ((u8)(rax)) + (cf ? 1 : 0)));
    if (!zf) { rdi = (u64)(u32)((u32)(r12)); }
    rdx = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((u8)(rdi));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx);
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_141C90210_sub_141C95390(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(((i32)(*(u16*)(rbx + 0x11c)) * (i32)(0x3e9ULL)));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141C95DC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C95E16;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x68));
    rcx = (u64)(((rcx) + (0xa268ULL)));
    zf = ((u64)(((rcx) + (0xa268ULL))) == 0); sf = ((u64)(((rcx) + (0xa268ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CE0420_sub_141C95DC2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C95E16;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x110));
    { u16 _a = (u16)(*(u16*)(rax + 0x1c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C95E16;
    rcx = (u64)(u32)(*(u16*)(rax + 0x2c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x68));
    *(u16*)(rbx + 0x25c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0x80));
    xmm[3] = (u64)(*(u16*)(rax + 0x34));
    rcx = (u64)(((rcx) + (0xa450ULL)));
    zf = ((u64)(((rcx) + (0xa450ULL))) == 0); sf = ((u64)(((rcx) + (0xa450ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141CDF160_sub_141C95DC2(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_141C95E1A;
    L_141C95E16:;
    rcx = (u64)(u32)(*(u8*)(rbp + 0x67));
    L_141C95E1A:;
    rax = (u64)(*(u16*)(rbx + 0x298));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C95E41;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C95E41;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x110));
    r8 = (u64)(rbx + 0x25c);
    r9 = (u64)(rdi);
    rdx = (u64)(u32)(3ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C95E41:;
    rax = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(u32)(*(u16*)(rax + 0x953c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C95E5C;
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141C95E64;
    L_141C95E5C:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72C8));
    L_141C95E64:;
    xmm[3] = (u64)(*(u16*)(rbx + 0x25c));
    xmm[4] = (u64)(*(u16*)(&g_rip_14275DC34));
    xmm[5] = (u64)(*(u16*)(&g_rip_1427BA9F0));
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_141C96B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_141C8F030_sub_141C96B60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C96B87;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141CDA580_sub_141C96B60(rcx, rdx, r8, r9);
    L_141C96B87:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C97340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C97351;
    r11 = (u64)(u32)(r12 + r8);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r11));
    L_141C97351:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C97370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97390;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rax = F_141C97570_sub_141C97370(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_141C97390:;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    return rax;
}

u64 sub_141C97420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rcx + 0x7b802043))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx + 0x7b802043)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rcx + 0x7b802043)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    if (!zf) goto L_141C97441;
    { u8 _a = (u8)(*(u8*)(rsp + 0x1a8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C97441;
    r8 = (u64)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_141C97420(rcx, rdx, r8, r9);
    L_141C97441:;
    rcx = (u64)(*(u16*)(r15));
    rax = F_141CA0170_sub_141C97420(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    return rax;
}

u64 sub_141C97470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141C97CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x180));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (7ULL)));
    zf = ((u32)((((u32)(rdi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    r14 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C97D63;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbp = (u64)(u32)((u32)(r8)); }
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97D63;
    rdx = (u64)(r14);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    L_141C97D30:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(r14 + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(r14)); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    r14 = (u64)(u32)((u32)(rax));
    rax = (u64)(rdx + 1);
    if ((sf != of)) { rax = (u64)(rdx); }
    rdx = (u64)(rax);
    rbp = (u64)(u32)((((u32)(rbp)) - (1ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(1ULL)); cf = ((u32)((u32)(rbp)) < (u32)(1ULL)); sf = ((u32)((((u32)(rbp)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97D30;
    L_141C97D63:;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97D98;
    rcx = (u64)((long long)(i32)((u32)(r14)));
    r8 = (u64)(rbp);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffULL);
    rax = F_1404FF610_sub_141C97CF0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x180));
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((0 - ((u32)(rbp))));
    rsi = (u64)(u32)(rsi + rbp*8);
    L_141C97D98:;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C97DC8;
    rdx = (u64)((long long)(i32)((u32)(r14)));
    L_141C97DA0:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdi)) & 31))));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(rdx); }
    if ((sf != of)) { rdi = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C97DA0;
    L_141C97DC8:;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x2c));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C97DD9;
    r11 = (u64)(u32)(r12 + r8);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r11));
    L_141C97DD9:;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + rax)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C97E18;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r11));
    rcx = (u64)(rbx);
    rax = F_141C97570_sub_141C97CF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_141C97E18:;
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0x58))));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + rax + 4) = (u16)((u32)(r12));
    r12 = (u64)(*(u16*)(rsp + 0x138));
    r14 = (u64)(rbx + 0x50);
    rbp = (u64)(*(u16*)(rsp + 0x170));
    return rax;
}

u64 sub_141C98230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_141C983F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x3883c710ULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xc7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi + rdx*4) = (u16)(((*(u16*)(rsi + rdx*4)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xc7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax - 0x6a) = (u16)(((*(u16*)(rax - 0x6a)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x5476b7c1) = (u8)(((*(u8*)(rax - 0x5476b7c1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x5476b7c1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x5476b7c1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_141C98980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C989A3;
    rax = (u64)(u32)(rdx + 0x25);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C989A3:;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_141C98D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C98DA1;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx - 8);
    rdx = (u64)(rsi);
    if (zf) { rcx = (u64)(rbp); }
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C98DA3;
    rbx = (u64)(*(u16*)(rbx));
    return F_141C98D70_sub_141C98D80(rcx, rdx, r8, r9);
    L_141C98DA1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C98DA3:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141C99760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C99760:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[6]);
    rax = F_141C951E0_sub_141C99760(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C99760;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141C999DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax + 0x8e90000) = (u16)(((*(u16*)(rax + rax + 0x8e90000)) | (0xcc000000ULL)));
    zf = ((u16)(((*(u16*)(rax + rax + 0x8e90000)) | (0xcc000000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + rax + 0x8e90000)) | (0xcc000000ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C999F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x48));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C99A33;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 0x90)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(rax + 0x94));
    goto L_141C99A3E;
    L_141C99A33:;
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    L_141C99A3E:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x8c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x94) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141C99A52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax - 0x74b80000) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C99A93;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    if (zf) { rbx = (u64)(rsi); }
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99A93;
    L_141C99A76:;
    rcx = (u64)(rbx);
    rax = F_141C999F0_sub_141C99A52(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(rax - 8);
    if (zf) { rbx = (u64)(rsi); }
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C99A76;
    L_141C99A93:;
    rsi = (u64)(rdi + 0x58);
    rdi = (u64)(*(u16*)(rdi + 0x58));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C99AD5;
    L_141C99AA0:;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x38);
    rax = F_141C90650_sub_141C99A52(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx);
    rax = F_141C927C0_sub_141C99A52(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C99AA0;
    L_141C99AD5:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C99CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x48));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C99CC0;
    xmm[0] = (u64)(*(u16*)(rax + 0x9c));
    goto L_141C99CC8;
    L_141C99CC0:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    L_141C99CC8:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x98)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141C99DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C99EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = F_141C955E0_sub_141C99EF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C9A290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x49c08548ULL);
    rcx = (u64)(u32)((u32)(rcx));
    if (!zf) { rdx = (u64)(rax); }
    rax = F_141C9FDD0_sub_141C9A290(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x5e715b52ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5e715b52ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5e715b52ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C9B3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xbbe0cfULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xbbe0cfULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xbbe0cfULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E92DC));
    *(u16*)(rsp + 0xd0) = (u16)(rsi);
    rsi = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xd8) = (u16)(r12);
    *(u16*)(rsp + 0xe0) = (u16)(r13);
    *(u16*)(rsp + 0xa8) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0xa0) = (u16)(r15);
    r15 = (u64)(u32)(0x1eULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7298));
    r12 = (u64)(u32)(r15 - 0x1d);
    r13 = (u64)(u32)(r15 - 0x16);
    xmm[0] = (u64)(*(u16*)(rsi));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141C9B452;
    r10 = (u64)(u32)((u16)(rdi));
    goto L_141C9B492;
    L_141C9B452:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141C9B45F;
    r10 = (u64)(u32)(0x1fULL);
    goto L_141C9B492;
    L_141C9B45F:;
    rax = F_140543A40_sub_141C9B3E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (1ULL)));
    zf = ((u16)((((u16)(rax)) >> (1ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u16)(rax));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C9B488;
    r10 = (u64)(u32)((u16)(r15));
    goto L_141C9B492;
    L_141C9B488:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141C9B492;
    r10 = (u64)(u32)((u16)(r12));
    L_141C9B492:;
    rax = (u64)(u32)((u8)(r14));
    r9 = (u64)(rbp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + r14);
    r8 = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (7ULL)));
    zf = ((u8)((((u8)(rcx)) & (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (3ULL)));
    zf = ((u8)((((u8)(r8)) >> (3ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u8)(r8));
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(r13)); }
    rax = (u64)(u32)((u8)(rax));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rdx + 8);
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((u8)(rax));
    if ((cf || zf)) { rcx = (u64)(u32)((u32)(rdx)); }
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r10)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r10)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)((u16)(r10)) << ((8ULL) & 15)) | ((u16)((u16)(r10)) >> ((16 - ((8ULL) & 15)) & 15))));
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) | (*(u16*)(r9 + 0xb2))));
    zf = ((u16)((((u16)(r10)) | (*(u16*)(r9 + 0xb2)))) == 0); sf = ((u16)((((u16)(r10)) | (*(u16*)(r9 + 0xb2)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C9B960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x1c) = (u16)(xmm[6]);
    *(u16*)(rdx + 0x20) = (u16)(xmm[10]);
    *(u16*)(rdx + 0x24) = (u16)(r10);
    *(u16*)(rdx + 0x2c) = (u16)(xmm[8]);
    *(u16*)(rdx + 0x30) = (u16)(r10);
    *(u16*)(rdx + 0x38) = (u16)((u32)(r10));
    *(u16*)(rdx + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x40) = (u16)((u32)(r10));
    *(u16*)(rdx + 0x44) = (u16)(xmm[8]);
    *(u16*)(rdx + 0x48) = (u16)(r10);
    *(u16*)(rdx + 0x50) = (u16)(r10);
    *(u16*)(rdx + 0x58) = (u16)(xmm[7]);
    return F_141C9B9EF_sub_141C9B960(rcx, rdx, r8, r9);
    *(u16*)(rdx + 4) = (u16)((u32)(r10));
    *(u16*)(rdx + 8) = (u16)(xmm[6]);
    *(u16*)(rdx + 0xc) = (u16)(xmm[8]);
    *(u16*)(rdx + 0x10) = (u16)(r10);
    *(u16*)(rdx + 0x18) = (u16)((u32)(r10));
    *(u16*)(rdx + 0x1c) = (u16)(xmm[10]);
    *(u16*)(rdx + 0x20) = (u16)(xmm[6]);
    *(u16*)(rdx + 0x24) = (u16)(xmm[8]);
    *(u16*)(rdx + 0x28) = (u16)(r10);
    *(u16*)(rdx + 0x30) = (u16)(r10);
    *(u16*)(rdx + 0x38) = (u16)((u32)(r10));
    *(u16*)(rdx + 0x3c) = (u16)(xmm[8]);
    return rax;
}

u64 sub_141C9D4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(*(u16*)(rcx + 0x9110));
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (0x90d8ULL)));
    zf = ((u64)(((rcx) + (0x90d8ULL))) == 0); sf = ((u64)(((rcx) + (0x90d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rdx + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_141C9D940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x98));
    return rax;
}

u64 sub_141C9DE95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xa0) = (u8)(((*(u8*)(rax + 0xa0)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141C9E480(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x28));
    r10 = (r10 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    r14 = (u64)(rdx);
    rbx = (u64)(*(u16*)(rcx + 0x20d0));
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C9E4CF;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141C81430_sub_141C9E480(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141CA00F0_sub_141C9E480(rcx, rdx, r8, r9);
    r10 = (r10 & ~0xFFULL) | (u8)(1ULL);
    L_141C9E4CF:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 0x8c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C9F000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xf2e3a8ULL)));
    zf = ((u32)((((u32)(rax)) | (0xf2e3a8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xf2e3a8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142859450));
    r9 = (u64)(u32)(0x8baULL);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141C9F000(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C9F130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x1c0)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141C9F970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax - 1)));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x30ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rcx)) - (0x30ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141C9FAA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    rdx = (u64)(rdx - 1);
    *(u8*)(rcx - 1) = (u8)((u8)(rax));
    rcx = (u64)(rcx - 1);
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141CA0260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141CA0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA0462;
    rax = (u64)(u32)(rcx + 0x26);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141CA0462:;
    rax = F_141D1C830_sub_141CA0450(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA04F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp + 0x70);
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_141CA0720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(r10 + 0xc0) = (u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(r10 + 0x5c) = (u16)(((*(u16*)(r10 + 0x5c)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0x5c)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x5c)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0xc0) = (u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(r10 + 0x60) = (u16)(((*(u16*)(r10 + 0x60)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0x60)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x60)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0xc0) = (u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(r10 + 0x64) = (u16)(((*(u16*)(r10 + 0x64)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r10 + 0x64)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x64)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x98) = (u16)(((*(u16*)(rcx + 0x98)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x98)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x98)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 0x94) = (u16)(((*(u16*)(rcx + 0x94)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x94)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x94)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc0)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA14B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbx = (u64)(*(u16*)(rcx));
    r15 = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141CA1550;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA1525;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA1507;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CA14FE;
    L_141CA14F0:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA1507;
    rsi = (u64)(u32)(((u32)(rsi)) - 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141CA14F0;
    L_141CA14FE:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA1598;
    L_141CA1507:;
    rax = (u64)(u32)(0x4cULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141CA1525:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA1507;
    L_141CA1530:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(r14);
    rax = F_141C9FBB0_sub_141CA14B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA1546;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CA1598;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    L_141CA1546:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA1530;
    goto L_141CA1507;
    L_141CA1550:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA1570;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA1507;
    L_141CA1560:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141CA1598;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA1560;
    goto L_141CA1507;
    L_141CA1570:;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA1507;
    L_141CA1575:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141CA158B;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(r14);
    rax = F_141C9FBB0_sub_141CA14B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA1598;
    L_141CA158B:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA1575;
    goto L_141CA1507;
    L_141CA1598:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(r15 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141CA1686(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141CA168F;
    rax = (u64)(u32)(0x2bULL);
    L_141CA168F:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141CA1793(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rbp))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 1) = (u16)(((*(u16*)(rsi - 1)) - ((u64)(long long)(-1LL)) - (cf ? 1 : 0)));
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142859610));
    r9 = (u64)(u32)(0x66ULL);
    return rax;
}

u64 sub_141CA1836(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf2bb70ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf2bb70ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf2bb70ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142859610));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(0x90ULL);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141CA1836(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_141CA1D3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xca850fULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1a8));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1a8) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141CA1F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r9 - 1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    cf = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x48) = (u8)(((*(u8*)(rbx + rbp + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428596E0));
    r9 = (u64)(u32)(0x2baULL);
    return rax;
}

u64 sub_141CA2900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000001) = (u16)(((*(u16*)(rax + 0x48000001)) | (0x1f08189ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000001)) | (0x1f08189ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000001)) | (0x1f08189ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1f8) = (u16)(rax);
    *(u16*)(rcx + 0x16c) = (u16)(rax);
    *(u16*)(rcx + 0x180) = (u16)(rax);
    *(u16*)(rcx + 0x17c) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x174) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1e8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141CA2C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1a8));
    rcx = (u64)(rbx + 0x44);
    rdx = (u64)(rsi);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA2C47;
    r8 = (u64)(u32)(0x80ULL);
    rax = F_141CDCA40_sub_141CA2C20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x44);
    rax = F_141CDCBF0_sub_141CA2C20(rcx, rdx, r8, r9);
    goto L_141CA2C52;
    L_141CA2C47:;
    r8 = (u64)(u32)(0x100ULL);
    rax = F_141C9FDD0_sub_141CA2C20(rcx, rdx, r8, r9);
    L_141CA2C52:;
    *(u8*)(rbx + 0x143) = (u8)((u8)(r15));
    rax = (u64)(*(u16*)(rbx + 0x1b0));
    return rax;
}

u64 sub_141CA2C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA2C8A;
    r10 = (u64)(*(u16*)(rax + 0x96f0));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA2C8A;
    rax = (u64)(rbx + 0x30);
    rdx = (u64)(u32)((u32)(rbp));
    r9 = (u64)(rbx + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rbx + 0x2c);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    L_141CA2C8A:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA2C97;
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    L_141CA2C97:;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141CA3940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x174) = (u16)((u32)(r13));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffff6fULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffff6fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffff6fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x17c) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x1e8) = (u16)((u32)(r13));
    return rax;
}

u64 sub_141CA3953(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1e8) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x194) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x1a8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141CA3A0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xf299a1ULL)));
    zf = ((u32)((((u32)(rax)) | (0xf299a1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xf299a1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rax = F_141CA00F0_sub_141CA3A0A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    *(u16*)(rax + 0x10) = (u16)(1ULL);
    return rax;
}

u64 sub_141CA3AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1a8));
    return rax;
}

u64 sub_141CA3DCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141CA3E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x3c) = (u16)(1ULL);
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    r9 = (u64)(rdi);
    *(u8*)(rsp + 0x80) = (u8)((u8)(rax));
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA3F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x1c8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + 0x1cc) = (u16)((u32)(rcx));
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    if ((cf || zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1cc));
    return rax;
}

u64 sub_141CA3F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x73) = (u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x73)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141CA42B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    return rax;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_141CA44E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(rcx))));
    rdi = (u64)(u32)(rcx - 0x1c);
    rbx = (u64)(((rbx) >> (3ULL)));
    zf = ((u64)(((rbx) >> (3ULL))) == 0); sf = ((u64)(((rbx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(*(u16*)(rsp + 0x124))));
    return F_141CA466D_sub_141CA44E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1ca4c0c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rbx + 0xd);
    return rax;
}

u64 sub_141CA45E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return F_141CA463A_sub_141CA45E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rcx = (u64)(u32)(0x18ULL);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return F_141CA463A_sub_141CA45E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rcx = (u64)(u32)(0x20ULL);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return F_141CA463A_sub_141CA45E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1ca4c8c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0xeULL)));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141CA463A_sub_141CA45E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) << (6ULL)));
    zf = ((u32)((((u32)(rbx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x38e38e39ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rbx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA56A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141CA58B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rcx + 0x188));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rax = F_141CA00F0_sub_141CA58B0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + 0x198);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141CA593D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141CA58F0:;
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
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CA58B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141CA58F0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141CA593D:;
    rcx = (u64)(*(u16*)(rdi + 0x188));
    rax = F_141CA0170_sub_141CA58B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(rdi);
    *(u16*)(rdi) = (u16)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rbp);
    *(u8*)(rdi + 0x168) = (u8)((u8)(rbp));
    return rax;
}

u64 sub_141CA59C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    return rax;
}

u64 sub_141CA5BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r15));
    *(u16*)(rbp + 0x20) = (u16)(r15);
    { u8 _a = (u8)(*(u8*)(rcx + 0x168)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141CA5CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x70) = (u8)(((*(u8*)(rbx + rcx*4 - 0x70)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x70)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x70)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL)));
    zf = ((u8)((((u8)(rax)) + (8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + 0x908)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141CA5E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rax + 0x914) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rax + 0x50) = (u16)(((*(u16*)(rax + 0x50)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x50)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x50)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA5FD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_141D1D2B0_sub_141CA5FD6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA6C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA6F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_141CA6F4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    { u8 _r = (u8)(*(u8*)(rcx + 0x4c)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141CA7032(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x10ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_141CA7050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x18ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    r15 = (u64)(u32)((u32)(rax));
    return F_141CA711F_sub_141CA7050(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x20ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_141CA71E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((u32)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA725A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0xc8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141CA726B;
    r8 = (u64)(u32)((u8)(r14));
    rax = F_141C8EDD0_sub_141CA725A(rcx, rdx, r8, r9);
    L_141CA726B:;
    *(u16*)(rbx + 0x74) = (u16)((u32)(rdi));
    rbp = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rsi + 0x230));
    return rax;
}

u64 sub_141CA7340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141CA7340:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(r14 + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CA7340;
    rcx = (u64)(*(u16*)(rsi + 0x230));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rax = F_141C8A4B0_sub_141CA7340(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x1b0));
    rcx = (u64)(*(u16*)(rax + 0x808));
    return rax;
}

u64 sub_141CA7DAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    return F_141CA7CAF_sub_141CA7DAB(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xc0)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141CA7DDE;
    L_141CA7DC0:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA7DD0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    L_141CA7DD0:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CA7DC0;
    L_141CA7DDE:;
    rax = (u64)(*(u16*)(rsi + 0x1b0));
    *(u16*)(rsi + 0x1b8) = (u16)(2ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141CA7DFB;
    *(u16*)(rax + 0x914) = (u16)((u32)(r15));
    L_141CA7DFB:;
    *(u8*)(rbx + 0x90) = (u8)(1ULL);
    rdi = (u64)(u32)((u32)(r15));
    return F_141CA7EDD_sub_141CA7DAB(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0x94))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0x94))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0x94))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0x94)))) >> (31)) & 1; of = 0;
    if (!sf) goto L_141CA7E1E;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r13 + 0x48))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r13 + 0x48)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r13 + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    L_141CA7E1E:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x64));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(*(u16*)(rbx + 0x60));
    return rax;
}

u64 sub_141CA7F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_141C9DF30_sub_141CA7F30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CA8998(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x1e0) = (u16)(r14);
    *(u16*)(rdi + 0x1f8) = (u16)(r14);
    *(u16*)(rdi + 0x1bc) = (u16)((u32)(r14));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) + (0xfULL)));
    zf = ((u64)(((rax) + (0xfULL))) == 0); sf = ((u64)(((rax) + (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CA89C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rax + 2)); *(u16*)(rax + 2) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24) = (u16)((u32)(r14));
    rax = (u64)(*(u16*)(rbp + 0xc8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141CA89E3;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(*(u16*)(rax + 0xc28));
    L_141CA89E3:;
    *(u16*)(rdi + 0x230) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141CAAF28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(r14 + 0x90);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141CAB030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    rax = (u64)(((rax) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rax) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rax) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rax) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141CAAB70));
    *(u16*)(r14 + 0xe0) = (u16)(rax);
    *(u16*)(rbx + 0x5c4) = (u16)(7ULL);
    return rax;
}

u64 sub_141CAB89B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4b941ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(u32)(r9 - 3);
    rax = F_141CA2CC0_sub_141CAB89B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAD745(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x207ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141CAD745(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAD824(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x1b0ULL);
    *(u16*)(rbx + 0x1c4) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_141CADFF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x11c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141CAEE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BCDE70));
    r8 = (u64)(u32)(0xf8ULL);
    rax = F_1404FF610_sub_141CAEE50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141CAEF30));
    *(u16*)(&g_rip_142BCDE78) = (u16)(0x10100ULL);
    return rax;
}

u64 sub_141CAEE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf1efffULL)));
    zf = ((u32)((((u32)(rax)) + (0xf1efffULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf1efffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCDE88) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14285A378));
    rcx = (u64)((u64)(&g_rip_141CAEC20));
    *(u16*)(&g_rip_142BCDE70) = (u16)(rax);
    *(u16*)(&g_rip_142BCDE90) = (u16)(rcx);
    return rax;
}

u64 sub_141CAEF43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r10); }
    rcx = (u64)(rax);
    return F_141CAEF60_sub_141CAEF43(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141CAEF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc30ULL)));
    zf = ((u64)(rsp) == (u64)(0xc30ULL)); cf = ((u64)(rsp) < (u64)(0xc30ULL)); sf = ((u64)(((rsp) - (0xc30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x40));
    r15 = (u64)(rcx + 0x338);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc68) = (u16)(rdi);
    return rax;
}

u64 sub_141CAF5B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfe55b002ULL)));
    zf = ((u32)((((u32)(rax)) | (0xfe55b002ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfe55b002ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx - 0x38);
    return rax;
}

u64 sub_141CAF640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rsi = (u64)(r8);
    *(u16*)(rcx + 0x88) = (u16)(0xfULL);
    return rax;
}

u64 sub_141CAF970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141CB04A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BCE2C0));
    r8 = (u64)(u32)(0xe8ULL);
    rax = F_1404FF610_sub_141CB04A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14285A630));
    rcx = (u64)((u64)(&g_rip_142BCE2C0));
    rax = F_141C9FBE0_sub_141CB04A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BCE1A0));
    *(u16*)(&g_rip_142BCE2E0) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BCE318) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CB0300));
    *(u16*)(&g_rip_142BCE2E8) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141CB1EF0));
    *(u16*)(&g_rip_142BCE320) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CB1D90));
    *(u16*)(&g_rip_142BCE2F0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141CB05E0));
    *(u16*)(&g_rip_142BCE328) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CB1E50));
    rcx = (u64)((u64)(&g_rip_141CB2150));
    *(u16*)(&g_rip_142BCE2F8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141CB07D0));
    *(u16*)(&g_rip_142BCE3A0) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CB0580));
    *(u16*)(&g_rip_142BCE300) = (u16)(rax);
    *(u16*)(&g_rip_142BCE398) = (u16)(rcx);
    return rax;
}

u64 sub_141CB20FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rax));
    *(u16*)(r8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(((rdx) + (0x90d8ULL)));
    zf = ((u64)(((rdx) + (0x90d8ULL))) == 0); sf = ((u64)(((rdx) + (0x90d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r8 + 8) = (u16)(rcx);
    *(u16*)(r8) = (u16)(rdx);
    *(u16*)(rdx + 8) = (u16)(r8);
    rcx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(r8 + 0x18) = (u16)(rbx);
    *(u16*)(r8 + 0x30) = (u16)(8ULL);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rcx + 0x20d0));
    rax = F_141CA0170_sub_141CB20FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141CB2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x22c));
    return rax;
}

u64 sub_141CB22B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x2bdULL);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141CB22B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x210) = (u16)(rax);
    rcx = (u64)(rax + 0xf);
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x208) = (u16)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141CB3D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x38) = (u16)(((*(u16*)(rax - 0x38)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rax - 0x38)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rax - 0x38)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rax - 0x38)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rsi);
    r11 = (u64)(u32)((u32)(r9));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsi = (u64)(rdx);
    rdi = (u64)(u32)(*(u16*)(rsp + 0xf8));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((u32)(rdi));
    r12 = (u64)(u32)((u32)(r13));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141CB3DAA;
    L_141CB3DA0:;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141CB3DA0;
    L_141CB3DAA:;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x110)));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsp + 0xd0) = (u16)(rbp);
    *(u16*)(rsp + 0xa8) = (u16)(r14);
    *(u16*)(rsp + 0xa0) = (u16)(r15);
    *(u16*)(rsp + 0x80) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[8]);
    return rax;
}

u64 sub_141CB5175(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x1c4);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    rdx = (u64)(u32)(0x1f8ULL);
    rax = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_141CB5500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(r15);
    *(u16*)(rsp + 0x80) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(&g_rip_14269ED88));
    *(u16*)(rsp + 0x70) = (u16)(xmm[8]);
    xmm[8] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(&g_rip_14269F73C));
    *(u16*)(rsp + 0x50) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp + 0x40) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_14285A1A8));
    return rax;
}

u64 sub_141CB5750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x408bb9c1) = (u8)(((*(u8*)(rbx + 0x408bb9c1)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x408bb9c1)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x408bb9c1)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(r10 + rcx*4));
    xmm[3] = (u64)(xmm[10]);
    goto L_141CB5771;
    xmm[3] = (u64)(*(u16*)(r10 + rcx*4 + 0x230));
    L_141CB5771:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x218));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)((u32)(r8));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CB57B0;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_141CB57B9;
    L_141CB57B0:;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141CB57B9;
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    L_141CB57B9:;
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CB57CC;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_141CB57D5;
    L_141CB57CC:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141CB57D5;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    L_141CB57D5:;
    rbp = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[3]); return (long long)(*(float*)&_ub); })());
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_141CB6180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_141CB6250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbx + rax)); *(u8*)(rbx + rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x234));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x308)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x300)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x2f8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x2b4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x2fc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x2f4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x1f4) = (u16)(xmm[5]);
    xmm[5] = (u64)(xmm[6]);
    *(u16*)(rsi + 0x274) = (u16)(xmm[4]);
    *(u16*)(rsi + 0x234) = (u16)(xmm[2]);
    *(u16*)(rsi + 0x2b4) = (u16)(xmm[3]);
    *(u16*)(rcx - 4) = (u16)(xmm[4]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rdx + rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsi + 0x1f4));
    xmm[3] = (u64)(*(u16*)(rsi + 0x274));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x304)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x234));
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x300)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x308)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x2f8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x2b4));
    return rax;
}

u64 sub_141CB6330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x2f4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x1f4) = (u16)(xmm[5]);
    *(u16*)(rsi + 0x274) = (u16)(xmm[4]);
    *(u16*)(rsi + 0x234) = (u16)(xmm[2]);
    *(u16*)(rsi + 0x2b4) = (u16)(xmm[3]);
    *(u16*)(rcx) = (u16)(xmm[4]);
    xmm[5] = (u64)(*(u16*)(rdx + rcx + 4));
    xmm[2] = (u64)(*(u16*)(rsi + 0x1f4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rsi + 0x274));
    xmm[4] = (u64)(xmm[2]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x304)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x234));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x308)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x300)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x2f8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsi + 0x2b4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rsi + 0x2fc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rsi + 0x2f4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x1f4) = (u16)(xmm[5]);
    xmm[5] = (u64)(xmm[6]);
    *(u16*)(rsi + 0x274) = (u16)(xmm[4]);
    *(u16*)(rsi + 0x234) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141CB87D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(rax - 8));
    xmm[5] = (u64)(*(u16*)(rax - 4));
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[3]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CB8820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rsp + 0x128)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(xmm[0]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rax + 0xc));
    xmm[4] = (u64)(xmm[1]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141CB90E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1e8) = (u16)(rax);
    return rax;
}

u64 sub_141CB9730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_141CBB9A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    rax = F_140546DD0_sub_141CBB9A7(rcx, rdx, r8, r9);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14285B30C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = F_1405429D0_sub_141CBB9A7(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[5] = (u64)(xmm[7]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1427BA9E0));
    return rax;
}

u64 sub_141CBC3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(0xffffd8f0ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141CBC3EA;
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141CBC3EC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141CBC3EA:;
    *(u16*)(rdx) = (u16)((u32)(rax));
    L_141CBC3EC:;
    xmm[6] = (u64)(0);
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_141CBC400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x92cda2ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x92cda2ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x92cda2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x230) = (u16)(xmm[6]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425EB4C0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = F_140546DD0_sub_141CBC400(rcx, rdx, r8, r9);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14285B30C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    rax = F_1405429D0_sub_141CBC400(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[5] = (u64)(xmm[7]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1427BA9E0));
    xmm[3] = (u64)(xmm[2]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbx + 0x21c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141CBCA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BCF570));
    r8 = (u64)(u32)(0xe8ULL);
    rax = F_1404FF610_sub_141CBCA80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14285B2F0));
    rcx = (u64)((u64)(&g_rip_142BCF570));
    rax = F_141C9FBE0_sub_141CBCA80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141CBD910));
    *(u16*)(&g_rip_142BCF590) = (u16)(0x10100ULL);
    *(u16*)(&g_rip_142BCF5D0) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CBC510));
    *(u16*)(&g_rip_142BCF598) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142BCF0A0));
    *(u16*)(&g_rip_142BCF5C8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CBD820));
    *(u16*)(&g_rip_142BCF5A0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_141CBCD30));
    *(u16*)(&g_rip_142BCF5D8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_141CBD870));
    rcx = (u64)((u64)(&g_rip_141CBDCA0));
    *(u16*)(&g_rip_142BCF5A8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141CBD640));
    *(u16*)(&g_rip_142BCF650) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141CBCB70));
    *(u16*)(&g_rip_142BCF5B0) = (u16)(rax);
    *(u16*)(&g_rip_142BCF648) = (u16)(rcx);
    return rax;
}

u64 sub_141CBDA7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x2fULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x2fULL) & 7)) & 7))));
    *(u8*)(rbx + 0x1b) = (u8)(((*(u8*)(rbx + 0x1b)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x1b)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1b)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    return F_141CBDB8F_sub_141CBDA7D(rcx, rdx, r8, r9);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    return F_141CBDB8F_sub_141CBDA7D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    *(u16*)(rax + 0x1c) = (u16)(xmm[2]);
    return F_141CBDB8F_sub_141CBDA7D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    *(u16*)(rax + 0x20) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141CBDAD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(((*(u16*)(rax + 0x20)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    return F_141CBDB8F_sub_141CBDAD3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    *(u16*)(rax + 0x24) = (u16)(xmm[2]);
    return F_141CBDB8F_sub_141CBDAD3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    *(u16*)(rax + 0x28) = (u16)(xmm[2]);
    return F_141CBDB8F_sub_141CBDAD3(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141CBDB1C;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rbx + 0x800));
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax) = (u16)((u32)(rcx));
    return F_141CBDB8F_sub_141CBDAD3(rcx, rdx, r8, r9);
    L_141CBDB1C:;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(*(u16*)(rbx + 0x800));
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rax) = (u16)((u32)(rcx));
    return F_141CBDB8F_sub_141CBDAD3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x800));
    return rax;
}

u64 sub_141CBE560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141CBE7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL)));
    zf = ((u8)((((u8)(rax)) + (2ULL))) == 0); sf = ((u8)((((u8)(rax)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rcx + 0x20c));
    xmm[10] = (u64)(*(u16*)(rcx + 0x208));
    xmm[11] = (u64)(*(u16*)(rcx + 0x214));
    xmm[13] = (u64)(*(u16*)(rcx + 0x218));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x180) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + 0x30c));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rcx + 0x308));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 0x210));
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rsp) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142BCF7BC) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x180));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x18) = (u16)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rcx + 0x310));
    *(u16*)(rcx + 0x200) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141CBE8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x208) = (u16)(xmm[7]);
    xmm[1] = (u64)(xmm[10]);
    *(u16*)(rcx + 0x1fc) = (u16)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x180) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x180));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[13]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x204) = (u16)(xmm[6]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x20c));
    *(u16*)(rsp + 0x180) = (u16)(xmm[6]);
    return rax;
}

u64 sub_141CBE910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x18));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x210) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x214));
    *(u16*)(rcx + 0x20c) = (u16)(xmm[15]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x218) = (u16)((u32)(rax));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rsp + 0x180)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x214) = (u16)(xmm[6]);
    return rax;
}

} // namespace wow
