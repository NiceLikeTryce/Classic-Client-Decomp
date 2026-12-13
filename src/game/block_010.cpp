#include "wow/types.h"

namespace wow {

extern void T_sub_140295580();
void sub_140295580() { T_sub_140295580(); }
extern void T_sub_1402A1400();
void sub_1402A1400() { T_sub_1402A1400(); }
extern void T_sub_1402A8610();
void sub_1402A8610() { T_sub_1402A8610(); }
extern void T_sub_1402A9900();
void sub_1402A9900() { T_sub_1402A9900(); }
extern void T_sub_1402A9910();
void sub_1402A9910() { T_sub_1402A9910(); }
extern void T_sub_1402A9920();
void sub_1402A9920() { T_sub_1402A9920(); }
extern void T_sub_1402A9930();
void sub_1402A9930() { T_sub_1402A9930(); }
extern void T_sub_1402A9940();
void sub_1402A9940() { T_sub_1402A9940(); }
extern void T_sub_1402A9950();
void sub_1402A9950() { T_sub_1402A9950(); }
extern void T_sub_1402A9960();
void sub_1402A9960() { T_sub_1402A9960(); }
extern void T_sub_1402A9970();
void sub_1402A9970() { T_sub_1402A9970(); }
extern void T_sub_1402A9980();
void sub_1402A9980() { T_sub_1402A9980(); }
extern void T_sub_1402A9990();
void sub_1402A9990() { T_sub_1402A9990(); }
extern void T_sub_1402AA9C0();
void sub_1402AA9C0() { T_sub_1402AA9C0(); }
extern void T_sub_1402AB1A0();
void sub_1402AB1A0() { T_sub_1402AB1A0(); }
extern void T_sub_1402B5080(void*, u32);
void sub_1402B5080(void* a) { T_sub_1402B5080(a, 0x80); }
extern void T_sub_1402BBC60();
void sub_1402BBC60() { T_sub_1402BBC60(); }

extern void T_sub_1402A7FB0(void*, u32, u32);
void sub_1402A7FB0(u8* a, u8* b) { T_sub_1402A7FB0(*reinterpret_cast<void**>(a + 0x10), 6, *reinterpret_cast<u32*>(b + 0x20)); }

extern void T_sub_1402A1410(u32);
void sub_1402A1410() { T_sub_1402A1410(1); }

extern void T_sub_141FE6130(u32);
void sub_141FE6130() { T_sub_141FE6130(1); }

extern void T_sub_1402A7FD0(void*, u32, u32);
void sub_1402A7FD0(u8* a, u8* b) { T_sub_1402A7FD0(*reinterpret_cast<void**>(a + 0x10), 3, *reinterpret_cast<u32*>(b + 0x20)); }

extern u8 g_sub_1402A0C40; extern void T_sub_1402A0C40();
void sub_1402A0C40() { if (g_sub_1402A0C40) T_sub_1402A0C40(); }

extern u8 g_sub_14171B1C0; extern void T_sub_14171B1C0();
void sub_14171B1C0() { if (g_sub_14171B1C0) T_sub_14171B1C0(); }
extern u8 g_sub_14171DBC0; extern void T_sub_14171DBC0();
void sub_14171DBC0() { if (g_sub_14171DBC0) T_sub_14171DBC0(); }
extern u8 g_sub_14171DBD0; extern void T_sub_14171DBD0();
void sub_14171DBD0() { if (g_sub_14171DBD0) T_sub_14171DBD0(); }
extern u8 g_sub_14171DBF0; extern void T_sub_14171DBF0();
void sub_14171DBF0() { if (g_sub_14171DBF0) T_sub_14171DBF0(); }

extern void T_sub_140293DE0(void*, u32, u64);
void sub_140293DE0(u8* a, u8* b) { T_sub_140293DE0(a, 0, (u64)(b - a)); }

extern u8 g_sub_1402BB3A0; extern void A_sub_1402BB3A0(void*); extern void B_sub_1402BB3A0(void*);
void sub_1402BB3A0(void* a, void* b) { A_sub_1402BB3A0(&g_sub_1402BB3A0); B_sub_1402BB3A0(b); }

extern void T_sub_1402A7F80(void*, u32);
void sub_1402A7F80(void* a, u8* b) { T_sub_1402A7F80(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x18) + 0x10), 0); }

extern void A_sub_1402A3C40(void*); extern void B_sub_1402A3C40(void*, u32);
void sub_1402A3C40(void** p) { void* o = *p; if (o) { A_sub_1402A3C40(o); B_sub_1402A3C40(o, 0x508); } }

extern u8 vt_sub_1402AFFD0, g_sub_1402AFFD0; extern void A_sub_1402AFFD0(void*, void*, i32, u32); extern void B_sub_1402AFFD0(void*);


extern void A_sub_1402B4B00(void*); extern void B_sub_1402B4B00(void*, void*, u32); extern void C_sub_1402B4B00(void*);
void sub_1402B4B00(u8* p, void* a, void* b, void** d) { A_sub_1402B4B00(p + 0x2b8); B_sub_1402B4B00(p + 0x2e8, d[0], *reinterpret_cast<u32*>(reinterpret_cast<u8*>(d) + 0x10)); C_sub_1402B4B00(p + 0x2b8); }

extern u8 v1_sub_1402B8440, v2_sub_1402B8440;

extern void A_sub_1402B8890(u32, void*); extern void T_sub_1402B8890();

extern void* g1_sub_1402BB7D0; extern u8 g2_sub_1402BB7D0; extern void A_sub_1402BB7D0(void*, void*, u32); extern void T_sub_1402BB7D0(u8, u8);
void sub_1402BB7D0(u32 a, u32 b, u32 c) { A_sub_1402BB7D0(g1_sub_1402BB7D0, &g2_sub_1402BB7D0, b); T_sub_1402BB7D0(b == 0, c != 0); }

extern void* g1_sub_1402BB440; extern u8 g2_sub_1402BB440; extern void* g3_sub_1402BB440[64]; extern void A_sub_1402BB440(void*, void*, u32);
void sub_1402BB440(u8* p, u8 d) { A_sub_1402BB440(g1_sub_1402BB440, &g2_sub_1402BB440, d); void* o = *reinterpret_cast<void**>(p + 0x778); (*reinterpret_cast<void(***)(void*, void*)>(o))[6](o, d == 0x35 ? 0 : g3_sub_1402BB440[d]); }


extern void T_sub_140295550(u32, u32, u32); void sub_140295550(u8* p) { u32 d = p[4] ? *reinterpret_cast<u32*>(p) : 0; u32 e = p[0xc] ? *reinterpret_cast<u32*>(p + 8) : 0; T_sub_140295550(3, d, e); }

extern u8 g_sub_140297DB0; extern void T_sub_140297DB0(); void sub_140297DB0() { g_sub_140297DB0 = 0; T_sub_140297DB0(); }

void sub_1402A2740(u8** p) { u8* d = *p; *p = nullptr; (*reinterpret_cast<void(***)(void*)>(d))[2](d); }

extern void A_sub_1402A57E0(void*, void*); void sub_1402A57E0(u8* p, u64* d) { A_sub_1402A57E0(p + 0x440, p); if (d) { d[0] = *reinterpret_cast<u64*>(p + 0x18); d[1] = *reinterpret_cast<u64*>(p + 0x20); } }

extern void T_sub_1402A7F90(void*, u32, u32); void sub_1402A7F90(u8* p, u8* d) { T_sub_1402A7F90(*reinterpret_cast<void**>(p + 0x10), 7, *reinterpret_cast<u32*>(d + 0x20)); }

extern void A_sub_1402AA790(void*, u32); extern void B_sub_1402AA790(void*, void*, u64); void* sub_1402AA790(u8* p, u64* b) { u32 x = *reinterpret_cast<u32*>(p + 0x18); A_sub_1402AA790(p, 0); u32 y = *reinterpret_cast<u32*>(p + 0x18); A_sub_1402AA790(p, 0); B_sub_1402AA790(p, &x, b[0]); B_sub_1402AA790(p, &y, b[1]); return p; }




extern u8 g_sub_1402B6230; extern void T_sub_1402B6230(u32, u32, void*, void*); void sub_1402B6230(u32 a, u32 b, void** c) { T_sub_1402B6230(a, b, &g_sub_1402B6230, *c); }

u32 sub_1402B7FA0(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x28) - *reinterpret_cast<u64*>(p + 0x20); if (d > *reinterpret_cast<u64*>(p + 0x40)) { (*reinterpret_cast<u8**>(p + 0x38))[d] = 0; *reinterpret_cast<u64*>(p + 0x40) = d; } return 0; }

extern void A2_sub_1402B8890(u8, void*); extern void T_sub_1402B8890(); void sub_1402B8890(void*, u8* d) { struct S { void* p; u8 f; } s; if (d && *d) { s.p = d; s.f = 1; A2_sub_1402B8890((u8)0, &s); return; } s.f = 0; A2_sub_1402B8890((u8)1, &s); T_sub_1402B8890(); }

extern u8* g_sub_1402BA970; void* sub_1402BA970() { return *reinterpret_cast<void**>(g_sub_1402BA970 + 0x50); }



extern u8 g_sub_1417767C0; extern void T_sub_1417767C0(); void sub_1417767C0() { g_sub_1417767C0 = 0; T_sub_1417767C0(); }


extern void* g1_sub_1402BB3D0; extern u8 g2_sub_1402BB3D0; extern void* g3_sub_1402BB3D0[]; extern void A_sub_1402BB3D0(void*, u8*, u32); void sub_1402BB3D0(u8* p, u8 d, void* e) { A_sub_1402BB3D0(g1_sub_1402BB3D0, &g2_sub_1402BB3D0, d); u8* c = *reinterpret_cast<u8**>(p + 0x778); (*reinterpret_cast<void(***)(void*, void*, void*)>(c))[5](c, d == 0x18 ? nullptr : g3_sub_1402BB3D0[d], e); }

extern u8 g_sub_140295410; extern u8 A_sub_140295410(u8, u8**); u8* sub_140295410(u8* p, u8 d) { if (d < 0xa) { u8* q = &g_sub_140295410; if (A_sub_140295410(d, &q)) { p[8] = 1; *reinterpret_cast<u8**>(p) = q; return p; } } p[8] = 0; return p; }

u8 sub_1402AA7F0(u8* p, u32 d) { return (*reinterpret_cast<u64*>(p + 8) >> 0x3a) == d; }

extern u8 a_sub_1402AFFD0; extern u8 b_sub_1402AFFD0; extern void A_sub_1402AFFD0(u64, void*, u32, u32); extern void T_sub_1402AFFD0(u8*); void sub_1402AFFD0(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_1402AFFD0; if (*reinterpret_cast<long long*>(p + 0x248) >= 0) A_sub_1402AFFD0(*reinterpret_cast<u64*>(p + 0x238), &b_sub_1402AFFD0, (u32)-6, 0); T_sub_1402AFFD0(p); }

void sub_1402B0250(u8* p, u32 d) { if (*reinterpret_cast<u64*>(p + 0x270) != *reinterpret_cast<u64*>(p + 0x278) || d != 1) d = 0; (*reinterpret_cast<u8**>(p + 0x260))[1] = (u8)d; (*reinterpret_cast<u8**>(p + 0x260))[0] = 0; auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[0](p, 1); }

extern void* g_sub_1402B6240[]; extern void A_sub_1402B6240(void*, void*, u8*); void sub_1402B6240(i32 c, i32 d, void* e, u8 f) { if (c && c < 3 && d <= 0) A_sub_1402B6240(g_sub_1402B6240[c], e, &f); }

extern u8 a_sub_1402B8440; extern u8 b_sub_1402B8440; u8* sub_1402B8440(u8* p, u8* q) { if (!q) return 0; *reinterpret_cast<void**>(q) = &a_sub_1402B8440; *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<void**>(q) = &b_sub_1402B8440; return q; }

extern u64 g_sub_1402BCA50; u8 sub_1402BCA50(u64 p) { return p == g_sub_1402BCA50; }

extern u8 g_sub_1402BD140[]; extern u64 a_sub_1402BD140; extern u64 b_sub_1402BD140; void sub_1402BD140() { u8* p = g_sub_1402BD140; for (u64 i = 0xd; i; --i) { *reinterpret_cast<u64*>(p) = 0; p += 0x60; } a_sub_1402BD140 = 0; b_sub_1402BD140 = 0; }

void F1_sub_140297DA0(u32);
void sub_140297DA0() { F1_sub_140297DA0(0); }

u64 F_140281A60_sub_140281BB8(u64, u64, u64, u64);
u64 F_140281E60_sub_140281FB8(u64, u64, u64, u64);
u64 F_140282260_sub_1402823B8(u64, u64, u64, u64);
u64 F_140282660_sub_1402827B8(u64, u64, u64, u64);
extern u8 g_rip_142CA7BF0;
u64 F_14020B8F0_sub_140283B5A(u64, u64, u64, u64);
u64 F_14020B960_sub_140283B5A(u64, u64, u64, u64);
extern u8 g_rip_1425EC008;
u64 F_1405B74E0_sub_140283E1E(u64, u64, u64, u64);
u64 F_140286081_sub_14028604D(u64, u64, u64, u64);
u64 F_140284440_sub_140286060(u64, u64, u64, u64);
u64 F_1405BA330_sub_140286060(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_1401FFE10_sub_140286D00(u64, u64, u64, u64);
u64 F_14020AD90_sub_140286D00(u64, u64, u64, u64);
u64 F_1402931E0_sub_140286D00(u64, u64, u64, u64);
extern u8 g_rip_142BE6150;
extern u8 g_rip_142BE61C0;
u64 F_14020AD90_sub_14028A140(u64, u64, u64, u64);
u64 F_14028A090_sub_14028A2F6(u64, u64, u64, u64);
extern u8 g_rip_1425ED830;
u64 F_1402870F0_sub_140291596(u64, u64, u64, u64);
u64 F_1404FF610_sub_140291E85(u64, u64, u64, u64);
u64 F_1402741F0_sub_1402935E0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140294AE0(u64, u64, u64, u64);
u64 F_1402A2500_sub_14029F205(u64, u64, u64, u64);
u64 F_1402A2500_sub_14029F430(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A00F4(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A0850(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A0880(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A08A0(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A08E0(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A0950(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A09E0(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A0A10(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A0A40(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A1420(u64, u64, u64, u64);
u64 F_1402A2500_sub_1402A20BF(u64, u64, u64, u64);
u64 F_14050E6C4_sub_1402A2151(u64, u64, u64, u64);
u64 F_14051B51C_sub_1402A24F0(u64, u64, u64, u64);
extern u8 g_rip_142BE68C8;
extern u8 g_rip_142BE6900;
u64 F_14020AD90_sub_1402A3BD0(u64, u64, u64, u64);
u64 F_1402A5690_sub_1402A5830(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402A5A1E(u64, u64, u64, u64);
u64 F_1402A9C66_sub_1402A9BF0(u64, u64, u64, u64);
u64 F_1402B0BD0_sub_1402A9BF0(u64, u64, u64, u64);
u64 F_1402AB490_sub_1402AA700(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1402AA700(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1402AA700(u64, u64, u64, u64);
u64 F_1402ACA20_sub_1402AA984(u64, u64, u64, u64);
u64 F_1402ADF20_sub_1402AA984(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AA984(u64, u64, u64, u64);
u64 F_1402ADBD0_sub_1402AB170(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AB170(u64, u64, u64, u64);
u64 F_1402A9B60_sub_1402AC7A0(u64, u64, u64, u64);
u64 F_1402AC891_sub_1402AC7A0(u64, u64, u64, u64);
u64 F_1402AF860_sub_1402AC7A0(u64, u64, u64, u64);
u64 F_1402AF930_sub_1402AC7A0(u64, u64, u64, u64);
u64 F_1402AFBA0_sub_1402AC7A0(u64, u64, u64, u64);
u64 F_1402B0BD0_sub_1402AC7A0(u64, u64, u64, u64);
extern u8 g_rip_1402B06C0;
u64 F_1401FE710_sub_1402B0420(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B0420(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B0700(u64, u64, u64, u64);
u64 F_14029EC50_sub_1402B2AF1(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402B3C2F(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1402B4A63(u64, u64, u64, u64);
u64 F_1404E6B50_sub_1402B65C0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1402B69F9(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B69F9(u64, u64, u64, u64);
u64 F_141040DB0_sub_1402B8880(u64, u64, u64, u64);
u64 F_1402BA630_sub_1402BA531(u64, u64, u64, u64);
u64 F_140A03DB0_sub_1402BA531(u64, u64, u64, u64);
extern u8 g_rip_1425E5228;
extern u8 g_rip_1425F3080;
extern u8 g_rip_1425F3088;
extern u8 g_rip_1425F30C0;
extern u8 g_rip_1425F30E8;
extern u8 g_rip_1425F3110;
extern u8 g_rip_1425F3138;
extern u8 g_rip_1425F3160;
extern u8 g_rip_1425F3188;
extern u8 g_rip_142CA8E18;
u64 F_14020AD90_sub_1402BAC70(u64, u64, u64, u64);
u64 F_140227F80_sub_1402BAC70(u64, u64, u64, u64);
u64 F_1402B5FE0_sub_1402BAC70(u64, u64, u64, u64);
u64 F_1402B6920_sub_1402BAC70(u64, u64, u64, u64);
u64 F_14050E884_sub_1402BAC70(u64, u64, u64, u64);
u64 F_1408A4AD0_sub_1402BAC70(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425F1D20;
u64 F_1408A4AE0_sub_1402BB170(u64, u64, u64, u64);
u64 F_14099F9F0_sub_1402BB170(u64, u64, u64, u64);
extern u8 g_rip_1425F2ED0;
extern u8 g_rip_142CA8EC0;
u64 F_14020E6A0_sub_1402BB610(u64, u64, u64, u64);
u64 F_1416A7E10_sub_1402BB610(u64, u64, u64, u64);
u64 F_141C379B0_sub_1402BB610(u64, u64, u64, u64);
u64 F_141C57DB0_sub_1402BB610(u64, u64, u64, u64);
u64 F_141041D00_sub_1402BB840(u64, u64, u64, u64);
u64 F_141C37A40_sub_1402BB840(u64, u64, u64, u64);
extern u8 g_rip_142CA8E38;
extern u8 g_rip_142BE6C48;
u64 F_14020AD90_sub_1402BBDE0(u64, u64, u64, u64);
extern u8 g_rip_1425F3748;
extern u8 g_rip_1425F3758;
u64 F_14020C130_sub_1402BDD50(u64, u64, u64, u64);
u64 F_1402BA9F0_sub_1402BDD50(u64, u64, u64, u64);
u64 F_1402BDDCB_sub_1402BDD50(u64, u64, u64, u64);
u64 F_1409FEC40_sub_1402BDD50(u64, u64, u64, u64);
u64 F_1411C9740_sub_1402BE030(u64, u64, u64, u64);
u64 F_1411CBA00_sub_1402BE030(u64, u64, u64, u64);

u64 sub_1402818A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_140281BB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_140281A60_sub_140281BB8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140281C64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140281C7A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140281C7A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140281C81;
    L_140281C7A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140281C81:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140281CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_140281FB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_140281E60_sub_140281FB8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140282064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028207A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028207A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140282081;
    L_14028207A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140282081:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402820A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_1402823B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_140282260_sub_1402823B8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140282464(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028247A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028247A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140282481;
    L_14028247A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140282481:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402824A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_1402827B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_140282660_sub_1402827B8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140282864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028287A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028287A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140282881;
    L_14028287A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140282881:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402836B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r14 + rsi);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_1402836D6;
    L_1402836C0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402836E0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402836C0;
    L_1402836D6:;
    *(u8*)(rdx) = (u8)(0ULL);
    L_1402836E0:;
    rax = (u64)(rsi);
    goto L_1402836E7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402836E7:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140283B5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020B960_sub_140283B5A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_140283B5A(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CA7BF0));
    *(u16*)(rsi + 0x38) = (u16)((u32)(rdx));
    *(u16*)(rsi + 0x48) = (u16)(r12);
    *(u16*)(rsi + 0x3c) = (u16)((u32)(rdi));
    rax = (u64)(u32)(rdx + 1);
    return rax;
}

u64 sub_140283E1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rsi);
    r8 = (u64)((u64)(&g_rip_1425EC008));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    rsp = (u64)(((rsp) + (0x470ULL)));
    zf = ((u64)(((rsp) + (0x470ULL))) == 0); sf = ((u64)(((rsp) + (0x470ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405B74E0_sub_140283E1E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14028604D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140286081_sub_14028604D(rcx, rdx, r8, r9);
    rax = (u64)(r8);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(r10 + 0x48) = (u16)(rdx);
    return F_140286081_sub_14028604D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140286060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp*2 + 7);
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 1);
    rcx = (u64)(rdi + rcx*8);
    rax = F_140284440_sub_140286060(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rbx);
    rcx = (u64)(rdx + 0x58);
    rdx = (u64)(rsi);
    rax = F_1405BA330_sub_140286060(rcx, rdx, r8, r9);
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

u64 sub_140286D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_1401FFE10_sub_140286D00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402931E0_sub_140286D00(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140286D43;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140286D43;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140286D00(rcx, rdx, r8, r9);
    L_140286D43:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028A140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028A216;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14028A1F6;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14028A171:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028A1E0;
    L_14028A180:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rbx));
    if (zf) goto L_14028A1A7;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14028A1A7;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14028A140(rcx, rdx, r8, r9);
    L_14028A1A7:;
    *(u8*)(rbx + 0x60) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_142BE6150));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x34) = (u8)(0ULL);
    rcx = (u64)(rbx);
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14028A140(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028A180;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_14028A1E0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14028A171;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_14028A1F6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE61C0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14028A140(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    L_14028A216:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028A2D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14028A2F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_14028A090_sub_14028A2F6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14028A540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x1c0) = (u16)(rbp);
    *(u16*)(rdi + 0x1b8) = (u16)(rbp);
    return rax;
}

u64 sub_14028A636(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425ED830));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14028A6FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_14028A6FC;
    L_14028A6FC:;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14028EA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028EEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14028EEF8;
    *(u8*)(rsi) = (u8)((u8)(rbx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14028EEF8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140291596(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(((rax) | (rbx)));
    zf = ((u64)(((rax) | (rbx))) == 0); sf = ((u64)(((rax) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_140291596(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r14)));
    zf = ((u64)(((rdx) & (r14))) == 0); sf = ((u64)(((rdx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140291E85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    rax = (u64)(rcx + rbx);
    rdx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_140291E85(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140292240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0x10) = (u16)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x10) = (u16)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x10) = (u16)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140292540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(r15);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(r15 + 0x18) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14029318D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402935E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1402741F0_sub_1402935E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402941F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140294821(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140294960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0 + 0x37) = (u8)(((*(u8*)(rcx + 0 + 0x37)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + 0 + 0x37)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + 0 + 0x37)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + 0 + 0x37)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rdi - 0x10) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx - 8));
    *(u16*)(rdi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140294AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = F_1401FFE10_sub_140294AE0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xd0ULL)));
    zf = ((u64)(((rbx) + (0xd0ULL))) == 0); sf = ((u64)(((rbx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xd0ULL)));
    zf = ((u64)(((rsi) + (0xd0ULL))) == 0); sf = ((u64)(((rsi) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140298615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140298620:;
    rcx = (u64)(u32)(*(u16*)(r9));
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)((u32)(rcx));
    r10 = (u64)(r10 + 4);
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140298620;
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1402993C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x48) = (u16)(0x3dcccccdULL);
    *(u16*)(rcx + 0x4c) = (u16)(0x3dcccccdULL);
    return rax;
}

u64 sub_14029D950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x7c884002ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x7c884002ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x7c884002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(5ULL);
    return rax;
}

u64 sub_14029DA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x22) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14029F205(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_14029F205(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14029F430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c4) = (u16)(0xbf000000ULL);
    *(u16*)(rbx + 0x1ec) = (u16)(0x40000000ULL);
    *(u16*)(rbx + 0x1c8) = (u16)(0xbf000000ULL);
    *(u16*)(rbx + 0x1f0) = (u16)(0x40000000ULL);
    *(u16*)(rbx + 0x1cc) = (u16)(0xbf000000ULL);
    *(u16*)(rbx + 0x1f4) = (u16)(0xc0000000ULL);
    *(u16*)(rbx + 0x1d0) = (u16)(0ULL);
    *(u16*)(rbx + 0x1f8) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x1fc) = (u16)(0x3f800000ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_14029F430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A00F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A00F4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp - 0x74f68740) = (u8)(((*(u8*)(rbp - 0x74f68740)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x74f68740)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x74f68740)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A0850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rbp - 0x74f68740)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A0880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A08A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A08D5;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402A08D5:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A08A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A08E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x30);
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A091B;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402A091B:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A08E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp + 0x480978c0) = (u8)(((*(u8*)(rbp + 0x480978c0)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x480978c0)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x480978c0)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A0950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A09B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    r9 = (u64)(u32)(*(u16*)(r8 + 8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8));
    r8 = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_1402A09E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A09E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A0A20;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402A0A20:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A0A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A0A50;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402A0A50:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A0A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A1239(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A1420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A1455;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402A1455:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A1420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A20BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1402A20BF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A2151(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x38ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x38ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x38ULL)); sf = ((u32)((((u32)(rsp)) - (0x38ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_1402A2151(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A2210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(r14 - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    return rax;
}

u64 sub_1402A24CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A24F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14051B51C_sub_1402A24F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A2500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    return rax;
}

u64 sub_1402A2C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402A2C20:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A2C20;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1402A2F6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x125) = (u16)((u16)(r8));
    *(u16*)(rcx + 0x128) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x12c) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x130) = (u16)(r8);
    *(u16*)(rcx + 0x138) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x148) = (u16)(r8);
    *(u16*)(rcx + 0x150) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x180);
    *(u16*)(rcx + 0x168) = (u16)(rax);
    *(u16*)(rcx + 0x170) = (u16)(r8);
    *(u16*)(rcx + 0x178) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x1b8);
    *(u16*)(rcx + 0x1a0) = (u16)(rax);
    *(u16*)(rcx + 0x190) = (u16)(r8);
    *(u16*)(rcx + 0x198) = (u16)(r8);
    *(u16*)(rcx + 0x1a8) = (u16)(r8);
    *(u16*)(rcx + 0x1b0) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x1e0);
    *(u16*)(rcx + 0x1c8) = (u16)(rax);
    *(u16*)(rcx + 0x1d0) = (u16)(r8);
    *(u16*)(rcx + 0x1d8) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x208);
    *(u16*)(rcx + 0x1f0) = (u16)(rax);
    *(u16*)(rcx + 0x1f8) = (u16)(r8);
    *(u16*)(rcx + 0x200) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x218) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x220) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x228) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x230) = (u16)(0xffffffffffffffffULL);
    *(u8*)(rcx + 0x18) = (u8)((u8)(r8));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1402A32A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 3) = (u16)(((*(u16*)(rax + 3)) ^ (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 3)) ^ (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 3)) ^ (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A3BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (*(u16*)(rdx + rax + 0x45c93345))));
    zf = ((u32)((((u32)(rdx)) | (*(u16*)(rdx + rax + 0x45c93345)))) == 0); sf = ((u32)((((u32)(rdx)) | (*(u16*)(rdx + rax + 0x45c93345)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1402A3BD0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x78) = (u16)(r13);
    { u16 _a = (u16)(*(u16*)(rdi + 0x68)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A3C04;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE6900));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402A3BD0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x58) = (u16)(r13);
    L_1402A3C04:;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE68C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1402A3BD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A537E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + rdx + 0x48));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402A538E;
    rax = (u64)(u32)(0x10000001ULL);
    goto L_1402A5398;
    L_1402A538E:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1402A5398;
    rax = (u64)(u32)(0x10000000ULL);
    L_1402A5398:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A5830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rbx + 0x440);
    rax = F_1402A5690_sub_1402A5830(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A5853;
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 8) = (u16)(rax);
    L_1402A5853:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A5A1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A5A47;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402A5A1E(rcx, rdx, r8, r9);
    L_1402A5A47:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A9BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8);
    rdi = (u64)(((rdi) - (rdx)));
    zf = ((u64)(rdi) == (u64)(rdx)); cf = ((u64)(rdi) < (u64)(rdx)); sf = ((u64)(((rdi) - (rdx))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(((rdx) >> (0x36ULL)));
    zf = ((u64)(((rdx) >> (0x36ULL))) == 0); sf = ((u64)(((rdx) >> (0x36ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402A9C31;
    rcx = (u64)(rbx);
    rax = F_1402B0BD0_sub_1402A9BF0(rcx, rdx, r8, r9);
    return F_1402A9C66_sub_1402A9BF0(rcx, rdx, r8, r9);
    L_1402A9C31:;
    rcx = (u64)(rbp);
    rax = F_1402B0BD0_sub_1402A9BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402AA6EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402AA700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx + 8));
    rax = F_1405B8DB0_sub_1402AA700(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi));
    rdi = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402AA77C;
    L_1402AA730:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = F_1405B8C70_sub_1402AA700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = F_1405B8C70_sub_1402AA700(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1402AB490_sub_1402AA700(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_1402AB490_sub_1402AA700(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402AA730;
    L_1402AA77C:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402AA984(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0x2cULL);
    return F_1402ADF20_sub_1402AA984(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x16ULL);
    return F_1402AE3B0_sub_1402AA984(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x2fULL);
    return F_1402AE3B0_sub_1402AA984(rcx, rdx, r8, r9);
    return F_1402ACA20_sub_1402AA984(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AB170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(9ULL);
    return F_1402AE3B0_sub_1402AB170(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x15ULL);
    return F_1402AE3B0_sub_1402AB170(rcx, rdx, r8, r9);
    return F_1402ADBD0_sub_1402AB170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AB2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(r9);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_1402AC7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x2bULL);
    return F_1402AF930_sub_1402AC7A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x29ULL);
    return F_1402AF860_sub_1402AC7A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x27ULL);
    return F_1402AF860_sub_1402AC7A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(9ULL);
    return F_1402AFBA0_sub_1402AC7A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x15ULL);
    return F_1402AFBA0_sub_1402AC7A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    r15 = (u64)(rdx);
    rsi = (u64)(((rsi) + (rdx)));
    zf = ((u64)(((rsi) + (rdx))) == 0); sf = ((u64)(((rsi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    r8 = (u64)(rsi);
    rax = F_1402A9B60_sub_1402AC7A0(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    *(u8*)(rax) = (u8)(0x2dULL);
    rbx = (u64)(rax + 1);
    rdx = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (0x25ULL)));
    zf = ((u64)(((rdx) >> (0x25ULL))) == 0); sf = ((u64)(((rdx) >> (0x25ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AC853;
    rcx = (u64)(rbx);
    rax = F_1402B0BD0_sub_1402AC7A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return F_1402AC891_sub_1402AC7A0(rcx, rdx, r8, r9);
    L_1402AC853:;
    rcx = (u64)(rbp);
    rax = F_1402B0BD0_sub_1402AC7A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402ACD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402ACD75;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    *(u16*)(r14) = (u16)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    goto L_1402ACD77;
    L_1402ACD75:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402ACD77:;
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x18));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402AFFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 4) = (u8)(0ULL);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402B0420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x39));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbp - 0x31));
    *(u16*)(rbp + 0x7f) = (u16)(rax);
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbp + 0x77) = (u16)(rdx);
    rax = F_1401FE710_sub_1402B0420(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x77));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B0469;
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    r8 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1404FEE30_sub_1402B0420(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x77));
    L_1402B0469:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x6f));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1402B06C0));
    *(u16*)(rax + 0x260) = (u16)(rcx);
    return rax;
}

u64 sub_1402B0700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x270));
    rax = (u64)(*(u16*)(rbx + 0x278));
    rdi = (u64)(rcx + r8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402B073B;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402B072F;
    r8 = (u64)(rax);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    L_1402B072F:;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x268))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x268)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x268)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1402B0700(rcx, rdx, r8, r9);
    L_1402B073B:;
    *(u16*)(rbx + 0x270) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402B2400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402B2AF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x487408fb) = (u8)(((*(u8*)(rbx + 0x487408fb)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x487408fb)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x487408fb)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r14 + 0x4d0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402B2B0E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x194ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402B2B13;
    L_1402B2B0E:;
    rsi = (u64)(u32)(1ULL);
    L_1402B2B13:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B2B20;
    rcx = (u64)(r12);
    rax = F_14029EC50_sub_1402B2AF1(rcx, rdx, r8, r9);
    L_1402B2B20:;
    r12 = (u64)(*(u16*)(rsp + 0xf0));
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x100));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x294) = (u16)(1ULL);
    { u16 _a = (u16)(*(u16*)(r14 + 0x4d0)), _b = (u16)(0xc8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402B3C2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x48ULL);
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B3C2F(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x508));
    rsp = (u64)(((rsp) + (0x4e8ULL)));
    zf = ((u64)(((rsp) + (0x4e8ULL))) == 0); sf = ((u64)(((rsp) + (0x4e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B4A63(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return F_1404E0F60_sub_1402B4A63(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B57EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B65C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_1402B65CA;
    if (!zf) goto L_1402B65CA;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1402B65CA:;
    rbx = (u64)(*(u16*)(rbp - 0x38));
    r9 = (u64)(rbp + 0x28);
    rcx = (u64)(rbx);
    rdx = (u64)(rbp + 0x38);
    r8 = (u64)(u32)(0xaULL);
    rax = F_1404E6B50_sub_1402B65C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(r14) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B6602;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x38)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402B6625;
    L_1402B6602:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402B6621;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1402B6621:;
    *(u16*)(r14) = (u16)((u16)(r15));
    L_1402B6625:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1402B69F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) - (*(u16*)(rdi))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rdi))); cf = ((u64)(rsi) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rsi) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_1402B69F9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B6A25;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402B6A1D;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1402B69F9(rcx, rdx, r8, r9);
    goto L_1402B6A25;
    L_1402B6A1D:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_1402B69F9(rcx, rdx, r8, r9);
    L_1402B6A25:;
    rax = (u64)(*(u16*)(rdi));
    r15 = (u64)(rdi + 0x28);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    return rax;
}

u64 sub_1402B74CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B7FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402B8880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141040DB0_sub_1402B8880(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402B89A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402BA531(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A03DB0_sub_1402BA531(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402BA630_sub_1402BA531(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BAC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142CA8E18));
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)((u64)(&g_rip_1425F3088));
    rdx = (u64)(*(u16*)(rdx + 0x50));
    rax = F_1402B6920_sub_1402BAC70(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140227F80_sub_1402BAC70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rax));
    if ((sf != of)) goto L_1402BACC1;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402BAC70(rcx, rdx, r8, r9);
    L_1402BACC1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BAD07;
    rdx = (u64)((u64)(&g_rip_1425F3080));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_1402BAC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BACF5;
    rdx = (u64)((u64)(&g_rip_1425E5228));
    rcx = (u64)(rdi);
    rax = F_14050E884_sub_1402BAC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BACF5;
    rax = F_1402B5FE0_sub_1402BAC70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BAD07;
    L_1402BACF5:;
    rax = (u64)((u64)(&g_rip_1425F30C0));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402BAD07:;
    rax = F_1408A4AD0_sub_1402BAC70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402BAD7B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402BAD66;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402BAD51;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402BAD3C;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402BAD82;
    rbx = (u64)((u64)(&g_rip_1425F3138));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402BAD3C:;
    rbx = (u64)((u64)(&g_rip_1425F3160));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402BAD51:;
    rbx = (u64)((u64)(&g_rip_1425F30E8));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402BAD66:;
    rbx = (u64)((u64)(&g_rip_1425F3110));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402BAD7B:;
    rbx = (u64)((u64)(&g_rip_1425F3188));
    L_1402BAD82:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BAE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1402BAE47;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)((u64)(&g_rip_1425F1D20));
    rax = (u64)(*(u16*)(rcx + rax*8));
    return rax;
    L_1402BAE47:;
    rax = (u64)((u64)(&g_rip_1425E1615));
    return rax;
    return rax;
}

u64 sub_1402BB170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1408A4AE0_sub_1402BB170(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rbx);
    rax = F_14099F9F0_sub_1402BB170(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x50ULL)));
    zf = ((u32)((((u32)(rax)) + (0x50ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x50ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402BB610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425F2ED0));
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    rax = F_14020E6A0_sub_1402BB610(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u8*)(rdi + 0x771) = (u8)(1ULL);
    rax = F_141C379B0_sub_1402BB610(rcx, rdx, r8, r9);
    rax = F_1416A7E10_sub_1402BB610(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x410));
    rax = F_141C57DB0_sub_1402BB610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BB840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u8*)(rbx + 0x389));
    rcx = (u64)(rbx);
    rax = F_141C37A40_sub_1402BB840(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x41)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BB85B;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x40));
    goto L_1402BB85D;
    L_1402BB85B:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402BB85D:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x43)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BB86D;
    { u8 _a = (u8)(*(u8*)(rdi + 0x42)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BB86D;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402BB86F;
    L_1402BB86D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402BB86F:;
    rdx = (u64)(u32)((u8)(rcx));
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x388));
    r8 = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_141041D00_sub_1402BB840(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BBB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(&g_rip_142CA8E38) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BBCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BBCA0:;
    rcx = (u64)(u32)((u8)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402BBCA0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BBDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BBDE0:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402BBDE0;
    rcx = (u64)(*(u16*)(rbx + 0x780));
    rax = (u64)(*(u16*)(rbx + 0x790));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402BBE20;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C48));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402BBDE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x790));
    L_1402BBE20:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x780) = (u16)(rdi);
    *(u16*)(rbx + 0x790) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x788));
    rcx = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402BBE4A;
    rax = (u64)(*(u16*)(rdi + rsi*8));
    *(u16*)(rcx) = (u16)(rax);
    goto L_1402BBE4D;
    L_1402BBE4A:;
    *(u16*)(rcx) = (u16)(rbp);
    L_1402BBE4D:;
    *(u16*)(rbx + 0x788) = (u16)((*(u16*)(rbx + 0x788)) + 1); zf = ((u16)(*(u16*)(rbx + 0x788)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402BDD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BDD73;
    rbx = (u64)(u32)(0x104ULL);
    r8 = (u64)((u64)(&g_rip_1425F3748));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp - 0x80);
    r9 = (u64)(rsi);
    rax = F_14020C130_sub_1402BDD50(rcx, rdx, r8, r9);
    return F_1402BDDCB_sub_1402BDD50(rcx, rdx, r8, r9);
    L_1402BDD73:;
    rax = F_1402BA9F0_sub_1402BDD50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rbx = (u64)(rax);
    rax = F_1409FEC40_sub_1402BDD50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_1425F3758));
    return rax;
}

u64 sub_1402BE030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411CBA00_sub_1402BE030(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1411C9740_sub_1402BE030(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BE611(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + r13 - 0x40) = (u8)(((*(u8*)(r11 + r13 - 0x40)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + r13 - 0x40)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + r13 - 0x40)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

extern u8 g_rip_1425EBDB8;
extern u8 g_rip_1425EBDC0;
extern u8 g_rip_1425EBDC8;
extern u8 g_rip_1425EBDD0;
extern u8 g_rip_142B78DC0;
extern u8 g_rip_142B78E30;
extern u8 g_rip_142CA8220;
u64 F_14026DE10_sub_140280CE0(u64, u64, u64, u64);
u64 F_140280EA0_sub_140280CE0(u64, u64, u64, u64);
u64 F_1404DF170_sub_140280CE0(u64, u64, u64, u64);
u64 F_14051D3E8_sub_140280CE0(u64, u64, u64, u64);
u64 F_1408D6720_sub_140280CE0(u64, u64, u64, u64);
u64 F_1408D7310_sub_140280CE0(u64, u64, u64, u64);
u64 F_140962600_sub_140284C80(u64, u64, u64, u64);
u64 F_14051D378_sub_140286FD5(u64, u64, u64, u64);
u64 F_14051D394_sub_140286FD5(u64, u64, u64, u64);
u64 F_14020AD90_sub_140291632(u64, u64, u64, u64);
u64 F_140291128_sub_140291632(u64, u64, u64, u64);
u64 F_14029112D_sub_140291632(u64, u64, u64, u64);
u64 F_140291DB0_sub_140291670(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140291670(u64, u64, u64, u64);
u64 F_1404FF610_sub_140291670(u64, u64, u64, u64);
u64 F_14029F4D0_sub_1402A0CA0(u64, u64, u64, u64);
extern u8 g_rip_1425F0710;
extern u8 g_rip_1425F0711;
u64 F_14020ACA0_sub_1402A3660(u64, u64, u64, u64);
u64 F_1402A3060_sub_1402A3660(u64, u64, u64, u64);
extern u8 g_rip_1425D0218;
extern u8 g_rip_1425D07F8;
extern u8 g_rip_142CA8544;
extern u8 g_rip_142CA8548;
u64 F_1402A5175_sub_1402A520A(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1402A520A(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402A520A(u64, u64, u64, u64);
u64 F_1402A46D0_sub_1402A65DD(u64, u64, u64, u64);
u64 F_1402D1C70_sub_1402A65DD(u64, u64, u64, u64);
extern u8 g_rip_1402A7F80;
u64 F_1404FEE30_sub_1402A9C50(u64, u64, u64, u64);
u64 F_1402B1B50_sub_1402A9DA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402A9DA0(u64, u64, u64, u64);
u64 F_1402ADF20_sub_1402AAA60(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AAA60(u64, u64, u64, u64);
u64 F_1402A9B60_sub_1402AC1B0(u64, u64, u64, u64);
u64 F_1402B0C70_sub_1402AC1B0(u64, u64, u64, u64);
extern u8 g_rip_1425F0F98;
extern u8 g_rip_1425F0FB0;
extern u8 g_rip_1425F0FC0;
u64 F_14051D3E8_sub_1402AD9F0(u64, u64, u64, u64);
extern u8 g_rip_1425F1100;
u64 F_1402040D0_sub_1402B0B00(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402B0B00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B0B00(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402B5110(u64, u64, u64, u64);
u64 F_1403AA950_sub_1402B5110(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402B6640(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B78F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B89B0(u64, u64, u64, u64);
extern u8 g_rip_1425F3780;
extern u8 g_rip_1425F3781;
u64 F_14020ACA0_sub_1402BDAC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402BDAC0(u64, u64, u64, u64);
u64 F_1402BD620_sub_1402BDAC0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1402BDAC0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_1402BDAC0(u64, u64, u64, u64);
u64 F_1415817F0_sub_1402BDAC0(u64, u64, u64, u64);

u64 sub_140280CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E8C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408D7310_sub_140280CE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280D31;
    rdx = (rdx & ~0xFFULL) | (u8)(0x2dULL);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1404DF170_sub_140280CE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280D1E;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140280D19;
    { u8 _a = (u8)(*(u8*)(rax - 1)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140280D19;
    rbx = (u64)(rax + 1);
    goto L_140280D31;
    L_140280D19:;
    rbx = (u64)(rax);
    goto L_140280D31;
    L_140280D1E:;
    rax = (u64)(0xffffffffffffffffULL);
    L_140280D25:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140280D25;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_140280D31:;
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    r9 = (r9 & ~0xFFULL) | (u8)(0x2dULL);
    rcx = (u64)(u32)((((u32)(rcx)) | (3ULL)));
    zf = ((u32)((((u32)(rcx)) | (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rcx = (u64)(u32)((u32)(rdi)); }
    rdi = (u64)(u32)(0x80ULL);
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) | (0xcULL)));
    zf = ((u32)((((u32)(rdx)) | (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xcULL)));
    zf = ((u8)((((u8)(rax)) & (0xcULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) | (0x30ULL)));
    zf = ((u32)((((u32)(r8)) | (0x30ULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { r8 = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1408D6720_sub_140280CE0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    rdx = (u64)(rdx + rax);
    if (zf) goto L_140280DB0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140280DA6;
    L_140280D90:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280DB0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140280D90;
    L_140280DA6:;
    *(u8*)(rdx) = (u8)(0ULL);
    L_140280DB0:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142B78E30));
    rax = F_14026DE10_sub_140280CE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280DD6;
    rcx = (u64)(rax);
    rax = F_140280EA0_sub_140280CE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140280DF3;
    L_140280DD6:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142CA8220));
    rax = F_14026DE10_sub_140280CE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E8C;
    L_140280DF3:;
    rbx = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E8C;
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425EBDB8));
    rcx = (u64)(rbx);
    rax = F_14051D3E8_sub_140280CE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E78;
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1425EBDC0));
    rcx = (u64)(rbx);
    rax = F_14051D3E8_sub_140280CE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E78;
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425EBDC8));
    rcx = (u64)(rbx);
    rax = F_14051D3E8_sub_140280CE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E78;
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425EBDD0));
    rcx = (u64)(rbx);
    rax = F_14051D3E8_sub_140280CE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E78;
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_142B78DC0));
    rax = F_14026DE10_sub_140280CE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140280E8C;
    L_140280E78:;
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140280E8C:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140284C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_140284C80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140284C9F;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140284CA2;
    L_140284C9F:;
    rax = (u64)(rbx);
    L_140284CA2:;
    r12 = (u64)(*(u16*)(rsp + 0x458));
    rdi = (u64)(*(u16*)(rsp + 0x450));
    rsp = (u64)(((rsp) + (0x428ULL)));
    zf = ((u64)(((rsp) + (0x428ULL))) == 0); sf = ((u64)(((rsp) + (0x428ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140286FD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140286FE8;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 1);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_140286FE8:;
    r14 = (u64)(*(u16*)(rbx + 0x18));
    r14 = (u64)(((r14) - (r8)));
    zf = ((u64)(r14) == (u64)(r8)); cf = ((u64)(r14) < (u64)(r8)); sf = ((u64)(((r14) - (r8))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rsi = (u64)(rcx); }
    rcx = (u64)(r8);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140287008;
    rax = F_14051D378_sub_140286FD5(rcx, rdx, r8, r9);
    goto L_140287013;
    L_140287008:;
    rdx = (u64)(rsi);
    rax = F_14051D394_sub_140286FD5(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_140287013:;
    rax = (u64)(rsi + rdi);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi + r14);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028A38A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(*(u8*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(0x4818245c894802ce) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140291632(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8b48fffffaef850f));
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140291632(rcx, rdx, r8, r9);
    return F_140291128_sub_140291632(rcx, rdx, r8, r9);
    r14 = (u64)(0xffffffffffffULL);
    return F_14029112D_sub_140291632(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140291670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)((long long)(i32)((u32)(r8)));
    rbp = (u64)(u32)((u32)(r9));
    r14 = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(r14 + r15);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402916C5;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1402916C5;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1402916AF;
    r8 = (u64)(r15);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x30ULL);
    rax = F_1404FF610_sub_140291670(rcx, rdx, r8, r9);
    L_1402916AF:;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    *(u16*)(rax + rdi) = (u16)(0x302eULL);
    rax = (u64)(u32)(rsi + 2);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140291818;
    L_1402916C5:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)(rsi - 1);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14029173F;
    rax = (u64)(u32)(rsi + 1);
    rbx = (u64)((long long)(i32)((u32)(rsi)));
    r12 = (u64)((long long)(i32)((u32)(rax)));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rdx = (u64)(rbx);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1404FEE30_sub_140291670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rbp);
    *(u8*)(rbx) = (u8)(0x2eULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140291731;
    rcx = (u64)(u32)(rsi + rbp);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_140291724;
    L_140291710:;
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402917A7;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_140291710;
    L_140291724:;
    rax = (u64)(u32)(rsi + 2);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14029180E;
    L_140291731:;
    rax = (u64)(u32)(r14 + 1);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14029180E;
    L_14029173F:;
    rax = (u64)(u32)(rsi + 5);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1402917BC;
    rbx = (u64)(u32)(2ULL);
    r8 = (u64)(r14);
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140291670(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0x2e30ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14029177A;
    rax = (u64)(u32)(rbx - 2);
    rdx = (rdx & ~0xFFULL) | (u8)(0x30ULL);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rdi + 2);
    rax = F_1404FF610_sub_140291670(rcx, rdx, r8, r9);
    L_14029177A:;
    r15 = (u64)(u32)((0 - ((u32)(r15))));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1402917B1;
    rcx = (u64)(u32)(rbp + 1);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1402917CE;
    L_140291790:;
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402917A7;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_140291790;
    rax = (u64)(rdi + 3);
    goto L_14029180E;
    L_1402917A7:;
    rax = (u64)(u32)(rcx + 1);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14029180E;
    L_1402917B1:;
    rax = (u64)(u32)(rbx + r14);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14029180E;
    L_1402917BC:;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((0 - ((u32)(rbp))));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1402917D4;
    *(u16*)(rdi) = (u16)(0x2e30ULL);
    *(u8*)(rcx) = (u8)(0x30ULL);
    L_1402917CE:;
    rax = (u64)(rdi + 3);
    goto L_14029180E;
    L_1402917D4:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402917E3;
    *(u8*)(rdi + 1) = (u8)(0x65ULL);
    rdx = (u64)(rcx);
    goto L_140291807;
    L_1402917E3:;
    rax = (u64)(u32)(r14 - 1);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rdi + 1);
    rax = F_1404FEE30_sub_140291670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r14 + 2);
    *(u8*)(rdi + 1) = (u8)(0x2eULL);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + rdi + 1) = (u8)(0x65ULL);
    L_140291807:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140291DB0_sub_140291670(rcx, rdx, r8, r9);
    L_14029180E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    L_140291818:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402923E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(r12 + 0x10) = (u16)(rcx);
    return rax;
}

u64 sub_140293BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)(0x4ec4ec4ec4ec4ec5ULL);
    rdx = (u64)(r8);
    r15 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    r12 = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(r8);
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    return rax;
}

u64 sub_140294C5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x46ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x46ULL) & 7)) & 7))));
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10422148) = (u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 8) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140294F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((i32)(*(u16*)(rsi + 0xc0)) * (i32)(0x68ULL)));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rax = (u64)(0x4ec4ec4ec4ec4ec5ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x78) = (u16)(r12);
    rdi = (u64)(rcx + rbx);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_14029DA1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rdi + 0x48)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1402A0CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((((u16)(*(u16*)(rax - 0x73)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x73)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (u64)(u32)((((u32)(rax)) | (0x28d88c8ULL)));
    zf = ((u32)((((u32)(rax)) | (0x28d88c8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x28d88c8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14029F4D0_sub_1402A0CA0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1402A3660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425F0711));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1402A3680:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402A3680;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425F0710));
    rdx = (u64)(u32)(rax + 0x13);
    *(u16*)(rsp + 0x20) = (u16)(0x965ULL);
    rcx = (u64)(u32)(0x508ULL);
    rax = F_14020ACA0_sub_1402A3660(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1402A3060_sub_1402A3660(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A520A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x100ULL);
    *(u16*)(rsp + 0x3c) = (u16)(rbp);
    rcx = (u64)(rsp + 0x44);
    rax = F_1404FF610_sub_1402A520A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x146) = (u16)((u16)(rbp));
    r8 = (r8 & ~0xFFULL) | (u8)(3ULL);
    *(u16*)(rsp + 0x148) = (u16)((u32)(rax));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07F8)))(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(3ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07F8)))(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(3ULL);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07F8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x23ULL);
    *(u16*)(rsp + 0x34) = (u16)(6ULL);
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x144) = (u16)((u16)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0218)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_142CA8548));
    *(u8*)(&g_rip_142CA8544) = (u8)((!zf ? 1 : 0));
    rax = F_1404FDBDC_sub_1402A520A(rcx, rdx, r8, r9);
    return F_1402A5175_sub_1402A520A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A64EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + rcx*4 + 0x43)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0x3b) = (u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_1402A65DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(0xc4ceb9fe1a85ec53ULL);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    L_1402A6610:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402A66C6;
    rbx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 0x30));
    r10 = (u64)(*(u16*)(rdi + 0x38));
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rsi = (u64)(r9 - 1);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r15)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A669B;
    r11 = (u64)(*(u16*)(rdi + 0x48));
    L_1402A6670:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A667B;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A6680;
    L_1402A667B:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A66A5;
    L_1402A6680:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402A6670;
    L_1402A669B:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A66A5:;
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (r10)));
    zf = ((u64)(((r9) + (r10))) == 0); sf = ((u64)(((r9) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A66C6;
    rdx = (u64)(*(u16*)(rdx + 8));
    r9 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(0x27ULL);
    rcx = (u64)(rdi);
    rax = F_1402A46D0_sub_1402A65DD(rcx, rdx, r8, r9);
    L_1402A66C6:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rsp + 0x40);
    rax = F_1402D1C70_sub_1402A65DD(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402A6610;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A6850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(r11 - 0x18);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x70) = (u16)(rcx);
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1402A7F80));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    return rax;
}

u64 sub_1402A9C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 - 0x39)) + (cf ? 1 : 0)));
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1404FEE30_sub_1402A9C50(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A9DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(((rdi) - (rdx)));
    zf = ((u64)(rdi) == (u64)(rdx)); cf = ((u64)(rdi) < (u64)(rdx)); sf = ((u64)(((rdi) - (rdx))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402A9DD9;
    rcx = (u64)(rbx);
    rax = F_1402B1B50_sub_1402A9DA0(rcx, rdx, r8, r9);
    goto L_1402A9E0E;
    L_1402A9DD9:;
    rcx = (u64)(rbp);
    rax = F_1402B1B50_sub_1402A9DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rdi = (u64)(rax); }
    rsi = (u64)(rdi + rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A9E0B;
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1404FEE30_sub_1402A9DA0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    L_1402A9E0B:;
    rax = (u64)(rbx);
    L_1402A9E0E:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402AA840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)(0xff1dffcbULL);
    return rax;
}

u64 sub_1402AAA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x1fULL);
    return F_1402ADF20_sub_1402AAA60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xbULL);
    return F_1402AE3B0_sub_1402AAA60(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    rax = (u64)(0x7000000000000000ULL);
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (u64)(rdx);
    r8 = (u64)(u32)(0x10ULL);
    L_1402AAAC0:;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    r11 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402AAAF1;
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1402AAAEE;
    rcx = (u64)(u32)(rdx - 0x30);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(r9 + r9*4);
    r9 = (u64)(rdx + rcx*2);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AAAC0;
    goto L_1402AAAF1;
    L_1402AAAEE:;
    rax = (u64)(r11);
    L_1402AAAF1:;
    *(u16*)(rsp + 0x30) = (u16)(r9);
    rcx = (u64)(rax + 1);
    return rax;
}

u64 sub_1402AC1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r15 = (u64)(rdx);
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    r8 = (u64)(rdi);
    rax = F_1402A9B60_sub_1402AC1B0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    rbx = (u64)(rax + 1);
    *(u8*)(rax) = (u8)(0x2dULL);
    rax = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(((rsi) - (rbx)));
    zf = ((u64)(rsi) == (u64)(rbx)); cf = ((u64)(rsi) < (u64)(rbx)); sf = ((u64)(((rsi) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) >> (0x1aULL)));
    zf = ((u64)(((rax) >> (0x1aULL))) == 0); sf = ((u64)(((rax) >> (0x1aULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u16)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AC213;
    rcx = (u64)(rbx);
    rax = F_1402B0C70_sub_1402AC1B0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1402AC251;
    L_1402AC213:;
    rcx = (u64)(rbp);
    rax = F_1402B0C70_sub_1402AC1B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rsi = (u64)(rax); }
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402AC251;
    L_1402AC240:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402AC240;
    L_1402AC251:;
    *(u8*)(rbx) = (u8)(0x2dULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(u32)(*(u16*)(r14));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1402AD9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)((u32)(rsi));
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ADA11;
    *(u16*)(rbx) = (u16)(0xbULL);
    rdi = (u64)(u32)(rax + 0x1d);
    goto L_1402ADA7D;
    L_1402ADA11:;
    r8 = (u64)(r15);
    rdx = (u64)((u64)(&g_rip_1425F0F98));
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ADA33;
    *(u16*)(rbx) = (u16)(0xcULL);
    rdi = (u64)(u32)(rax + 0x1a);
    goto L_1402ADA7D;
    L_1402ADA33:;
    r8 = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1425F0FB0));
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ADA51;
    *(u16*)(rbx) = (u16)(r13);
    rdi = (u64)(u32)(rax + 0x16);
    goto L_1402ADA7D;
    L_1402ADA51:;
    rax = (u64)(u32)(0x21ULL);
    rdx = (u64)((u64)(&g_rip_1425F0FC0));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbp);
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)((u32)(rsi));
    rax = F_14051D3E8_sub_1402AD9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ADA81;
    *(u16*)(rbx) = (u16)(0x11ULL);
    rdi = (u64)(u32)(0x28ULL);
    L_1402ADA7D:;
    *(u16*)(rbx + 8) = (u16)(r12);
    L_1402ADA81:;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u32)(rdi));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x68));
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

u64 sub_1402B0B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(0xffffffffffffffffULL);
    rbx = (u64)(r8);
    rax = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    L_1402B0B26:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rax*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402B0B26;
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402B0B53;
    rcx = (u64)(rax + 1);
    rdx = (u64)(0x7fffffffffffffffULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402B0B53;
    rsi = (u64)(rax*2 + 2);
    goto L_1402B0B89;
    L_1402B0B53:;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    r9 = (u64)((u64)(&g_rip_1425F1100));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)(u32)(0x85100086ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1402040D0_sub_1402B0B00(rcx, rdx, r8, r9);
    L_1402B0B89:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r9 + 3);
    rax = F_14020ACA0_sub_1402B0B00(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_1402B0B00(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402B0F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rbp = (u64)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rsi = (u64)(rdx);
    rdi = (u64)(((rdi) >> (0x1cULL)));
    zf = ((u64)(((rdi) >> (0x1cULL))) == 0); sf = ((u64)(((rdi) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rax + rdi);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) >> (0x1cULL)));
    zf = ((u64)(((rbx) >> (0x1cULL))) == 0); sf = ((u64)(((rbx) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) - ((u8)(r8))));
    zf = ((u8)((u8)(rsi)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rsi)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rsi)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (0x30ULL)));
    zf = ((u8)((((u8)(rsi)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rsi)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rbx);
    rax = (u64)(u32)((u32)(rbx));
    r11 = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1402B1370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x30ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((long long)(r10) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + r10);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r11)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r11)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r11)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) + (0x30ULL)));
    zf = ((u8)((((u8)(r11)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r11)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r9) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r10)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r10)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r10)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (0x30ULL)));
    zf = ((u8)((((u8)(r10)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r10)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(r8) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + r8);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r9)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r9)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r9)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + (0x30ULL)));
    zf = ((u8)((((u8)(r9)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r9)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rdx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r8)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r8)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(((long long)(rdx) * (long long)(0x1999999aULL)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x30ULL)));
    zf = ((u8)((((u8)(r8)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(r15 + 0xa);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15 + 6) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0x30ULL)));
    zf = ((u8)((((u8)(rdx)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15 + 7) = (u8)((u8)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(r15 + 8) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(r15 + 1) = (u8)((u8)(rdx));
    *(u8*)(r15 + 2) = (u8)((u8)(r8));
    *(u8*)(r15 + 3) = (u8)((u8)(r9));
    *(u8*)(r15 + 4) = (u8)((u8)(r10));
    *(u8*)(r15 + 5) = (u8)((u8)(r11));
    *(u8*)(r15 + 9) = (u8)((u8)(r14));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402B5110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x208));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B5149;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402B5149;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402B5149;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1402B5149:;
    rdi = (u64)(*(u16*)(rbx + 0x1f8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B517F;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402B517F;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B517F;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1402B517F:;
    rdi = (u64)(rbx + 0x1a8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B5194;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1402B5197;
    L_1402B5194:;
    rcx = (u64)(rdi);
    L_1402B5197:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B51C4;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B51BD;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B5110(rcx, rdx, r8, r9);
    L_1402B51BD:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_1402B51C4:;
    rdi = (u64)(rbx + 0x180);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B51D9;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1402B51DC;
    L_1402B51D9:;
    rcx = (u64)(rdi);
    L_1402B51DC:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B5209;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B5202;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B5110(rcx, rdx, r8, r9);
    L_1402B5202:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_1402B5209:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x138)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402B522D;
    rcx = (u64)(*(u16*)(rbx + 0x128));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B5110(rcx, rdx, r8, r9);
    L_1402B522D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xe0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402B5251;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B5110(rcx, rdx, r8, r9);
    L_1402B5251:;
    rcx = (u64)(rbx + 0x10);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403AA950_sub_1402B5110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B6640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1402B6650;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1402B6650:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B6677;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B6640(rcx, rdx, r8, r9);
    L_1402B6677:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B78F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rbx - 0x74b367b3)); }
    return rax;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1402B78F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x68));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp - 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1402B89B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x7f807f807f807f81ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x101ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1402B89B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402BDAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x28bc1cbULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x28bc1cbULL)); cf = ((u32)((u32)(rax)) < (u32)(0x28bc1cbULL)); sf = ((u32)((((u32)(rax)) - (0x28bc1cbULL))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402BDADA;
    rax = (u64)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402BDADA;
    rcx = (u64)(r14);
    goto L_1402BDAF0;
    L_1402BDADA:;
    rax = (u64)(r14 + r14*2);
    rcx = (u64)(r14);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + r13 + 1)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BDC1B;
    L_1402BDAF0:;
    rbx = (u64)(rcx + rcx*2);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + r13)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BDC1B;
    { u8 _a = (u8)(*(u8*)(rbx + r13 + 0x21)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402BDC1B;
    *(u8*)(rbx + r13 + 0x21) = (u8)((u8)(r15));
    rsi = (u64)(u32)(*(u16*)(rdi + 0x38));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BDC08;
    r12 = (u64)(u32)(*(u16*)(rdi + 0x58));
    rcx = (u64)(rdi + 0x40);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(rbp + 0x68);
    rax = F_1405B88B0_sub_1402BDAC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1402BDB64;
    rax = (u64)(u32)(rsi + 1);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(((rax) + (0xfULL)));
    zf = ((u64)(((rax) + (0xfULL))) == 0); sf = ((u64)(((rax) + (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402BDB51;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1402BDB51:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1402BDAC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(rsp + 0x30);
    goto L_1402BDBBB;
    L_1402BDB64:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F3781));
    rax = (u64)(u32)(0x44ULL);
    L_1402BDB80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BDB80;
    rcx = (u64)(u32)(rsi + 1);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1425F3780));
    *(u16*)(rsp + 0x20) = (u16)(0x184ULL);
    rdx = (u64)(u32)(rax + 3);
    rax = F_14020ACA0_sub_1402BDAC0(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    rdi = (u64)(rax);
    L_1402BDBBB:;
    r8 = (u64)(*(u16*)(rbp + 0x68));
    rdx = (u64)(rbp + 0x60);
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rbp + 0x60) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1415817F0_sub_1402BDAC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BDBE4;
    *(u8*)(rsi + rdi) = (u8)((u8)(rax));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x60));
    goto L_1402BDBE9;
    L_1402BDBE4:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402BDBE9:;
    rax = F_1402BD620_sub_1402BDAC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F3780));
    r8 = (u64)(u32)(0x190ULL);
    rcx = (u64)(r15);
    rax = F_14020AD90_sub_1402BDAC0(rcx, rdx, r8, r9);
    goto L_1402BDC15;
    L_1402BDC08:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_1402BD620_sub_1402BDAC0(rcx, rdx, r8, r9);
    L_1402BDC15:;
    *(u8*)(rbx + r13 + 0x49) = (u8)(1ULL);
    L_1402BDC1B:;
    rbx = (u64)(*(u16*)(rbp + 0x70));
    rsp = (u64)(rbp + 0x20);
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

extern u8 g_rip_142B78F40;
extern u8 g_rip_142B78F58;
u64 F_14020BBB0_sub_140280620(u64, u64, u64, u64);
u64 F_1402818A0_sub_140282CA0(u64, u64, u64, u64);
u64 F_140292DA0_sub_140289270(u64, u64, u64, u64);
u64 F_140292560_sub_14028A567(u64, u64, u64, u64);
u64 F_140287040_sub_14028E563(u64, u64, u64, u64);
u64 F_14028FB68_sub_14028F9B0(u64, u64, u64, u64);
extern u8 g_rip_142BE63A8;
extern u8 g_rip_142BE63D0;
extern u8 g_rip_142BE63E8;
u64 F_1401FE710_sub_140297374(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140297374(u64, u64, u64, u64);
u64 F_14020AD90_sub_140297374(u64, u64, u64, u64);
u64 F_140273180_sub_140297374(u64, u64, u64, u64);
u64 F_140275E60_sub_140297374(u64, u64, u64, u64);
u64 F_140275E90_sub_140297374(u64, u64, u64, u64);
u64 F_140275EE0_sub_140297374(u64, u64, u64, u64);
u64 F_140275FF0_sub_140297374(u64, u64, u64, u64);
u64 F_14027CD60_sub_140297374(u64, u64, u64, u64);
u64 F_140294C20_sub_140297374(u64, u64, u64, u64);
u64 F_140294D00_sub_140297374(u64, u64, u64, u64);
u64 F_140295350_sub_140297374(u64, u64, u64, u64);
u64 F_140298A40_sub_140297374(u64, u64, u64, u64);
u64 F_140298E20_sub_140297374(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_140537AFC_sub_14029A910(u64, u64, u64, u64);
u64 F_1402A0480_sub_1402A03D4(u64, u64, u64, u64);
extern u8 g_rip_1402A7F20;
u64 F_14020AD90_sub_1402A4040(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A4040(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A4040(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A4040(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A4040(u64, u64, u64, u64);
extern u8 g_rip_1402A7F10;
u64 F_1404E0910_sub_1402A4190(u64, u64, u64, u64);
extern u8 g_rip_1402A5880;
u64 F_1402CD890_sub_1402A4980(u64, u64, u64, u64);
u64 F_1402CDA40_sub_1402A4980(u64, u64, u64, u64);
u64 F_1402CDDA0_sub_1402A4980(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A4980(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402A4980(u64, u64, u64, u64);
extern u8 g_rip_1402A7F60;
u64 F_14020AD90_sub_1402A6700(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A6700(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A6700(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A6700(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A6700(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A6B00(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A6B00(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A6B00(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A6B00(u64, u64, u64, u64);
extern u8 g_rip_1402A7FD0;
u64 F_1106DFCE7_sub_1402A7390(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402A7390(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A7390(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A7390(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A7390(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A7390(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_1402A9EC0(u64, u64, u64, u64);
u64 F_1402A9F60_sub_1402A9F60(u64, u64, u64, u64);
u64 F_1402B0D80_sub_1402B16B0(u64, u64, u64, u64);
u64 F_1402B0F70_sub_1402B16B0(u64, u64, u64, u64);
u64 F_1402B10D0_sub_1402B16B0(u64, u64, u64, u64);
u64 F_1402B12B0_sub_1402B16B0(u64, u64, u64, u64);
extern u8 g_rip_1425E17B0;
u64 F_14020AD90_sub_1402B8F20(u64, u64, u64, u64);
u64 F_141C36DB0_sub_1402B8F20(u64, u64, u64, u64);
u64 F_14024E850_sub_1402BA460(u64, u64, u64, u64);
u64 F_1402BA630_sub_1402BA460(u64, u64, u64, u64);
u64 F_140A03DB0_sub_1402BA460(u64, u64, u64, u64);
u64 F_1411C48A0_sub_1402BA460(u64, u64, u64, u64);
extern u8 g_rip_1425F2E98;
u64 F_14020E6A0_sub_1402BA640(u64, u64, u64, u64);
u64 F_14024E850_sub_1402BA640(u64, u64, u64, u64);
u64 F_1402AFDE0_sub_1402BA640(u64, u64, u64, u64);
u64 F_1402AFDF0_sub_1402BA640(u64, u64, u64, u64);
u64 F_1402AFE00_sub_1402BA640(u64, u64, u64, u64);
u64 F_140A03DB0_sub_1402BA640(u64, u64, u64, u64);
u64 F_1411C3FF0_sub_1402BA640(u64, u64, u64, u64);
u64 F_1411C6150_sub_1402BA640(u64, u64, u64, u64);
u64 F_1411C61C0_sub_1402BA640(u64, u64, u64, u64);
u64 F_14118DE50_sub_1402BAE50(u64, u64, u64, u64);
extern u8 g_rip_1425F2EE0;
u64 F_1401FE120_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_14020E6A0_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_14024E850_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_140A03EF0_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_1411C3FF0_sub_1402BB2B0(u64, u64, u64, u64);
u64 F_1411C4F60_sub_1402BB2B0(u64, u64, u64, u64);

u64 sub_140280620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020BBB0_sub_140280620(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B78F40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rax));
    { u16 _d = (u16)(*(u16*)(&g_rip_142B78F58)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(rdx + rdx*2);
    r11 = (u64)(rcx + rdx*8);
    rcx = (u64)(*(u16*)(rcx + rdx*8 + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140280651;
    rax = (u64)(u32)((u32)(r12));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140280656;
    L_140280651:;
    rax = (u64)(u32)(1ULL);
    L_140280656:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)(r12);
    if (zf) { rdi = (u64)(rcx); }
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140282CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1402818A0_sub_140282CA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_140289270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rdx));
    *(u8*)(rsi + 0x18) = (u8)(0ULL);
    goto L_14028933D;
    *(u16*)(rbx) = (u16)(0ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402892A0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1402892B5;
    L_1402892A0:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1402892B5:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402892C4;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_1402892DC;
    L_1402892C4:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1402892DC:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140289326;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rdi);
    rax = F_140292DA0_sub_140289270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 8));
    r8 = (u64)(*(u16*)(rdi));
    r9 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((long long)(rax) * (long long)(r15)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 - 1);
    rdx = (u64)(((long long)(rdx) * (long long)(r13)));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r9 + rcx*8);
    goto L_14028932A;
    L_140289326:;
    r9 = (u64)(*(u16*)(rdi + 8));
    L_14028932A:;
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(r9 + r8*8);
    *(u16*)(rsi + 8) = (u16)(r14);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    L_14028933D:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028A567(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x3eULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x3eULL) & 7)) & 7))));
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14028A582;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_14028A597;
    L_14028A582:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14028A597:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14028A5A6;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14028A5BE;
    L_14028A5A6:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14028A5BE:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14028A5D3;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140292560_sub_14028A567(rcx, rdx, r8, r9);
    L_14028A5D3:;
    rax = (u64)(rdi + 0x10);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14028E563(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_14028E584;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140287040_sub_14028E563(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    L_14028E584:;
    rax = (u64)(rcx + 0x10);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x216ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xe) = (u16)((u16)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14028EF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    r14 = (u64)(rdx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(0xfffffffffffffULL);
    rcx = (u64)(rax);
    rsi = (u64)(r9);
    rcx = (u64)(((rcx) >> (0x34ULL)));
    zf = ((u64)(((rcx) >> (0x34ULL))) == 0); sf = ((u64)(((rcx) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7ffULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    r10 = (u64)(u32)(rcx - 0x433);
    if (!zf) goto L_14028EF65;
    r10 = (u64)(u32)(0xfffffbceULL);
    L_14028EF65:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(r10 - 1);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rdi = (u64)(0x10000000000000ULL);
    rcx = (u64)(u32)((u32)(rdx));
    r9 = (u64)(rax + rdi);
    if (zf) { r9 = (u64)(rax); }
    rax = (u64)(r9*2 + 1);
    return rax;
}

u64 sub_14028F9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x235e177ULL)));
    zf = ((u32)((((u32)(rax)) + (0x235e177ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x235e177ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14028FB68_sub_14028F9B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x5e) = (u16)((u16)(r14));
    rcx = (u64)(rbp);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0xdULL);
    return rax;
}

u64 sub_140297374(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x661c74c0))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x661c74c0)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x661c74c0)))) >> (7)) & 1; cf = 0; of = 0;
    L_140297380:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140297380;
    rcx = (u64)(r14 + r14*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE63A8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140297374(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x90) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(rax);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xa0) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14029740B;
    L_1402973F0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rdx = (u64)(rdx + 0xc);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402973F0;
    L_14029740B:;
    rcx = (u64)(*(u16*)(rbp + 0x27));
    *(u16*)(rsi + 0x98) = (u16)(r14);
    { u8 _a = (u8)(*(u8*)(rbp + 0x2f)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402974BC;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140297440;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)((u64)(&g_rip_142BE63A8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x17) = (u16)(r12);
    L_140297440:;
    { u16 _a = (u16)(*(u16*)(rbp + 0xf)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140297461;
    rcx = (u64)(*(u16*)(rbp - 1));
    rdx = (u64)((u64)(&g_rip_142BE63D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    *(u16*)(rbp - 1) = (u16)(r12);
    L_140297461:;
    { u16 _a = (u16)(*(u16*)(rbp - 9)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140297482;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE63E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x19) = (u16)(r12);
    L_140297482:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x41)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14029749F;
    rcx = (u64)(*(u16*)(rbp - 0x51));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    L_14029749F:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x69)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402974BC;
    rcx = (u64)(*(u16*)(rbp - 0x79));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    L_1402974BC:;
    *(u8*)(r15 + 4) = (u8)((u8)(r12));
    r12 = (u64)(*(u16*)(rsp + 0x110));
    goto L_1402974D6;
    *(u8*)(rsi + 0xa8) = (u8)(0ULL);
    *(u8*)(r15 + 4) = (u8)(0ULL);
    L_1402974D6:;
    rbx = (u64)(*(u16*)(rsp + 0x118));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rax = F_140275FF0_sub_140297374(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140297741;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140275EE0_sub_140297374(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    r14 = (u64)(rax);
    rax = F_140275E60_sub_140297374(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140297741;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140297741;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0xb0) = (u16)(r15);
    rax = F_140275E90_sub_140297374(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u8*)(rbp + 0x3f) = (u8)(1ULL);
    rbx = (u64)(rax);
    rcx = (u64)(rbp - 0x29);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x37) = (u16)(rax);
    rax = (u64)(rbp - 0x11);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    *(u8*)(rbp - 0x11) = (u8)(0ULL);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x27) = (u16)(xmm[0]);
    rax = F_1401FE710_sub_140297374(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x29));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x29);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(0ULL);
    if (!zf) { rdx = (u64)(rbx); }
    *(u16*)(rbp - 0x21) = (u16)(r15);
    *(u16*)(rbp - 1) = (u16)(r15);
    *(u16*)(rbp + 7) = (u16)(r15);
    *(u16*)(rbp + 0xf) = (u16)(r15);
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x27) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x37) = (u16)(r15);
    rax = F_140295350_sub_140297374(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10c));
    rcx = (u64)(rbp + 0xf);
    *(u16*)(rbp - 1) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x110));
    *(u16*)(rbp + 3) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x114));
    *(u16*)(rbp + 7) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x118));
    *(u16*)(rbp + 0xb) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x114));
    rax = F_140298E20_sub_140297374(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(rdi + 0x114)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140297651;
    L_140297630:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x10));
    cf = ((u32)((u32)(rax)) >> (((u32)(r8)) & 31)) & 1;
    rax = (u64)(*(u16*)(rbp + 0xf));
    rdx = (rdx & ~0xFFULL) | (u8)((cf ? 1 : 0));
    rcx = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u8*)(rcx + rax) = (u8)((u8)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdi + 0x114)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140297630;
    L_140297651:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x118));
    rcx = (u64)(rbp + 0x27);
    rax = F_140298A40_sub_140297374(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(rdi + 0x118)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140297685;
    r8 = (u64)(*(u16*)(rbp + 0x27));
    L_140297670:;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(u32)(*(u16*)(r14 + rcx*4 + 0x1c));
    *(u16*)(r8 + rcx*4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rdi + 0x118)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140297670;
    L_140297685:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x3f));
    *(u8*)(rsi + 0x68) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140297737;
    rdx = (u64)(rbp - 0x29);
    rcx = (u64)(rsi);
    rax = F_14027CD60_sub_140297374(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 1));
    rcx = (u64)(rsi + 0x38);
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0xf);
    rax = (u64)(u32)(*(u16*)(rbp + 3));
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 7));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0xb));
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    rax = F_140294D00_sub_140297374(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x50);
    rdx = (u64)(rbp + 0x27);
    rax = F_140294C20_sub_140297374(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x3f)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140297737;
    { u16 _a = (u16)(*(u16*)(rbp + 0x37)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402976F9;
    rcx = (u64)(*(u16*)(rbp + 0x27));
    rdx = (u64)((u64)(&g_rip_142BE63D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x27) = (u16)(r15);
    L_1402976F9:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14029771A;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE63E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0xf) = (u16)(r15);
    L_14029771A:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x19)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140297737;
    rcx = (u64)(*(u16*)(rbp - 0x29));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140297374(rcx, rdx, r8, r9);
    L_140297737:;
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    goto L_140297745;
    L_140297741:;
    *(u8*)(rsi + 0x68) = (u8)(0ULL);
    L_140297745:;
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140273180_sub_140297374(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x26) = (u16)(((*(u16*)(rbp + 0x26)) & ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x26)) & ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x26)) & ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + (0xc3231631ULL) + (cf ? 1 : 0)));
    return F_140275FF0_sub_140297374(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402996F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(rdx));
    rax = (u64)(rcx);
    xmm[4] = (u64)(*(u16*)(rcx));
    xmm[2] = (u64)(xmm[5]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[6]);
    xmm[7] = (u64)(*(u16*)(rcx + 8));
    xmm[3] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    xmm[1] = (u64)(xmm[7]);
    xmm[8] = (u64)(*(u16*)(rcx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    return rax;
}

u64 sub_140299950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rdx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14029A910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[15] = (u64)(xmm[6]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x44) = (u16)(xmm[8]);
    if ((!cf && !zf)) goto L_14029A932;
    xmm[0] = (u64)(0);
    goto L_14029A94A;
    L_14029A932:;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(xmm[1]);
    rax = F_140537AFC_sub_14029A910(rcx, rdx, r8, r9);
    L_14029A94A:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[9] = (u64)(xmm[8]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rsp + 0x54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rsp + 0x58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[15]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rsp + 0x50)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1402A03D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (2ULL)));
    zf = ((u8)((((u8)(rax)) ^ (2ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402A0480_sub_1402A03D4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A4040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdx));
    *(u16*)(r11 - 0x70) = (u16)(rdx);
    *(u16*)(r11 - 0x28) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(r11 - 0x18);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7F20));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rdx));
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdi = (u64)(rbx + 0x4a0);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = F_1404E0910_sub_1402A4040(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A40F1;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A4040(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A40F1:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402A4133;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A4040(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A4133:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404E0940_sub_1402A4040(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A414E;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A414E:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A4177;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402A4040(rcx, rdx, r8, r9);
    L_1402A4177:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A4190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(r11 - 0x18);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(r11 - 0x70) = (u16)(rcx);
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7F10));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_1404E0910_sub_1402A4190(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A4980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x94ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp + 0x230);
    rdx = (u64)(u32)(0x20000dULL);
    rcx = (u64)(r15);
    rax = F_1402CDDA0_sub_1402A4980(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x234);
    rdx = (u64)(u32)(0x200019ULL);
    rcx = (u64)(r15);
    rax = F_1402CDDA0_sub_1402A4980(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x58));
    rax = (u64)(*(u16*)(r14 + 0x60));
    rdx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A4A2A;
    L_1402A49C0:;
    rax = (u64)(rsi + 8);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A49D3;
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A49C0;
    goto L_1402A4A2A;
    L_1402A49D3:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A49F0;
    L_1402A49D8:;
    rcx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A49E7;
    *(u16*)(rsi) = (u16)(rcx);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A49E7:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A49D8;
    L_1402A49F0:;
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A4A2A;
    rax = (u64)(*(u16*)(r14 + 0x60));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r14 + 0x58))));
    zf = ((u64)(((rax) + (*(u16*)(r14 + 0x58)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r14 + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax*8);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_1402A4980(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (*(u16*)(r14 + 0x58))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(r14 + 0x58))); cf = ((u64)(rdi) < (u64)(*(u16*)(r14 + 0x58))); sf = ((u64)(((rdi) - (*(u16*)(r14 + 0x58)))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x60) = (u16)(rdi);
    L_1402A4A2A:;
    rcx = (u64)(r15);
    rax = F_1402CDA40_sub_1402A4980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x190));
    *(u16*)(rbp + 0x10) = (u16)(r12);
    rax = F_1402CD890_sub_1402A4980(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x80);
    *(u16*)(rbp + 0x190) = (u16)(r12);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(r14 + 0x468);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rbx = (u64)(r14 + 0x440);
    rax = (u64)((u64)(&g_rip_1402A5880));
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r12));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x120) = (u8)(1ULL);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u8*)(rsp + 0x80) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rax = F_1404E0910_sub_1402A4980(rcx, rdx, r8, r9);
    rdi = (u64)(r14 + 0x470);
    return rax;
}

u64 sub_1402A5BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1402A7F60));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402A6700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdx));
    *(u16*)(r11 - 0x70) = (u16)(rdx);
    *(u16*)(r11 - 0x28) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(r11 - 0x18);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7F80));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rdx));
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdi = (u64)(rbx + 0x4a0);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = F_1404E0910_sub_1402A6700(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A67B1;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A6700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A67B1:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402A67F3;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A6700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A67F3:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404E0940_sub_1402A6700(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A680E;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A680E:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A6837;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402A6700(rcx, rdx, r8, r9);
    L_1402A6837:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A6B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_1402A6B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A6B4D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx + 0x30);
    rax = F_1402A9200_sub_1402A6B00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    L_1402A6B4D:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402A6B8A;
    xmm[0] = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsi + 0x28);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A6B00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    L_1402A6B8A:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rbx + 0x28);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = F_1404E0940_sub_1402A6B00(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A6BA6;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A6BA6:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A7390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x73) = (u16)(((*(u16*)(rcx - 0x73)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = F_1106DFCE7_sub_1402A7390(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x70) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7FD0));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    rsi = (u64)(rbx + 0x4c8);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    *(u8*)(r11 - 0x18) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_1404E0910_sub_1402A7390(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A7432;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A7390(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A7432:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402A7474;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A7390(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A7474:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404E0940_sub_1402A7390(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A748F;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A748F:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A74B8;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402A7390(rcx, rdx, r8, r9);
    L_1402A74B8:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A9EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402A9F03;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A9F03;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402A9EC0_sub_1402A9EC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_1402A9F03:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A9F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402A9FA3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A9FA3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402A9F60_sub_1402A9F60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_1402A9FA3:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402A9FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402B16B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rdx = (u64)(((rdx) >> (0x17ULL)));
    zf = ((u64)(((rdx) >> (0x17ULL))) == 0); sf = ((u64)(((rdx) >> (0x17ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rdx));
    rax = F_1402B10D0_sub_1402B16B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rax - 1));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax - 1);
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x989680ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_1402B0F70_sub_1402B16B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rax - 1));
    *(u8*)(rax - 8) = (u8)((u8)(rdi));
    rcx = (u64)(rax - 1);
    rax = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x989680ULL)));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1402B0F70_sub_1402B16B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax - 8) = (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402B1758;
    rax = (u64)(0xd6bf94d5e57a42bdULL);
    rax = (u64)((u64)rax * (u64)(rbp)); rdx = 0;
    rdx = (u64)(((rdx) >> (0x17ULL)));
    zf = ((u64)(((rdx) >> (0x17ULL))) == 0); sf = ((u64)(((rdx) >> (0x17ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rdx));
    rax = F_1402B0D80_sub_1402B16B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rax - 1));
    rcx = (u64)(rax - 1);
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x989680ULL)));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1402B0F70_sub_1402B16B0(rcx, rdx, r8, r9);
    *(u8*)(rax - 8) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402B1758:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402B12B0_sub_1402B16B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B7916(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    cf = ((u64)(r15) >> ((0x3fULL) & 63)) & 1;
    *(u16*)(rbp - 0x60) = (u16)(rbx);
    *(u16*)(rbp - 0x40) = (u16)(8ULL);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(0ULL);
    return rax;
}

u64 sub_1402B7F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x28));
    r10 = (u64)(((r10) - (*(u16*)(rcx + 0x20))));
    zf = ((u64)(r10) == (u64)(*(u16*)(rcx + 0x20))); cf = ((u64)(r10) < (u64)(*(u16*)(rcx + 0x20))); sf = ((u64)(((r10) - (*(u16*)(rcx + 0x20)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rcx + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402B7F5B;
    rax = (u64)(*(u16*)(rcx + 0x38));
    *(u8*)(r10 + rax) = (u8)(0ULL);
    *(u16*)(rcx + 0x40) = (u16)(r10);
    L_1402B7F5B:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B7F72;
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) + (*(u16*)(r8))));
    zf = ((u64)(((rax) + (*(u16*)(r8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402B7F85;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_1402B7F72:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B7F94;
    rax = (u64)(*(u16*)(r8));
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x20))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x20)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402B7F90;
    L_1402B7F85:;
    *(u16*)(rdx) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(rdx);
    return rax;
    L_1402B7F90:;
    *(u16*)(rcx + 0x28) = (u16)(rax);
    L_1402B7F94:;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(rdx);
    *(u16*)(rdx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_1402B8F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1402B8F36;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1402B8F20(rcx, rdx, r8, r9);
    L_1402B8F36:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x570) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x580) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x560)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402B8F71;
    rcx = (u64)(*(u16*)(rbx + 0x550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B8F71;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rax + 0x25);
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    rax = F_14020AD90_sub_1402B8F20(rcx, rdx, r8, r9);
    L_1402B8F71:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x550) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x560) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C36DB0_sub_1402B8F20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B9630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xe8));
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xec));
    *(u16*)(rcx + 0xec) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xfc));
    *(u16*)(rcx + 0xfc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x100));
    *(u16*)(rcx + 0x100) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x110));
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x114));
    *(u16*)(rcx + 0x114) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x124));
    *(u16*)(rcx + 0x124) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x128));
    *(u16*)(rcx + 0x128) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x138));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402BA420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rax + 0xf000005));
    *(u8*)(rdi + 0x20) = (u8)(((*(u8*)(rdi + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x5b0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x5c0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x5d0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x5e0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x5f0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402BA460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BA460:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402BA460;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(rcx);
    rdx = (u64)(rdi + 0x1a0);
    rcx = (u64)(rbx + 0x730);
    rax = F_14024E850_sub_1402BA460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1b8));
    rdx = (u64)(rdi + 0x1c0);
    rcx = (u64)(rbx + 0x750);
    *(u16*)(rbx + 0x748) = (u16)((u16)(rax));
    rax = F_14024E850_sub_1402BA460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1d8));
    rdx = (u64)(u32)(0xcULL);
    *(u16*)(rbx + 0x768) = (u16)((u16)(rax));
    rcx = (u64)(rbx);
    *(u8*)(rbx + 0x770) = (u8)(1ULL);
    rax = F_1411C48A0_sub_1402BA460(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x772) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A03DB0_sub_1402BA460(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402BA630_sub_1402BA460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BA640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    rdx = (u64)((u64)(&g_rip_1425F2E98));
    rax = F_14020E6A0_sub_1402BA640(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rbp);
    rax = F_1411C6150_sub_1402BA640(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14 + 0x68));
    rbx = (u64)(r14 + 0x68);
    rax = F_1402AFDE0_sub_1402BA640(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1402AFE00_sub_1402BA640(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1402AFDF0_sub_1402BA640(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp);
    rax = F_1411C61C0_sub_1402BA640(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x418);
    rax = (u64)(u32)(2ULL);
    L_1402BA6B0:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx - 0x70));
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
    xmm[1] = (u64)(*(u16*)(rbx - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402BA6B0;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14 + 0x1a0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rcx = (u64)(rbp + 0x550);
    rax = F_14024E850_sub_1402BA640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x1b8));
    rdx = (u64)(r14 + 0x1c0);
    rcx = (u64)(rbp + 0x570);
    *(u16*)(rbp + 0x568) = (u16)((u16)(rax));
    rax = F_14024E850_sub_1402BA640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x1d8));
    rdx = (u64)(r14 + 0x1a0);
    *(u16*)(rbp + 0x588) = (u16)((u16)(rax));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x1b8));
    rax = F_1411C3FF0_sub_1402BA640(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x772) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A03DB0_sub_1402BA640(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BAE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x198));
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    return F_14118DE50_sub_1402BAE50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BB2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425F2EE0));
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    rax = F_14020E6A0_sub_1402BB2B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x580)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402BB37A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x588)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402BB37A;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1411C4F60_sub_1402BB2B0(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x570);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx + 0x550);
    rax = F_14024E850_sub_1402BB2B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x588));
    *(u16*)(rbx + 0x568) = (u16)((u16)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402BB33E;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BB33E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1402BB2B0(rcx, rdx, r8, r9);
    L_1402BB33E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + 0x550);
    xmm[0] = (u64)(0);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x568));
    *(u16*)(rbx + 0x588) = (u16)((u16)(rax));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411C3FF0_sub_1402BB2B0(rcx, rdx, r8, r9);
    L_1402BB37A:;
    *(u16*)(rbx + 0x771) = (u16)(0ULL);
    rax = F_1401FE120_sub_1402BB2B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1411C4F60_sub_1402BB2B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A03EF0_sub_1402BB2B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BFE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BFE50:;
    rdi = (u64)(rbp - 1);
    rdx = (u64)(rsi);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdi) * (long long)(0xd0ULL)));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BFF00;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rbp = (u64)(rdi);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402BFE50;
    L_1402BFF00:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x80));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_140281CA0_sub_140282E1D(u64, u64, u64, u64);
u64 F_1402820A0_sub_140282FDD(u64, u64, u64, u64);
u64 F_1402824A0_sub_14028319D(u64, u64, u64, u64);
extern u8 g_rip_142B78E88;
extern u8 g_rip_142B78E98;
u64 F_1402289A0_sub_140283581(u64, u64, u64, u64);
u64 F_1402832B0_sub_140283581(u64, u64, u64, u64);
extern u8 g_rip_1425EC190;
u64 F_1405ADC40_sub_140283700(u64, u64, u64, u64);
u64 F_1405B74E0_sub_140283700(u64, u64, u64, u64);
u64 F_140981E80_sub_140283700(u64, u64, u64, u64);
u64 F_14020BBB0_sub_140283B85(u64, u64, u64, u64);
extern u8 g_rip_1425EC0D8;
u64 F_14095A270_sub_140283D02(u64, u64, u64, u64);
u64 F_1408D6720_sub_140284202(u64, u64, u64, u64);
extern u8 g_rip_142CA8308;
u64 F_140284A08_sub_140284990(u64, u64, u64, u64);
u64 F_1405377CC_sub_140284990(u64, u64, u64, u64);
extern u8 g_rip_1425EBF40;
u64 F_1404DEE90_sub_140284A56(u64, u64, u64, u64);
u64 F_140962600_sub_140284A56(u64, u64, u64, u64);
u64 F_140962600_sub_140284E08(u64, u64, u64, u64);
extern u8 g_rip_1425EBE10;
extern u8 g_rip_1425EBE81;
u64 F_14020C130_sub_1402850C0(u64, u64, u64, u64);
u64 F_140285002_sub_1402850C0(u64, u64, u64, u64);
u64 F_1402851BE_sub_1402850C0(u64, u64, u64, u64);
u64 F_14028540C_sub_1402850C0(u64, u64, u64, u64);
u64 F_1402BD060_sub_1402850C0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1402850C0(u64, u64, u64, u64);
u64 F_1408D6800_sub_1402850C0(u64, u64, u64, u64);
u64 F_1408D73D0_sub_1402850C0(u64, u64, u64, u64);
extern u8 g_rip_142BE5C20;
u64 F_14026DEC0_sub_140285B05(u64, u64, u64, u64);
extern u8 g_rip_142BE5C80;
u64 F_14026DEC0_sub_140285C95(u64, u64, u64, u64);
extern u8 g_rip_1425EC1E0;
extern u8 g_rip_142BE59B0;
u64 F_14020AD90_sub_14028684B(u64, u64, u64, u64);
u64 F_1404E9310_sub_14028684B(u64, u64, u64, u64);
u64 F_1404FF610_sub_14028684B(u64, u64, u64, u64);
u64 F_140286EFB_sub_140286E5A(u64, u64, u64, u64);
u64 F_140286F36_sub_140286E5A(u64, u64, u64, u64);
u64 F_140286F90_sub_140286E5A(u64, u64, u64, u64);
u64 F_140286F90_sub_140286EE1(u64, u64, u64, u64);
u64 F_14051D378_sub_1402870B0(u64, u64, u64, u64);
u64 F_14051D394_sub_1402870B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140288FD0(u64, u64, u64, u64);
u64 F_1402890BE_sub_140288FD0(u64, u64, u64, u64);
extern u8 g_rip_142BE6230;
u64 F_1401FFE10_sub_140289910(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140289910(u64, u64, u64, u64);
u64 F_14020AD90_sub_14028A2E0(u64, u64, u64, u64);
u64 F_140292560_sub_14028A3B0(u64, u64, u64, u64);
u64 F_140291830_sub_14028A620(u64, u64, u64, u64);
u64 F_140291D20_sub_14028A620(u64, u64, u64, u64);
extern u8 g_rip_1425EC000;
u64 F_140291830_sub_14028A6DA(u64, u64, u64, u64);
u64 F_140291FF0_sub_14028A6DA(u64, u64, u64, u64);
extern u8 g_rip_1425ED818;
u64 F_140291FF0_sub_14028A9ED(u64, u64, u64, u64);
u64 F_140288690_sub_14028F6F0(u64, u64, u64, u64);
u64 F_14028F7BE_sub_14028F6F0(u64, u64, u64, u64);
extern u8 g_rip_142CA8438;
extern u8 g_rip_1425EE660;
u64 F_140286F90_sub_140291F15(u64, u64, u64, u64);
u64 F_14028EF10_sub_140291F15(u64, u64, u64, u64);
u64 F_140291FC3_sub_140291F15(u64, u64, u64, u64);
u64 F_140291670_sub_140291FB0(u64, u64, u64, u64);
extern u8 g_rip_142BE5E70;
extern u8 g_rip_142BE5E71;
u64 F_14020ACA0_sub_1402923F0(u64, u64, u64, u64);
u64 F_140289A50_sub_1402923F0(u64, u64, u64, u64);
u64 F_140292140_sub_1402923F0(u64, u64, u64, u64);
u64 F_140292560_sub_1402923F0(u64, u64, u64, u64);
extern u8 g_rip_142BE6000;
u64 F_14020AD90_sub_140292B5D(u64, u64, u64, u64);
extern u8 g_rip_142BE5ED0;
u64 F_14020AD90_sub_140292D6D(u64, u64, u64, u64);
extern u8 g_rip_142B789E4;
u64 F_14058F540_sub_14029352C(u64, u64, u64, u64);
u64 F_1401FE710_sub_140293740(u64, u64, u64, u64);
u64 F_1402937F7_sub_140293740(u64, u64, u64, u64);
extern u8 g_rip_142BE6430;
u64 F_1401FFE10_sub_14029446E(u64, u64, u64, u64);
u64 F_140294BA0_sub_14029446E(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1402947C0(u64, u64, u64, u64);
u64 F_1402983F0_sub_140294CA3(u64, u64, u64, u64);
extern u8 g_rip_142BE63E9;
u64 F_14020ACA0_sub_140294D00(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140294E20(u64, u64, u64, u64);
u64 F_140294BA0_sub_140294E20(u64, u64, u64, u64);
u64 F_140297EB0_sub_140294E20(u64, u64, u64, u64);
extern u8 g_rip_142BE6458;
extern u8 g_rip_142BE6459;
u64 F_14020ACA0_sub_140294FA0(u64, u64, u64, u64);
u64 F_1402939E0_sub_140295020(u64, u64, u64, u64);
u64 F_140294BA0_sub_140295020(u64, u64, u64, u64);
u64 F_140298540_sub_140295810(u64, u64, u64, u64);
extern u8 g_rip_142BE63A9;
u64 F_140297416_sub_140297310(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140297B41(u64, u64, u64, u64);
u64 F_1402931E0_sub_140297B41(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140298150(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1402982B0(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402982B0(u64, u64, u64, u64);
u64 F_140294BA0_sub_1402982B0(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_14020AD90_sub_140298640(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402987C5(u64, u64, u64, u64);
extern u8 g_rip_142BE6488;
extern u8 g_rip_142BE6489;
u64 F_14020ACA0_sub_140298860(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140298CDD(u64, u64, u64, u64);
u64 F_14020AD90_sub_140298CDD(u64, u64, u64, u64);
u64 F_140298DD4_sub_140298CDD(u64, u64, u64, u64);
u64 F_140311DE0_sub_14029D5A0(u64, u64, u64, u64);
extern u8 g_rip_1425EA524;
extern u8 g_rip_1425EE8A0;
u64 F_140313E40_sub_14029D730(u64, u64, u64, u64);
extern u8 g_rip_1425EE7B8;
extern u8 g_rip_1425EEB00;
extern u8 g_rip_1425EEB28;
extern u8 g_rip_1425E52CC;
extern u8 g_rip_1425EEB40;
extern u8 g_rip_1425EEB70;
extern u8 g_rip_142CA8458;
extern u8 g_rip_142CA8460;
extern u8 g_rip_142CA8468;
u64 F_1406CCE40_sub_14029D8BC(u64, u64, u64, u64);
extern u8 g_rip_1425E3F8C;
extern u8 g_rip_1425E5240;
u64 F_1406CCE40_sub_14029D962(u64, u64, u64, u64);
u64 F_1403116F0_sub_14029DEDC(u64, u64, u64, u64);
u64 F_140311750_sub_14029DEDC(u64, u64, u64, u64);
u64 F_140311780_sub_14029DEDC(u64, u64, u64, u64);
u64 F_140275FA0_sub_14029EBF1(u64, u64, u64, u64);
extern u8 g_rip_1425EFDC0;
extern u8 g_rip_142CA84D0;
u64 F_14029FC20_sub_14029FFE0(u64, u64, u64, u64);
extern u8 g_rip_1425EFDB0;
u64 F_140209E60_sub_1402A0820(u64, u64, u64, u64);
u64 F_1411E42E0_sub_1402A0C10(u64, u64, u64, u64);
extern u8 g_rip_1425D01B8;
extern u8 g_rip_1425D01E0;
u64 F_1404FD1B0_sub_1402A1490(u64, u64, u64, u64);
u64 F_1402A0750_sub_1402A2470(u64, u64, u64, u64);
extern u8 g_rip_142CA8538;
extern u8 g_rip_142BE6899;
extern u8 g_rip_142BE6898;
u64 F_1404E0910_sub_1402A4070(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A42F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A42F0(u64, u64, u64, u64);
u64 F_C9740C31_sub_1402A42F0(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A43A0(u64, u64, u64, u64);
u64 F_1402A8920_sub_1402A4830(u64, u64, u64, u64);
u64 F_1402D2000_sub_1402A4830(u64, u64, u64, u64);
u64 F_1402A3E30_sub_1402A5030(u64, u64, u64, u64);
u64 F_1402A3EF0_sub_1402A5030(u64, u64, u64, u64);
u64 F_1402A8AB0_sub_1402A56B0(u64, u64, u64, u64);
u64 F_1402A93B0_sub_1402A56B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A56B0(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A5A90(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A5A90(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A5B20(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A5C20(u64, u64, u64, u64);
u64 F_1404E0910_sub_1402A5C20(u64, u64, u64, u64);
u64 F_1402A63AE_sub_1402A6360(u64, u64, u64, u64);
u64 F_14027CD60_sub_1402A7023(u64, u64, u64, u64);
u64 F_1402A9200_sub_1402A7023(u64, u64, u64, u64);
u64 F_1404E0940_sub_1402A7023(u64, u64, u64, u64);
u64 F_1402CDDD0_sub_1402A74E0(u64, u64, u64, u64);
u64 F_1402D0D70_sub_1402A74E0(u64, u64, u64, u64);
u64 F_1402D0D70_sub_1402A7630(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_142BE69B8;
u64 F_14020AD90_sub_1402AA000(u64, u64, u64, u64);
u64 F_1402AB6C0_sub_1402AA000(u64, u64, u64, u64);
u64 F_1405B8120_sub_1402AA000(u64, u64, u64, u64);
extern u8 g_rip_142BE69F0;
u64 F_1402AA370_sub_1402AA110(u64, u64, u64, u64);
u64 F_1402AB6C0_sub_1402AA110(u64, u64, u64, u64);
extern u8 g_rip_142BE6960;
u64 F_14020ACA0_sub_1402AA280(u64, u64, u64, u64);
u64 F_1402AA370_sub_1402AA310(u64, u64, u64, u64);
u64 F_1402AE5E0_sub_1402AA310(u64, u64, u64, u64);
u64 F_1405B8120_sub_1402AA310(u64, u64, u64, u64);
u64 F_1405B8080_sub_1402AA370(u64, u64, u64, u64);
extern u8 g_rip_1425F07E0;
extern u8 g_rip_142CA8570;
u64 F_1404FEE30_sub_1402AA4C0(u64, u64, u64, u64);
u64 F_1402AB490_sub_1402AA610(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1402AA610(u64, u64, u64, u64);
u64 F_1402ADF20_sub_1402AA96D(u64, u64, u64, u64);
u64 F_1402ADFF0_sub_1402AA9D0(u64, u64, u64, u64);
u64 F_1402ADF20_sub_1402AAA00(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AAA00(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AAD50(u64, u64, u64, u64);
u64 F_1402ADF20_sub_1402AAE90(u64, u64, u64, u64);
u64 F_1402ADFF0_sub_1402AAE90(u64, u64, u64, u64);
u64 F_1402AE3B0_sub_1402AAE90(u64, u64, u64, u64);
extern u8 g_rip_1402AAFE0;
extern u8 g_rip_1402AC340;
extern u8 g_rip_142CA8748;
extern u8 g_rip_1402AA890;
extern u8 g_rip_1402AAA70;
extern u8 g_rip_1402AC100;
extern u8 g_rip_1402AC360;
extern u8 g_rip_142CA85D0;
extern u8 g_rip_142CA85D8;
extern u8 g_rip_142CA8778;
extern u8 g_rip_142CA8788;
extern u8 g_rip_1402AA9A0;
extern u8 g_rip_1402AA9B0;
extern u8 g_rip_1402AA9C0;
extern u8 g_rip_1402AAEA0;
extern u8 g_rip_1402AB1C0;
extern u8 g_rip_1402AC190;
extern u8 g_rip_1402AC1A0;
extern u8 g_rip_1402AC1B0;
extern u8 g_rip_1402AC5E0;
extern u8 g_rip_1402AC950;
extern u8 g_rip_142CA8610;
extern u8 g_rip_142CA8640;
extern u8 g_rip_142CA8648;
extern u8 g_rip_142CA8658;
extern u8 g_rip_142CA86E8;
extern u8 g_rip_142CA87C0;
extern u8 g_rip_142CA87F0;
extern u8 g_rip_142CA87F8;
extern u8 g_rip_142CA8898;
u64 F_1402AF860_sub_1402AC160(u64, u64, u64, u64);
u64 F_1402AC2B1_sub_1402AC261(u64, u64, u64, u64);
u64 F_1402B1440_sub_1402AC261(u64, u64, u64, u64);
u64 F_1402A99A0_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402A9B60_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402A9BF0_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402A9D10_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402AF860_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402AFBA0_sub_1402AC310(u64, u64, u64, u64);
u64 F_1402B10D0_sub_1402AC310(u64, u64, u64, u64);
extern u8 g_rip_1425F0F20;
extern u8 g_rip_1425F0F38;
extern u8 g_rip_1425F0F58;
extern u8 g_rip_1425F0F68;
u64 F_1402ADA7D_sub_1402AD930(u64, u64, u64, u64);
u64 F_14051D3E8_sub_1402AD930(u64, u64, u64, u64);
u64 F_1402AEC16_sub_1402AEBB0(u64, u64, u64, u64);
u64 F_1402B0BD0_sub_1402AEBB0(u64, u64, u64, u64);
u64 F_1402B0BD0_sub_1402AF590(u64, u64, u64, u64);
extern u8 g_rip_1425F1058;
u64 F_1401FFF20_sub_1402B0160(u64, u64, u64, u64);
u64 F_1405B74E0_sub_1402B0160(u64, u64, u64, u64);
extern u8 g_rip_1425F0FF0;
u64 F_1401FE710_sub_1402B03D0(u64, u64, u64, u64);
u64 F_1402A2F10_sub_1402B03D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B03D0(u64, u64, u64, u64);
extern u8 g_rip_1425F10A0;
u64 F_14020AD90_sub_1402B04B0(u64, u64, u64, u64);
extern u8 g_rip_142BE6A30;
u64 F_14020AD90_sub_1402B2010(u64, u64, u64, u64);
u64 F_1404E0F50_sub_1402B2010(u64, u64, u64, u64);
u64 F_141C3F080_sub_1402B2010(u64, u64, u64, u64);
u64 F_140210AB0_sub_1402B22A0(u64, u64, u64, u64);
u64 F_1402B2770_sub_1402B22A0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1402B22A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402B23C0(u64, u64, u64, u64);
u64 F_1402B3CA0_sub_1402B23C0(u64, u64, u64, u64);
u64 F_1402B2648_sub_1402B2504(u64, u64, u64, u64);
extern u8 g_rip_1425F1420;
extern u8 g_rip_1425F1421;
u64 F_1401FFF20_sub_1402B2540(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402B2540(u64, u64, u64, u64);
extern u8 g_rip_1425E9398;
u64 F_14020ACA0_sub_1402B25EC(u64, u64, u64, u64);
u64 F_14024E0B0_sub_1402B25EC(u64, u64, u64, u64);
u64 F_14097A680_sub_1402B25EC(u64, u64, u64, u64);
u64 F_1402B2B2A_sub_1402B2A60(u64, u64, u64, u64);
u64 F_140211050_sub_1402B313A(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402B3750(u64, u64, u64, u64);
u64 F_1402B1D10_sub_1402B3750(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402B5670(u64, u64, u64, u64);
u64 F_1402B56CD_sub_1402B5670(u64, u64, u64, u64);
extern u8 g_rip_1425F18B0;
extern u8 g_rip_1425F1900;
u64 F_1401FE710_sub_1402B58CB(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B58CB(u64, u64, u64, u64);
u64 F_1401FE710_sub_1402B652B(u64, u64, u64, u64);
u64 F_1404E9310_sub_1402B7426(u64, u64, u64, u64);
u64 F_1401FE710_sub_1402B7690(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B7690(u64, u64, u64, u64);
u64 F_1401FE710_sub_1402B77D0(u64, u64, u64, u64);
extern u8 g_rip_1425F1B30;
u64 F_1404FEE30_sub_1402B7800(u64, u64, u64, u64);
extern u8 g_rip_1425F1AC8;
extern u8 g_rip_1425F1B28;
u64 F_14020AD90_sub_1402B84C0(u64, u64, u64, u64);
extern u8 g_rip_142CA89E9;
u64 F_1402BC910_sub_1402B8546(u64, u64, u64, u64);
u64 F_140A99980_sub_1402B8546(u64, u64, u64, u64);
u64 F_1402BC910_sub_1402B8659(u64, u64, u64, u64);
u64 F_140A999A0_sub_1402B8659(u64, u64, u64, u64);
u64 F_140A999E0_sub_1402B8659(u64, u64, u64, u64);
u64 F_1402BC910_sub_1402B8692(u64, u64, u64, u64);
u64 F_141040BE0_sub_1402B8750(u64, u64, u64, u64);
u64 F_141040C30_sub_1402B8750(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1402B8750(u64, u64, u64, u64);
extern u8 g_rip_142CA89EA;
extern u8 g_rip_1425F2140;
u64 F_140227F80_sub_1402B8B30(u64, u64, u64, u64);
u64 F_141C36AD0_sub_1402B8B30(u64, u64, u64, u64);
extern u8 g_rip_1425F2E00;
extern u8 g_rip_1425F2E20;
extern u8 g_rip_1425F2E21;
u64 F_14020E6A0_sub_1402B8C30(u64, u64, u64, u64);
extern u8 g_rip_1402BA3B0;
u64 F_14020ACA0_sub_1402B8C90(u64, u64, u64, u64);
u64 F_141C56B50_sub_1402B8C90(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402B8DA0(u64, u64, u64, u64);
extern u8 g_rip_142BE6BB8;
extern u8 g_rip_142BE6BB9;
u64 F_14020AD90_sub_1402B9250(u64, u64, u64, u64);
u64 F_1402B8900_sub_1402B9250(u64, u64, u64, u64);
u64 F_1402B93DF_sub_1402B9250(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402B9250(u64, u64, u64, u64);
u64 F_14024E850_sub_1402BA4C2(u64, u64, u64, u64);
u64 F_1411C48A0_sub_1402BA4C2(u64, u64, u64, u64);
extern u8 g_rip_142BE6BE0;
extern u8 g_rip_142CA93F0;
u64 F_14020AD90_sub_1402BA5D0(u64, u64, u64, u64);
u64 F_1402B89F0_sub_1402BA5D0(u64, u64, u64, u64);
u64 F_1402B9400_sub_1402BA5D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402BA5D0(u64, u64, u64, u64);
extern u8 g_rip_142CA93D8;
u64 F_1404FD1B0_sub_1402BAF00(u64, u64, u64, u64);
extern u8 g_rip_1425F1F40;
extern u8 g_rip_1425F1F88;
extern u8 g_rip_1425F1F90;
extern u8 g_rip_1425F1F98;
u64 F_1402BB592_sub_1402BB570(u64, u64, u64, u64);
u64 F_1401FE120_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_140A04D10_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_140A08BA0_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_1411C5090_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_1416A7FE0_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_141C58140_sub_1402BB6B0(u64, u64, u64, u64);
u64 F_14020E6A0_sub_1402BB77A(u64, u64, u64, u64);
u64 F_1402B86F0_sub_1402BB77A(u64, u64, u64, u64);
u64 F_14020E6A0_sub_1402BB7A0(u64, u64, u64, u64);
u64 F_14022B530_sub_1402BB7A0(u64, u64, u64, u64);
u64 F_1402B8710_sub_1402BB7A0(u64, u64, u64, u64);
u64 F_1402B8780_sub_1402BB7A0(u64, u64, u64, u64);
extern u8 g_rip_1425F31B0;
extern u8 g_rip_1425F31C8;
extern u8 g_rip_1425F31F0;
u64 F_1402BADB0_sub_1402BBA90(u64, u64, u64, u64);
u64 F_1406CCB60_sub_1402BBA90(u64, u64, u64, u64);
u64 F_1406CDE60_sub_1402BBA90(u64, u64, u64, u64);
u64 F_1408A4DF0_sub_1402BBA90(u64, u64, u64, u64);
extern u8 g_rip_142CA8E20;
u64 F_1406CCE40_sub_1402BBB70(u64, u64, u64, u64);
extern u8 g_rip_142B79C80;
u64 F_14020ACA0_sub_1402BBBD0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402BBD80(u64, u64, u64, u64);
extern u8 g_rip_1425F3330;
u64 F_1401FE710_sub_1402BC420(u64, u64, u64, u64);
extern u8 g_rip_142B7A078;
extern u8 g_rip_142B7A0B0;
extern u8 g_rip_142B7A0B1;
extern u8 g_rip_142B7A0D8;
extern u8 g_rip_142B7A111;
extern u8 g_rip_142CA9AC8;
extern u8 g_rip_1425F3718;
extern u8 g_rip_1425F3730;
u64 F_14020AD90_sub_1402BD300(u64, u64, u64, u64);
u64 F_14020C130_sub_1402BD300(u64, u64, u64, u64);
u64 F_1402BA9F0_sub_1402BD300(u64, u64, u64, u64);
u64 F_1409FEC40_sub_1402BD300(u64, u64, u64, u64);
u64 F_1411C9750_sub_1402BD300(u64, u64, u64, u64);
u64 F_1411CA950_sub_1402BD512(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1402BD570(u64, u64, u64, u64);
u64 F_1411C9740_sub_1402BD570(u64, u64, u64, u64);
u64 F_1411CAE30_sub_1402BD570(u64, u64, u64, u64);
extern u8 g_rip_1425F3770;
extern u8 g_rip_142B79C91;
extern u8 g_rip_142B79C98;
extern u8 g_rip_142B79CC8;
extern u8 g_rip_142B79CE0;
extern u8 g_rip_142B7A171;
u64 F_1402BDC30_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_140363770_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_140364670_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_1403646D0_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_1411C9740_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_1411CA950_sub_1402BD6C0(u64, u64, u64, u64);
u64 F_1411CAE30_sub_1402BD6C0(u64, u64, u64, u64);

u64 sub_140282E1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4dULL)));
    zf = ((u8)((((u8)(rax)) + (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140282E59;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_140282E59:;
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140282E72;
    rcx = (u64)(rbx);
    rax = F_140281CA0_sub_140282E1D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    L_140282E72:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_140282FDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4dULL)));
    zf = ((u8)((((u8)(rax)) + (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140283019;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_140283019:;
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140283032;
    rcx = (u64)(rbx);
    rax = F_1402820A0_sub_140282FDD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    L_140283032:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_14028319D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4dULL)));
    zf = ((u8)((((u8)(rax)) + (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1402831D9;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_1402831D9:;
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1402831F2;
    rcx = (u64)(rbx);
    rax = F_1402824A0_sub_14028319D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    { u16 _d = (u16)(*(u16*)(rbx + 0x48)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(u32)((u32)(rdx));
    L_1402831F2:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_140283581(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rsi));
    L_140283592:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1402289A0_sub_140283581(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140283609;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_140283592;
    rax = (u64)(*(u16*)(&g_rip_142B78E98));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402835B8;
    rcx = (u64)(u32)((u32)(rsi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402835BD;
    L_1402835B8:;
    rcx = (u64)(u32)(1ULL);
    L_1402835BD:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(rsi);
    if (zf) { rbx = (u64)(rax); }
    L_1402835C6:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028360C;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028360C;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rax = F_1402832B0_sub_140283581(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140283609;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_142B78E88)));
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402835F9;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402835FE;
    L_1402835F9:;
    rax = (u64)(u32)(1ULL);
    L_1402835FE:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(rsi);
    if (zf) { rbx = (u64)(rcx); }
    goto L_1402835C6;
    L_140283609:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_14028360C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u8)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_140283700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x20) = (u16)(0x22ULL);
    rdx = (u64)(rsp + 0x78);
    rbp = (u64)(rcx);
    rax = F_1405ADC40_sub_140283700(rcx, rdx, r8, r9);
    r9 = (u64)(rbp);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028374E;
    r8 = (u64)((u64)(&g_rip_1425EC190));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r14);
    rax = F_1405B74E0_sub_140283700(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14028374E:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rax = F_140981E80_sub_140283700(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_140283B85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CA7BF0) = (u16)((u32)(rax));
    rcx = (u64)(r14);
    rax = F_14020BBB0_sub_140283B85(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B78DC0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140283D02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x1b740038) = (u8)(((*(u8*)(rax + 0x1b740038)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x1b740038)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x1b740038)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rbp + 0x3b0));
    rdx = (u64)((u64)(&g_rip_1425EC0D8));
    r8 = (u64)(rax);
    rcx = (u64)(r14);
    rax = F_14095A270_sub_140283D02(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140284202(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x4f) = (u16)(((*(u16*)(rcx - 0x4f)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx - 0x4f)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x4f)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x48c08b44ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48c08b44ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48c08b44ULL)); sf = ((u32)((((u32)(rax)) - (0x48c08b44ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1408D6720_sub_140284202(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140284990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rdx) = (u8)((u8)(r8));
    rcx = (u64)((u64)(&g_rip_142CA8308));
    rax = F_1405377CC_sub_140284990(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return F_140284A08_sub_140284990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140284A56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)((u64)(&g_rip_1425EBF40));
    rsi = (u64)(*(u16*)(rsi + rax*8));
    goto L_140284A65;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140284A65:;
    r8 = (u64)(r12);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x20);
    rax = F_1404DEE90_sub_140284A56(rcx, rdx, r8, r9);
    r15 = (u64)(rsp + 0x20);
    r14 = (u64)(rdi);
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140284AA1;
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1404DEE90_sub_140284A56(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    L_140284AA1:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140284AB4;
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1404DEE90_sub_140284A56(rcx, rdx, r8, r9);
    L_140284AB4:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_140284A56(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140284CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x438ULL)));
    zf = ((u64)(rsp) == (u64)(0x438ULL)); cf = ((u64)(rsp) < (u64)(0x438ULL)); sf = ((u64)(((rsp) - (0x438ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)((u8)(rdx));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140284CE4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x438ULL)));
    zf = ((u64)(((rsp) + (0x438ULL))) == 0); sf = ((u64)(((rsp) + (0x438ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140284CE4:;
    *(u16*)(rsp + 0x450) = (u16)(rbx);
    *(u16*)(rsp + 0x428) = (u16)(r14);
    *(u16*)(rsp + 0x420) = (u16)(r15);
    r15 = (u64)(u32)(0x400ULL);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140284E08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_140284E08(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x430));
    rsi = (u64)(*(u16*)(rsp + 0x460));
    return rax;
}

u64 sub_1402850C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rbp + 0x20);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402850F4;
    rcx = (u64)(rbx);
    rax = F_1408D73D0_sub_1402850C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408D6800_sub_1402850C0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)((u64)(&g_rip_1425EBE10));
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_14020C130_sub_1402850C0(rcx, rdx, r8, r9);
    goto L_1402850F8;
    L_1402850F4:;
    *(u8*)(rdi - 1) = (u8)(0ULL);
    L_1402850F8:;
    r9 = (u64)(*(u16*)(rbp));
    { u8 _r = (u8)(*(u8*)(r13 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(r14 + 1);
    rcx = (u64)(r15);
    if (!zf) { rax = (u64)(u32)((u32)(r14)); }
    r14 = (u64)(u32)((u32)(rax));
    return F_140285002_sub_1402850C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140285130;
    rsi = (u64)(u32)(*(u16*)(rbp + 0xe8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1402BD060_sub_1402850C0(rcx, rdx, r8, r9);
    return F_14028540C_sub_1402850C0(rcx, rdx, r8, r9);
    L_140285130:;
    r14 = (u64)(u32)((((u32)(r14)) << (7ULL)));
    zf = ((u32)((((u32)(r14)) << (7ULL))) == 0); sf = ((u32)((((u32)(r14)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 8) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14028516E;
    r12 = (u64)(u32)((u32)(r14));
    rax = (u64)(r14 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14028515B;
    rax = (u64)(0xffffffffffffff0ULL);
    L_14028515B:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1402850C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r10 = (u64)(rsp + 0x30);
    return F_1402851BE_sub_1402850C0(rcx, rdx, r8, r9);
    L_14028516E:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425EBE81));
    return rax;
}

u64 sub_140285B05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)((*(u8*)(rdx)) - 1); zf = ((u8)(*(u8*)(rdx)) == 0);
    if (!cf) goto L_140285B28;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140285B1A;
    L_140285B10:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140285B10;
    L_140285B1A:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_140285B32;
    L_140285B28:;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_140285B32:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140285B46;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_140285B46:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142BE5C20));
    rcx = (u64)(rdi);
    rax = F_14026DEC0_sub_140285B05(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140285B9C;
    rdx = (u64)(rcx + rcx*2);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140285B70:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140285B70;
    L_140285B9C:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140285C95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)((*(u8*)(rdx)) - 1); zf = ((u8)(*(u8*)(rdx)) == 0);
    if (!cf) goto L_140285CB8;
    rax = (u64)(u32)(rdx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140285CAA;
    L_140285CA0:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140285CA0;
    L_140285CAA:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_140285CC2;
    L_140285CB8:;
    r8 = (u64)(u32)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_140285CC2:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140285CD6;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_140285CD6:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142BE5C80));
    rcx = (u64)(rdi);
    rax = F_14026DEC0_sub_140285C95(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140285D2C;
    rdx = (u64)(rcx + rcx*2);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140285D00:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140285D00;
    L_140285D2C:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140286293(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    r15 = (u64)((u64)(&g_rip_1425EC1E0));
    return rax;
}

u64 sub_140286690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14028684B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14028684B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402868C8;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1402868C8;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    L_140286870:;
    rbx = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402868BB;
    L_140286880:;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E9310_sub_14028684B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi - 1);
    rdx = (u64)(((rdx) & (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + rdx*8));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(r15 + rdx*8) = (u16)(rbx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140286880;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_1402868BB:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140286870;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_1402868C8:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE59B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14028684B(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14028690B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx + rcx*4 - 0xf) = (u8)(((*(u8*)(rbx + rcx*4 - 0xf)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140286CF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_140286E5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_140286F36_sub_140286E5A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140286E9A;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_140286E89;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140286F90_sub_140286E5A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    L_140286E89:;
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xe0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xe0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_140286EFB_sub_140286E5A(rcx, rdx, r8, r9);
    L_140286E9A:;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_140286EB1;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140286F90_sub_140286E5A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    L_140286EB1:;
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_140286EE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140286F90_sub_140286EE1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_140287040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402870B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 7)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = F_14051D378_sub_1402870B0(rcx, rdx, r8, r9);
    goto L_1402870C5;
    rdx = (u64)(rsi);
    rax = F_14051D394_sub_1402870B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_1402870C5:;
    rcx = (u64)(rdi + rbp);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi + rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1402870D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140288DFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(((long long)(rax) * (long long)(r15)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140288FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u8*)(rbx + 0x15) = (u8)(0ULL);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140288FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsi) = (u16)(rbp);
    *(u16*)(rsi + 8) = (u16)(r14);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsi + 0x10) = (u16)(rdx);
    *(u8*)(rsi + 0x18) = (u8)(0ULL);
    return F_1402890BE_sub_140288FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140289910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140289936;
    L_140289920:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140289920;
    L_140289936:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142BE6230));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x55);
    rax = F_14020ACA0_sub_140289910(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402899EB;
    rcx = (u64)(*(u16*)(r14 + rsi*8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x10));
    *(u8*)(rax + 0x10) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    *(u8*)(rdi + 0x12) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028998A;
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    L_14028998A:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x14));
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14028999C;
    rax = (u64)(u32)(*(u8*)(rbx + 0x13));
    *(u8*)(rdi + 0x13) = (u8)((u8)(rax));
    L_14028999C:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x1c));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402899AD;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    L_1402899AD:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x24));
    *(u8*)(rdi + 0x24) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402899BE;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    L_1402899BE:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x2c));
    *(u8*)(rdi + 0x2c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402899CF;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    L_1402899CF:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x58));
    rcx = (u64)(rdi + 0x30);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402899EB;
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_140289910(rcx, rdx, r8, r9);
    L_1402899EB:;
    *(u16*)(r14 + rsi*8) = (u16)(rdi);
    return rax;
}

u64 sub_140289A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(rdx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rbp = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    r12 = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    r9 = (u64)(u32)(2ULL);
    rax = (u64)(rcx + 8);
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(r8));
    r8 = (u64)(r8 + 0x80);
    return rax;
}

u64 sub_14028A220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_14028A246(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    return rax;
}

u64 sub_14028A2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x450295bfULL);
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_14028A2E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_14028A3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rax = F_140292560_sub_14028A3B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    return rax;
}

u64 sub_14028A3C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) + 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rax + 0xf) = (u8)((((u8)(*(u8*)(rax + 0xf)) >> ((0xafULL) & 7)) | ((u8)(*(u8*)(rax + 0xf)) << ((8 - ((0xafULL) & 7)) & 7))));
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xd0ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xd0ULL) & 15)) & 15))));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14028A537(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14028A556(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x1c8) = (u16)(0x3f800000ULL);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_14028A616(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14028A620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_140291D20_sub_14028A620(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rdi);
    rax = F_140291830_sub_14028A620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14028A6DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rdi);
    rax = F_140291830_sub_14028A6DA(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)((u64)(&g_rip_1425EC000));
    rcx = (u64)(rdi);
    rax = F_140291FF0_sub_14028A6DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14028A9ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1425ED818));
    rcx = (u64)(rdi);
    rax = F_140291FF0_sub_14028A9ED(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14028C73C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rax + rcx + 0x44));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14028C74A;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14028C74A:;
    rcx = (u64)(u32)(*(u8*)(r10 + r11 + 0x268));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14028C761;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14028C763;
    L_14028C761:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14028C763:;
    rcx = (u64)(u32)(*(u8*)(r10 + r11 + 0x270));
    return rax;
}

u64 sub_14028E550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x40));
    rbx = (u64)(rcx + 0x20);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14028E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(u32)(4ULL);
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14028EA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_14028F6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14028F714;
    rcx = (u64)(((rcx) - (*(u16*)(rsp + 0x28))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rsp + 0x28))); cf = ((u64)(rcx) < (u64)(*(u16*)(rsp + 0x28))); sf = ((u64)(((rcx) - (*(u16*)(rsp + 0x28)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x38) = (u16)(rcx);
    *(u16*)(rbp - 0x40) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    return F_14028F7BE_sub_14028F6F0(rcx, rdx, r8, r9);
    L_14028F714:;
    r8 = (u64)(rbp);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp - 0x70);
    rax = F_140288690_sub_14028F6F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x40));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14028F789;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    L_14028F740:;
    rax = (u64)((long long)(signed char)(*(u8*)(rcx)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14028F758;
    cf = ((u64)(rbx) >> ((rax) & 63)) & 1;
    if (!cf) goto L_14028F758;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    goto L_14028F740;
    L_14028F758:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14028F789;
    rcx = (u64)(((rcx) - (*(u16*)(rsp + 0x28))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rsp + 0x28))); cf = ((u64)(rcx) < (u64)(*(u16*)(rsp + 0x28))); sf = ((u64)(((rcx) - (*(u16*)(rsp + 0x28)))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rbp - 0x38) = (u16)(rcx);
    *(u16*)(rbp - 0x40) = (u16)(2ULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    return F_14028F7BE_sub_14028F6F0(rcx, rdx, r8, r9);
    L_14028F789:;
    rax = (u64)(*(u16*)(rbp - 0x60));
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14028F9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    if (zf) goto L_14028F9F9;
    rcx = (u64)(rax + 0x10);
    goto L_14028FA0A;
    L_14028F9F9:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_142CA8438));
    *(u16*)(&g_rip_142CA8438) = (u16)(xmm[0]);
    L_14028FA0A:;
    rax = (u64)(u32)(*(u8*)(rcx + 0xe));
    return rax;
}

u64 sub_140291F15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsi));
    rbx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_140291F3E;
    rdx = (u64)(u32)(0x19ULL);
    rcx = (u64)(rdi);
    rax = F_140286F90_sub_140291F15(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x18));
    L_140291F3E:;
    rax = (u64)(rbx + 0x19);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(rbx);
    rbp = (u64)(u32)(*(u16*)(rsi + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140291F83;
    cf = ((u64)(rax) >> ((0x3fULL) & 63)) & 1;
    if (!cf) goto L_140291F74;
    *(u8*)(rbx) = (u8)(0x2dULL);
    rdi = (u64)(rbx + 1);
    L_140291F74:;
    *(u16*)(rdi) = (u16)(0x2e30ULL);
    rax = (u64)(rdi + 3);
    *(u8*)(rdi + 2) = (u8)(0x30ULL);
    return F_140291FC3_sub_140291F15(rcx, rdx, r8, r9);
    L_140291F83:;
    xmm[1] = (u64)(0);
    { u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140291F9A;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425EE660));
    rdi = (u64)(rbx + 1);
    *(u8*)(rbx) = (u8)(0x2dULL);
    L_140291F9A:;
    r9 = (u64)(rsp + 0x58);
    rdx = (u64)(rdi);
    r8 = (u64)(rsp + 0x60);
    xmm[0] = (u64)(xmm[6]);
    rax = F_14028EF10_sub_140291F15(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140291FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi);
    rax = F_140291670_sub_140291FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140292280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbp = (u64)(rcx);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    r15 = (u64)(rdx);
    return rax;
}

u64 sub_1402923F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(r12 + 0x18) = (u16)((u32)(rax));
    rax = F_140292560_sub_1402923F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140292508;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r12)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140292508;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    L_140292430:;
    rax = (u64)(*(u16*)(r15 + 0x10));
    r14 = (u64)(*(u16*)(r12 + 8));
    rdi = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402924DE;
    L_140292450:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE5E70));
    rcx = (u64)((u64)(&g_rip_142BE5E71));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140292486;
    L_140292470:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140292470;
    L_140292486:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE5E70));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(0x1d0ULL);
    rax = F_14020ACA0_sub_1402923F0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402924CE;
    rcx = (u64)(*(u16*)(r14 + rsi*8));
    rdx = (u64)(rdi + 0x10);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rax + 0x10);
    rax = F_140289A50_sub_1402923F0(rcx, rdx, r8, r9);
    L_1402924CE:;
    *(u16*)(r14 + rsi*8) = (u16)(rbx);
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140292450;
    L_1402924DE:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140292430;
    r15 = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    L_140292508:;
    *(u16*)(r13) = (u16)(rdi);
    rcx = (u64)(rbp);
    *(u16*)(rbp + 0x10) = (u16)((*(u16*)(rbp + 0x10)) + 1); zf = ((u16)(*(u16*)(rbp + 0x10)) == 0);
    rax = F_140292140_sub_1402923F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rbp + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140292534;
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx + rax*8);
    L_140292534:;
    *(u16*)(r15) = (u16)(rdi);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(r15 + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140292B5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE6000));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140292B5D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140292D6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE5ED0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140292D6D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14029352C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((u32)rax * (u32)((u32)(r11))); rdx = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64ULL)));
    r8 = (u64)(u32)(rdx + rdx);
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + r10));
    *(u8*)(rbx) = (u8)((u8)(rax));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rax = (u64)(u32)(*(u8*)(rax + r10));
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r9 + r10));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(r9 + 1);
    rax = (u64)(u32)(*(u8*)(rax + r10));
    *(u8*)(rbx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + r10));
    *(u8*)(rbx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)(*(u8*)(rax + r10));
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r11 + r10));
    *(u8*)(rbx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(r11 + 1);
    rax = (u64)(u32)(*(u8*)(rax + r10));
    *(u8*)(rbx + 7) = (u8)((u8)(rax));
    rax = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u64)(long long)(-2LL))));
    { u8 _a = (u8)(*(u8*)(rcx - 0x4e)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsi))); rdx = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xdcULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xdcULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xdcULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142B789E4));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x2000000ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x2000000ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x2000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_14029352C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140293740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x48);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x58) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x50) = (u16)(r14);
    *(u8*)(rbp - 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_140293740(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x60));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rbp - 0x58) = (u16)(rbx);
    *(u8*)(rbp - 0x10) = (u8)(1ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402937B3;
    rax = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x58) = (u16)(0ULL);
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(r14);
    *(u8*)(rbp - 0x48) = (u8)(0ULL);
    return F_1402937F7_sub_140293740(rcx, rdx, r8, r9);
    L_1402937B3:;
    rdi = (u64)(*(u16*)(rbp - 0x60));
    rax = (u64)(rbp - 0x20);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x30) = (u16)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    return rax;
}

u64 sub_1402939E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140293A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140293A60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140293A60;
    rcx = (u64)(((long long)(r14) * (long long)(0xd8ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE6430));
    return rax;
}

u64 sub_140294320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xd8ULL)));
    zf = ((u64)(((rdi) + (0xd8ULL))) == 0); sf = ((u64)(((rdi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0xd8ULL)));
    zf = ((u64)(((rbp) + (0xd8ULL))) == 0); sf = ((u64)(((rbp) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402943A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402943A9;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    *(u16*)(r8 + 8) = (u16)((u32)(rax));
    L_1402943A9:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x10ULL)));
    zf = ((u64)(((r8) + (0x10ULL))) == 0); sf = ((u64)(((r8) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14029446E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_14029449A;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdi = (u64)(rcx + 0x80);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140294495:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294518;
    L_14029449A:;
    rax = (u64)(u32)(*(u16*)(rdi - 0x80));
    rdx = (u64)(rdi - 0x78);
    rcx = (u64)(rsi - 0x78);
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = F_140294BA0_sub_14029446E(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x48);
    rcx = (u64)(rsi - 0x48);
    rax = F_140294BA0_sub_14029446E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi - 0x14));
    rcx = (u64)(rdi + 8);
    *(u8*)(rsi - 0x14) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402944CF;
    rax = (u64)(u32)(*(u16*)(rdi - 0x18));
    *(u16*)(rsi - 0x18) = (u16)((u32)(rax));
    L_1402944CF:;
    rax = (u64)(u32)(*(u8*)(rcx + 0x10));
    *(u8*)(rsi + 0x18) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294518;
    rdx = (u64)(*(u16*)(rdi - 0x10));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14029450B;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x10) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rsi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rdi - 8) = (u16)(r15);
    *(u16*)(rdi - 0x10) = (u16)(rcx);
    *(u16*)(rdi) = (u16)(r12);
    *(u8*)(rcx) = (u8)((u8)(r15));
    goto L_140294518;
    L_14029450B:;
    r8 = (u64)(*(u16*)(rdi - 8));
    rcx = (u64)(rsi - 0x10);
    rax = F_1401FFE10_sub_14029446E(rcx, rdx, r8, r9);
    L_140294518:;
    rdi = (u64)(((rdi) + (0xa0ULL)));
    zf = ((u64)(((rdi) + (0xa0ULL))) == 0); sf = ((u64)(((rdi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0xa0ULL)));
    zf = ((u64)(((r14) + (0xa0ULL))) == 0); sf = ((u64)(((r14) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xa0ULL)));
    zf = ((u64)(((rsi) + (0xa0ULL))) == 0); sf = ((u64)(((rsi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x80);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140294495;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14029475D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140294765;
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rdi - 4) = (u16)((u32)(rax));
    L_140294765:;
    rax = (u64)(u32)(*(u8*)(rbx + 8));
    return rax;
}

u64 sub_1402947C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x24) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    goto L_1402947D8;
    r8 = (u64)(*(u16*)(rbx + 0x1c));
    rax = F_1401FFE10_sub_1402947C0(rcx, rdx, r8, r9);
    L_1402947D8:;
    rdx = (u64)(rbx + 0x44);
    rcx = (u64)(rdi + 0x44);
    return rax;
}

u64 sub_140294840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_140294C2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(rcx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    return rax;
}

u64 sub_140294CA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp);
    rax = F_1402983F0_sub_140294CA3(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rsi) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140294D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    *(u16*)(rcx + 0x10) = (u16)(r10);
    rbx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140294D67;
    *(u16*)(rcx) = (u16)(rbx);
    r8 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140294D67:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE63E8));
    rcx = (u64)((u64)(&g_rip_142BE63E9));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(r14 + rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294DA7;
    L_140294D91:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140294D91;
    L_140294DA7:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    r8 = (u64)((u64)(&g_rip_142BE63E8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r14);
    rax = F_14020ACA0_sub_140294D00(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140294E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    rax = F_140294BA0_sub_140294E20(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(r15 + 0x30);
    rax = F_140294BA0_sub_140294E20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x64));
    *(u8*)(r15 + 0x64) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294E5B;
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(r15 + 0x60) = (u16)((u32)(rax));
    L_140294E5B:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x6c));
    *(u8*)(r15 + 0x6c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294E6E;
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    *(u16*)(r15 + 0x68) = (u16)((u32)(rax));
    L_140294E6E:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x98));
    rcx = (u64)(r15 + 0x70);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rbp = (u64)(0x7fffffffffffffffULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294EE5;
    rdx = (u64)(*(u16*)(rsi + 0x70));
    { u16 _a = (u16)(*(u16*)(rsi + 0x80)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140294EDC;
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rsi + 0x78));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x80));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rsi + 0x88);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rsi + 0x70) = (u16)(rax);
    *(u16*)(rsi + 0x80) = (u16)(rcx);
    *(u16*)(rsi + 0x78) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r13));
    goto L_140294EE5;
    L_140294EDC:;
    r8 = (u64)(*(u16*)(rsi + 0x78));
    rax = F_1401FFE10_sub_140294E20(rcx, rdx, r8, r9);
    L_140294EE5:;
    rcx = (u64)(r15 + 0xa0);
    rdx = (u64)(rsi + 0xa0);
    *(u16*)(rcx) = (u16)(r13);
    *(u16*)(rcx + 8) = (u16)(r13);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    rax = F_140297EB0_sub_140294E20(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0xb8) = (u16)(r13);
    r8 = (u64)(0x8000000000000000ULL);
    *(u16*)(r15 + 0xc0) = (u16)(r13);
    *(u16*)(r15 + 0xc8) = (u16)(r13);
    rbx = (u64)(*(u16*)(rsi + 0xb8));
    return rax;
}

u64 sub_140294FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE6459));
    r12 = (u64)(((long long)(r12) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6458));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140294FE6;
    L_140294FD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140294FD0;
    L_140294FE6:;
    rcx = (u64)(((long long)(r12) * (long long)(0x68ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142BE6458));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140294FA0(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    *(u16*)(r15 + 0xb8) = (u16)(rax);
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax);
    *(u16*)(r15 + 0xc8) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140295020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140295055;
    L_140295024:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140295048;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = F_140294BA0_sub_140295020(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x38);
    rdx = (u64)(rbx + 0x38);
    rax = F_140294BA0_sub_140295020(rcx, rdx, r8, r9);
    L_140295048:;
    r14 = (u64)(((r14) + (0x68ULL)));
    zf = ((u64)(((r14) + (0x68ULL))) == 0); sf = ((u64)(((r14) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x68ULL)));
    zf = ((u64)(((rbx) + (0x68ULL))) == 0); sf = ((u64)(((rbx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140295024;
    L_140295055:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(0x8000000000000000ULL);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r15 + 0xc0) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(r15 + 0xd0);
    *(u16*)(rcx) = (u16)(r13);
    *(u16*)(rcx + 8) = (u16)(r13);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    rdx = (u64)(*(u16*)(rsi + 0xd0));
    { u16 _a = (u16)(*(u16*)(rsi + 0xe0)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402950CF;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rsi + 0xd8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0xe0));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rsi + 0xe0) = (u16)(((*(u16*)(rsi + 0xe0)) & (r8)));
    zf = ((u16)(((*(u16*)(rsi + 0xe0)) & (r8))) == 0); sf = ((u16)(((*(u16*)(rsi + 0xe0)) & (r8))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xd0) = (u16)(r13);
    *(u16*)(rsi + 0xd8) = (u16)(r13);
    goto L_1402950F2;
    L_1402950CF:;
    r8 = (u64)(((i32)(*(u16*)(rsi + 0xd8)) * (i32)(0xd8ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x60));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402939E0_sub_140295020(rcx, rdx, r8, r9);
    r8 = (u64)(0x8000000000000000ULL);
    L_1402950F2:;
    rcx = (u64)(r15 + 0xe8);
    *(u16*)(rcx) = (u16)(r13);
    *(u16*)(rcx + 8) = (u16)(r13);
    return rax;
}

u64 sub_140295810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(r15);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rdx = (u64)(u32)(rax + 5);
    rax = F_140298540_sub_140295810(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    return rax;
}

u64 sub_140297310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rcx);
    return F_140297416_sub_140297310(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1f));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rsi + 0x98) = (u16)(r12);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(rcx*4);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    r14 = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE63A9));
    r14 = (u64)(((long long)(r14) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE63A8));
    return rax;
}

u64 sub_140297B41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp - 0x48);
    rdx = (u64)(*(u16*)(rdi + 0xa8));
    *(u8*)(rbp - 0x20) = (u8)(1ULL);
    rax = F_1401FFE10_sub_140297B41(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rbp - 0x48);
    rax = F_1402931E0_sub_140297B41(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140298150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14029819A;
    rcx = (u64)(rdi + 0x14);
    rdx = (u64)(*(u16*)(rbx + 0x14));
    { u16 _a = (u16)(*(u16*)(rbx + 0x24)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140298191;
    *(u16*)(rdi + 0x24) = (u16)(((*(u16*)(rdi + 0x24)) & (r15)));
    zf = ((u16)(((*(u16*)(rdi + 0x24)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x24)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x1c));
    *(u16*)(rdi + 0x1c) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x24));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x24) = (u16)(rax);
    rax = (u64)(rbx + 0x2c);
    *(u16*)(rbx + 0x14) = (u16)(rax);
    *(u16*)(rbx + 0x1c) = (u16)(r12);
    *(u16*)(rbx + 0x24) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_14029819A;
    L_140298191:;
    r8 = (u64)(*(u16*)(rbx + 0x1c));
    rax = F_1401FFE10_sub_140298150(rcx, rdx, r8, r9);
    L_14029819A:;
    rdx = (u64)(rbx + 0x44);
    rcx = (u64)(rdi + 0x44);
    return rax;
}

u64 sub_140298270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rbx = (u64)(rsi + 0x94);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rdx + 0x94);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1402982B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402982B0:;
    rcx = (u64)(rdi - 0x94);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298364;
    rdx = (u64)(rsi);
    rax = F_14027CD60_sub_1402982B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx - 0x6c);
    rcx = (u64)(rdi - 0x6c);
    rax = F_140294BA0_sub_1402982B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx - 0x3c);
    rcx = (u64)(rdi - 0x3c);
    rax = F_140294BA0_sub_1402982B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx - 8));
    *(u8*)(rdi - 8) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402982F3;
    rax = (u64)(u32)(*(u16*)(rbx - 0xc));
    *(u16*)(rdi - 0xc) = (u16)((u32)(rax));
    L_1402982F3:;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298302;
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rdi - 4) = (u16)((u32)(rax));
    L_140298302:;
    rax = (u64)(u32)(*(u8*)(rbx + 8));
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298313;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    L_140298313:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x34));
    *(u8*)(rdi + 0x34) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298364;
    rcx = (u64)(rdi + 0xc);
    rdx = (u64)(*(u16*)(rbx + 0xc));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14029835B;
    *(u16*)(rdi + 0x1c) = (u16)(((*(u16*)(rdi + 0x1c)) & (r15)));
    zf = ((u16)(((*(u16*)(rdi + 0x1c)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1c)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x14));
    *(u16*)(rdi + 0x14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x1c));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x1c) = (u16)(rax);
    rax = (u64)(rbx + 0x24);
    *(u16*)(rbx + 0xc) = (u16)(rax);
    *(u16*)(rbx + 0x14) = (u16)(r12);
    *(u16*)(rbx + 0x1c) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_140298364;
    L_14029835B:;
    r8 = (u64)(*(u16*)(rbx + 0x14));
    rax = F_1401FFE10_sub_1402982B0(rcx, rdx, r8, r9);
    L_140298364:;
    rdi = (u64)(((rdi) + (0xd0ULL)));
    zf = ((u64)(((rdi) + (0xd0ULL))) == 0); sf = ((u64)(((rdi) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xd0ULL)));
    zf = ((u64)(((rsi) + (0xd0ULL))) == 0); sf = ((u64)(((rsi) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xd0ULL)));
    zf = ((u64)(((rbx) + (0xd0ULL))) == 0); sf = ((u64)(((rbx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402982B0;
    rax = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(*(u16*)(r14));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_140298490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_140298640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140298640(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402987C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402987C5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140298860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BE6489));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6488));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298896;
    L_140298880:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140298880;
    L_140298896:;
    rcx = (u64)(r8 + r8*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE6488));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140298860(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    return rax;
}

u64 sub_140298A65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rcx);
    rsi = (u64)(rcx + rbx*4);
    return rax;
}

u64 sub_140298CDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BE63A9));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE63A8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140298D37;
    L_140298D21:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140298D21;
    L_140298D37:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE63A8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140298CDD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140298DA2;
    L_140298D80:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140298D80;
    r10 = (u64)(*(u16*)(rdi));
    L_140298DA2:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140298DC5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE63A8));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140298CDD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140298DC5:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return F_140298DD4_sub_140298CDD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_140298E28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1402991F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x6c) = (u16)(rax);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    *(u16*)(rbx + 0x90) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    return rax;
}

u64 sub_140299220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xe0) = (u16)(rax);
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    *(u16*)(rbx + 0xf0) = (u16)(rax);
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    *(u16*)(rbx + 0x100) = (u16)(rax);
    *(u16*)(rbx + 0x108) = (u16)(rax);
    *(u16*)(rbx + 0x110) = (u16)(rax);
    *(u16*)(rbx + 0x118) = (u16)(rax);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    *(u16*)(rbx + 0x128) = (u16)(rax);
    *(u16*)(rbx + 0x134) = (u16)(rax);
    *(u16*)(rbx + 0x13c) = (u16)(rax);
    *(u16*)(rbx + 0x144) = (u16)(rax);
    *(u16*)(rbx + 0x14c) = (u16)(rax);
    return rax;
}

u64 sub_14029BA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r13 + 0x114));
    r11 = (u64)(u32)(*(u16*)(rsi + 0x10));
    rcx = (u64)(u32)(rdx - 4);
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 3);
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 2);
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 1);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbp - 0x33));
    r10 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    r10 = (u64)(u32)((~((u32)(r10))));
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(r11))));
    zf = ((u32)((((u32)(r10)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r8))));
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14029C424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rax + 0xff30000));
    return rax;
}

u64 sub_14029D0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xd0) = (u16)((u32)(rax));
    return rax;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) - (0x10c56debULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x10c56debULL)); cf = ((u32)((u32)(rax)) < (u32)(0x10c56debULL)); sf = ((u32)((((u32)(rax)) - (0x10c56debULL))) >> (31)) & 1; of = 0;
    *(u16*)(rbp + 0x70) = (u16)(((*(u16*)(rbp + 0x70)) ^ ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp + 0x70)) ^ ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x70)) ^ ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (*(u16*)(rbx + 0x48c033f4))));
    zf = ((u32)((((u32)(rdx)) & (*(u16*)(rbx + 0x48c033f4)))) == 0); sf = ((u32)((((u32)(rdx)) & (*(u16*)(rbx + 0x48c033f4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x78) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    return rax;
}

u64 sub_14029D360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14029D5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xd2ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r8 + 1);
    rax = F_140311DE0_sub_14029D5A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(r8 + 1);
    return rax;
}

u64 sub_14029D629(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xaeULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xaeULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xaeULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xc6414f38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rcx + rax - 0x3cff0000) = (u16)(((*(u16*)(rcx + rax - 0x3cff0000)) & (0xe9d9d1b9ULL)));
    zf = ((u16)(((*(u16*)(rcx + rax - 0x3cff0000)) & (0xe9d9d1b9ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rax - 0x3cff0000)) & (0xe9d9d1b9ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14029D640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    return rax;
}

u64 sub_14029D717(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x79c0850b) = (u16)((((u16)(*(u16*)(rax + 0x79c0850b)) >> ((0x13ULL) & 15)) | ((u16)(*(u16*)(rax + 0x79c0850b)) << ((16 - ((0x13ULL) & 15)) & 15))));
    return rax;
}

u64 sub_14029D730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)((u64)(&g_rip_1425EE8A0));
    rax = F_140313E40_sub_14029D730(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425EA524));
    return rax;
}

u64 sub_14029D76E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425EE7B8));
    return rax;
}

u64 sub_14029D8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (2ULL)));
    zf = ((u8)((((u8)(rax)) ^ (2ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_1425EEB00));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rcx = (u64)((u64)(&g_rip_1425EEB28));
    *(u16*)(rsp + 0x28) = (u16)(5ULL);
    return rax;
}

u64 sub_14029D8BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x41000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x41000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x41000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_142CA8458) = (u16)(rax);
    rax = F_1406CCE40_sub_14029D8BC(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425E52CC));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_1425EEB40));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    rcx = (u64)((u64)(&g_rip_1425EEB70));
    *(u16*)(rsp + 0x28) = (u16)(5ULL);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(&g_rip_142CA8460) = (u16)(rax);
    rax = F_1406CCE40_sub_14029D8BC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xc8ULL);
    *(u16*)(&g_rip_142CA8468) = (u16)(rax);
    return rax;
}

u64 sub_14029D924(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2a0ab3fULL)));
    zf = ((u32)((((u32)(rax)) + (0x2a0ab3fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2a0ab3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E3F8C));
    return rax;
}

u64 sub_14029D962(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_1406CCE40_sub_14029D962(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    r9 = (u64)((u64)(&g_rip_1425E5240));
    return rax;
}

u64 sub_14029DE58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    return rax;
}

u64 sub_14029DEDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsi + 0x58));
    rax = (u64)(r8 + 0x10);
    *(u16*)(rsi + 0x50) = (u16)(rax);
    *(u16*)(rsi + 0x58) = (u16)(r8);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14029DF21;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14029DF21;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14029DF21;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_14029DF21;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14029DF21:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x1c) = (u16)(rbp);
    *(u16*)(rax + 0x24) = (u16)(2ULL);
    *(u16*)(rax + 0x18) = (u16)(2ULL);
    *(u8*)(r14 + 7) = (u8)(1ULL);
    *(u16*)(r14 + 0x114) = (u16)(0x17ULL);
    *(u16*)(r14 + 0x118) = (u16)(0xaULL);
    goto L_14029DF97;
    rcx = (u64)(rbx);
    rax = F_140311750_sub_14029DEDC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(r14 + 0x114) = (u16)((u32)(rax));
    rax = F_1403116F0_sub_14029DEDC(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x118) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = F_140311780_sub_14029DEDC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14029DF9C;
    *(u16*)(r14 + 0x114) = (u16)(((*(u16*)(r14 + 0x114)) + (4ULL)));
    zf = ((u16)(((*(u16*)(r14 + 0x114)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x114)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14029DF9C;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14029DF97:;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    L_14029DF9C:;
    { u8 _a = (u8)(*(u8*)(r14 + 6)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    if (!zf) goto L_14029DFEA;
    rbx = (u64)(*(u16*)(rsi + 0x68));
    *(u16*)(rsi + 0x60) = (u16)(rbp);
    *(u16*)(rsi + 0x68) = (u16)(rbp);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14029DFEA;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14029DFEA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14029DFEA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14029DFEA:;
    { u8 _a = (u8)(*(u8*)(r14 + 7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14029E02F;
    rbx = (u64)(*(u16*)(rsi + 0x58));
    *(u16*)(rsi + 0x50) = (u16)(rbp);
    *(u16*)(rsi + 0x58) = (u16)(rbp);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14029E02F;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14029E02F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r13)))); r13 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r13 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14029E02F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14029E02F:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rbp = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14029E43C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14029EBF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x38ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x38ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x38ULL)); sf = ((u32)((((u32)(rsp)) - (0x38ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x48) = (u16)(0x3f800000ULL);
    rax = F_140275FA0_sub_14029EBF1(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_14029F3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14029F3A0:;
    rax = (u64)(u32)(*(u8*)(rdx + r12 + 0x25f0380));
    *(u8*)(rdx + rbx + 0x1a4) = (u8)((u8)(rax));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rsi + 0x174)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14029F3A0;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_14029F3C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14029F3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1b8) = (u16)(0xbf000000ULL);
    *(u16*)(rbx + 0x1e0) = (u16)(0x40000000ULL);
    *(u16*)(rbx + 0x1bc) = (u16)(0xbf000000ULL);
    *(u16*)(rbx + 0x1e4) = (u16)(0x40000000ULL);
    *(u16*)(rbx + 0x1c0) = (u16)(0xbf000000ULL);
    return rax;
}

u64 sub_14029F62B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rcx)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rcx)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rcx)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x63489002ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x63489002ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x63489002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x178178c))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x178178c)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + 0x178178c)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 4);
    rax = (u64)(u32)(*(u16*)(r10 + rax*4));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14029F893(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x108));
    return rax;
}

u64 sub_14029F89B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14029FCAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1425EFDC0));
    *(u16*)(rbp + 0x30) = (u16)(rsi);
    return rax;
}

u64 sub_14029FFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142CA84D0));
    rax = F_14029FC20_sub_14029FFE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A00E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402A01F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdx));
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)((u64)(&g_rip_1425EFDB0));
    return rax;
}

u64 sub_1402A0207(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x234fba4ULL) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    return rax;
}

u64 sub_1402A0820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A0832;
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1402A0820(rcx, rdx, r8, r9);
    L_1402A0832:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x60LL));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x28ec8348)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A0870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A0930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_1402A0970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A09A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A0A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A0A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A0A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1402A0C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) ^ (1ULL)));
    zf = ((u32)((((u32)(rcx)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411E42E0_sub_1402A0C10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A0C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01E0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A0D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    goto L_1402A0D5B;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)((u64)(&g_rip_1425EFDB0));
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    L_1402A0D5B:;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_1402A123E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x2a0725dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x2a0725dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x2a0725dULL)); sf = ((u32)((((u32)(rax)) - (0x2a0725dULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    return rax;
}

u64 sub_1402A1370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A1460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rsp = (u64)(((rsp) - (0x198ULL)));
    zf = ((u64)(rsp) == (u64)(0x198ULL)); cf = ((u64)(rsp) < (u64)(0x198ULL)); sf = ((u64)(((rsp) - (0x198ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    r12 = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rcx);
    return rax;
}

u64 sub_1402A1490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp + 0x50) = (u16)(r12);
    rax = (u64)(r12 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402A14AA;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1402A14AA:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1402A1490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A158B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x7d))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1402A17EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_1402A21F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r14 + 8);
    *(u16*)(r15) = (u16)(rax);
    return rax;
}

u64 sub_1402A21F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(r14) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_1402A22D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A2470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rax + rax*2);
    rdi = (u64)(((rdi) << (7ULL)));
    zf = ((u64)(((rdi) << (7ULL))) == 0); sf = ((u64)(((rdi) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A24CC;
    L_1402A24A0:;
    rcx = (u64)(rbx);
    rax = F_1402A0750_sub_1402A2470(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x180ULL)));
    zf = ((u64)(((rbx) + (0x180ULL))) == 0); sf = ((u64)(((rbx) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A24A0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402A24CC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402A2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x49f0de8b) = (u8)(((*(u8*)(rax - 0x49f0de8b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x49f0de8b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x49f0de8b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x234d7c3ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp - 0x20);
    return rax;
}

u64 sub_1402A28E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_1402A2B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r8 = (u64)(r10);
    rbp = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1402A2BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1402A2F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    { u64 _xt = (u64)(*(u16*)(&g_rip_142CA8538)); *(u16*)(&g_rip_142CA8538) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_1402A3065(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402A3199(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(rbx + 0x128);
    *(u16*)(rbx + 0x110) = (u16)(rax);
    *(u16*)(rbx + 0x120) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x118) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x110));
    *(u16*)(rax) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 0x110));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(rbx + 0x1c0);
    *(u16*)(rbx + 0x1a8) = (u16)(rax);
    *(u16*)(rbx + 0x1b8) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x1b0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x1a8));
    *(u16*)(rax) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 0x1a8));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(rbx + 0x258);
    *(u16*)(rbx + 0x240) = (u16)(rax);
    *(u16*)(rbx + 0x250) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x248) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x240));
    *(u16*)(rax) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 0x240));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(rbx + 0x2f0);
    *(u16*)(rbx + 0x2d8) = (u16)(rax);
    *(u16*)(rbx + 0x2e8) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x2e0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x2d8));
    *(u16*)(rax) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx + 0x2d8));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(rbx + 0x388);
    *(u16*)(rbx + 0x380) = (u16)(rdx);
    rdx = (u64)((u64)(&g_rip_142BE6899));
    *(u16*)(rbx + 0x370) = (u16)(rax);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x378) = (u16)(1ULL);
    return rax;
}

u64 sub_1402A32B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x370));
    *(u16*)(rax) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x408) = (u16)(8ULL);
    *(u16*)(rbx + 0x418) = (u16)(r14);
    *(u16*)(rbx + 0x420) = (u16)(r14);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6898));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A32F4;
    L_1402A32E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    rdi = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402A32E0;
    L_1402A32F4:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_1402A4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7F20));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rdx));
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdi = (u64)(rbx + 0x4a0);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = F_1404E0910_sub_1402A4070(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1402A4214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A42F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x73) = (u16)(((*(u16*)(rcx - 0x73)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = F_C9740C31_sub_1402A42F0(rcx, rdx, r8, r9);
    *(u8*)(r9 + 0x4960244c) = (u8)((((u8)(*(u8*)(r9 + 0x4960244c)) >> ((0x89ULL) & 7)) | ((u8)(*(u8*)(r9 + 0x4960244c)) << ((8 - ((0x89ULL) & 7)) & 7))));
    *(u8*)(r8 - 0x73) = (u8)((((u8)(*(u8*)(r8 - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(r8 - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)(0xc8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402A7F10));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_1404E0910_sub_1402A42F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A438D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A42F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A438D:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A43A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A43A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1402A4830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x15ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x16ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x17ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x18ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x19ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1aULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1bULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1cULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1dULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1eULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x1fULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x20ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x21ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x22ULL);
    goto L_1402A48B6;
    rbx = (u64)(u32)(0x23ULL);
    goto L_1402A48B6;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402A48B6;
    rax = (u64)(u32)(*(u16*)(rbp + 0x228));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x130ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(0x26ULL);
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    L_1402A48B6:;
    r9 = (u64)(*(u16*)(r14 + 0x30));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    r10 = (u64)(*(u16*)(r14 + 0x38));
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    rax = (u64)(((rax) ^ (r15)));
    zf = ((u64)(((rax) ^ (r15))) == 0); sf = ((u64)(((rax) ^ (r15))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    r8 = (u64)(u32)((u32)(r12));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A494C;
    rcx = (u64)(*(u16*)(r14 + 0x48));
    L_1402A4917:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A4922;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A4927;
    L_1402A4922:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A4941;
    L_1402A4927:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402A4917;
    goto L_1402A494C;
    L_1402A4941:;
    *(u16*)(rax) = (u16)(0xffffffffffffffffULL);
    *(u16*)(r14 + 0x48) = (u16)((*(u16*)(r14 + 0x48)) + 1); zf = ((u16)(*(u16*)(r14 + 0x48)) == 0);
    L_1402A494C:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x126)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402A4968;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(r15);
    rax = F_1402D2000_sub_1402A4830(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x126) = (u8)((u8)(r12));
    L_1402A4968:;
    rcx = (u64)(rbp);
    rax = F_1402A8920_sub_1402A4830(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x22c);
    rdx = (u64)(u32)(0x200016ULL);
    return rax;
}

u64 sub_1402A5030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x78);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x110);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x1a8);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rcx + 0x78);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3E30_sub_1402A5030(rcx, rdx, r8, r9);
    L_1402A5081:;
    rdx = (u64)(rdi + 0x110);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3E30_sub_1402A5030(rcx, rdx, r8, r9);
    goto L_1402A50D9;
    rdx = (u64)(rcx + 0x78);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    goto L_1402A5081;
    rdx = (u64)(rcx + 0x78);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3E30_sub_1402A5030(rcx, rdx, r8, r9);
    goto L_1402A50C5;
    rdx = (u64)(rcx + 0x78);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    L_1402A50C5:;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x110);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3EF0_sub_1402A5030(rcx, rdx, r8, r9);
    L_1402A50D9:;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x1a8);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402A3E30_sub_1402A5030(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402A56B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (rdx & ~0xFFULL) | (u8)(0x23ULL);
    *(u8*)(rbp + rcx*4 + 0x73) = (u8)(((*(u8*)(rbp + rcx*4 + 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(rbx + 0x30);
    rax = F_1402A93B0_sub_1402A56B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0940_sub_1402A56B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A56F9;
    L_1402A56E4:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rdx = (u64)(rbx);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A56E4;
    L_1402A56F9:;
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402A8AB0_sub_1402A56B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402A5820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1402A5A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(r11 - 0x18);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    *(u16*)(r11 - 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1402A5A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rdi = (u64)(rbx + 0x4a0);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1402A7F60));
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(r11 - 0x18) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(r11 - 0x40) = (u16)(rdx);
    rax = F_1404E0910_sub_1402A5A90(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A5B0D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A5A90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A5B0D:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A5B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A5B20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(rax);
    return rax;
}

u64 sub_1402A5C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(r11 - 0x40) = (u16)(rdx);
    rax = F_1404E0910_sub_1402A5C20(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x4d0ULL)));
    zf = ((u64)(((rbx) + (0x4d0ULL))) == 0); sf = ((u64)(((rbx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A5C5D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A5C20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A5C5D:;
    rcx = (u64)(rax + rax*4);
    return rax;
}

u64 sub_1402A6360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc1ULL) & 7)) & 7))));
    *(u16*)(rax + 7) = (u16)(((*(u16*)(rax + 7)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 7)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 7)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1402A6387;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1402A6387:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A6396;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r9); return *(u32*)&_fr; })());
    return F_1402A63AE_sub_1402A6360(rcx, rdx, r8, r9);
    L_1402A6396:;
    rax = (u64)(r9);
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1402A69C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x70) = (u16)(rcx);
    rsi = (u64)(rbx + 0x4c8);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rdi = (u64)(rbx + 0x4a0);
    return rax;
}

u64 sub_1402A7023(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402A703D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1402A9200_sub_1402A7023(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A703D:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402A707F;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_1402A7023(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    L_1402A707F:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404E0940_sub_1402A7023(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A709A;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402A709A:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402A7380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1402A74D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax + 0x29) = (u8)((u8)(rdx));
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A74E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0xf8);
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x148) = (u16)((u32)(r13));
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rdx + 0x126) = (u8)(1ULL);
    rdx = (u64)(rbp + 0x50);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x120) = (u8)((u8)(r13));
    rax = F_1402CDDD0_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(rax);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rdx = (u64)(u32)(0x2712ULL);
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(r13 + 1);
    { u8 _a = (u8)(*(u8*)(r14 + 0x29)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402A7568;
    { u8 _a = (u8)(*(u8*)(rdi + 0x123)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402A757A;
    goto L_1402A7571;
    L_1402A7568:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x123)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402A758C;
    L_1402A7571:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x124)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402A758C;
    L_1402A757A:;
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(0x29ULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    goto L_1402A759B;
    L_1402A758C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 0x29);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    L_1402A759B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 0x2a);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0x18);
    rdx = (u64)(u32)(0x271aULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0x2777ULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 0x2b);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(0x3aULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(0x34ULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x128));
    rdx = (u64)(u32)(0x44ULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x12c));
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(rsi);
    rax = F_1402D0D70_sub_1402A74E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(0x2dULL);
    return rax;
}

u64 sub_1402A7630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x6bULL);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(rdx - 0x7c);
    rax = F_1402D0D70_sub_1402A7630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x11c));
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A8A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x16) = (u8)(((*(u8*)(rbp - 0x16)) << (0x4aULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x4aULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x4aULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx*8);
    return rax;
}

u64 sub_1402A8D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    xmm[3] = (u64)(*(u16*)(rcx + 0x20));
    r9 = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    xmm[1] = (u64)(0);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    if (sf) goto L_1402A8D4C;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1402A8D61;
    L_1402A8D4C:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1402A8D61:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1402A8D8D;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1402A8D8D;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1402A8D8D:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_1402A8EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402A8F36;
    { u16 _a = (u16)(*(u16*)(rdi + 0x18)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A8EC4;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402A8F36;
    L_1402A8EC4:;
    rax = (u64)(rcx);
    r8 = (u64)(rbx - 1);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r14)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402A8F28;
    L_1402A8F10:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402A8F10;
    L_1402A8F28:;
    rax = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rcx) = (u16)(rax);
    L_1402A8F36:;
    r10 = (u64)(((r10) + (0x10ULL)));
    zf = ((u64)(((r10) + (0x10ULL))) == 0); sf = ((u64)(((r10) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402A93B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402A9441;
    { u16 _a = (u16)(*(u16*)(r12 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402A9441;
    r8 = (u64)(*(u16*)(rcx));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(r12) = (u16)(r8);
    rcx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r13 + 8) = (u16)(rax);
    *(u16*)(r12 + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r13 + 0x10));
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (*(u16*)(r12 + 0x10))));
    zf = ((u64)(((rax) ^ (*(u16*)(r12 + 0x10)))) == 0); sf = ((u64)(((rax) ^ (*(u16*)(r12 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(r12 + 0x10) = (u16)(((*(u16*)(r12 + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(r12 + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(r12 + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x10) = (u16)(((*(u16*)(r12 + 0x10)) | (rcx)));
    zf = ((u16)(((*(u16*)(r12 + 0x10)) | (rcx))) == 0); sf = ((u16)(((*(u16*)(r12 + 0x10)) | (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402A9441:;
    r8 = (u64)(*(u16*)(r12 + 8));
    rbp = (u64)(0x7fffffffffffffffULL);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(rsp + 0xc8) = (u16)(rbx);
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    return rax;
}

u64 sub_1402A95EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx - 8));
    *(u16*)(rsi + rbx - 8) = (u16)(rax);
    return rax;
}

u64 sub_1402A97A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1402AA000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rsi = (u64)(rcx);
    rax = F_1405B8120_sub_1402AA000(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402AA07D;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AA061;
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA056;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx - 2);
    rdx = (u64)((u64)(&g_rip_142BE69B8));
    rax = F_14020AD90_sub_1402AA000(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_1402AA056:;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rdi) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_1402AA07D;
    L_1402AA061:;
    r9 = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)((u64)(&g_rip_142BE69B8));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1402AB6C0_sub_1402AA000(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_1402AA07D:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402AA110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_1402AA134;
    rax = (u64)(u32)(r10 - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402AA128;
    L_1402AA120:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1402AA120;
    L_1402AA128:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    goto L_1402AA13C;
    L_1402AA134:;
    rcx = (u64)(u32)(0x10ULL);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rcx));
    L_1402AA13C:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA14D;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r10)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1402AA14D:;
    r8 = (u64)((u64)(&g_rip_142BE69F0));
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(rdi);
    rax = F_1402AB6C0_sub_1402AA110(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rbp));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA18A;
    L_1402AA170:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_1402AA110(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402AA170;
    L_1402AA18A:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1402AA280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142BE6960));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x15);
    rax = F_14020ACA0_sub_1402AA280(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA2B2;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    L_1402AA2B2:;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1402AA310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rdi = (u64)(rcx);
    rax = F_1405B8120_sub_1402AA310(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsi);
    rax = F_1402AE5E0_sub_1402AA310(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1402AA359;
    L_1402AA340:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_1402AA310(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402AA340;
    L_1402AA359:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1402AA370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x70);
    rax = F_1405B8080_sub_1402AA370(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_1402AA370(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1402AA4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402AA4C0:;
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA56D;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402AA4C0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    goto L_1402AA56D;
    rdx = (u64)(((long long)(rsi) * (long long)(0x16ULL)));
    rax = (u64)((u64)(&g_rip_1425F07E0));
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(rbp);
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0x7fULL);
    rbp = (u64)(u32)(0x80ULL);
    rdi = (u64)(u32)(*(u8*)(rdx + 0x15));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdi = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_1402AA4C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    r9 = (u64)((u64)(&g_rip_142CA8570));
    r9 = (u64)(*(u16*)(r9 + rsi*8));
    *(u8*)(rsp + rdi + 0x20) = (u8)(0x2dULL);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402AA55D;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    L_1402AA55D:;
    rbp = (u64)(*(u16*)(rsp + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    L_1402AA56D:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (u64)(*(u16*)(rsp + 0xd0));
    if (zf) goto L_1402AA59C;
    rax = (u64)(rsp + 0x20);
    r8 = (u64)(0xffffffffffffffffULL);
    L_1402AA590:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402AA590;
    goto L_1402AA59F;
    L_1402AA59C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402AA59F:;
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1402AA610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8C70_sub_1402AA610(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + rsi));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1402AB490_sub_1402AA610(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + rsi + 8));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rbx);
    rax = F_1402AB490_sub_1402AA610(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 0x10);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402AA96D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x45ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x1eULL);
    return F_1402ADF20_sub_1402AA96D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_1402AA9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x30ULL);
    return F_1402ADFF0_sub_1402AA9D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AAA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x2dULL);
    return F_1402ADF20_sub_1402AAA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(7ULL);
    return F_1402AE3B0_sub_1402AAA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xeULL);
    return F_1402AE3B0_sub_1402AAA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(8ULL);
    return F_1402AE3B0_sub_1402AAA00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x13ULL);
    return F_1402AE3B0_sub_1402AAA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AAB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402AAB90:;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402AABC0;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdx)));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)(rcx - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1402AABBD;
    rax = (u64)(u32)(rcx - 0x30);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(r10 + r10*4);
    r10 = (u64)(rcx + rax*2);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AAB90;
    goto L_1402AABC0;
    L_1402AABBD:;
    rdx = (u64)(rbx);
    L_1402AABC0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(r10), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402AABDE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402AABDE:;
    rbx = (u64)(u32)((u16)(r10));
    rbx = (u64)(((rbx) + (0x30000ULL)));
    zf = ((u64)(((rbx) + (0x30000ULL))) == 0); sf = ((u64)(((rbx) + (0x30000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (0x2aULL)));
    zf = ((u64)(((rbx) << (0x2aULL))) == 0); sf = ((u64)(((rbx) << (0x2aULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1402AAD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xfULL);
    return F_1402AE3B0_sub_1402AAD50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_1402AAE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x28ULL);
    return F_1402ADF20_sub_1402AAE90(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x1bULL);
    return F_1402ADFF0_sub_1402AAE90(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x2aULL);
    return F_1402ADFF0_sub_1402AAE90(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xaULL);
    return F_1402AE3B0_sub_1402AAE90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    rax = (u64)(0x800000000000000ULL);
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (u64)(rdx);
    r8 = (u64)(u32)(0x10ULL);
    L_1402AAF10:;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    r11 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402AAF41;
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1402AAF3E;
    rcx = (u64)(u32)(rdx - 0x30);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(r9 + r9*4);
    r9 = (u64)(rdx + rcx*2);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AAF10;
    goto L_1402AAF41;
    L_1402AAF3E:;
    rax = (u64)(r11);
    L_1402AAF41:;
    *(u16*)(rsp + 0x30) = (u16)(r9);
    return rax;
}

u64 sub_1402AB630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_1402AB825(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x29fcd6eULL)));
    zf = ((u32)((((u32)(rax)) + (0x29fcd6eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x29fcd6eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1402AAFE0));
    *(u16*)(&g_rip_142CA8748) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC340));
    return rax;
}

u64 sub_1402AB890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x29fcd2eULL)));
    zf = ((u32)((((u32)(rax)) + (0x29fcd2eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x29fcd2eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1402AAA70));
    *(u16*)(&g_rip_142CA8778) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC100));
    *(u16*)(&g_rip_142CA85D8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AA890));
    *(u16*)(&g_rip_142CA8788) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC360));
    *(u16*)(&g_rip_142CA85D0) = (u16)(rax);
    return rax;
}

u64 sub_1402ABA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1402AC190));
    *(u16*)(&g_rip_142CA86E8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AA9A0));
    *(u16*)(&g_rip_142CA8898) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC1B0));
    *(u16*)(&g_rip_142CA8610) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AA9C0));
    *(u16*)(&g_rip_142CA87C0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC1A0));
    *(u16*)(&g_rip_142CA8640) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AA9B0));
    *(u16*)(&g_rip_142CA87F0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC5E0));
    *(u16*)(&g_rip_142CA8648) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AAEA0));
    *(u16*)(&g_rip_142CA87F8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AC950));
    *(u16*)(&g_rip_142CA8658) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402AB1C0));
    return rax;
}

u64 sub_1402AC160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x1eULL);
    return F_1402AF860_sub_1402AC160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AC261(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_1402AC270;
    rcx = (u64)(rbx);
    rax = F_1402B1440_sub_1402AC261(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return F_1402AC2B1_sub_1402AC261(rcx, rdx, r8, r9);
    L_1402AC270:;
    rcx = (u64)(rbp + 0x20);
    rax = F_1402B1440_sub_1402AC261(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402AC310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x2dULL);
    return F_1402AF860_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(7ULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xeULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(8ULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x13ULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xcULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x1fULL);
    return F_1402AF860_sub_1402AC310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0xbULL);
    return F_1402AFBA0_sub_1402AC310(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    r14 = (u64)(rdx);
    rsi = (u64)(((rsi) + (rdx)));
    zf = ((u64)(((rsi) + (rdx))) == 0); sf = ((u64)(((rsi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx);
    r8 = (u64)(rsi);
    rax = F_1402A9B60_sub_1402AC310(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    *(u8*)(rax) = (u8)(0x2dULL);
    rbx = (u64)(rax + 1);
    rdx = (u64)(*(u16*)(r15 + 8));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (0x12ULL)));
    zf = ((u64)(((rdx) >> (0x12ULL))) == 0); sf = ((u64)(((rdx) >> (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AC3F3;
    rcx = (u64)(rbx);
    rax = F_1402B10D0_sub_1402AC310(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1402AC431;
    L_1402AC3F3:;
    rcx = (u64)(rbp);
    rax = F_1402B10D0_sub_1402AC310(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rdi = (u64)(rax); }
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402AC431;
    L_1402AC420:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402AC420;
    L_1402AC431:;
    rdx = (u64)(rbx + 1);
    *(u8*)(rbx) = (u8)(0x2dULL);
    r8 = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_1402A9D10_sub_1402AC310(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0xbcff79feULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rsp = (u64)(0x5c89485345f2b584ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    r8 = (u64)(rbx);
    rax = F_1402A9BF0_sub_1402AC310(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rdx = (u64)(rax + 1);
    *(u8*)(rax) = (u8)(0x2dULL);
    rax = F_1402A99A0_sub_1402AC310(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1402AD930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1425F0F20));
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AD94D;
    *(u16*)(rbx) = (u16)(r13);
    rdi = (u64)(u32)(rax + 0x1a);
    return F_1402ADA7D_sub_1402AD930(rcx, rdx, r8, r9);
    L_1402AD94D:;
    rcx = (u64)(u32)(0x18ULL);
    rdx = (u64)((u64)(&g_rip_1425F0F38));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)((u32)(rsi));
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AD97D;
    *(u16*)(rbx) = (u16)(8ULL);
    rdi = (u64)(u32)(rax + 0x20);
    return F_1402ADA7D_sub_1402AD930(rcx, rdx, r8, r9);
    L_1402AD97D:;
    r13 = (u64)(u32)(0xeULL);
    rdx = (u64)((u64)(&g_rip_1425F0F58));
    rax = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rbp);
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(r13)); }
    r8 = (u64)(u32)((u32)(rax));
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14051D3E8_sub_1402AD930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AD9B4;
    *(u16*)(rbx) = (u16)(9ULL);
    rdi = (u64)(u32)(rax + 0x16);
    return F_1402ADA7D_sub_1402AD930(rcx, rdx, r8, r9);
    L_1402AD9B4:;
    rcx = (u64)(u32)(0x17ULL);
    rdx = (u64)((u64)(&g_rip_1425F0F68));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)((u32)(rsi));
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rbp);
    rax = F_14051D3E8_sub_1402AD930(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402AD9E4;
    *(u16*)(rbx) = (u16)(0xaULL);
    rdi = (u64)(u32)(rax + 0x1f);
    return F_1402ADA7D_sub_1402AD930(rcx, rdx, r8, r9);
    L_1402AD9E4:;
    rcx = (u64)(u32)(0x15ULL);
    return rax;
}

u64 sub_1402AEBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbp) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(rdx);
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    rdi = (u64)(rsi + rdx);
    rdx = (u64)(u32)((u8)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AEBE4;
    rcx = (u64)(rbx);
    rax = F_1402B0BD0_sub_1402AEBB0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return F_1402AEC16_sub_1402AEBB0(rcx, rdx, r8, r9);
    L_1402AEBE4:;
    rcx = (u64)(rbp);
    rax = F_1402B0BD0_sub_1402AEBB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rsi = (u64)(rax); }
    return rax;
}

u64 sub_1402AF590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (0x25ULL)));
    zf = ((u64)(((rdx) >> (0x25ULL))) == 0); sf = ((u64)(((rdx) >> (0x25ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AF5B0;
    rcx = (u64)(rbx);
    rax = F_1402B0BD0_sub_1402AF590(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1402AF5F1;
    L_1402AF5B0:;
    rcx = (u64)(rbp);
    rax = F_1402B0BD0_sub_1402AF590(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rdi = (u64)(rax); }
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402AF5F1;
    L_1402AF5E0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402AF5E0;
    L_1402AF5F1:;
    *(u8*)(rbx) = (u8)(0x2dULL);
    rdi = (u64)(rsi);
    rdx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(((rdx) >> (0x23ULL)));
    zf = ((u64)(((rdx) >> (0x23ULL))) == 0); sf = ((u64)(((rdx) >> (0x23ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (3ULL)));
    zf = ((u32)((((u32)(rdx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402AF61B;
    rcx = (u64)(rbx);
    rax = F_1402B0BD0_sub_1402AF590(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1402AF651;
    L_1402AF61B:;
    rcx = (u64)(rbp);
    rax = F_1402B0BD0_sub_1402AF590(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { rdi = (u64)(rax); }
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402AF651;
    L_1402AF640:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402AF640;
    L_1402AF651:;
    rdx = (u64)(rbx + 1);
    *(u8*)(rbx) = (u8)(0x2dULL);
    return rax;
}

u64 sub_1402B0160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)((u64)(&g_rip_1425F1058));
    rcx = (u64)(rbx + 0x88);
    rax = F_1405B74E0_sub_1402B0160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rax + 0x150) = (u16)((u32)(r14));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(((rcx) + (0xb0ULL)));
    zf = ((u64)(((rcx) + (0xb0ULL))) == 0); sf = ((u64)(((rcx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402B01AC;
    r8 = (u64)(0xffffffffffffffffULL);
    L_1402B01A0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402B01A0;
    goto L_1402B01AF;
    L_1402B01AC:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402B01AF:;
    rdx = (u64)(rdi);
    rax = F_1401FFF20_sub_1402B0160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u8*)(rax) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1402B03D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x29) = (u16)((u32)(rax));
    rax = F_1401FE710_sub_1402B03D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B03EC;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r8 = (u64)(rdi);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1402B03D0(rcx, rdx, r8, r9);
    L_1402B03EC:;
    r15 = (u64)(0x800000000000000fULL);
    rax = (u64)(*(u16*)(rbp - 0x39));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbp - 0x31) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0x6f));
    rcx = (u64)(rdi);
    rax = F_1402A2F10_sub_1402B03D0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425F0FF0));
    return rax;
}

u64 sub_1402B04B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x29340ebULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B04B0(rcx, rdx, r8, r9);
    L_1402B04C1:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 1);
    r12 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(r14 - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B04C1;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1425F10A0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r9 = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_1402B0CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (0x30ULL)));
    zf = ((u8)((((u8)(r10)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r10)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rbx);
    rax = (u64)(u32)((u32)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r11)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r11)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r11)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rdi = (u64)(((long long)(rax) * (long long)(0x1999aULL)));
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) + (0x30ULL)));
    zf = ((u8)((((u8)(r11)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r11)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) >> (0x14ULL)));
    zf = ((u64)(((rdi) >> (0x14ULL))) == 0); sf = ((u64)(((rdi) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rdi);
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1402B0E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + r10);
    rax = (u64)(u32)((u32)(r10));
    r11 = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r8)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r8)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    r11 = (u64)(((r11) >> (0x1cULL)));
    zf = ((u64)(((r11) >> (0x1cULL))) == 0); sf = ((u64)(((r11) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r11));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x30ULL)));
    zf = ((u8)((((u8)(r8)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + r11);
    rax = (u64)(u32)((u32)(r11));
    rbx = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r10)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r10)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r10)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rbx = (u64)(((rbx) >> (0x1cULL)));
    zf = ((u64)(((rbx) >> (0x1cULL))) == 0); sf = ((u64)(((rbx) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (0x30ULL)));
    zf = ((u8)((((u8)(r10)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r10)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rbx);
    rax = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1402B0E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rbp = (u64)(((rbp) >> (0x1cULL)));
    zf = ((u64)(((rbp) >> (0x1cULL))) == 0); sf = ((u64)(((rbp) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rbp));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x30ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rbp);
    rax = (u64)(u32)((u32)(rbp));
    rdi = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) >> (0x1cULL)));
    zf = ((u64)(((rdi) >> (0x1cULL))) == 0); sf = ((u64)(((rdi) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B0EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbp - 0x3874c7f4))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbp - 0x3874c7f4)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbp - 0x3874c7f4)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rbp)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rbp)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rbp)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x199999aULL)));
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) + (0x30ULL)));
    zf = ((u8)((((u8)(rbp)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rbp)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (0x1cULL)));
    zf = ((u64)(((rcx) >> (0x1cULL))) == 0); sf = ((u64)(((rcx) >> (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B12B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r15 = (u64)(rcx);
    r14 = (u64)(rdx);
    rbp = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(0x12e0be83ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) >> (1ULL)));
    zf = ((u32)((((u32)(rbp)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) >> (0x1dULL)));
    zf = ((u32)((((u32)(rbp)) >> (0x1dULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0xc4653600ULL)));
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) + (0x30ULL)));
    zf = ((u8)((((u8)(rbp)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rbp)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r14));
    rsi = (u64)(((long long)(rax) * (long long)(0x1999999aULL)));
    rsi = (u64)(((rsi) >> (0x20ULL)));
    zf = ((u64)(((rsi) >> (0x20ULL))) == 0); sf = ((u64)(((rsi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rsi) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + rsi);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) >> (0x20ULL)));
    zf = ((u64)(((rdi) >> (0x20ULL))) == 0); sf = ((u64)(((rdi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) - ((u8)(rcx))));
    zf = ((u8)((u8)(r14)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(r14)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(r14)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + (0x30ULL)));
    zf = ((u8)((((u8)(r14)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r14)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdi) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + rdi);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) >> (0x20ULL)));
    zf = ((u64)(((rbx) >> (0x20ULL))) == 0); sf = ((u64)(((rbx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rsi)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rsi)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rsi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (0x30ULL)));
    zf = ((u8)((((u8)(rsi)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rsi)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(((long long)(rbx) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + rbx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (0x20ULL)));
    zf = ((u64)(((r11) >> (0x20ULL))) == 0); sf = ((u64)(((r11) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r11));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (0x30ULL)));
    zf = ((u8)((((u8)(rdi)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(((long long)(r11) * (long long)(0x1999999aULL)));
    rcx = (u64)(u32)(rax + r11);
    return rax;
}

u64 sub_1402B2010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rcx + 0xa10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    if ((sf != of)) goto L_1402B2043;
    rcx = (u64)(*(u16*)(rcx + 0xa00));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B2010(rcx, rdx, r8, r9);
    L_1402B2043:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x9f8)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402B206B;
    rcx = (u64)(*(u16*)(rdi + 0x9e8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B206B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1402B2010(rcx, rdx, r8, r9);
    L_1402B206B:;
    xmm[0] = (u64)(0);
    rcx = (u64)(rdi + 0x2e8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x9e8) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x9f8) = (u16)(rax);
    rax = F_141C3F080_sub_1402B2010(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x2b8);
    rax = F_1404E0F50_sub_1402B2010(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x250)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402B20BA;
    rcx = (u64)(*(u16*)(rdi + 0x240));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B2010(rcx, rdx, r8, r9);
    L_1402B20BA:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rdi + 8);
    *(u16*)(rsi + 8) = (u16)(rsi);
    *(u16*)(rsi) = (u16)(rsi);
    *(u16*)(rsi + 0x10) = (u16)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402B2104;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1402B20E0:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6A30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B2010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402B20E0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1402B2104:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1402B22A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(1ULL);
    goto L_1402B2361;
    rdi = (u64)(u32)(1ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0xa08)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402B22DE;
    rax = (u64)(*(u16*)(rbx + 0xa00));
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0xa08) = (u16)(r13);
    *(u16*)(rbx + 0x290) = (u16)((u32)(r13));
    *(u16*)(rbx + 0x298) = (u16)((u32)(r13));
    *(u16*)(rbx + 0xa44) = (u16)((u32)(r13));
    L_1402B22DE:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x2ac));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402B22F5;
    *(u16*)(rbx + 0x2e0) = (u16)(5ULL);
    goto L_1402B2361;
    L_1402B22F5:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rbx + 0x2a8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (sf) goto L_1402B2361;
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1770ULL)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2ac) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2a8) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x124);
    rax = F_140210AB0_sub_1402B22A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xa00));
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0xa08) = (u16)(r13);
    rax = F_1402B2770_sub_1402B22A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2e0) = (u16)(4ULL);
    L_1402B2361:;
    rcx = (u64)(rbx + 0x2b8);
    rax = F_1404E0F60_sub_1402B22A0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_1402B23C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1402B3CA0_sub_1402B23C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(r9 - 6);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142BE6A30));
    rax = F_14020AD90_sub_1402B23C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)((*(u16*)(rbx + 0x18)) - 1); zf = ((u16)(*(u16*)(rbx + 0x18)) == 0);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B2504(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402B2648_sub_1402B2504(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x160) = (u16)(r14);
    rcx = (u64)(rbp + 0x240);
    *(u16*)(rsp + 0x168) = (u16)(r15);
    return rax;
}

u64 sub_1402B2540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1401FFF20_sub_1402B2540(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_1425F1421));
    rbx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    L_1402B2560:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B2560;
    rdx = (u64)(u32)(rcx + 3);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    rcx = (u64)(u32)(rdx + 0x25);
    *(u16*)(rsp + 0x20) = (u16)(0x275ULL);
    r8 = (u64)((u64)(&g_rip_1425F1420));
    rax = F_14020ACA0_sub_1402B2540(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    return rax;
}

u64 sub_1402B25A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rdi));
    *(u8*)(rax + 0x20) = (u8)((u8)(r15));
    rax = (u64)((u64)(&g_rip_1425E9398));
    return rax;
}

u64 sub_1402B25AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    L_1402B25C0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B25C0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1425F1420));
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x276ULL);
    rdx = (u64)(u32)(rbx + 3);
    return rax;
}

u64 sub_1402B25EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rcx + 0x250))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rcx + 0x250)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rcx + 0x250)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14020ACA0_sub_1402B25EC(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)(r14);
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_14024E0B0_sub_1402B25EC(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x280) = (u16)(rax);
    rax = F_14097A680_sub_1402B25EC(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x160));
    *(u16*)(rbp + 0x2a8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402B2A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r8);
    { u16 _a = (u16)(*(u16*)(r8 + 0x4d0)), _b = (u16)(0x191ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r15));
    if (!zf) goto L_1402B2ABD;
    rax = (u64)(*(u16*)(rcx + 0xa00));
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0xa08) = (u16)(r15);
    *(u16*)(rcx + 0x290) = (u16)((u32)(r15));
    *(u16*)(rcx + 0x298) = (u16)((u32)(r15));
    *(u16*)(rcx + 0xa44) = (u16)((u32)(r15));
    return F_1402B2B2A_sub_1402B2A60(rcx, rdx, r8, r9);
    L_1402B2ABD:;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0xf0) = (u16)(r12);
    return rax;
}

u64 sub_1402B313A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u16*)(0xd8d48d78b48fff5) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xe2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140211050_sub_1402B313A(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F1421));
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1402B3750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0xe48cd2a6ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbp = (u64)(rsp - 0x3e8);
    rsp = (u64)(((rsp) - (0x4e8ULL)));
    zf = ((u64)(rsp) == (u64)(0x4e8ULL)); cf = ((u64)(rsp) < (u64)(0x4e8ULL)); sf = ((u64)(((rsp) - (0x4e8ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F1421));
    rax = (u64)(u32)(0x44ULL);
    L_1402B37B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B37B0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425F1420));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x1deULL);
    rcx = (u64)(u32)(0xb0ULL);
    rax = F_14020ACA0_sub_1402B3750(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402B1D10_sub_1402B3750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B3FF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x233d5e6ULL) + (cf ? 1 : 0)));
    L_1402B4000:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B4020;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402B4000;
    *(u8*)(r8) = (u8)((u8)(rcx));
    L_1402B4020:;
    r8 = (u64)(*(u16*)(r15 + 0x240));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(0x104ULL);
    return rax;
}

u64 sub_1402B4AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1402B5670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1402B5675;
    rbx = (u64)(r14);
    L_1402B5675:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402B569E;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402B569E;
    { u16 _a = (u16)(*(u16*)(rbp + 0x28)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1402B569E;
    rax = (u64)(rdi);
    return F_1402B56CD_sub_1402B5670(rcx, rdx, r8, r9);
    L_1402B569E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1402B5670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B57D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48025989ULL);
    rdx = (u64)(u32)((u64)(&g_rip_1425F18B0));
    *(u8*)(rsp + 0x40) = (u8)((u8)(r13));
    rcx = (u64)((u64)(&g_rip_1425F1900));
    *(u16*)(rsp + 0x38) = (u16)(r13);
    return rax;
}

u64 sub_1402B58CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FE710_sub_1402B58CB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B590F;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(rbp + 0x3f0);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1402B58CB(rcx, rdx, r8, r9);
    goto L_1402B590F;
    rax = (u64)(rbp - 0x70);
    *(u16*)(rbp - 0x80) = (u16)(r13);
    rbx = (u64)(r13);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp - 0x70) = (u8)((u8)(rbx));
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rbp - 0x78) = (u16)(rdi);
    rax = F_1401FE710_sub_1402B58CB(rcx, rdx, r8, r9);
    L_1402B590F:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1402B5910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1402B63CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r13 + 0xb) = (u8)(((*(u8*)(r13 + 0xb)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1402B652B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rbp - 0x38);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1402B652B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    return rax;
}

u64 sub_1402B7426(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_1404E9310_sub_1402B7426(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B74AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B74C9;
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402B74C9:;
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1402B75C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x18);
    rsp = (u64)(((rsp) - (0x118ULL)));
    zf = ((u64)(rsp) == (u64)(0x118ULL)); cf = ((u64)(rsp) < (u64)(0x118ULL)); sf = ((u64)(((rsp) - (0x118ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402B7690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    if (cf) { r14 = (u64)(rbx); }
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE710_sub_1402B7690(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B76CD;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(r14);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1402B7690(rcx, rdx, r8, r9);
    L_1402B76CD:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1402B77D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_1402B77D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B7800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402B7812;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1402B7800(rcx, rdx, r8, r9);
    L_1402B7812:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)((u64)(&g_rip_1425F1B30));
    return rax;
}

u64 sub_1402B7826(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    cf = ((u64)(rcx) >> ((0x3fULL) & 63)) & 1;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1B28));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_1402B78AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    return rax;
}

u64 sub_1402B7F08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) + (*(u16*)(r10 + 0x28))));
    zf = ((u64)(((r8) + (*(u16*)(r10 + 0x28)))) == 0); sf = ((u64)(((r8) + (*(u16*)(r10 + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(r10));
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1402B7FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 1) = (u8)(((*(u8*)(rax - 1)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 1)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 1)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x43ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x43ULL) & 7)) & 7))));
    *(u8*)(rbx - 0x3b7cb73f) = (u8)(((*(u8*)(rbx - 0x3b7cb73f)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(((rcx) - (*(u16*)(rdx + 0x20))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rdx + 0x20))); cf = ((u64)(rcx) < (u64)(*(u16*)(rdx + 0x20))); sf = ((u64)(((rcx) - (*(u16*)(rdx + 0x20)))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x40));
    return rax;
}

u64 sub_1402B8068(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(r13 + 0xb) = (u8)(((*(u8*)(r13 + 0xb)) - ((u8)(r14)) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1402B84C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B84E6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B84C0(rcx, rdx, r8, r9);
    L_1402B84E6:;
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B8546(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A99980_sub_1402B8546(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_1402B8546(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CA89E9) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B8659(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + rbx*8 - 0x72b7e08c) = (u16)(((*(u16*)(rbx + rbx*8 - 0x72b7e08c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rbx*8 - 0x72b7e08c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rbx*8 - 0x72b7e08c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A999A0_sub_1402B8659(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_1402B8659(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A999E0_sub_1402B8659(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_1402B8692(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402BC910_sub_1402B8692(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402B86C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402B86C5;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1402B86C5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B8750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141040C30_sub_1402B8750(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141040BE0_sub_1402B8750(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x1caULL);
    rax = F_1415D8A00_sub_1402B8750(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CA89E9) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rsi + 0x630c480d))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rsi + 0x630c480d)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rsi + 0x630c480d)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B8780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_142CA89EA) = (u8)((u8)(rcx));
    return rax;
    *(u16*)(r10 - 0x21167e3a) = (u16)(((*(u16*)(r10 - 0x21167e3a)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r10 - 0x21167e3a)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r10 - 0x21167e3a)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B8810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1402B8940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x60) = (u8)(((*(u8*)(rax - 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r9 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(r9 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(r9 - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(r9 - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    return rax;
}

u64 sub_1402B89F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rdx = (u64)(u32)(r8 + 0x17);
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402B8A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x38) = (u16)(((*(u16*)(rcx + 0x38)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x48) = (u16)((u16)(rax));
    rax = (u64)(rcx + 0x74);
    *(u16*)(rcx + 0x4c) = (u16)(r8);
    *(u16*)(rcx + 0x58) = (u16)(r8);
    *(u16*)(rcx + 0x60) = (u16)(r8);
    *(u16*)(rcx + 0x68) = (u16)(r8);
    *(u16*)(rcx + 0x70) = (u16)((u32)(r8));
    L_1402B8A30:;
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    rax = (u64)(rax + 0x14);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402B8A30;
    *(u16*)(rcx + 0x240) = (u16)(r8);
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0x248) = (u16)(r8);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x250) = (u16)(r8);
    *(u16*)(rcx + 0x258) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x268) = (u16)(rax);
    *(u16*)(rcx + 0x27c) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x27e) = (u8)((u8)(rax));
    rax = (u64)(rcx + 0x298);
    *(u16*)(rcx + 0x280) = (u16)(rax);
    rax = (u64)(0x8000000000000023ULL);
    *(u16*)(rcx + 0x290) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x288) = (u16)(r8);
    *(u16*)(rcx + 0x270) = (u16)((u16)(r8));
    return rax;
}

u64 sub_1402B8AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x418) = (u16)(((*(u16*)(rcx + 0x418)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x428) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x438) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x448) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x44a) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1402B8B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_141C36AD0_sub_1402B8B30(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425F2140));
    rcx = (u64)(rdi + 0x418);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140227F80_sub_1402B8B30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x550) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x560) = (u16)(rax);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x568) = (u16)((u16)(r15));
    *(u16*)(rdi + 0x570) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402B8BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rax + 7)); *(u16*)(rax + 7) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x778) = (u16)(rbx);
    *(u16*)(rdi + 0x780) = (u16)(r15);
    *(u16*)(rdi + 0x788) = (u16)(r15);
    *(u16*)(rdi + 0x790) = (u16)(r15);
    return rax;
}

u64 sub_1402B8C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B8C48;
    rdx = (u64)((u64)(&g_rip_1425F2E00));
    rax = F_14020E6A0_sub_1402B8C30(rcx, rdx, r8, r9);
    L_1402B8C48:;
    rbx = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F2E21));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(0x44ULL);
    L_1402B8C60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B8C60;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1425F2E20));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x1e6ULL);
    return rax;
}

u64 sub_1402B8C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020ACA0_sub_1402B8C90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141C56B50_sub_1402B8C90(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x410) = (u16)(rax);
    rbp = (u64)(rsp + 0x60);
    rsi = (u64)(*(u16*)(rdi + 0x780));
    r14 = (u64)((u64)(&g_rip_1402BA3B0));
    r10 = (u64)(*(u16*)(rdi + 0x790));
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    r8 = (u64)(r10);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    return rax;
}

u64 sub_1402B8DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402B8DA0:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402B8DA0;
    r10 = (u64)(*(u16*)(rdi + 0x780));
    rax = (u64)(*(u16*)(rdi + 0x790));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402B8DE3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C48));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402B8DA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x790));
    L_1402B8DE3:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x780) = (u16)(rsi);
    *(u16*)(rdi + 0x790) = (u16)(rax);
    return rax;
}

u64 sub_1402B9250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x4b) = (u8)(((*(u8*)(rdi + 0x4b)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x4b)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x4b)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(0x7f807f807f807f81ULL);
    r8 = (u64)(((long long)(rdx) * (long long)(0x101ULL)));
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(rdx) * (long long)(0x101ULL)));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1404FEE30_sub_1402B9250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402B9331;
    rdi = (u64)(*(u16*)(rsi));
    rax = (u64)(0x7f807f807f807f81ULL);
    rcx = (u64)(((long long)(r8) * (long long)(0x101ULL)));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x101ULL)));
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1402B9250(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x101ULL)));
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x101ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    r8 = (u64)(rbx + rdi);
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402B8900_sub_1402B9250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_1402B93DF_sub_1402B9250(rcx, rdx, r8, r9);
    L_1402B9331:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402B9355;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6BB8));
    rax = F_14020AD90_sub_1402B9250(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_1402B9355:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6BB8));
    rcx = (u64)((u64)(&g_rip_142BE6BB9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402B9386;
    L_1402B9370:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402B9370;
    L_1402B9386:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x101ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142BE6BB8));
    return rax;
}

u64 sub_1402B9470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x23));
    *(u8*)(rcx + 0x23) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x25));
    *(u8*)(rcx + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x26));
    *(u8*)(rcx + 0x26) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x27));
    *(u8*)(rcx + 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x29));
    *(u8*)(rcx + 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a));
    *(u8*)(rcx + 0x2a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2b));
    *(u8*)(rcx + 0x2b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d));
    *(u8*)(rcx + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2e));
    *(u8*)(rcx + 0x2e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2f));
    return rax;
}

u64 sub_1402B96A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x13c));
    *(u16*)(rcx + 0x13c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14c));
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x150));
    *(u16*)(rcx + 0x150) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x160));
    *(u16*)(rcx + 0x160) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x164));
    *(u16*)(rcx + 0x164) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x174));
    *(u16*)(rcx + 0x174) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x178));
    *(u16*)(rcx + 0x178) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x188));
    *(u16*)(rcx + 0x188) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x18c));
    *(u16*)(rcx + 0x18c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x19c));
    *(u16*)(rcx + 0x19c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1a0));
    *(u16*)(rcx + 0x1a0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1b0));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1b4));
    *(u16*)(rcx + 0x1b4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c4));
    *(u16*)(rcx + 0x1c4) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1c8));
    *(u16*)(rcx + 0x1c8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1d8));
    *(u16*)(rcx + 0x1d8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1dc));
    *(u16*)(rcx + 0x1dc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1ec));
    *(u16*)(rcx + 0x1ec) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1f0));
    *(u16*)(rcx + 0x1f0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x200));
    *(u16*)(rcx + 0x200) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x204));
    *(u16*)(rcx + 0x204) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x214));
    *(u16*)(rcx + 0x214) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x218));
    *(u16*)(rcx + 0x218) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x228));
    *(u16*)(rcx + 0x228) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x22c));
    *(u16*)(rcx + 0x22c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402B97E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x23c82) = (u8)(((*(u8*)(rbx + 0x23c82)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x23c82)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x23c82)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23c81) = (u8)(((*(u8*)(rcx + 0x23c81)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x23c81)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x23c81)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x24082) = (u8)(((*(u8*)(rbx + 0x24082)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x24082)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x24082)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B9800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x24482) = (u8)(((*(u8*)(rbx + 0x24482)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x24482)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x24482)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x24481) = (u8)(((*(u8*)(rcx + 0x24481)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x24481)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x24481)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402B9D6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x13c) = (u8)(((*(u8*)(rdx + 0x13c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x13c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14c));
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x150));
    *(u16*)(rcx + 0x150) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x160));
    *(u16*)(rcx + 0x160) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x164));
    *(u16*)(rcx + 0x164) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x174));
    *(u16*)(rcx + 0x174) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x178));
    *(u16*)(rcx + 0x178) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x188));
    *(u16*)(rcx + 0x188) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x18c));
    *(u16*)(rcx + 0x18c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x19c));
    *(u16*)(rcx + 0x19c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1a0));
    *(u16*)(rcx + 0x1a0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1b0));
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1b4));
    *(u16*)(rcx + 0x1b4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c4));
    *(u16*)(rcx + 0x1c4) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1c8));
    *(u16*)(rcx + 0x1c8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1d8));
    *(u16*)(rcx + 0x1d8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x1dc));
    return rax;
}

u64 sub_1402B9E44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1dc) = (u16)(((*(u16*)(rcx + 0x1dc)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1ec));
    return rax;
}

u64 sub_1402B9EA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0xf000002ULL)));
    zf = ((u16)(*(u16*)(rax)) == (u16)(0xf000002ULL)); cf = ((u16)(*(u16*)(rax)) < (u16)(0xf000002ULL)); sf = ((u16)(((*(u16*)(rax)) - (0xf000002ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rdx + 0x22c) = (u8)(((*(u8*)(rdx + 0x22c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x22c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x23c));
    *(u16*)(rcx + 0x23c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x240));
    *(u16*)(rcx + 0x240) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402BA4C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x20) = (u8)(((*(u8*)(rax + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(rcx);
    rdx = (u64)(rdi + 0x1a0);
    rcx = (u64)(rbx + 0x730);
    rax = F_14024E850_sub_1402BA4C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1b8));
    rdx = (u64)(rdi + 0x1c0);
    rcx = (u64)(rbx + 0x750);
    *(u16*)(rbx + 0x748) = (u16)((u16)(rax));
    rax = F_14024E850_sub_1402BA4C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1d8));
    rdx = (u64)(u32)(0xcULL);
    *(u16*)(rbx + 0x768) = (u16)((u16)(rax));
    rcx = (u64)(rbx);
    *(u8*)(rbx + 0x770) = (u8)(1ULL);
    rax = F_1411C48A0_sub_1402BA4C2(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x772) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402BA5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x478ULL)));
    zf = ((u64)(rsp) == (u64)(0x478ULL)); cf = ((u64)(rsp) < (u64)(0x478ULL)); sf = ((u64)(((rsp) - (0x478ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x450ULL);
    rax = F_1404FF610_sub_1402BA5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402B89F0_sub_1402BA5D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_142CA93F0));
    rax = F_1402B9400_sub_1402BA5D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x2b0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1402BA628;
    rcx = (u64)(*(u16*)(rsp + 0x2a0));
    rdx = (u64)((u64)(&g_rip_142BE6BE0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402BA5D0(rcx, rdx, r8, r9);
    L_1402BA628:;
    rsp = (u64)(((rsp) + (0x478ULL)));
    zf = ((u64)(((rsp) + (0x478ULL))) == 0); sf = ((u64)(((rsp) + (0x478ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1402BAE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142CA93D8));
    return rax;
}

u64 sub_1402BAF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + 1);
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402BAF1B;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1402BAF1B:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1402BAF00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BB570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_1425F1F88));
    return F_1402BB592_sub_1402BB570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1425F1F90));
    return F_1402BB592_sub_1402BB570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1425F1F98));
    return F_1402BB592_sub_1402BB570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1425F1F40));
    return rax;
}

u64 sub_1402BB6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x771) = (u16)(0ULL);
    rax = F_1401FE120_sub_1402BB6B0(rcx, rdx, r8, r9);
    rax = F_1416A7FE0_sub_1402BB6B0(rcx, rdx, r8, r9);
    rax = F_140A08BA0_sub_1402BB6B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x410));
    rax = F_141C58140_sub_1402BB6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1411C5090_sub_1402BB6B0(rcx, rdx, r8, r9);
    rax = F_1401FE120_sub_1402BB6B0(rcx, rdx, r8, r9);
    rax = F_1401FE120_sub_1402BB6B0(rcx, rdx, r8, r9);
    rax = F_140A04D10_sub_1402BB6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BB770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    return rax;
}

u64 sub_1402BB77A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2337826ULL) + (cf ? 1 : 0)));
    rax = F_14020E6A0_sub_1402BB77A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1402B86F0_sub_1402BB77A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CA8EC0));
    return rax;
}

u64 sub_1402BB7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14020E6A0_sub_1402BB7A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402B8780_sub_1402BB7A0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rax = F_14022B530_sub_1402BB7A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1402B8710_sub_1402BB7A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BBA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1406CCB60_sub_1402BBA90(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CA8E18) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402BBAD5;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1402BADB0_sub_1402BBA90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CA8E18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rdx = (u64)(rax);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_1406CDE60_sub_1402BBA90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CA8E18));
    L_1402BBAD5:;
    rax = (u64)(*(u16*)(rax + 0x50));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402BBB15;
    rax = F_1408A4DF0_sub_1402BBA90(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1408A4DF0_sub_1402BBA90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402BADB0_sub_1402BBA90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CA8E18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rdx = (u64)(rax);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_1406CDE60_sub_1402BBA90(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_1402BBB15:;
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbp));
    r9 = (u64)((u64)(&g_rip_1425F31B0));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rdx = (u64)((u64)(&g_rip_1425F31C8));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    rcx = (u64)((u64)(&g_rip_1425F31F0));
    *(u16*)(rsp + 0x28) = (u16)(6ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402BBB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(6ULL);
    r8 = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(&g_rip_142CA8E20) = (u16)(rax);
    rax = F_1406CCE40_sub_1402BBB70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402BBBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BBBD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BBBD0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425F2E20));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x3bfULL);
    rcx = (u64)(u32)(0x7b0ULL);
    rax = F_14020ACA0_sub_1402BBBD0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142B79C80));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1402BBD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BBD80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BBD80;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE6C48));
    rax = F_14020ACA0_sub_1402BBD80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x780));
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x788));
    r9 = (u64)(rax);
    return rax;
}

u64 sub_1402BC420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    r14 = (u64)(rsi);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rax = F_1401FE710_sub_1402BC420(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbp + 0x1104);
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)((u64)(&g_rip_1425F3330));
    rcx = (u64)(rdi);
    *(u8*)(r14 + rax) = (u8)(0ULL);
    r9 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1402BCCB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x77f28afe) = (u16)((((u16)(*(u16*)(rbx - 0x77f28afe)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rbx - 0x77f28afe)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rax = (u64)(u32)((((u32)(rax)) + (0x28bd38eULL)));
    zf = ((u32)((((u32)(rax)) + (0x28bd38eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x28bd38eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142B7A078) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(&g_rip_142B7A0B1)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402BCCDE;
    *(u8*)(&g_rip_142B7A0B0) = (u8)((u8)(rax));
    *(u16*)(&g_rip_142B7A0D8) = (u16)(rax);
    L_1402BCCDE:;
    { u8 _a = (u8)(*(u8*)(&g_rip_142B7A111)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(&g_rip_142CA9AC8) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1402BD300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD436;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD436;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD436;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD362;
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)((u64)(&g_rip_1425F3718));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp + 0xa0);
    rax = F_14020C130_sub_1402BD300(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)((u64)(&g_rip_1425F3718));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp - 0x70);
    rax = F_14020C130_sub_1402BD300(rcx, rdx, r8, r9);
    goto L_1402BD41B;
    L_1402BD362:;
    rax = F_1402BA9F0_sub_1402BD300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rbx = (u64)(rax);
    rax = F_1409FEC40_sub_1402BD300(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r8 = (u64)((u64)(&g_rip_1425F3730));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(rsi);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp + 0xa0);
    rax = F_14020C130_sub_1402BD300(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BD3C0;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402BD300(rcx, rdx, r8, r9);
    L_1402BD3C0:;
    rax = F_1402BA9F0_sub_1402BD300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rbx = (u64)(rax);
    rax = F_1409FEC40_sub_1402BD300(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r8 = (u64)((u64)(&g_rip_1425F3730));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(rsi);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp - 0x70);
    rax = F_14020C130_sub_1402BD300(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BD41B;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402BD300(rcx, rdx, r8, r9);
    L_1402BD41B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x70);
    rcx = (u64)(rbp + 0xa0);
    rax = F_1411C9750_sub_1402BD300(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(u32)((u8)(rax));
    L_1402BD436:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x2f0));
    r15 = (u64)(*(u16*)(rsp + 0x2b0));
    r14 = (u64)(*(u16*)(rsp + 0x2b8));
    r12 = (u64)(*(u16*)(rsp + 0x2e8));
    return rax;
}

u64 sub_1402BD512(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411CA950_sub_1402BD512(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402BD570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402BD570:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BD570;
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_1425F3780));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x12cULL);
    rax = F_14020ACA0_sub_1402BD570(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    rdi = (u64)(rax);
    r9 = (u64)(rbp + 0x30);
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    rax = F_1411CAE30_sub_1402BD570(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD5C7;
    r8 = (u64)(u32)((u32)(r14));
    *(u8*)(r8 + rdi) = (u8)(0ULL);
    L_1402BD5C7:;
    rcx = (u64)(r15);
    rax = F_1411C9740_sub_1402BD570(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + r13 + 0x30));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + r13 + 0x28)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F3780));
    r8 = (u64)(u32)(0x139ULL);
    return rax;
}

u64 sub_1402BD6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x490ULL)));
    zf = ((u64)(rsp) == (u64)(0x490ULL)); cf = ((u64)(rsp) < (u64)(0x490ULL)); sf = ((u64)(((rsp) - (0x490ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_142B79C91));
    rbp = (u64)(u32)((u8)(rcx));
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_142B7A171));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402BD6F1:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(rdi + 1);
    if (!zf) { rax = (u64)(u32)((u32)(rdi)); }
    rdx = (u64)(((rdx) + (0x60ULL)));
    zf = ((u64)(((rdx) + (0x60ULL))) == 0); sf = ((u64)(((rdx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402BD6F1;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F3770));
    rcx = (u64)(u32)((u8)(rbp));
    rax = F_1402BDC30_sub_1402BD6C0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    r15 = (u64)(u32)(0xdULL);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402BD794;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411CA950_sub_1402BD6C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdi + rdi*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402BD78C;
    rdi = (u64)((u64)(&g_rip_142B79CE0));
    rsi = (u64)(u32)((u32)(r15));
    L_1402BD746:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402BD77E;
    rdx = (u64)(rdi - 0x18);
    r8 = (u64)(u32)(0x10ULL);
    r9 = (u64)(rsp + 0x4b8);
    rcx = (u64)(r14);
    rax = F_1411CAE30_sub_1402BD6C0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x4b8);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1411CAE30_sub_1402BD6C0(rcx, rdx, r8, r9);
    L_1402BD77E:;
    rdi = (u64)(((rdi) + (0x60ULL)));
    zf = ((u64)(((rdi) + (0x60ULL))) == 0); sf = ((u64)(((rdi) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402BD746;
    L_1402BD78C:;
    rcx = (u64)(r14);
    rax = F_1411C9740_sub_1402BD6C0(rcx, rdx, r8, r9);
    L_1402BD794:;
    rdi = (u64)((u64)(&g_rip_142B79C98));
    rsi = (u64)((u64)(&g_rip_142B79CC8));
    rcx = (u64)(u32)(*(u8*)(rdi - 7));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402BD862;
    rdx = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402BDC30_sub_1402BD6C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402BD849;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411CA950_sub_1402BD6C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BD841;
    rcx = (u64)(rsp + 0x30);
    rax = F_140364670_sub_1402BD6C0(rcx, rdx, r8, r9);
    L_1402BD7F0:;
    r9 = (u64)(rsp + 0x4b8);
    r8 = (u64)(u32)(0x400ULL);
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(rbx);
    rax = F_1411CAE30_sub_1402BD6C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x4b8));
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403646D0_sub_1402BD6C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x4b8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1402BD7F0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    rax = F_140363770_sub_1402BD6C0(rcx, rdx, r8, r9);
    L_1402BD841:;
    rcx = (u64)(rbx);
    rax = F_1411C9740_sub_1402BD6C0(rcx, rdx, r8, r9);
    L_1402BD849:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402BD85E;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402BD862;
    L_1402BD85E:;
    *(u8*)(rdi + 0x40) = (u8)(1ULL);
    L_1402BD862:;
    rsi = (u64)(((rsi) + (0x60ULL)));
    zf = ((u64)(((rsi) + (0x60ULL))) == 0); sf = ((u64)(((rsi) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402BEA9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    r12 = (u64)(rcx + r14);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1402BEAD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEAE0;
    r13 = (u64)(r14);
    goto L_1402BEAEE;
    L_1402BEAE0:;
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r13 = (u64)(r12); }
    L_1402BEAEE:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(r15);
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(r15);
    rax = (u64)(rcx + r15);
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x630) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x630));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEB34;
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BEB5A;
    rdx = (u64)(*(u16*)(rsp + 0x630));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    r15 = (u64)(r12);
    goto L_1402BEB4F;
    L_1402BEB34:;
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEB42;
    r15 = (u64)(r12);
    goto L_1402BEB5A;
    L_1402BEB42:;
    rdx = (u64)(*(u16*)(rsp + 0x630));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    L_1402BEB4F:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r15 = (u64)(*(u16*)(rsp + 0x630)); }
    L_1402BEB5A:;
    r12 = (u64)(rbp);
    rax = (u64)(rbp);
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x38))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x38))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x38))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x38)))) >> (63)) & 1; of = 0;
    r12 = (u64)(((r12) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(r12) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((r12) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(r12);
    *(u16*)(rsp + 0x630) = (u16)(rax);
    return rax;
}

u64 sub_1402BEB76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402BEB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BEBA0;
    r12 = (u64)(*(u16*)(rsp + 0x630));
    L_1402BEB92:;
    rdx = (u64)(rbp);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r12 = (u64)(rbp); }
    L_1402BEBA0:;
    rdx = (u64)(r15);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEBDD;
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402BEBF9;
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    r15 = (u64)(r13);
    goto L_1402BEBF3;
    rcx = (u64)(*(u16*)(rsp + 0x630));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEB92;
    r12 = (u64)(*(u16*)(rsp + 0x630));
    goto L_1402BEBA0;
    L_1402BEBDD:;
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402BEBEB;
    r15 = (u64)(r13);
    goto L_1402BEBF9;
    L_1402BEBEB:;
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    L_1402BEBF3:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r15 = (u64)(r12); }
    L_1402BEBF9:;
    xmm[0] = (u64)(*(u16*)(r15));
    rax = (u64)(rsp + 0x40);
    xmm[1] = (u64)(*(u16*)(r15 + 0x10));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r15 + 0x20));
    r15 = (u64)(r15 + 0x80);
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r15 - 0x50));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r15 - 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r15 - 0x30));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r15 - 0x20));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r15 - 0x10));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r15 + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r15 + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402BEC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x80);
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(r15 - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(r15 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(r15 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(r15 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(r15 - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(r15 - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x60));
    *(u16*)(r15 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x70));
    *(u16*)(r15 - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x80));
    *(u16*)(r15) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x90));
    *(u16*)(r15 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(r15 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(r15 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xc0));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(r15 + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    return rax;
}

} // namespace wow
