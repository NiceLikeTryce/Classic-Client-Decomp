#include "wow/types.h"

namespace wow {

extern u8 g_file34[];
extern void free_mem34(void* p, u8* file, int line, u64 zero);
extern void* g_vtbl1_34[];
extern void* g_vtbl2_34[];

struct Buf34 {
    void* ptr;
    u64 pad;
    long long flag;
    ~Buf34() {
        if (flag >= 0) {
            free_mem34(ptr, g_file34, 0xff, 0);
            ptr = nullptr;
        }
    }
};

struct Base34 {
    void* vtbl;
    u8 pad[0x78 - 8];
    ~Base34() {
        vtbl = g_vtbl2_34;
    }
};

struct Obj127_34 : Base34 {
    Buf34 b1;
    Buf34 b2;
    ~Obj127_34() {
        vtbl = g_vtbl1_34;
    }
};

void sub_1408819D0(Obj127_34* self) {
    self->~Obj127_34();
}

extern u8 g_obj34, g_dtor34;
extern void init_obj34(void* p);
extern void atexit_34(void* p);
void sub_1408ADCF0() {
    init_obj34(&g_obj34);
    atexit_34(&g_dtor34);
}

void sub_140881650(Obj127_34* self) {
    self->~Obj127_34();
}
void sub_140881850(Obj127_34* self) {
    self->~Obj127_34();
}

extern void T_sub_1408B97E0();
void sub_1408B97E0() { T_sub_1408B97E0(); }
extern void T_sub_1408B9900();
void sub_1408B9900() { T_sub_1408B9900(); }
extern void T_sub_1408BA720();
void sub_1408BA720() { T_sub_1408BA720(); }

extern void T_sub_1408BA710();
void sub_1408BA710() { T_sub_1408BA710(); }
extern void T_sub_1408BAE70();
void sub_1408BAE70() { T_sub_1408BAE70(); }

void sub_140881750(Obj127_34* self) {
    self->~Obj127_34();
}

extern void* ga_sub_1408AD8F0; extern void* gb_sub_1408AD8F0; extern void* gc_sub_1408AD8F0; extern void T_sub_1408AD8F0(void*);
void sub_1408AD8F0() { T_sub_1408AD8F0(ga_sub_1408AD8F0); T_sub_1408AD8F0(gb_sub_1408AD8F0); T_sub_1408AD8F0(gc_sub_1408AD8F0); }

extern u8 g1_sub_1408B49E0, g2_sub_1408B49E0, g3_sub_1408B49E0; extern void A_sub_1408B49E0(void*); extern void B_sub_1408B49E0(void*, u8); extern void C_sub_1408B49E0(void*);
void sub_1408B49E0() { A_sub_1408B49E0(&g1_sub_1408B49E0); B_sub_1408B49E0(&g2_sub_1408B49E0, 1); C_sub_1408B49E0(&g3_sub_1408B49E0); }

extern void* g_sub_1408AD030; extern void T_sub_1408AD030(void*, u32);
void sub_1408AD030(u32 a) { T_sub_1408AD030(g_sub_1408AD030, a); }

extern void T_sub_1408A50F0(u32);
void sub_1408A50F0(u32* p) { T_sub_1408A50F0((*p & 0xdfdfffff) | 0x2020); }

extern void A_sub_1408BA5F0(void*); extern void B_sub_1408BA5F0(u8);
void sub_1408BA5F0(void* a) { A_sub_1408BA5F0(a); B_sub_1408BA5F0(1); }

extern u32 g_sub_1408B9680; extern void T_sub_1408B9680();
void sub_1408B9680() { g_sub_1408B9680 = 0xffffffff; T_sub_1408B9680(); }

extern void* g_sub_1408AD010; extern void T_sub_1408AD010(void*, u32, void*);
void sub_1408AD010(u32 a, void* b) { T_sub_1408AD010(g_sub_1408AD010, a, b); }

extern void T_sub_1408BAEB0(u32, u32);
void sub_1408BAEB0(void* a, u8 b, u8 c) { T_sub_1408BAEB0(b, c); }

extern void* tb_sub_1408AADA0[];
void* sub_1408AADA0(u32 i) { return tb_sub_1408AADA0[i]; }

extern void* tb_sub_1414EF2B0[];
void* sub_1414EF2B0(u32 i) { return tb_sub_1414EF2B0[i]; }

extern u8 g1_sub_1408ACFD0; extern void* g2_sub_1408ACFD0[256];
void sub_1408ACFD0(void* a, void* b, void* c) { void* o = g2_sub_1408ACFD0[g1_sub_1408ACFD0]; if (o) (*reinterpret_cast<void(***)(void*, void*, void*, void*)>(o))[2](o, a, b, c); }

struct E_sub_1408847A0 { E_sub_1408847A0* next; void* pad; void* pad2; void* x; }; extern void A_sub_1408847A0(void*); extern void B_sub_1408847A0(); extern void C_sub_1408847A0(); extern void T_sub_1408847A0(void*);

u8 sub_140886170(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x140); u8* r = (*reinterpret_cast<u8*(***)(void*)>(o))[1](o); return r && r != p + 0x1c0; }






extern void A_sub_1408A8070(u8*); extern void T_sub_1408A8070(u32, u8*, u32); void sub_1408A8070(u8* p) { if (*p) { A_sub_1408A8070(p); return; } T_sub_1408A8070(*reinterpret_cast<u32*>(p + 0x104), p, 0x104); }

extern u8* T_sub_1408A8090(u32, u8*, u32); u8* sub_1408A8090(u8* p) { if (*p) return p; return T_sub_1408A8090(*reinterpret_cast<u32*>(p + 0x104), p, 0x104); }

extern void* g1_sub_1408A99C0; extern void* g2_sub_1408A99C0; void* sub_1408A99C0(void* p) { void* r = g1_sub_1408A99C0; g2_sub_1408A99C0 = p; return r; }

extern u32 arr_sub_1408AADB0[]; u32 sub_1408AADB0(u32 i) { return arr_sub_1408AADB0[i]; }

extern u32 arr_sub_141B4EA80[]; u32 sub_141B4EA80(u32 i) { return arr_sub_141B4EA80[i]; }

extern u8 g1_sub_1408B8650, g2_sub_1408B8650; extern void A_sub_1408B8650(void*, u8); extern void T_sub_1408B8650(void*, u8); void sub_1408B8650() { A_sub_1408B8650(&g1_sub_1408B8650, 1); T_sub_1408B8650(&g2_sub_1408B8650, 1); }



u8 sub_1408820E0(u8* p) { return *reinterpret_cast<u64*>(p + 8) == 0; }


extern void T_sub_140884690(u8*, u8*); void sub_140884690(u8* p) { u8* d = *reinterpret_cast<u8**>(p); if (d) { u8* a = *reinterpret_cast<u8**>(p + 8); *reinterpret_cast<u8**>(a) = d; *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u8**>(p + 8); } *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p) = 0; T_sub_140884690(*reinterpret_cast<u8**>(p + 0x10), p); }

extern u8* A_sub_140887230(void*); extern void B_sub_140887230(u8*); void sub_140887230(void* a, u8* p) { if (A_sub_140887230(a) && *reinterpret_cast<u64*>(p + 0x30)) B_sub_140887230(p); void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[0](p, 0); }

extern u8 g_sub_14089A710; void* sub_14089A710() { return &g_sub_14089A710; }

extern u32 g_sub_1408A9950; void sub_1408A9950() { g_sub_1408A9950 = 0; }



extern u8 a_sub_1408A9980; extern u8 b_sub_1408A9980; u8 sub_1408A9980(u8* p, i32 d) { if (a_sub_1408A9980 || b_sub_1408A9980 || !p) return 0; *reinterpret_cast<long long*>(p + 0x140) = d; b_sub_1408A9980 = 1; return 1; }


extern u8 a_sub_140881AD0; extern u8 b_sub_140881AD0; extern u8 c_sub_140881AD0; extern void A_sub_140881AD0(u64, u8*, u32, u32); void sub_140881AD0(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_140881AD0; if (*reinterpret_cast<long long*>(p + 0x88) >= 0) { A_sub_140881AD0(*reinterpret_cast<u64*>(p + 0x78), &b_sub_140881AD0, 0xff, 0); *reinterpret_cast<u64*>(p + 0x78) = 0; } *reinterpret_cast<void**>(p) = &c_sub_140881AD0; }

extern void A_sub_1408847A0(u64); extern void B_sub_1408847A0(); extern void C_sub_1408847A0(); extern void D_sub_1408847A0(u8*); void sub_1408847A0(u8* p) { u8* head = p + 0x1c8; for (u8* q = *reinterpret_cast<u8**>(head); q != head; ) { u64 v = *reinterpret_cast<u64*>(q + 0x18); q = *reinterpret_cast<u8**>(q); A_sub_1408847A0(v); } while (*reinterpret_cast<u8**>(head) != head) { B_sub_1408847A0(); C_sub_1408847A0(); } D_sub_1408847A0(p); }

struct S_sub_1408B36A0 { u32 a = 0; u32 b = 0x30000; u64 c = 0; u64 d = 0; u32 e = 0; u16 f = 0; u64 g = 0; u32 h = 0; u8 i = 0; }; extern void A_sub_1408B36A0(S_sub_1408B36A0*, u32); extern u8 g_sub_1408B36A0; extern u64 B_sub_1408B36A0(S_sub_1408B36A0*, u8*); extern u64 d_sub_1408B36A0; void sub_1408B36A0() { S_sub_1408B36A0 s; A_sub_1408B36A0(&s, 1); *reinterpret_cast<u16*>(&s.b) = 0; s.h = 0x61; d_sub_1408B36A0 = B_sub_1408B36A0(&s, &g_sub_1408B36A0); }

struct S_sub_140883B70 { u32 a; u16 b; }; S_sub_140883B70* sub_140883B70(S_sub_140883B70* a, S_sub_140883B70* b, S_sub_140883B70* c) { for (; a != b; ++a, ++c) { c->a = a->a; c->b = a->b; } return c; }

extern u8* g_sub_1408AC3A0; void sub_1408AC3A0(u8 a, u32 b, u32 c) { u8* p = g_sub_1408AC3A0; auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32)>(p); vt[0x158 / 8](p, a, b, c * 4); }

void F1_sub_1408BA610(u32);
void sub_1408BA610() { F1_sub_1408BA610(0); }

extern u8 g_rip_14275EFA0;
extern u8 g_rip_1425E6A50;
extern u8 g_rip_14275E970;
u64 F_14020AD90_sub_1408816E0(u64, u64, u64, u64);
u64 F_140882310_sub_140882B01(u64, u64, u64, u64);
u64 F_140882C64_sub_140882B01(u64, u64, u64, u64);
u64 F_1405B8210_sub_1408845A8(u64, u64, u64, u64);
u64 F_1405B8430_sub_1408845A8(u64, u64, u64, u64);
u64 F_1408845D8_sub_1408845A8(u64, u64, u64, u64);
u64 F_1405B8310_sub_1408845D0(u64, u64, u64, u64);
extern u8 g_rip_1408843A0;
extern u8 g_rip_140884690;
u64 F_1408634B0_sub_140884F80(u64, u64, u64, u64);
u64 F_140884BB4_sub_140884F80(u64, u64, u64, u64);
u64 F_1408A9470_sub_140884F80(u64, u64, u64, u64);
u64 F_1402040D0_sub_140886360(u64, u64, u64, u64);
u64 F_1408863A0_sub_140886360(u64, u64, u64, u64);
extern u8 g_rip_142C15C00;
u64 F_14020AD90_sub_140886420(u64, u64, u64, u64);
u64 F_1405AA6F0_sub_140886420(u64, u64, u64, u64);
u64 F_1405AA720_sub_140886420(u64, u64, u64, u64);
u64 F_140869CF0_sub_140886420(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408864C0(u64, u64, u64, u64);
u64 F_140869CF0_sub_1408864C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140886B40(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_140887210(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088E8C0(u64, u64, u64, u64);
extern u8 g_rip_142D18428;
u64 F_14020AD90_sub_140893F10(u64, u64, u64, u64);
u64 F_14020AD90_sub_140894FA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140896780(u64, u64, u64, u64);
extern u8 g_rip_142D1B680;
extern u8 g_rip_142D1B688;
extern u8 g_rip_142D1B6D8;
u64 F_14022D4A0_sub_14089E146(u64, u64, u64, u64);
u64 F_140863340_sub_14089E146(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089EA10(u64, u64, u64, u64);
u64 F_140228120_sub_14089EA76(u64, u64, u64, u64);
extern u8 g_rip_142D1BC50;
extern u8 g_rip_142D1BC78;
u64 F_140863340_sub_1408A0376(u64, u64, u64, u64);
u64 F_1408A04EF_sub_1408A0376(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A1914(u64, u64, u64, u64);
u64 F_1408A18C4_sub_1408A1914(u64, u64, u64, u64);
u64 F_1408A5110_sub_1408A50E0(u64, u64, u64, u64);
extern u8 g_rip_14276BA60;
extern u8 g_rip_142C19088;
u64 F_14020AD90_sub_1408A6590(u64, u64, u64, u64);
u64 F_1408A6580_sub_1408A6590(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A66E0(u64, u64, u64, u64);
u64 F_1408A6580_sub_1408A66E0(u64, u64, u64, u64);
extern u8 g_rip_14276D318;
u64 F_141582FB0_sub_1408A6F92(u64, u64, u64, u64);
extern u8 g_rip_14276D368;
extern u8 g_rip_14276D378;
extern u8 g_rip_14276D390;
extern u8 g_rip_142D1D310;
extern u8 g_rip_142D1D320;
u64 F_141582FB0_sub_1408A70C0(u64, u64, u64, u64);
u64 F_1408AC2B0_sub_1408A8EF2(u64, u64, u64, u64);
extern u8 g_rip_142D1D6C8;
u64 F_1404E0F60_sub_1408A9910(u64, u64, u64, u64);
u64 F_1408A9C94_sub_1408A9D2C(u64, u64, u64, u64);
extern u8 g_rip_142B91960;
u64 F_1408AAC90_sub_1408AAD70(u64, u64, u64, u64);
u64 F_1408AACF2_sub_1408AAD70(u64, u64, u64, u64);
extern u8 g_rip_142B91958;
extern u8 g_rip_142D1D7E0;
extern u8 g_rip_142D1D7E8;
extern u8 g_rip_142D1D7F0;
extern u8 g_rip_142D1D7F8;
extern u8 g_rip_142D1D820;
u64 F_1404E0910_sub_1408AB0C0(u64, u64, u64, u64);
extern u8 g_rip_14276D580;
extern u8 g_rip_142D1D880;
u64 F_1403E4510_sub_1408AC4D9(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408AC4D9(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1408AC4D9(u64, u64, u64, u64);
extern u8 g_rip_1408AD800;
u64 F_1408B8EA0_sub_1408ACFB0(u64, u64, u64, u64);
u64 F_1414EDC50_sub_1408ACFB0(u64, u64, u64, u64);
extern u8 g_rip_14276DC00;
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142D1D968;
u64 F_14020AD90_sub_1408AD7A0(u64, u64, u64, u64);
u64 F_1406CCE40_sub_1408AD7A0(u64, u64, u64, u64);
u64 F_1408B8EA0_sub_1408AD7A0(u64, u64, u64, u64);
extern u8 g_rip_14276DEE0;
extern u8 g_rip_142BABA44;
u64 F_140A190A0_sub_1408AE800(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1408AE800(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF2F1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B00BE(u64, u64, u64, u64);
u64 F_140863340_sub_1408B00BE(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B00BE(u64, u64, u64, u64);
u64 F_1414C5480_sub_1408B23A0(u64, u64, u64, u64);
extern u8 g_rip_142D1DE88;
extern u8 g_rip_142D1DE90;
u64 F_1403E4510_sub_1408B7650(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408B7650(u64, u64, u64, u64);
extern u8 g_rip_1425E5690;
extern u8 g_rip_142D1DFD0;
extern u8 g_rip_142D1DFD8;
u64 F_1405B74A0_sub_1408B8990(u64, u64, u64, u64);
u64 F_1414C1810_sub_1408B8990(u64, u64, u64, u64);
u64 F_1403E5060_sub_1408B93D0(u64, u64, u64, u64);
extern u8 g_rip_142D1E010;
u64 F_1408B24E0_sub_1408B98E0(u64, u64, u64, u64);
extern u8 g_rip_14276E244;
extern u8 g_rip_142D1E030;
u64 F_1403E4510_sub_1408B9ABA(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1408B9ABA(u64, u64, u64, u64);
extern u8 g_rip_14276E280;
extern u8 g_rip_142D1E048;
u64 F_1405B74A0_sub_1408BA030(u64, u64, u64, u64);
u64 F_1414C1810_sub_1408BA030(u64, u64, u64, u64);
u64 F_1414C5480_sub_1408BA030(u64, u64, u64, u64);
extern u8 g_rip_14276E328;
extern u8 g_rip_14276E3E0;
extern u8 g_rip_142D1E180;
u64 F_1403E4510_sub_1408BB180(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408BB180(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1408BB180(u64, u64, u64, u64);
u64 F_1408BDA50_sub_1408BECE0(u64, u64, u64, u64);
extern u8 g_rip_142C193D0;
extern u8 g_rip_142C19540;
u64 F_14020AD90_sub_1408BFCE0(u64, u64, u64, u64);
extern u8 g_rip_142C19380;
extern u8 g_rip_142C194F0;
u64 F_14020AD90_sub_1408BFD70(u64, u64, u64, u64);
extern u8 g_rip_142C19330;
extern u8 g_rip_142C194A0;
u64 F_14020AD90_sub_1408BFE00(u64, u64, u64, u64);
extern u8 g_rip_1408C1E80;
u64 F_1403E7E00_sub_1408BFF04(u64, u64, u64, u64);

u64 sub_1408806C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x71) = (u8)(1ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x74));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14275EFA0));
    return rax;
}

u64 sub_1408816E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140881714;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408816E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x90) = (u16)(0ULL);
    L_140881714:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14088173F;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408816E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_14088173F:;
    rax = (u64)((u64)(&g_rip_14275E970));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140881BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(rdx + 8);
    rbx = (u64)(rcx + 8);
    return rax;
}

u64 sub_140882B01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140882B78;
    r15 = (u64)(((r15) - (rbp)));
    zf = ((u64)(r15) == (u64)(rbp)); cf = ((u64)(r15) < (u64)(rbp)); sf = ((u64)(((r15) - (rbp))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    rdx = (u64)(r10 + r15*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882B36;
    L_140882B20:;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882B20;
    r10 = (u64)(*(u16*)(rsi));
    L_140882B36:;
    rcx = (u64)(r10 + r15*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882B61;
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(r9 + r10);
    L_140882B50:;
    rax = (u64)(*(u16*)(rcx - 8));
    rcx = (u64)(((rcx) - (8ULL)));
    zf = ((u64)(rcx) == (u64)(8ULL)); cf = ((u64)(rcx) < (u64)(8ULL)); sf = ((u64)(((rcx) - (8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx + rcx) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882B50;
    L_140882B61:;
    rax = (u64)(rbx + rbp*8);
    *(u16*)(r14) = (u16)(rbx);
    *(u16*)(r14 + 8) = (u16)(rax);
    rcx = (u64)(rax);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    return F_140882C64_sub_140882B01(rcx, rdx, r8, r9);
    L_140882B78:;
    r11 = (u64)(rax*8);
    rdx = (u64)(rbx);
    r8 = (u64)(r11 + r10);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882BA6;
    L_140882B90:;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r8 + 8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882B90;
    r10 = (u64)(*(u16*)(rsi));
    L_140882BA6:;
    *(u16*)(r14) = (u16)(rbx);
    rcx = (u64)(r9 + r10);
    rax = (u64)(r11 + r10);
    *(u16*)(r14 + 8) = (u16)(rcx);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    return F_140882C64_sub_140882B01(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    rax = F_140882310_sub_140882B01(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    r12 = (u64)(rax);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882BF6;
    L_140882BE0:;
    rcx = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882BE0;
    rdx = (u64)(*(u16*)(rsi));
    L_140882BF6:;
    r8 = (u64)(rdx + r15*8);
    rbp = (u64)(rdi + rbp*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882C20;
    rcx = (u64)(rbp);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    L_140882C10:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882C10;
    L_140882C20:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    return rax;
}

u64 sub_1408835C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408845A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x2b) = (u16)(((*(u16*)(rbp - 0x2b)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x2b)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x2b)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    return F_1408845D8_sub_1408845A8(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1405B8430_sub_1408845A8(rcx, rdx, r8, r9);
    return F_1408845D8_sub_1408845A8(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1405B8210_sub_1408845A8(rcx, rdx, r8, r9);
    return F_1408845D8_sub_1408845A8(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_1408845D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8310_sub_1408845D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_140884F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1408843A0));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140884690));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rax = F_1408A9470_sub_140884F80(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    r14 = (u64)(*(u16*)(rsp + 0xa0));
    return F_140884BB4_sub_140884F80(rcx, rdx, r8, r9);
    r9 = (u64)(r15);
    r8 = (u64)(u32)((u8)(rbp));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408634B0_sub_140884F80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140886360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_140886360(rcx, rdx, r8, r9);
    return F_1408863A0_sub_140886360(rcx, rdx, r8, r9);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x140));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140886395;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    L_140886395:;
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140886420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(rdx));
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x220)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14088645A;
    rcx = (u64)(((rcx) + (0x220ULL)));
    zf = ((u64)(((rcx) + (0x220ULL))) == 0); sf = ((u64)(((rcx) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405AA720_sub_140886420(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x220) = (u16)(r14);
    L_14088645A:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x248)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140886476;
    rcx = (u64)(rdi + 0x248);
    rax = F_1405AA6F0_sub_140886420(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x248) = (u16)(r14);
    L_140886476:;
    rcx = (u64)(*(u16*)(rdi + 0x218));
    *(u16*)(rdi + 0x208) = (u16)(r14);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088649A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x218) = (u16)(r14);
    L_14088649A:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x230)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14088650A;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(r14);
    { u16 _a = (u16)(*(u16*)(rdi + 0x228)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140886505;
    L_1408864C0:;
    rax = (u64)(*(u16*)(rdi + 0x230));
    rcx = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408864F5;
    L_1408864D0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C15C00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140886420(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408864D0;
    rax = (u64)(*(u16*)(rdi + 0x230));
    L_1408864F5:;
    *(u16*)(rax + rsi*8) = (u16)(r14);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x228)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1408864C0;
    L_140886505:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14088650A:;
    rdx = (u64)(u32)((u8)(rbp));
    *(u16*)(rdi + 0x238) = (u16)(r14);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140869CF0_sub_140886420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408864C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408864C0:;
    rax = (u64)(*(u16*)(rdi + 0x230));
    rcx = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408864F5;
    L_1408864D0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C15C00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408864C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408864D0;
    rax = (u64)(*(u16*)(rdi + 0x230));
    L_1408864F5:;
    *(u16*)(rax + rsi*8) = (u16)(r14);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x228)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1408864C0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((u8)(rbp));
    *(u16*)(rdi + 0x238) = (u16)(r14);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140869CF0_sub_1408864C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140886570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140886599;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140886599:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408865B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140886B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140886B40:;
    rcx = (u64)(u32)(*(u16*)(r8));
    *(u16*)(r9) = (u16)((u32)(rcx));
    r9 = (u64)(r9 + 6);
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    r8 = (u64)(((r8) + (6ULL)));
    zf = ((u64)(((r8) + (6ULL))) == 0); sf = ((u64)(((r8) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 2) = (u16)((u16)(rax));
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140886B40;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140886B82;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140886B40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140886B82:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140887210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140887227;
    rax = F_1402BA7B0_sub_140887210(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 0x368)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140887227;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140887227:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14088E8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088E8C0(rcx, rdx, r8, r9);
    goto L_14088E8EC;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088E8E2;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14088E8E5;
    L_14088E8E2:;
    rax = (u64)(rbx);
    L_14088E8E5:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_14088E8EC:;
    *(u16*)(rbx) = (u16)(1ULL);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140891566(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r10));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142D18428));
    rcx = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rdx));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140891640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140893F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140893F10(rcx, rdx, r8, r9);
    goto L_140893F3C;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140893F32;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140893F35;
    L_140893F32:;
    rax = (u64)(rbx);
    L_140893F35:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_140893F3C:;
    *(u16*)(rbx) = (u16)(1ULL);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140894FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140894FA0(rcx, rdx, r8, r9);
    goto L_140894FCC;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140894FC2;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140894FC5;
    L_140894FC2:;
    rax = (u64)(rbx);
    L_140894FC5:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_140894FCC:;
    *(u16*)(rbx) = (u16)(1ULL);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140896780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140896780(rcx, rdx, r8, r9);
    goto L_1408967AC;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408967A2;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1408967A5;
    L_1408967A2:;
    rax = (u64)(rbx);
    L_1408967A5:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_1408967AC:;
    *(u16*)(rbx) = (u16)(1ULL);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089E0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r10));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rax = (u64)(u32)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14089E136(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142D1B680));
    return rax;
}

u64 sub_14089E146(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = F_140863340_sub_14089E146(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142D1B6D8));
    r8 = (u64)(rsp + 0x58);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rax = F_14022D4A0_sub_14089E146(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14089E194;
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    rax = (u64)(u32)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14089E194:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r10));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142D1B688));
    rcx = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rdx));
    rax = (u64)(u32)((u16)(rax));
    return rax;
}

u64 sub_14089EA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089EA4C;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089EA10(rcx, rdx, r8, r9);
    goto L_14089EA4C;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089EA42;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14089EA45;
    L_14089EA42:;
    rax = (u64)(rbx);
    L_14089EA45:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_14089EA4C:;
    *(u16*)(rbx) = (u16)(1ULL);
    return rax;
}

u64 sub_14089EA76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx + rdx*4);
    rdx = (u64)(rbx + rax*8);
    rcx = (u64)(rbx);
    rax = F_140228120_sub_14089EA76(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A0376(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408A03CC;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408A0388;
    rdx = (u64)(u32)((u32)(r13));
    return F_1408A04EF_sub_1408A0376(rcx, rdx, r8, r9);
    L_1408A0388:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x70));
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x6c));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + r14 + 4));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return F_1408A04EF_sub_1408A0376(rcx, rdx, r8, r9);
    L_1408A03CC:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x6c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x70))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x70))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x70))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + r14 + 4));
    rax = (u64)(*(u16*)(&g_rip_142D1BC78));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_1408A04EF_sub_1408A0376(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1BC50));
    rax = F_140863340_sub_1408A0376(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A1914(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A1914(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1408A1954;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A1914(rcx, rdx, r8, r9);
    L_1408A1954:;
    rax = (u64)(rbx);
    return F_1408A18C4_sub_1408A1914(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A1B28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1408A4AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc3000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc3000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc3000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(4ULL);
    return rax;
    rax = (u64)(u32)(2ULL);
    return rax;
    rax = (u64)(u32)(3ULL);
    return rax;
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_1408A50E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx));
    return F_1408A5110_sub_1408A50E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A51B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)((u64)(&g_rip_14276BA60));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A58C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A5C81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x69) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x61) = (u16)(r13);
    return rax;
}

u64 sub_1408A6590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_1408A65A0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_1408A6580_sub_1408A6590(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C19088));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A6590(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A65A0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408A66E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A6733;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_1408A6700:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    rax = F_1408A6580_sub_1408A66E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_142C19088));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A66E0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A6700;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1408A6733:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408A6F92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14276D318));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141582FB0_sub_1408A6F92(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A70C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141582FB0_sub_1408A70C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x400ULL);
    r8 = (u64)((u64)(&g_rip_14276D368));
    *(u16*)(rsp + 0x28) = (u16)(0x400ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A70C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x1000ULL);
    r8 = (u64)((u64)(&g_rip_14276D378));
    *(u16*)(rsp + 0x28) = (u16)(0x1000ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A70C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D320));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_14276D390));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0x20000ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x104ULL);
    return rax;
}

u64 sub_1408A8EF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x108) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408AC2B0_sub_1408A8EF2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A8F44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1408A9910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    r12 = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1408A9910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A9AF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1408A9D2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (8ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(8ULL)); cf = ((u32)((u32)(rsi)) < (u32)(8ULL)); sf = ((u32)((((u32)(rsi)) - (8ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(r14) = (u16)(rcx);
    rdx = (u64)(*(u16*)(r13 - 8));
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408A9C94_sub_1408A9D2C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AAD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142B91960) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    *(u8*)(rbx + 0x13f) = (u8)(1ULL);
    return F_1408AAC90_sub_1408AAD70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x150) = (u16)(((*(u16*)(rbx + 0x150)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x150)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x150)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rsi*8 + 0x30) = (u16)(rbx);
    return F_1408AACF2_sub_1408AAD70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AAED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408AAEEA;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_1408AAEEA:;
    *(u16*)(rdx + 8) = (u16)(r9);
    *(u16*)(rdx) = (u16)(r9);
    rax = (u64)(*(u16*)(&g_rip_142B91960));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142B91958));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(&g_rip_142B91960) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    *(u8*)(r8 + 0x13f) = (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1408AB0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(4ULL);
    rax = (u64)(rbp - 0x40);
    rcx = (u64)(u32)((u32)(r15));
    L_1408AB0F0:;
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408AB0F0;
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D1D820));
    rax = F_1404E0910_sub_1408AB0C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142D1D7E0));
    rdx = (u64)(*(u16*)(rbp - 0x40));
    r10 = (u64)(*(u16*)(&g_rip_142D1D7E8));
    r9 = (u64)(*(u16*)(rbp - 0x38));
    rax = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(*(u16*)(r9));
    *(u16*)(r9) = (u16)(rax);
    *(u16*)(r10) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rax = (u64)(*(u16*)(&g_rip_142D1D7E0));
    r8 = (u64)(*(u16*)(&g_rip_142D1D7F0));
    rdx = (u64)(*(u16*)(rbp - 0x30));
    r10 = (u64)(*(u16*)(&g_rip_142D1D7F8));
    r9 = (u64)(*(u16*)(rbp - 0x28));
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142D1D7E8));
    *(u16*)(&g_rip_142D1D7E0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x38));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    *(u16*)(&g_rip_142D1D7E8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(*(u16*)(r9));
    return rax;
}

u64 sub_1408AC4D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbx));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408AC4D9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 5);
    rcx = (u64)(rsp + 0x60);
    rax = F_1414FD0C0_sub_1408AC4D9(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_142D1D880));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x3c) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x48) = (u16)(0x5bULL);
    L_1408AC521:;
    rdx = (u64)((u64)(&g_rip_14276D580));
    *(u16*)(rsp + 0x24) = (u16)((u16)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403E4510_sub_1408AC4D9(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFFFULL) | (u16)(((u16)(rbx)) + 1); zf = ((u16)((u16)(rbx)) == 0);
    *(u16*)(rdi) = (u16)(rax);
    rdi = (u64)(rdi + 8);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1408AC521;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1408ACFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1408AD800));
    rax = F_1414EDC50_sub_1408ACFB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408B8EA0_sub_1408ACFB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AD7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14276DC00));
    rax = F_1406CCE40_sub_1408AD7A0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1D968) = (u16)(rax);
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408AD7E8;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408AD7A0(rcx, rdx, r8, r9);
    L_1408AD7E8:;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408B8EA0_sub_1408AD7A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408ADE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2404237ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2404237ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2404237ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(rdi + 8));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1408AE800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0x30000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(rbx + 2);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbx));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408AE800(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x24) = (u16)((u16)(rbx));
    rcx = (u64)(rsp + 0x60);
    rbx = (u64)(u32)(*(u8*)(&g_rip_142BABA44));
    rdx = (u64)(u32)(5ULL);
    *(u16*)(rsp + 0x48) = (u16)(0x5cULL);
    rax = F_1414FD0C0_sub_1408AE800(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276DEE0));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    return rax;
}

u64 sub_1408AF2B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AF2F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x27c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x280))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x280))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x280))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x280)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AF2F1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x270));
    return rax;
}

u64 sub_1408AF5BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x748b48c2) = (u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1408AF98E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B00BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B00BE(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B00BE(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B00BE(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xf0);
    rax = F_14022D4A0_sub_1408B00BE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408B232E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) + (*(u8*)(rdi + 4))));
    zf = ((u8)((((u8)(r15)) + (*(u8*)(rdi + 4)))) == 0); sf = ((u8)((((u8)(r15)) + (*(u8*)(rdi + 4)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1408B23A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408B23A0:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B23BC;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_1414C5480_sub_1408B23A0(rcx, rdx, r8, r9);
    L_1408B23BC:;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1408B23A0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1408B7650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = (u64)(u32)(2ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u16)(rax));
    rax = F_1403E4510_sub_1408B7650(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 4);
    *(u16*)(&g_rip_142D1DE90) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A190A0_sub_1408B7650(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u16)(rax));
    rax = F_1403E4510_sub_1408B7650(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1DE88) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B8925(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x1f8));
    return rax;
}

u64 sub_1408B8990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(0x82001ULL);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((u64)(&g_rip_1425E5690));
    *(u16*)(r11 - 0x38) = (u16)(rax);
    r8 = (u64)(r11 - 0x38);
    rax = (u64)(r11 - 0x30);
    *(u16*)(r11 - 0x20) = (u16)(rcx);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    r9 = (u64)(u32)(rcx + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    rax = (u64)(r11 - 0x30);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0xe629eULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = F_1414C1810_sub_1408B8990(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0x20ULL);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rcx = (u64)(u32)(0xe629dULL);
    *(u16*)(&g_rip_142D1DFD0) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = F_1414C1810_sub_1408B8990(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(&g_rip_142D1DFD8) = (u16)(rax);
    rax = F_1405B74A0_sub_1408B8990(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1408B93D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rcx = (u64)(u32)(0xb000ULL);
    return F_1403E5060_sub_1408B93D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B98E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E010)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1408B98EC;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1408B98EC:;
    return F_1408B24E0_sub_1408B98E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B9ABA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1414FD0C0_sub_1408B9ABA(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276E244));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x3c) = (u8)((u8)(rax));
    rax = F_1403E4510_sub_1408B9ABA(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1E030) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BA030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(0x82001ULL);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((u64)(&g_rip_14276E280));
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(r11 - 0x38);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425E5690));
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(r11 - 0x30);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(r11 - 0x30);
    *(u16*)(r11 - 0x20) = (u16)(rcx);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    r9 = (u64)(u32)(rcx + 0x20);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0xebd12ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = F_1414C1810_sub_1408BA030(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(&g_rip_142D1E048) = (u16)(rax);
    rax = F_1405B74A0_sub_1408BA030(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_14276E280));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142D1E048));
    return F_1414C5480_sub_1408BA030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BA5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(r8)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2463a50ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2463a50ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2463a50ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1408BA9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14276E328));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1408BB180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    *(u16*)(rsp + 0x34) = (u16)(0x30000ULL);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    rdx = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x4c) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)((u32)(r12));
    *(u8*)(rsp + 0x5c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408BB180(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(&g_rip_142BABA44));
    rcx = (u64)(rbp + 0x48);
    rdx = (u64)(u32)(5ULL);
    rax = F_1414FD0C0_sub_1408BB180(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276E3E0));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x37) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x34) = (u16)((u16)(rdi));
    rax = F_1403E4510_sub_1408BB180(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1E180) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BCE93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x66ULL)));
    zf = ((u8)((((u8)(rax)) & (0x66ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_1408BECE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_1408BDA50_sub_1408BECE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BFCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFD68;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1408BFD45;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1408BFD03:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFD35;
    L_1408BFD10:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C193D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFCE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BFD10;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1408BFD35:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1408BFD03;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1408BFD45:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C19540));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFCE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_1408BFD68:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BFD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFDF8;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1408BFDD5;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1408BFD93:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFDC5;
    L_1408BFDA0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C19380));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BFDA0;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1408BFDC5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1408BFD93;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1408BFDD5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C194F0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFD70(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_1408BFDF8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BFE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFE88;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1408BFE65;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1408BFE23:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BFE55;
    L_1408BFE30:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C19330));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFE00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BFE30;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1408BFE55:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1408BFE23;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1408BFE65:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C194A0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BFE00(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_1408BFE88:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BFF04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rdx - 0x77783a00));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1408C1E80));
    rax = F_1403E7E00_sub_1408BFF04(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 F_14020AD90_sub_140881B50(u64, u64, u64, u64);
u64 F_1411F6C40_sub_140884320(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
extern u8 g_rip_142D15B38;
u64 F_14020AD90_sub_140884AE0(u64, u64, u64, u64);
u64 F_1411F6C40_sub_140884AE0(u64, u64, u64, u64);
extern u8 g_rip_14275F4D4;
u64 F_1408685E0_sub_140885F30(u64, u64, u64, u64);
u64 F_1411C9740_sub_140885F30(u64, u64, u64, u64);
u64 F_1411C9BB0_sub_140885F30(u64, u64, u64, u64);
u64 F_1411CBA00_sub_140885F30(u64, u64, u64, u64);
extern u8 g_rip_142D17C60;
extern u8 g_rip_142D17C68;
extern u8 g_rip_142D17C70;
extern u8 g_rip_142D17C88;
extern u8 g_rip_142D17CB8;
extern u8 g_rip_142D17DA0;
u64 F_140863340_sub_14088F600(u64, u64, u64, u64);
u64 F_1408820F0_sub_14088F600(u64, u64, u64, u64);
extern u8 g_rip_142C17410;
extern u8 g_rip_142C17411;
extern u8 g_rip_142C18AE0;
extern u8 g_rip_142C18AE1;
u64 F_14020ACA0_sub_1408A1096(u64, u64, u64, u64);
u64 F_1408A1960_sub_1408A1096(u64, u64, u64, u64);
extern u8 g_rip_1425F3668;
u64 F_14020AD90_sub_1408A62E0(u64, u64, u64, u64);
u64 F_140244340_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1405B8B60_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1406CCBB0_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1408A5B10_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1409939C0_sub_1408A62E0(u64, u64, u64, u64);
u64 F_140A80340_sub_1408A62E0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1408A82A0(u64, u64, u64, u64);
u64 F_1408AADA0_sub_1408A82A0(u64, u64, u64, u64);
u64 F_1408AADB0_sub_1408A82A0(u64, u64, u64, u64);
u64 F_1408AB740_sub_1408A82A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B9410(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B9410(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;

u64 sub_140881B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d64ef5ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140881B50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x90) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140881B9F;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140881B50(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_140881B9F:;
    rax = (u64)((u64)(&g_rip_14275E970));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140884320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(r15);
    rax = (u64)(0xffffffffffffffffULL);
    *(u16*)(rdi) = (u16)(r15);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rdi - 4));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_140884320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140884AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    rdi = (u64)(*(u16*)(&g_rip_142D15B38));
    if ((sf != of)) goto L_140884B1A;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140884AE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_140884B1A:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140884B34;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    L_140884B34:;
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rax = (u64)(0xffffffffffffffffULL);
    *(u16*)(rbx) = (u16)(0ULL);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_140884AE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140884EBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rax - 4) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdx));
    { u64 _xt = (u64)(*(u16*)(rbx + 0x10)); *(u16*)(rbx + 0x10) = (u16)((_xt + (rcx))); rcx = (u64)(_xt); }
    { u64 _xt = (u64)(*(u16*)(rbx + 0x18)); *(u16*)(rbx + 0x18) = (u16)((_xt + (rdx))); rdx = (u64)(_xt); }
    return rax;
}

u64 sub_140885F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14275F4D4));
    rcx = (u64)(rax);
    rax = F_1411CBA00_sub_140885F30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x148));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x1aed0a3dULL) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x250));
    rax = F_1411C9740_sub_140885F30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x258);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411C9BB0_sub_140885F30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x250) = (u16)(0xffffffffffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408685E0_sub_140885F30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140886E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140886E70:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140886E70;
    rcx = (u64)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    return rax;
}

u64 sub_14088F600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142D17C60));
    return rax;
    rsi = (u64)(u32)(0xdc0ec5ccULL);
    if ((sf != of)) goto L_14088F615;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14088F615:;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u8)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142D17DA0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088F88A;
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = F_1408820F0_sub_14088F600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14088F88A;
    r15 = (u64)(0xff51afd7ed558ccdULL);
    r12 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_14088F680:;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142D17DA0));
    rdi = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088F859;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rcx = (u64)(rax);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rcx = (u64)(((rcx) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rcx) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rcx) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14088F859;
    rbx = (u64)(*(u16*)(&g_rip_142D17C70));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14088F827;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14088F77D;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14088F735;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14088F6EC;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14088F86A;
    L_14088F6EC:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9c));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    goto L_14088F86A;
    L_14088F735:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0xa0))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0xa0))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0xa0))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(*(u16*)(&g_rip_142D17C88));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    goto L_14088F86A;
    L_14088F77D:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D17C60));
    rax = F_140863340_sub_14088F600(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(&g_rip_142D17CB8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(r11);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(r10 + 0xf0));
    rdx = (u64)(((rdx) ^ (r11)));
    zf = ((u64)(((rdx) ^ (r11))) == 0); sf = ((u64)(((rdx) ^ (r11))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r10 + 0xf8));
    rdx = (u64)(((long long)(rdx) * (long long)(r15)));
    rsi = (u64)(rbp - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r12)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14088F80D;
    r10 = (u64)(*(u16*)(r10 + 0x108));
    L_14088F7E8:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088F7F2;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14088F7F7;
    L_14088F7F2:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14088F811;
    L_14088F7F7:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14088F7E8;
    L_14088F80D:;
    rdx = (u64)(r9 + rbp*8);
    L_14088F811:;
    rax = (u64)(r9 + rbp*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14088F822;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9c));
    goto L_14088F86A;
    L_14088F822:;
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    goto L_14088F86A;
    L_14088F827:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0xa0))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0xa0))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0xa0))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14088F86A;
    L_14088F859:;
    rax = (u64)(*(u16*)(&g_rip_142D17C68));
    rcx = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    L_14088F86A:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14088F8A3;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14088F680;
    L_14088F88A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14088F88C:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14088F8A3:;
    rax = (u64)(rdi);
    goto L_14088F88C;
    return rax;
}

u64 sub_140890DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x411674c0) = (u8)((((u8)(*(u8*)(rbp + 0x411674c0)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbp + 0x411674c0)) >> ((8 - ((1ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1408940A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C17411));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C17410));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_1408A1096(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(rcx + r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C18AE1));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C18AE0));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A10E7;
    L_1408A10D1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A10D1;
    L_1408A10E7:;
    rcx = (u64)(r10 + r10*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C18AE0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1408A1096(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x40);
    rbx = (u64)(rax);
    rax = F_1408A1960_sub_1408A1096(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(*(u16*)(rbp - 0x38));
    r14 = (u64)(((r14) & (rax)));
    zf = ((u64)(((r14) & (rax))) == 0); sf = ((u64)(((r14) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_1408A19DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x30244c8b48000000));
    rax = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1408A62E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((u64)(&g_rip_1425F3668));
    rbx = (u64)(u32)((u32)(r14));
    rsi = (u64)(rcx);
    r12 = (u64)(0x8000000000000000ULL);
    L_1408A6320:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp - 0x50);
    rax = F_1409939C0_sub_1408A62E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rax = F_1406CCBB0_sub_1408A62E0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A6353;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A62E0(rcx, rdx, r8, r9);
    L_1408A6353:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x5c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1408A63C9;
    rcx = (u64)(rbp - 0x28);
    rax = F_140A80340_sub_1408A62E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u32)(rbx));
    rcx = (u64)(rbp - 0x50);
    *(u8*)(rbp - 4) = (u8)(1ULL);
    *(u16*)(rbp - 0x50) = (u16)(r15);
    *(u16*)(rbp - 0x48) = (u16)(r14);
    *(u16*)(rbp - 0x40) = (u16)(r14);
    *(u16*)(rbp - 0x38) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x34) = (u16)(0xffffffffULL);
    rax = F_1405B8DB0_sub_1408A62E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp - 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x34) = (u16)(4ULL);
    rax = F_140244340_sub_1408A62E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp - 0x50) = (u16)(r15);
    if (zf) goto L_1408A63C9;
    r9 = (u64)(rbp - 0x3c);
    r8 = (u64)(rbp - 0x40);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp - 0x50);
    rax = F_1405B8B60_sub_1408A62E0(rcx, rdx, r8, r9);
    L_1408A63C9:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1408A6320;
    rcx = (u64)(rsi);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408A5B10_sub_1408A62E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A82A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x3b) = (u8)(((*(u8*)(rbp + 0x3b)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x3b)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3b)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x11) = (u16)(((*(u16*)(rdx - 0x11)) << (0x48ULL)));
    zf = ((u16)(((*(u16*)(rdx - 0x11)) << (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x11)) << (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(r10 + 0x48);
    L_1408A82B0:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A82C4;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1408A82B0;
    goto L_1408A82CA;
    L_1408A82C4:;
    *(u16*)(rsi) = (u16)(1ULL);
    L_1408A82CA:;
    rdi = (u64)(rsi + 0x10);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1408A82D2:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1408AADB0_sub_1408A82A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1408AADA0_sub_1408A82A0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A82F0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1408AB740_sub_1408A82A0(rcx, rdx, r8, r9);
    L_1408A82F0:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408A82D2;
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1408A82A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A9310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)(3ULL);
    *(u16*)(rbx + 0x158) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + 0x160) = (u16)(rsi);
    *(u16*)(rbx + 0x104) = (u16)((u32)(r14));
    if (!cf) { rdi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x168) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x170) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x178) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rbx + 0x180) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x188) = (u16)(rax);
    *(u16*)(rbx + 0x138) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1408AAEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + (*(u8*)(r8 - 0x73))));
    zf = ((u8)((((u8)(r9)) + (*(u8*)(r8 - 0x73)))) == 0); sf = ((u8)((((u8)(r9)) + (*(u8*)(r8 - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_1408AB4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x32ULL)));
    zf = ((u8)((((u8)(rax)) + (0x32ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x32ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xffULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xffULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    L_1408AB4D0:;
    rdx = (u64)(*(u16*)(r8 - 0x10));
    r8 = (u64)(((r8) - (0x10ULL)));
    zf = ((u64)(r8) == (u64)(0x10ULL)); cf = ((u64)(r8) < (u64)(0x10ULL)); sf = ((u64)(((r8) - (0x10ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408AB4F2;
    L_1408AB4E0:;
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rdx + 8) = (u16)(rdi);
    *(u16*)(rdx) = (u16)(rdi);
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408AB4E0;
    L_1408AB4F2:;
    *(u16*)(r8 + 8) = (u16)(rdi);
    *(u16*)(r8) = (u16)(rdi);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408AB4D0;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408AF20F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x48b6448) = (u8)(((*(u8*)(r11 + 0x48b6448)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x48b6448)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x48b6448)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1408B9410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_140898A50_sub_1408B9410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B95B2;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B94E0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B949A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B9451;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B9451:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B949A:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B9410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B94E0:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_140898A50_sub_1408B9410(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B9410(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_140898A50_sub_1408B9410(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r10));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(*(u16*)(r10 + 8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r11 = (u64)(rsi - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B9584;
    r10 = (u64)(*(u16*)(r10 + 0x18));
    L_1408B9560:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B956A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B956E;
    L_1408B956A:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B9588;
    L_1408B956E:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1408B9560;
    L_1408B9584:;
    rdx = (u64)(r9 + rsi*8);
    L_1408B9588:;
    rcx = (u64)(r9 + rsi*8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B95A4;
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B95A4:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B95B2:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408B9410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B9B7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x2841c73f) = (u8)(((*(u8*)(rax + 0x2841c73f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x2841c73f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x2841c73f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xc7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0ULL)); sf = ((u8)((((u8)(rax)) - (0ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax + 0x3041c737) = (u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0xc6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

extern u8 g_rip_14275EA00;
u64 F_1408810E0_sub_140881250(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408893FF(u64, u64, u64, u64);
u64 F_140863080_sub_1408893FF(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088FF1F(u64, u64, u64, u64);
u64 F_140863080_sub_14088FF1F(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408918AF(u64, u64, u64, u64);
u64 F_140863080_sub_1408918AF(u64, u64, u64, u64);
u64 F_1408917A7_sub_1408918AF(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E92F0;
extern u8 g_rip_142B919A4;
extern u8 g_rip_142B919A8;
extern u8 g_rip_142B919AC;
extern u8 g_rip_142D1D8C0;
u64 F_140863340_sub_1408AF6F3(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF6F3(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFB90(u64, u64, u64, u64);
u64 F_140863340_sub_1408AFE95(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFE95(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0075(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0178(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B01A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B01A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B01A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B046E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0583(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B05A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B05A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B05A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B066E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0783(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B07A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B07A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B07A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B086E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0983(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B09A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B09A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B09A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0A6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0B83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B0BA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B0BA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0BA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0C6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0D83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B0DA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B0DA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0DA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0E6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0F83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B0FA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B0FA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0FA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B106E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1183(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B11A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B11A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B11A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B126E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1383(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B13A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B13A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B13A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B146E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1583(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B15A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B15A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B15A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B166E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1783(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B17A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B17A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B17A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B186E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1983(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B19A0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B19A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B19A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1A6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1B83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B1BA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B1BA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1BA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1C6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1D83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B1DA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B1DA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1DA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1E6E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1F83(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B1FA0(u64, u64, u64, u64);
u64 F_140863340_sub_1408B1FA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B1FA0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B206E(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B2183(u64, u64, u64, u64);
extern u8 g_rip_1426A9760;
extern u8 g_rip_142D1DB38;
extern u8 g_rip_142D1DC20;
extern u8 g_rip_142D1DC24;
extern u8 g_rip_142D1DC28;
u64 F_1414C2A90_sub_1408B246E(u64, u64, u64, u64);
extern u8 g_rip_1425E4654;
extern u8 g_rip_1425E7290;
extern u8 g_rip_142D1DB80;
extern u8 g_rip_142D1DB84;
extern u8 g_rip_142D1DB90;
extern u8 g_rip_142D1DBA8;
extern u8 g_rip_142D1DBAC;
extern u8 g_rip_142D1DC18;
extern u8 g_rip_142D1DC1C;
u64 F_140605980_sub_1408B27F0(u64, u64, u64, u64);
u64 F_140605A70_sub_1408B27F0(u64, u64, u64, u64);
u64 F_140605B60_sub_1408B27F0(u64, u64, u64, u64);
u64 F_140605C50_sub_1408B27F0(u64, u64, u64, u64);
u64 F_14097A680_sub_1408B27F0(u64, u64, u64, u64);
extern u8 g_rip_14276D594;
extern u8 g_rip_1425E7288;
extern u8 g_rip_1425E79EC;
extern u8 g_rip_142D1DC48;
extern u8 g_rip_142D1DC4C;
u64 F_14097A710_sub_1408B3B10(u64, u64, u64, u64);
u64 F_140A18A30_sub_1408B3B10(u64, u64, u64, u64);
u64 F_140A19160_sub_1408B3B10(u64, u64, u64, u64);
extern u8 g_rip_14276DF84;
extern u8 g_rip_14276DF88;
extern u8 g_rip_142D1DC58;
extern u8 g_rip_142D1DC59;
extern u8 g_rip_142D1DC5A;
extern u8 g_rip_142D1DC5B;
extern u8 g_rip_142D1DC5C;
extern u8 g_rip_142D1DC60;
u64 F_1403E91A0_sub_1408B3E10(u64, u64, u64, u64);
u64 F_1403EAC60_sub_1408B3E10(u64, u64, u64, u64);
extern u8 g_rip_142D1DCC0;
extern u8 g_rip_142D1DCC4;
extern u8 g_rip_142D1DCC5;
extern u8 g_rip_142D1DCC6;
extern u8 g_rip_142D1DCC7;
u64 F_1405294A8_sub_1408B5EE0(u64, u64, u64, u64);
extern u8 g_rip_1425E79F8;
extern u8 g_rip_142D1DD38;
extern u8 g_rip_142D1DD40;
extern u8 g_rip_142D1DD48;
extern u8 g_rip_142D1DD50;
extern u8 g_rip_142D1DD58;
extern u8 g_rip_142D1DD5C;
extern u8 g_rip_142D1DD60;
extern u8 g_rip_142D1DD64;
extern u8 g_rip_142D1DD74;
u64 F_1403E4700_sub_1408B6D30(u64, u64, u64, u64);
extern u8 g_rip_142B91CF8;
extern u8 g_rip_142D1DFF0;
extern u8 g_rip_142D1DFF4;
extern u8 g_rip_142D1DFF8;
extern u8 g_rip_142D1DFFC;
extern u8 g_rip_142D1E000;
extern u8 g_rip_142D1E002;
u64 F_1408B69E0_sub_1408B9F00(u64, u64, u64, u64);
extern u8 g_rip_14276E308;
u64 F_1401FE120_sub_1408BA620(u64, u64, u64, u64);
u64 F_1403E70B0_sub_1408BA620(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BA620(u64, u64, u64, u64);
u64 F_1408AE560_sub_1408BA620(u64, u64, u64, u64);
u64 F_1408B4190_sub_1408BA620(u64, u64, u64, u64);
u64 F_1408B80D0_sub_1408BA620(u64, u64, u64, u64);
u64 F_1414EB400_sub_1408BA620(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408BA620(u64, u64, u64, u64);
u64 F_1414ECBA0_sub_1408BA620(u64, u64, u64, u64);
extern u8 g_rip_1425E92CC;
extern u8 g_rip_142D1E060;
u64 F_1408B5230_sub_1408BAD50(u64, u64, u64, u64);
u64 F_1408B5720_sub_1408BAD50(u64, u64, u64, u64);
extern u8 g_rip_142C19138;
u64 F_14020ACA0_sub_1408BC8D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408BC8D0(u64, u64, u64, u64);
u64 F_1403E70B0_sub_1408BCE98(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BCE98(u64, u64, u64, u64);
u64 F_1403E70B0_sub_1408BD4A0(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BD4A0(u64, u64, u64, u64);
u64 F_1408BEF1B_sub_1408BEE40(u64, u64, u64, u64);
u64 F_1408C5FE0_sub_1408BEE60(u64, u64, u64, u64);

u64 sub_140881250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14275E970));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x71) = (u8)(1ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x74));
    rdx = (u64)(((rdx) + (0x78ULL)));
    zf = ((u64)(((rdx) + (0x78ULL))) == 0); sf = ((u64)(((rdx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14275EA00));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408810E0_sub_140881250(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140887481(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408893FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    if (zf) goto L_14088941A;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408893FF(rcx, rdx, r8, r9);
    L_14088941A:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140863080_sub_1408893FF(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_14088FF1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    if (zf) goto L_14088FF3A;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088FF1F(rcx, rdx, r8, r9);
    L_14088FF3A:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140863080_sub_14088FF1F(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_1408918AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408918AF(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140863080_sub_1408918AF(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return F_1408917A7_sub_1408918AF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AC8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E92F0));
    if ((!cf && !zf)) { rax = (u64)(rcx); }
    xmm[0] = (u64)(*(u16*)(rax));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(&g_rip_142B919A4) = (u16)(xmm[0]);
    if (!zf) goto L_1408AC8F5;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B919A8));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408AC8F5;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B919AC));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u8*)(&g_rip_142D1D8C0) = (u8)(0ULL);
    if (zf) goto L_1408AC8FC;
    L_1408AC8F5:;
    *(u8*)(&g_rip_142D1D8C0) = (u8)(1ULL);
    L_1408AC8FC:;
    return rax;
    return rax;
}

u64 sub_1408AE40B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x18) = (u8)(((*(u8*)(rbp - 0x18)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp - 8));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r9 + 3);
    r8 = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1b0);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408AF667(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x667401e9) = (u8)(((*(u8*)(rbx + 0x667401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x667401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x667401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408AF682;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408AF682:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AF6F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AF6F3(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AF6F3(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AF6F3(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AF6F3(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1408AF933(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408AF960;
    xmm[0] = (u64)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408AF960:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1408AF99F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AFB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AFB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408AFB90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408AFE42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    return rax;
}

u64 sub_1408AFE95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AFE95(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AFE95(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AFE95(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AFE95(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1408B0075(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0075(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x90));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B0178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408B0178(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    return rax;
}

u64 sub_1408B01A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0383;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0383;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B033E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B02C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B026E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0215;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0215:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xb8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B026E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xa8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B02C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B01A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x118);
    rax = F_14022D4A0_sub_1408B01A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x120));
    rcx = (u64)(*(u16*)(rdi + 0x118));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B032E;
    xmm[0] = (u64)(*(u16*)(rsi + 0xb4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B032E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B033E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0383:;
    rax = F_140898A50_sub_1408B01A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0215(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0xb8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0xd0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B046E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B046E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xc0));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B051B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0xcc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B052E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B053E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0583(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B05A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0783;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0783;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xe0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B073E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B06C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B066E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0615;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0615:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B066E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B06C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B05A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_1408B05A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B072E;
    xmm[0] = (u64)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B072E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B073E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0783:;
    rax = F_140898A50_sub_1408B05A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x24));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B066E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B066E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B071B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B072E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B073E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0783(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0783(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x24));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B07A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0983;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0983;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xf8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B093E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B08C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B086E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0815;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0815:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B086E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xf0));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B08C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B07A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x190);
    rax = F_14022D4A0_sub_1408B07A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x198));
    rcx = (u64)(*(u16*)(rdi + 0x190));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B092E;
    xmm[0] = (u64)(*(u16*)(rsi + 0xfc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B092E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B093E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0983:;
    rax = F_140898A50_sub_1408B07A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0815(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B086E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B086E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xf0));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B091B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0xfc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B092E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B093E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0983(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0983(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B09A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0B83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0B83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x188));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0B3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0AC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0A6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0A15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0A15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x190));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0A6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x190))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x190))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x180));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0AC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B09A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x280);
    rax = F_14022D4A0_sub_1408B09A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x288));
    rcx = (u64)(*(u16*)(rdi + 0x280));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B0B2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x18c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0B2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0B3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x190))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x190))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0B83:;
    rax = F_140898A50_sub_1408B09A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x40));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0A15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x190));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0A6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x190))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x190))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0A6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x180));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0B1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x18c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0B2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0B3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x190))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x190))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x190)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0B83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0B83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x40));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0D83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0D83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1a0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0D3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0CC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0C6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0C15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0C15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1a8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0C6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1a8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1a8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x198));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0CC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B0BA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x2a8);
    rax = F_14022D4A0_sub_1408B0BA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x2b0));
    rcx = (u64)(*(u16*)(rdi + 0x2a8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B0D2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1a4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0D2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0D3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1a8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1a8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0D83:;
    rax = F_140898A50_sub_1408B0BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x44));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0C15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1a8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0C6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1a8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1a8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0C6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x198));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0D1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1a4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0D2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0D3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1a4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1a8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1a8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1a8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0D83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0D83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x44));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B0F83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B0F83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1b8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0F3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0EC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B0E6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B0E15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0E15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0E6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x1b0));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0EC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B0DA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x2d0);
    rax = F_14022D4A0_sub_1408B0DA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x2d8));
    rcx = (u64)(*(u16*)(rdi + 0x2d0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B0F2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1bc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0F2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0F3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B0F83:;
    rax = F_140898A50_sub_1408B0DA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0E15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0E6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0E6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x1b0));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0F1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1bc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0F2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0F3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1bc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1c0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1c0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1c0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0F83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B0F83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B0FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1183;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1183;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B113E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B10C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B106E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1015;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1015:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B106E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x1c8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B10C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B0FA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x2f8);
    rax = F_14022D4A0_sub_1408B0FA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x300));
    rcx = (u64)(*(u16*)(rdi + 0x2f8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B112E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1d4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B112E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B113E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1183:;
    rax = F_140898A50_sub_1408B0FA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x4c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B106E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B106E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x1c8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B111B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x1d4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B112E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B113E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1d4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1d8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1d8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1d8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1183(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x4c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B11A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1383;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1383;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x218));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B133E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B12C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B126E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1215;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1215:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x220));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B126E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x220))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x220))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x210));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B12C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B11A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x370);
    rax = F_14022D4A0_sub_1408B11A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x378));
    rcx = (u64)(*(u16*)(rdi + 0x370));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B132E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x21c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B132E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B133E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x220))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x220))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1383:;
    rax = F_140898A50_sub_1408B11A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x58));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1215(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x220));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B126E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x220))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x220))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B126E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x210));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B131B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x21c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B132E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B133E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x220))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x220))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1383(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1383(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x58));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B13A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1583;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1583;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x230));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B153E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B14C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B146E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1415;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1415:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x238));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B146E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x238))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x238))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x228));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B14C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B13A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x398);
    rax = F_14022D4A0_sub_1408B13A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3a0));
    rcx = (u64)(*(u16*)(rdi + 0x398));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B152E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x234));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B152E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B153E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x238))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x238))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1583:;
    rax = F_140898A50_sub_1408B13A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x5c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x238));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B146E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x238))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x238))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B146E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x228));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B151B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x234));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B152E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B153E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x234));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x238))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x238))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x238)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1583(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x5c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B15A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1783;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1783;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x248));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B173E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B16C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B166E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1615;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1615:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x250));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B166E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x250))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x250))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x240));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B16C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B15A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x3c0);
    rax = F_14022D4A0_sub_1408B15A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3c8));
    rcx = (u64)(*(u16*)(rdi + 0x3c0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B172E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x24c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B172E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B173E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x250))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x250))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1783:;
    rax = F_140898A50_sub_1408B15A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x60));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x250));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B166E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x250))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x250))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B166E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x240));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B171B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x24c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B172E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B173E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x250))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x250))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x250)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1783(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1783(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x60));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B17A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1983;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1983;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x110));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B193E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B18C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B186E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1815;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1815:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x118));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B186E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x108));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B18C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B17A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x1b8);
    rax = F_14022D4A0_sub_1408B17A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x1c0));
    rcx = (u64)(*(u16*)(rdi + 0x1b8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B192E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x114));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B192E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B193E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1983:;
    rax = F_140898A50_sub_1408B17A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x2c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1815(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x118));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B186E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B186E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x108));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B191B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x114));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B192E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B193E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1983(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1983(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x2c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B19A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1B83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1B83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x128));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1B3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1AC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1A6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1A15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1A15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x130));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1A6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x120));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1AC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B19A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x1e0);
    rax = F_14022D4A0_sub_1408B19A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x1e8));
    rcx = (u64)(*(u16*)(rdi + 0x1e0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B1B2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x12c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1B2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1B3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1B83:;
    rax = F_140898A50_sub_1408B19A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1A15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x130));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1A6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1A6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x120));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1B1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x12c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1B2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1B3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1B83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1B83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1D83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1D83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x140));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1D3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1CC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1C6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1C15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1C15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x148));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1C6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x138));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1CC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B1BA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x208);
    rax = F_14022D4A0_sub_1408B1BA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x210));
    rcx = (u64)(*(u16*)(rdi + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B1D2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x144));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1D2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1D3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1D83:;
    rax = F_140898A50_sub_1408B1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x34));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1C15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x148));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1C6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1C6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x138));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1D1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x144));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1D2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1D3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1D83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1D83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x34));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B1F83;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B1F83;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x158));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1F3E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1EC0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B1E6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B1E15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1E15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1E6E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x150));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1EC0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B1DA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x230);
    rax = F_14022D4A0_sub_1408B1DA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x238));
    rcx = (u64)(*(u16*)(rdi + 0x230));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B1F2E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x15c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1F2E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1F3E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B1F83:;
    rax = F_140898A50_sub_1408B1DA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x38));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1E15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1E6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1E6E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x150));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1F1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x15c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1F2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1F3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1F83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B1F83(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x38));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B1FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B2183;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408B2183;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x170));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B213E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B20C0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1408B206E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408B2015;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B2015:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x178));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B206E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x168));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B20C0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B1FA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x258);
    rax = F_14022D4A0_sub_1408B1FA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x260));
    rcx = (u64)(*(u16*)(rdi + 0x258));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408B212E;
    xmm[0] = (u64)(*(u16*)(rsi + 0x174));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B212E:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B213E:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B2183:;
    rax = F_140898A50_sub_1408B1FA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x3c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B2015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x178));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B206E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B206E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x168));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B211B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x174));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B212E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B213E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x174));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B2183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140898A50_sub_1408B2183(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x3c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B246E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x1ebbaa2ULL) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_142D1DB38) = (u16)(rax);
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rdi));
    rax = F_1414C2A90_sub_1408B246E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(&g_rip_142D1DC28) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(&g_rip_142D1DC24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1408B24BD;
    xmm[0] = (u64)(*(u16*)(&g_rip_142D1DC20));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1408B24BD;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1408B24BD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1408B27F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140605B60_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp + 0xc);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(&g_rip_142D1DBA8) = (u16)(xmm[0]);
    rax = F_140605C50_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(&g_rip_142D1DBAC) = (u16)(xmm[0]);
    rax = F_14097A680_sub_1408B27F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(&g_rip_142D1DC18))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(&g_rip_142D1DC18))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(&g_rip_142D1DC18))); sf = ((u32)((((u32)(rax)) - (*(u16*)(&g_rip_142D1DC18)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp + 0xc);
    xmm[6] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(&g_rip_142D1DC1C) = (u16)(xmm[6]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E7290)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_140605980_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp + 0xc);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DB80) = (u16)(xmm[0]);
    rax = F_140605A70_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp + 0xc);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(&g_rip_142D1DB84) = (u16)(xmm[0]);
    rax = F_140605980_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp + 0xc);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(&g_rip_142D1DB90) = (u16)(xmm[0]);
    rax = F_140605A70_sub_1408B27F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1408B3710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(xmm[7]);
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[7] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B379E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B379E;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B379E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B379E;
    xmm[0] = (u64)(*(u16*)(&g_rip_14276D594));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B379E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408B37CD;
    L_1408B379E:;
    *(u16*)(rcx + 0x1c) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408B37CD:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(rbp);
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(2ULL);
    r9 = (u64)(rsi);
    rdx = (u64)(u32)((u8)(r8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

u64 sub_1408B3B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    xmm[7] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rbp));
    rcx = (u64)(u32)(*(u16*)(rsi + 2));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 2));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0xc4) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc4) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r9 = (u64)(u32)(rdx + 0x30);
    rax = (u64)(*(u16*)(rsp + 0xc8));
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x54) = (u16)(rax);
    *(u16*)(rsp + 0x5c) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x4c) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rax);
    rcx = (u64)(u32)(2ULL);
    rax = F_140A18A30_sub_1408B3B10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(0x20ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(r9 - 0x1f);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142D1DC4C));
    rsi = (u64)(rax);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1408B3C43;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E79EC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = F_14097A710_sub_1408B3B10(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_142D1DC4C));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(&g_rip_142D1DC4C) = (u16)(xmm[1]);
    if (!cf) goto L_1408B3C29;
    *(u16*)(&g_rip_142D1DC4C) = (u16)((u32)(rbx));
    L_1408B3C29:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142D1DC48));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E7288)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi) = (u16)(xmm[0]);
    goto L_1408B3C57;
    L_1408B3C43:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142D1DC48));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7288));
    *(u16*)(rax) = (u16)(xmm[0]);
    L_1408B3C57:;
    rdx = (u64)(rsi + 0x10);
    *(u16*)(rsi + 4) = (u16)(xmm[6]);
    rcx = (u64)(rsp + 0x4c);
    rax = F_140A19160_sub_1408B3B10(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(u32)(1ULL);
    xmm[0] = (u64)(*(u16*)(rsi + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    xmm[1] = (u64)(*(u16*)(rsi + 0x14));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x10) = (u16)(xmm[2]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsi + 0x1c) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x14) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r9 + 3);
    r8 = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B3E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_14276D594));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3E69;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3E69;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3E69;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3E69;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3E69;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408B3E95;
    L_1408B3E69:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r14));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408B3E95:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3EB9;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3EB9;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3EB9;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3EB9;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B3EB9;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408B3EE5;
    L_1408B3EB9:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r14));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408B3EE5:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx + 4);
    r8 = (u64)(u32)(rdx + 0x18);
    rax = F_1403EAC60_sub_1408B3E10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx + 0x170));
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rax) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 4) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x18) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x1c) = (u16)(0x3f7c0000ULL);
    *(u16*)(rax + 0x30) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x34) = (u16)(0x3f7c0000ULL);
    *(u16*)(rax + 0x48) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x4c) = (u16)(0x3f800000ULL);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D1DC5C));
    *(u16*)(rcx + 0x10) = (u16)(0x3b000000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3b000000ULL);
    *(u16*)(rcx + 0x40) = (u16)(0x3f804000ULL);
    *(u16*)(rcx + 0x58) = (u16)(0x3f804000ULL);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14276DF88)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_14276DF84)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x2c) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x44) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x5c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_142D1DC5A));
    *(u8*)(rsp + 0x70) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142D1DC59));
    *(u8*)(rsp + 0x71) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142D1DC58));
    *(u8*)(rsp + 0x72) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142D1DC5B));
    *(u8*)(rsp + 0x73) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (r8 & ~0xFFULL) | (u8)(0xcULL);
    rdx = (u64)(rbx);
    rax = F_1403E91A0_sub_1408B3E10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rsi = (u64)(u32)(2ULL);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    r9 = (u64)(u32)(rsi + 4);
    rax = F_1403EAC60_sub_1408B3E10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx + 0x170));
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(rsi - 1);
    rdx = (u64)(rbx);
    *(u16*)(rax) = (u16)(0x10000ULL);
    *(u16*)(rax + 4) = (u16)(0x10003ULL);
    *(u16*)(rax + 8) = (u16)(0x30002ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)((u8)(rbp));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(*(u16*)(&g_rip_142D1DC60));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(u32)(rsi + 4);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D1DC5C));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408B40E2;
    *(u16*)(&g_rip_142D1DC5C) = (u16)((u32)(r14));
    goto L_1408B40EA;
    L_1408B40E2:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D1DC5C) = (u16)((u32)(rax));
    L_1408B40EA:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408B5EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx - 0x75) = (u16)(((*(u16*)(rdx - 0x75)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx - 0x75)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x75)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL) + (cf ? 1 : 0)));
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((2ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r9));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((1ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r10)));
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r9));
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((3ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DCC4) = (u16)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rax + r9))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DCC0) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (0x3f800000ULL)));
    zf = ((u32)((((u32)(rdx)) | (0x3f800000ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x3f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x190) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rbp + 0x190));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = F_1405294A8_sub_1408B5EE0(rcx, rdx, r8, r9);
    *(u16*)(r12 + 4) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u8*)(&g_rip_142D1DCC7));
    rax = (u64)(u32)(*(u16*)(&g_rip_142D1DCC6));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)(*(u8*)(&g_rip_142D1DCC5));
    r9 = (u64)(u32)(*(u8*)(&g_rip_142D1DCC4));
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(0xfffffffcULL);
    return rax;
}

u64 sub_1408B6D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E79F8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(&g_rip_142D1DD38) = (u16)(xmm[0]);
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rdi + 0x41)) * (i32)(0x63da87e0ULL)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u16*)(rcx + 0x418d4a7e) = (u16)(((*(u16*)(rcx + 0x418d4a7e)) | ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rcx + 0x418d4a7e)) | ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x418d4a7e)) | ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DD58) = (u16)(0x3eaaaaabULL);
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_142D1DD48) = (u16)(rax);
    *(u16*)(&g_rip_142D1DD50) = (u16)(rax);
    *(u16*)(&g_rip_142D1DD64) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142D1DD74) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1DD5C) = (u16)(0x3eaaaaabULL);
    *(u16*)(&g_rip_142D1DD60) = (u16)(0x3eaaaaabULL);
    return rax;
    rcx = (u64)((u64)(&g_rip_142D1DD40));
    return F_1403E4700_sub_1408B6D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B8CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(&g_rip_142B91CF8) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142D1DFF0) = (u16)(0ULL);
    *(u16*)(&g_rip_142D1DFF4) = (u16)(0ULL);
    *(u16*)(&g_rip_142D1DFF8) = (u16)(0ULL);
    *(u16*)(&g_rip_142D1DFFC) = (u16)(0ULL);
    *(u8*)(&g_rip_142D1E000) = (u8)(0ULL);
    *(u8*)(&g_rip_142D1E002) = (u8)(0ULL);
    return rax;
    cf = 1;
    return rax;
}

u64 sub_1408B9F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    return F_1408B69E0_sub_1408B9F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BA620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x17);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rax));
    r8 = (u64)(rbp + 0x6f);
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    rdi = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14276E308));
    r9 = (r9 & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rbp + 0x73) = (u16)((u32)(rax));
    rax = F_1414EB400_sub_1408BA620(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x17);
    rax = F_1414EC410_sub_1408BA620(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x3f));
    rcx = (u64)(rbp - 0x59);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x69) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x61) = (u16)(rbx);
    r8 = (u64)(rbx);
    *(u16*)(rbp - 0x49) = (u16)((u32)(rax));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x45) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xd) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x43) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x33) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x23) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x13) = (u16)(xmm[0]);
    *(u16*)(rbp - 3) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_1408BA620(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x59);
    rax = F_1403E7350_sub_1408BA620(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rdi);
    rax = F_1408AE560_sub_1408BA620(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbx);
    rax = F_1408B4190_sub_1408BA620(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp - 0x69);
    rax = F_1408B80D0_sub_1408BA620(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x17);
    rax = F_1414ECBA0_sub_1408BA620(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x17);
    rax = F_1401FE120_sub_1408BA620(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BAD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u8*)(&g_rip_142D1E060) = (u8)(0ULL);
    rax = F_1408B5230_sub_1408BAD50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E92CC));
    xmm[1] = (u64)(xmm[0]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408B5720_sub_1408BAD50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BC8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BC8F6;
    L_1408BC8E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BC8E0;
    L_1408BC8F6:;
    rcx = (u64)(r8 + r8*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C19138));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1408BC8D0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(rax);
    r11 = (u64)(rcx + rcx*8);
    r11 = (u64)(((r11) << (4ULL)));
    zf = ((u64)(((r11) << (4ULL))) == 0); sf = ((u64)(((r11) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (r9)));
    zf = ((u64)(((r11) + (r9))) == 0); sf = ((u64)(((r11) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408BC9B2;
    L_1408BC940:;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(r10 + 0x90);
    *(u16*)(r10 - 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(r10 - 0x80) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(r10 - 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(r10 - 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x40));
    *(u16*)(r10 - 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x50));
    *(u16*)(r10 - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x60));
    *(u16*)(r10 - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x70));
    *(u16*)(r10 - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x80));
    r9 = (u64)(((r9) + (0x90ULL)));
    zf = ((u64)(((r9) + (0x90ULL))) == 0); sf = ((u64)(((r9) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408BC940;
    L_1408BC9B2:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408BC9D5;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C19138));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BC8D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_1408BC9D5:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1408BCE98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x64) = (u16)((u16)(rbp));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x76) = (u16)(xmm[0]);
    r8 = (u64)(r9);
    *(u16*)(r11 - 0x22) = (u16)((u16)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x52) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x42) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x32) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_1408BCE98(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403E7350_sub_1408BCE98(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[6] = (u64)(0);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BCF29;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BCF29;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BCF29;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BCF29;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BCF29;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408BCF4E;
    L_1408BCF29:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408BCF4E:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BD4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x28) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    r8 = (u64)(*(u16*)(rsp + 0x120));
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x66) = (u16)(xmm[0]);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x64) = (u16)((u16)(r14));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x76) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x42) = (u16)((u16)(rax));
    rdi = (u64)(r9);
    *(u16*)(r11 - 0x72) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x62) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x52) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x38) = (u16)(xmm[7]);
    rax = F_1403E70B0_sub_1408BD4A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403E7350_sub_1408BD4A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

u64 sub_1408BEE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) goto L_1408BEE4A;
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    L_1408BEE4A:;
    *(u8*)(rdi + 0x18) = (u8)(0ULL);
    return F_1408BEF1B_sub_1408BEE40(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(rsi);
    return rax;
}

u64 sub_1408BEE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408BEE77;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1408BEE8C;
    L_1408BEE77:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1408BEE8C:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408BEE9B;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_1408BEEB3;
    L_1408BEE9B:;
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
    L_1408BEEB3:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1408BEF04;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408C5FE0_sub_1408BEE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(rsi + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r15)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r13)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8 + rcx*8);
    goto L_1408BEF08;
    L_1408BEF04:;
    r8 = (u64)(*(u16*)(rbx + 8));
    L_1408BEF08:;
    *(u16*)(rdi) = (u16)(rsi);
    rax = (u64)(r8 + rdx*8);
    *(u16*)(rdi + 8) = (u16)(r14);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rdi + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14020ACA0_sub_140880440(u64, u64, u64, u64);
extern u8 g_rip_1425E6A51;
extern u8 g_rip_123BA867E;
extern u8 g_rip_14275F0C0;
u64 F_14020AD90_sub_1408817D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140881C50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140881C50(u64, u64, u64, u64);
u64 F_14086B6B0_sub_140881C50(u64, u64, u64, u64);
u64 F_140881D19_sub_140881C50(u64, u64, u64, u64);
u64 F_1408825D2_sub_140882460(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1408829D2(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140882D5F(u64, u64, u64, u64);
u64 F_140882EC5_sub_140882D5F(u64, u64, u64, u64);
extern u8 g_rip_14275F4D8;
u64 F_14020AD90_sub_140883FE0(u64, u64, u64, u64);
u64 F_140883E90_sub_140883FE0(u64, u64, u64, u64);
u64 F_14085FCF0_sub_140884093(u64, u64, u64, u64);
u64 F_140884930_sub_1408853C2(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140885510(u64, u64, u64, u64);
u64 F_140885380_sub_140885FB4(u64, u64, u64, u64);
u64 F_1408861E0_sub_140885FB4(u64, u64, u64, u64);
u64 F_140886291_sub_1408861E0(u64, u64, u64, u64);
u64 F_140886740_sub_1408861E0(u64, u64, u64, u64);
extern u8 g_rip_142C15CE0;
u64 F_14020ACA0_sub_14088712C(u64, u64, u64, u64);
extern u8 g_rip_142C15D81;
extern u8 g_rip_142C15D80;
u64 F_140887497_sub_1408875CC(u64, u64, u64, u64);
u64 F_14020AD90_sub_140887630(u64, u64, u64, u64);
u64 F_14020AD90_sub_140887D60(u64, u64, u64, u64);
u64 F_14020AD90_sub_140888490(u64, u64, u64, u64);
u64 F_14020AD90_sub_140888BC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140889BD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088A300(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088AA30(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088B160(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088B890(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088BFC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088C6F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088CE20(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088D550(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088DC80(u64, u64, u64, u64);
extern u8 g_rip_142C16B50;
extern u8 g_rip_142C16B51;
u64 F_14020AD90_sub_14088ED10(u64, u64, u64, u64);
u64 F_14020AD90_sub_14088F440(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408905C8(u64, u64, u64, u64);
u64 F_140863080_sub_1408905C8(u64, u64, u64, u64);
u64 F_140890577_sub_1408905C8(u64, u64, u64, u64);
u64 F_14020AD90_sub_140890721(u64, u64, u64, u64);
u64 F_14020AD90_sub_140890C11(u64, u64, u64, u64);
extern u8 g_rip_142C16ED0;
extern u8 g_rip_142C16ED1;
u64 F_14020AD90_sub_140891070(u64, u64, u64, u64);
extern u8 g_rip_142D18420;
extern u8 g_rip_142D18478;
u64 F_14022D4A0_sub_1408914F0(u64, u64, u64, u64);
u64 F_140863340_sub_1408914F0(u64, u64, u64, u64);
u64 F_14070FF70_sub_1408915A0(u64, u64, u64, u64);
extern u8 g_rip_142C16FB0;
u64 F_14020AD90_sub_140891988(u64, u64, u64, u64);
u64 F_14020AD90_sub_140892470(u64, u64, u64, u64);
u64 F_14020AD90_sub_140892BA0(u64, u64, u64, u64);
extern u8 g_rip_142C175D0;
extern u8 g_rip_142C175D1;
extern u8 g_rip_142C17870;
extern u8 g_rip_142C17871;
u64 F_14020AD90_sub_140897300(u64, u64, u64, u64);
u64 F_14020AD90_sub_140898160(u64, u64, u64, u64);
u64 F_14020AD90_sub_140898890(u64, u64, u64, u64);
u64 F_14020AD90_sub_140898FC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408996F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140899E20(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089B3D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089BB00(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089C960(u64, u64, u64, u64);
extern u8 g_rip_142D1B0D8;
u64 F_14020AD90_sub_14089DC50(u64, u64, u64, u64);
u64 F_14070FF70_sub_14089E22B(u64, u64, u64, u64);
u64 F_140228450_sub_14089E380(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089E450(u64, u64, u64, u64);
u64 F_140863080_sub_14089E450(u64, u64, u64, u64);
u64 F_14089E3F7_sub_14089E450(u64, u64, u64, u64);
extern u8 g_rip_142C18750;
u64 F_14020ACA0_sub_14089EC01(u64, u64, u64, u64);
u64 F_14089F040_sub_14089EC01(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089EE70(u64, u64, u64, u64);
u64 F_14020AD90_sub_14089F5A0(u64, u64, u64, u64);
extern u8 g_rip_142D1BCA8;
u64 F_14022D4A0_sub_14089FA20(u64, u64, u64, u64);
u64 F_140863340_sub_14089FA20(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A0BA0(u64, u64, u64, u64);
u64 F_140228450_sub_1408A1158(u64, u64, u64, u64);
u64 F_140863080_sub_1408A12D0(u64, u64, u64, u64);
u64 F_1408A11B7_sub_1408A12D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A1888(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A25F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A2D20(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A3450(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A3B80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A42B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A47E7(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1408A497B(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1408A56C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408A68B0(u64, u64, u64, u64);
u64 F_14036E040_sub_1408A68B0(u64, u64, u64, u64);
extern u8 g_rip_1425F4988;
extern u8 g_rip_14276D2E4;
extern u8 g_rip_14276D2E8;
extern u8 g_rip_14276D2F0;
extern u8 g_rip_14276D2F8;
extern u8 g_rip_14276D300;
u64 F_141582FB0_sub_1408A6E5D(u64, u64, u64, u64);
extern u8 g_rip_14276D328;
extern u8 g_rip_14276D338;
extern u8 g_rip_14276D348;
u64 F_141582FB0_sub_1408A6FF0(u64, u64, u64, u64);
u64 F_141582FB0_sub_1408A7050(u64, u64, u64, u64);
extern u8 g_rip_14276D358;
u64 F_141582FB0_sub_1408A7070(u64, u64, u64, u64);
extern u8 g_rip_14276D410;
u64 F_14020ACA0_sub_1408A84D0(u64, u64, u64, u64);
u64 F_140210230_sub_1408A84D0(u64, u64, u64, u64);
extern u8 g_rip_142B91970;
u64 F_140210770_sub_1408A8580(u64, u64, u64, u64);
extern u8 g_rip_14276D3D0;
extern u8 g_rip_14276D468;
extern u8 g_rip_1425E9890;
extern u8 g_rip_1425E9898;
extern u8 g_rip_14276D411;
extern u8 g_rip_14276D470;
extern u8 g_rip_14276D480;
extern u8 g_rip_142D1D6C4;
extern u8 g_rip_142D1D6F0;
u64 F_14020ACA0_sub_1408A8770(u64, u64, u64, u64);
u64 F_140210560_sub_1408A8770(u64, u64, u64, u64);
u64 F_1411F6A50_sub_1408A8770(u64, u64, u64, u64);
u64 F_1411F7980_sub_1408A8770(u64, u64, u64, u64);
extern u8 g_rip_142D1D698;
u64 F_1404E0F20_sub_1408A9050(u64, u64, u64, u64);
u64 F_1408A7290_sub_1408A9050(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1408A9230(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1408A9250(u64, u64, u64, u64);
u64 F_1408A7EA0_sub_1408A9250(u64, u64, u64, u64);
extern u8 g_rip_142D1D708;
extern u8 g_rip_142D1D718;
u64 F_1405AF600_sub_1408AA1F6(u64, u64, u64, u64);
u64 F_1411CC590_sub_1408AADC0(u64, u64, u64, u64);
extern u8 g_rip_142D1D800;
extern u8 g_rip_142D1D808;
extern u8 g_rip_142D1D810;
extern u8 g_rip_142D1D818;
u64 F_110D03B0D_sub_1408AB1C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1408AB1C0(u64, u64, u64, u64);
extern u8 g_rip_142D1D838;
u64 F_1404E0F20_sub_1408AB920(u64, u64, u64, u64);
u64 F_1405AA720_sub_1408AB920(u64, u64, u64, u64);
u64 F_1408ABAAF_sub_1408AB920(u64, u64, u64, u64);
extern u8 g_rip_142D1D6A0;
extern u8 g_rip_142D1D8D0;
extern u8 g_rip_142D1D8E0;
extern u8 g_rip_142D1D900;
extern u8 g_rip_142D1D904;
extern u8 g_rip_142D1D908;
extern u8 g_rip_142D1D90C;
extern u8 g_rip_14276DC10;
extern u8 g_rip_142D1DAA0;
u64 F_14020ACA0_sub_1408AD2A0(u64, u64, u64, u64);
u64 F_1408BA030_sub_1408AD2A0(u64, u64, u64, u64);
u64 F_1408AD0C0_sub_1408AD800(u64, u64, u64, u64);
u64 F_1408AD3A0_sub_1408AD800(u64, u64, u64, u64);
extern u8 g_rip_142D1D978;
extern u8 g_rip_142D1DAC0;
extern u8 g_rip_142D1DAC8;
u64 F_1408AD480_sub_1408AE0F0(u64, u64, u64, u64);
u64 F_141595040_sub_1408AE0F0(u64, u64, u64, u64);
u64 F_141596610_sub_1408AE0F0(u64, u64, u64, u64);
u64 F_140863340_sub_1408AEF8D(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AEF8D(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AF153(u64, u64, u64, u64);
u64 F_140863340_sub_1408AF153(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF153(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF1FE(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AF33A(u64, u64, u64, u64);
u64 F_140863340_sub_1408AF33A(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF33A(u64, u64, u64, u64);
u64 F_140863340_sub_1408AF503(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF503(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AF553(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF608(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AF743(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF7BD(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AF894(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFA82(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AFAD5(u64, u64, u64, u64);
u64 F_140863340_sub_1408AFAD5(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFAD5(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFC62(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AFCB5(u64, u64, u64, u64);
u64 F_140863340_sub_1408AFCB5(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFCB5(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408AFEDE(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFF53(u64, u64, u64, u64);
u64 F_140898A50_sub_1408AFF92(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B026E(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1408B02BD(u64, u64, u64, u64);
u64 F_140863340_sub_1408B02BD(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B02BD(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B0380(u64, u64, u64, u64);
extern u8 g_rip_142D1DB10;
u64 F_1403E4700_sub_1408B231B(u64, u64, u64, u64);
extern u8 g_rip_14276DEF0;
extern u8 g_rip_14276DF00;
extern u8 g_rip_142D1DB30;
u64 F_1403E4510_sub_1408B2415(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408B2415(u64, u64, u64, u64);
u64 F_1414C3E00_sub_1408B24C0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142D1DB40;
extern u8 g_rip_142D1DC25;
u64 F_1414C36C0_sub_1408B2600(u64, u64, u64, u64);
u64 F_1414C3920_sub_1408B2600(u64, u64, u64, u64);
extern u8 g_rip_142D1DBB8;
extern u8 g_rip_142D1DBC0;
extern u8 g_rip_142D1DBC4;
extern u8 g_rip_142D1DBC8;
extern u8 g_rip_142D1DBD0;
u64 F_1408B0BA0_sub_1408B2EC0(u64, u64, u64, u64);
u64 F_1408B17A0_sub_1408B2EC0(u64, u64, u64, u64);
u64 F_1408B19A0_sub_1408B2EC0(u64, u64, u64, u64);
u64 F_1408B1BA0_sub_1408B2EC0(u64, u64, u64, u64);
u64 F_1408B0DA0_sub_1408B2F02(u64, u64, u64, u64);
extern u8 g_rip_142D1DBD4;
u64 F_1408B0FA0_sub_1408B2F12(u64, u64, u64, u64);
extern u8 g_rip_14276DF50;
extern u8 g_rip_142D1DC38;
u64 F_1403E4510_sub_1408B3430(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408B3430(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1408B4A10(u64, u64, u64, u64);
extern u8 g_rip_1427DF8B0;
extern u8 g_rip_142D1DCD4;
u64 F_1403EAC60_sub_1408B5FE5(u64, u64, u64, u64);
u64 F_1405294A8_sub_1408B5FE5(u64, u64, u64, u64);
extern u8 g_rip_14276E0D8;
extern u8 g_rip_142D1DDB0;
u64 F_140A190A0_sub_1408B71A0(u64, u64, u64, u64);
extern u8 g_rip_142D1DE64;
extern u8 g_rip_142B91C28;
extern u8 g_rip_142B91C30;
extern u8 g_rip_142B91C38;
extern u8 g_rip_142D1DF20;
extern u8 g_rip_142D1DF3C;
extern u8 g_rip_142D1DF58;
extern u8 g_rip_14276E1E0;
extern u8 g_rip_14276E1F0;
extern u8 g_rip_14276E200;
u64 F_1408BCB80_sub_1408B9140(u64, u64, u64, u64);
u64 F_1414EB3C0_sub_1408B9140(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408B9140(u64, u64, u64, u64);
u64 F_1408BD150_sub_1408B92A0(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408B92A0(u64, u64, u64, u64);
u64 F_1414ECBA0_sub_1408B92A0(u64, u64, u64, u64);
u64 F_140898A50_sub_1408B93E0(u64, u64, u64, u64);
u64 F_1818B9400_sub_1408B93F0(u64, u64, u64, u64);
extern u8 g_rip_142D1E014;
u64 F_1403E70B0_sub_1408B99B2(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408B99B2(u64, u64, u64, u64);
u64 F_1408AE560_sub_1408B99B2(u64, u64, u64, u64);
u64 F_1408B4190_sub_1408B99B2(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408B9A90(u64, u64, u64, u64);
extern u8 g_rip_142B91D00;
extern u8 g_rip_142B91D08;
extern u8 g_rip_14276E160;
u64 F_1414EB400_sub_1408BA2A0(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408BA2A0(u64, u64, u64, u64);
extern u8 g_rip_14276E2E0;
extern u8 g_rip_142B91D10;
extern u8 g_rip_142B91D90;
extern u8 g_rip_142B91D94;
u64 F_1403E70B0_sub_1408BA310(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BA310(u64, u64, u64, u64);
u64 F_1408B6E30_sub_1408BA310(u64, u64, u64, u64);
u64 F_1408B7C20_sub_1408BA310(u64, u64, u64, u64);
u64 F_1414C36C0_sub_1408BA310(u64, u64, u64, u64);
u64 F_1414EB400_sub_1408BA310(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408BA310(u64, u64, u64, u64);
extern u8 g_rip_1425E7354;
extern u8 g_rip_14276E388;
u64 F_1403E5370_sub_1408BA730(u64, u64, u64, u64);
u64 F_1403E5590_sub_1408BA730(u64, u64, u64, u64);
u64 F_1403E70B0_sub_1408BA730(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BA730(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1408BA730(u64, u64, u64, u64);
u64 F_1404FF610_sub_1408BA730(u64, u64, u64, u64);
extern u8 g_rip_14276E3C8;
u64 F_1414EB400_sub_1408BADB0(u64, u64, u64, u64);
u64 F_1414EC410_sub_1408BADB0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1408BB9A1(u64, u64, u64, u64);
extern u8 g_rip_142D1E1A0;
u64 F_1408BC4D0_sub_1408BBE70(u64, u64, u64, u64);
extern u8 g_rip_142C19139;
extern u8 g_rip_142D1E2F8;
u64 F_140A18A30_sub_1408BCC8D(u64, u64, u64, u64);
u64 F_140A190A0_sub_1408BCC8D(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1408BCC8D(u64, u64, u64, u64);
u64 F_1403E4510_sub_1408BCE14(u64, u64, u64, u64);
u64 F_1403E70B0_sub_1408BD190(u64, u64, u64, u64);
u64 F_1403E7350_sub_1408BD190(u64, u64, u64, u64);
u64 F_1408EAC30_sub_1408BDDD0(u64, u64, u64, u64);
u64 F_1408EAC30_sub_1408BE5C3(u64, u64, u64, u64);
u64 F_1408BE860_sub_1408BE820(u64, u64, u64, u64);
u64 F_14020AD90_sub_1408BEE2B(u64, u64, u64, u64);
extern u8 g_rip_14276E5D8;
u64 F_1408C6AA0_sub_1408BF580(u64, u64, u64, u64);
u64 F_1408D9140_sub_1408BF580(u64, u64, u64, u64);
u64 F_1411E8960_sub_1408BFF00(u64, u64, u64, u64);
extern u8 g_rip_142D204F0;
u64 F_1408BFFA3_sub_1408BFFAE(u64, u64, u64, u64);
u64 F_1408DA450_sub_1408BFFAE(u64, u64, u64, u64);

u64 sub_14088000F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2395b7cULL) + (cf ? 1 : 0)));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_14088016F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2395a54ULL) + (cf ? 1 : 0)));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1408802CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx + rdx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_14088042F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x33) = (u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)((((u16)(*(u16*)(rax - 0x73)) >> ((0x49ULL) & 15)) | ((u16)(*(u16*)(rax - 0x73)) << ((16 - ((0x49ULL) & 15)) & 15))));
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140880440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x76158a40) = (u16)((*(u16*)(r13 - 0x76158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x76158a40)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    rcx = (u64)(r14);
    rax = F_14020ACA0_sub_140880440(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rdi + 0x78) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14088058F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1425E6A51));
    r14 = (u64)(*(u16*)(rbp + 0x80));
    return rax;
}

u64 sub_1408811E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14275E970));
    *(u16*)(rcx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x71) = (u8)(1ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x74));
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    rsi = (u64)(u32)(((i32)(*(u16*)(&g_rip_123BA867E)) * (i32)(0x485340ccULL)));
    return rax;
}

u64 sub_1408817D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14275F0C0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140881814;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408817D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x90) = (u16)(0ULL);
    L_140881814:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14088183F;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408817D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(0ULL);
    L_14088183F:;
    rax = (u64)((u64)(&g_rip_14275E970));
    return rax;
}

u64 sub_140881C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140881C50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rbx + rdi);
    r9 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(rcx + r9*8);
    rax = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140881C97;
    L_140881C80:;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    rdx = (u64)(rdx + 8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140881C80;
    r9 = (u64)(*(u16*)(r14 + 8));
    L_140881C97:;
    *(u16*)(rsi + 0x10) = (u16)(r9);
    return F_140881D19_sub_140881C50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140881CC5;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140881C50(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    L_140881CC5:;
    rcx = (u64)(rbx);
    rax = F_14086B6B0_sub_140881C50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    return rax;
}

u64 sub_140881D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    r8 = (u64)(*(u16*)(rcx));
    r9 = (u64)(r10);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(((r9) + (*(u16*)(rcx))));
    zf = ((u64)(((r9) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140881D9C;
    L_140881D70:;
    rax = (u64)(r9);
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_140881D94;
    r8 = (u64)(rax + 0x10);
    goto L_140881D97;
    L_140881D94:;
    r9 = (u64)(rax);
    L_140881D97:;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140881D70;
    L_140881D9C:;
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (*(u16*)(rcx))));
    zf = ((u64)(((r10) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((r10) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140881DBC;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140881DBC;
    *(u16*)(r8 + 8) = (u16)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140881DBC:;
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_140882110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(0xfffffffeULL);
    rax = (u64)(rdx);
    return rax;
    { u32 _a = (u32)((u32)(rsp)), _b = (u32)(*(u16*)(rbx + 0x36)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(u32)((((u32)(rbx)) & (*(u16*)(rdi + 0x7441ffb6))));
    zf = ((u32)((((u32)(rbx)) & (*(u16*)(rdi + 0x7441ffb6)))) == 0); sf = ((u32)((((u32)(rbx)) & (*(u16*)(rdi + 0x7441ffb6)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140882460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx + rbp);
    *(u16*)(r15) = (u16)(rbx);
    *(u16*)(r15 + 8) = (u16)(rax);
    rcx = (u64)(rax);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return F_1408825D2_sub_140882460(rcx, rdx, r8, r9);
    r8 = (u64)(r10 + r9);
    rcx = (u64)(rbx);
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408824A5;
    L_140882490:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882490;
    r10 = (u64)(*(u16*)(rsi));
    L_1408824A5:;
    *(u16*)(r15) = (u16)(rbx);
    rax = (u64)(r10 + r9);
    rcx = (u64)(r10 + r14);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)(rcx);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return F_1408825D2_sub_140882460(rcx, rdx, r8, r9);
    r9 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408824F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) { rcx = (u64)(rax); }
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_1408829D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rax = F_14020ACA0_sub_1408829D2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140882D5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(((r9) + (r9)));
    zf = ((u64)(((r9) + (r9))) == 0); sf = ((u64)(((r9) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(r8 + r9*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882D87;
    L_140882D70:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882D70;
    r8 = (u64)(*(u16*)(r14));
    L_140882D87:;
    *(u16*)(rbp) = (u16)(rbx);
    rcx = (u64)(r8 + r10*8);
    rax = (u64)(r8 + r9*8);
    *(u16*)(rbp + 8) = (u16)(rcx);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    return F_140882EC5_sub_140882D5F(rcx, rdx, r8, r9);
    rax = (u64)(r9);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E6A51));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rax); }
    rax = (u64)(r9);
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0x44ULL);
    L_140882DF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140882DF0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425E6A50));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0x24);
    *(u16*)(rsp + 0x20) = (u16)(0xfbULL);
    rax = F_14020ACA0_sub_140882D5F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r12 = (u64)(rax);
    rsi = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882E56;
    L_140882E40:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(xmm[0]);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882E40;
    rcx = (u64)(*(u16*)(r14));
    L_140882E56:;
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rsi)));
    zf = ((u64)(((r15) + (rsi))) == 0); sf = ((u64)(((r15) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140882E80;
    rax = (u64)(r15);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    L_140882E70:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax + rbx) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140882E70;
    L_140882E80:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    return rax;
}

u64 sub_140882E82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(rax + 0x1c) = (u8)(((i32)(*(u8*)(rax + 0x1c)) >> (0x49ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x1c)) >> (0x49ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x1c)) >> (0x49ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    return rax;
}

u64 sub_1408836E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x2b) = (u16)((((u16)(*(u16*)(rcx + 0x2b)) >> ((0xc5ULL) & 15)) | ((u16)(*(u16*)(rcx + 0x2b)) << ((16 - ((0xc5ULL) & 15)) & 15))));
    r10 = (u64)(((r10) + (r13)));
    zf = ((u64)(((r10) + (r13))) == 0); sf = ((u64)(((r10) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140883809(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140883811;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_140883811:;
    rax = (u64)(u32)(*(u16*)(r9 + 4));
    return rax;
}

u64 sub_140883927(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) { rcx = (u64)(u32)(*(u16*)(rcx + 0x5f8b4400)); }
    return rax;
}

u64 sub_140883A47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(((rdx) - (8ULL)));
    zf = ((u64)(rdx) == (u64)(8ULL)); cf = ((u64)(rdx) < (u64)(8ULL)); sf = ((u64)(((rdx) - (8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140883FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14275F4D8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x228ULL)));
    zf = ((u64)(((rcx) + (0x228ULL))) == 0); sf = ((u64)(((rcx) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140883E90_sub_140883FE0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x210)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140884038;
    rcx = (u64)(*(u16*)(rbx + 0x200));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140883FE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x200) = (u16)(rsi);
    L_140884038:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1e8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140884064;
    rcx = (u64)(*(u16*)(rbx + 0x1d8));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_140883FE0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d8) = (u16)(rsi);
    L_140884064:;
    rdx = (u64)(rbx + 0x1c8);
    rcx = (u64)(*(u16*)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140884092;
    L_140884080:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx) = (u16)(rsi);
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140884080;
    L_140884092:;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140884093(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdx + 8) = (u16)(rsi);
    *(u16*)(rdx) = (u16)(rsi);
    rax = F_14085FCF0_sub_140884093(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140884290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140884290:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1408842A1;
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140884290;
    L_1408842A1:;
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_140884318(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140884480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 0x20));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 8));
    r15 = (u64)(rax);
    r9 = (u64)(u32)(*(u16*)(r14 + 0x28));
    rax = (u64)((u64)(&g_rip_1425F3668));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    return rax;
}

u64 sub_1408846C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x1f0));
    return rax;
}

u64 sub_1408853C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x4cd18b49ULL);
    *(u16*)(rax - 0x38) = (u16)((u32)(rsp));
    *(u16*)(rax - 0x30) = (u16)((u32)(r12));
    *(u16*)(rax - 0x2c) = (u16)(0xffffffffULL);
    rax = F_140884930_sub_1408853C2(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x80);
    return rax;
}

u64 sub_140885510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140885510:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140885510;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C15C00));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_14020ACA0_sub_140885510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140885686(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x42ee9) = (u8)(((*(u8*)(rax + 0x42ee9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x42ee9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x42ee9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x74b398bb) = (u8)(((*(u8*)(rbx - 0x74b398bb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x74b398bb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x74b398bb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_140885FB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140885FCB;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r9 = (u64)(rsi);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_140885380_sub_140885FB4(rcx, rdx, r8, r9);
    L_140885FCB:;
    rcx = (u64)(*(u16*)(rdi + 0x140));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140885FE4;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140885FEE;
    L_140885FE4:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1408861E0_sub_140885FB4(rcx, rdx, r8, r9);
    L_140885FEE:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x60) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_140886065(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + 0x44000000));
    rcx = (u64)(u32)((u32)(rax));
    goto L_140886075;
    r9 = (u64)(u32)(0xffffffffULL);
    L_140886075:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140886082;
    r8 = (u64)(u32)((u32)(rdx));
    L_140886082:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1408861E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x1d8);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rsi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(r14 + 0x20));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140886254;
    if (!cf) goto L_14088621F;
    L_140886210:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140886257;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140886210;
    goto L_140886257;
    L_14088621F:;
    r9 = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(r9 + rax*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14088623D;
    L_140886230:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140886257;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140886230;
    L_14088623D:;
    rdx = (u64)(r9);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140886257;
    L_140886245:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140886257;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140886245;
    goto L_140886257;
    L_140886254:;
    rdx = (u64)(rcx);
    L_140886257:;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140886264;
    rcx = (u64)(r14);
    rax = F_140886740_sub_1408861E0(rcx, rdx, r8, r9);
    L_140886264:;
    rbx = (u64)(*(u16*)(rdi + 0x1f0));
    rax = (u64)(*(u16*)(rdi + 0x1f8));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140886280;
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return F_140886291_sub_1408861E0(rcx, rdx, r8, r9);
    L_140886280:;
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140886E57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425E6A51));
    return rax;
}

u64 sub_140886F91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(0x2aaaaaaaaaaaaaabULL);
    return rax;
}

u64 sub_1408870C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9 + rdx);
    return rax;
}

u64 sub_1408870EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C15CE0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140887126;
    L_140887110:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140887110;
    L_140887126:;
    rcx = (u64)(rdx*4);
    return rax;
}

u64 sub_14088712C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C15CE0));
    rax = F_14020ACA0_sub_14088712C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    r9 = (u64)(rax);
    r10 = (u64)(rcx + rdx*4);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140887186;
    L_140887170:;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rdx));
    r9 = (u64)(r9 + 4);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140887170;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    L_140887186:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140887330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x10);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    return rax;
}

u64 sub_140887378(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x73) = (u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C15D81));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140887391(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C15D80));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408873C7;
    L_1408873B1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408873B1;
    L_1408873C7:;
    rcx = (u64)(r10 + r10*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C15D80));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_1408875CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return F_140887497_sub_1408875CC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0x2b0);
    return rax;
}

u64 sub_140887630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140887660;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140887659;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140887630(rcx, rdx, r8, r9);
    L_140887659:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140887660:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140887BC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140887C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140887D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140887D90;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140887D89;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140887D60(rcx, rdx, r8, r9);
    L_140887D89:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140887D90:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408882F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140888330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140888490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408884C0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408884B9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140888490(rcx, rdx, r8, r9);
    L_1408884B9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408884C0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140888A28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140888A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140888BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140888BF0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140888BE9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140888BC0(rcx, rdx, r8, r9);
    L_140888BE9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140888BF0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140889090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x54));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408890A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x48ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x48ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x48ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x58)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14088919B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x10);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rdx);
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408892F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_140889443(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140889A38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140889A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140889BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140889C00;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140889BF9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140889BD0(rcx, rdx, r8, r9);
    L_140889BF9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140889C00:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088A168(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088A1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088A300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088A330;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088A329;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088A300(rcx, rdx, r8, r9);
    L_14088A329:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088A330:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088A898(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088A8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088AA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088AA60;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088AA59;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088AA30(rcx, rdx, r8, r9);
    L_14088AA59:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088AA60:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088AFC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088B000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088B160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088B190;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088B189;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088B160(rcx, rdx, r8, r9);
    L_14088B189:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088B190:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088B6F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088B730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088B890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088B8C0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088B8B9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088B890(rcx, rdx, r8, r9);
    L_14088B8B9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088B8C0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088BE28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088BE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088BFF0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088BFE9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088BFC0(rcx, rdx, r8, r9);
    L_14088BFE9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088BFF0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088C558(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088C590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088C6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088C720;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088C719;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088C6F0(rcx, rdx, r8, r9);
    L_14088C719:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088C720:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088CC88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088CCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088CE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088CE50;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088CE49;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088CE20(rcx, rdx, r8, r9);
    L_14088CE49:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088CE50:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088D3B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088D3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088D550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088D580;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088D579;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088D550(rcx, rdx, r8, r9);
    L_14088D579:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088D580:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088DAE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088DB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088DC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088DCB0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088DCA9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088DC80(rcx, rdx, r8, r9);
    L_14088DCA9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088DCB0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088E218(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14088EA4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14088EA57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C16B51));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C16B50));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_14088EB78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088EBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088ED10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088ED40;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088ED39;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088ED10(rcx, rdx, r8, r9);
    L_14088ED39:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088ED40:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088F2A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14088F2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088F440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088F470;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14088F469;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14088F440(rcx, rdx, r8, r9);
    L_14088F469:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14088F470:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14088F8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    return rax;
}

u64 sub_14088FCBB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x10);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rdx);
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14088FE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_14088FF63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140890558(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    return rax;
}

u64 sub_140890578(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1408905C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1408905D0:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0x2b0) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    if (zf) goto L_1408906C2;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1408906C5;
    rcx = (u64)(*(u16*)(r12));
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089061F;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14089064B;
    L_14089061F:;
    rcx = (u64)(r8 + 8);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14089064B;
    L_140890630:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140890646;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140890630;
    L_140890646:;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    L_14089064B:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_14089065E;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140890662;
    L_14089065E:;
    rcx = (u64)(rdi + 0x10);
    L_140890662:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140890692;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089068A;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408905C8(rcx, rdx, r8, r9);
    L_14089068A:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_140890692:;
    rcx = (u64)(rdi);
    rax = F_140863080_sub_1408905C8(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return F_140890577_sub_1408905C8(rcx, rdx, r8, r9);
    L_1408906C2:;
    rcx = (u64)(rbx);
    L_1408906C5:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0x2b0);
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408905D0;
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    return rax;
}

u64 sub_140890721(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rdx + 0x48) = (u16)(((*(u16*)(rbp + rdx + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rdx + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rdx + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140890721(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140890C11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140890C4C;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140890C11(rcx, rdx, r8, r9);
    goto L_140890C4C;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140890C42;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140890C45;
    L_140890C42:;
    rax = (u64)(rbx);
    L_140890C45:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    L_140890C4C:;
    *(u16*)(rbx) = (u16)(1ULL);
    return rax;
}

u64 sub_140890DAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140890DB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x73) = (u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C16ED1));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C16ED0));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_140890ED8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140890F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140891070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408910A0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140891099;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140891070(rcx, rdx, r8, r9);
    L_140891099:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408910A0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408914F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)((u64)(&g_rip_142D18420));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = F_140863340_sub_1408914F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142D18478));
    r8 = (u64)(rsp + 0x58);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rax = F_14022D4A0_sub_1408914F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_140891540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    return rax;
}

u64 sub_140891556(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x41ULL)));
    zf = ((u8)((((u8)(rax)) | (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1408915A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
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
    rbp = (u64)(rsp - 0x268);
    rsp = (u64)(((rsp) - (0x368ULL)));
    zf = ((u64)(rsp) == (u64)(0x368ULL)); cf = ((u64)(rsp) < (u64)(0x368ULL)); sf = ((u64)(((rsp) - (0x368ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rcx + 0x1c8);
    r15 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rbp - 0x28);
    r14 = (u64)(0x8000000000000010ULL);
    *(u16*)(rbp - 0x38) = (u16)(rsi);
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x40) = (u16)(rbx);
    r8 = (u64)(rbp + 0x2b8);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    rdx = (u64)(rbp - 0x78);
    r13 = (u64)(u32)((u32)(r9));
    rax = F_14070FF70_sub_1408915A0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbp - 0x78));
    return rax;
}

u64 sub_1408918F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0x2b0);
    return rax;
}

u64 sub_140891988(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C16FB0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140891988(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140891E26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x1f58));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140892310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140892470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408924A0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140892499;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140892470(rcx, rdx, r8, r9);
    L_140892499:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408924A0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140892A08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140892A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140892BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140892BD0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140892BC9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140892BA0(rcx, rdx, r8, r9);
    L_140892BC9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140892BD0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140893138(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140893170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140893868(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14089409C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1408941C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140894200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140894846(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp + rcx*4 + 5))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbp + rcx*4 + 5)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbp + rcx*4 + 5)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(0xbba02382c) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_1408948F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14089512A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140895137(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C175D1));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C175D0));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_140895258(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140895290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140895988(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408959C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408960D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    return rax;
}

u64 sub_14089690A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r10)));
    zf = ((u64)(((rcx) & (r10))) == 0); sf = ((u64)(((rcx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140896917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r14);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142C17871));
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(((r14) ^ (rax)));
    zf = ((u64)(((r14) ^ (rax))) == 0); sf = ((u64)(((r14) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C17870));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_140896A38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140896A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140897168(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408971A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140897300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140897330;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140897329;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140897300(rcx, rdx, r8, r9);
    L_140897329:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140897330:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140897898(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408978D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140897FC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140898000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140898160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140898190;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140898189;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140898160(rcx, rdx, r8, r9);
    L_140898189:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140898190:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408986F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140898730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140898890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408988C0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408988B9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140898890(rcx, rdx, r8, r9);
    L_1408988B9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408988C0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140898E28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140898E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140898FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140898FF0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140898FE9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140898FC0(rcx, rdx, r8, r9);
    L_140898FE9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140898FF0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140899558(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140899590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408996F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140899720;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140899719;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408996F0(rcx, rdx, r8, r9);
    L_140899719:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140899720:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140899C88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140899CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140899E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140899E50;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140899E49;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140899E20(rcx, rdx, r8, r9);
    L_140899E49:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140899E50:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089A3B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089A3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089AAE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    return rax;
}

u64 sub_14089AB08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14089AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089B238(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089B3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089B400;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089B3F9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089B3D0(rcx, rdx, r8, r9);
    L_14089B3F9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089B400:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089B968(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089B9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089BB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089BB30;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089BB29;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089BB00(rcx, rdx, r8, r9);
    L_14089BB29:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089BB30:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089C098(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089C0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089C7C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089C800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089C960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089C990;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089C989;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089C960(rcx, rdx, r8, r9);
    L_14089C989:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089C990:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089CE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089CE46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + r10));
    rax = (u64)(*(u16*)(&g_rip_142D1B0D8));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089CF18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089D3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089DAB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089DAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089DC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089DC80;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089DC79;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089DC50(rcx, rdx, r8, r9);
    L_14089DC79:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089DC80:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089E208(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x268);
    return rax;
}

u64 sub_14089E220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rbp - 0x28);
    r14 = (u64)(0x8000000000000010ULL);
    return rax;
}

u64 sub_14089E22B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x378a76b8) = (u8)(((*(u8*)(rax - 0x378a76b8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x378a76b8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x378a76b8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x40) = (u16)(rbx);
    r8 = (u64)(rbp + 0x2b8);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    rdx = (u64)(rbp - 0x78);
    r13 = (u64)(u32)((u32)(r9));
    rax = F_14070FF70_sub_14089E22B(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbp - 0x78));
    return rax;
}

u64 sub_14089E380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + rax*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089E3AD;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14089E398;
    rax = (u64)(rdi + rdi*4);
    rdx = (u64)(rbx + rax*8);
    goto L_14089E39C;
    L_14089E398:;
    rdx = (u64)(r13 + 0x10);
    L_14089E39C:;
    rax = F_140228450_sub_14089E380(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x40));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    r14 = (u64)(*(u16*)(rbp - 0x30));
    L_14089E3AD:;
    r8 = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_14089E3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_14089E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0x2b0) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    if (zf) goto L_14089E542;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14089E545;
    rcx = (u64)(*(u16*)(r12));
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089E49F;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14089E4CB;
    L_14089E49F:;
    rcx = (u64)(r8 + 8);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14089E4CB;
    L_14089E4B0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14089E4C6;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14089E4B0;
    L_14089E4C6:;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    L_14089E4CB:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_14089E4DE;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14089E4E2;
    L_14089E4DE:;
    rcx = (u64)(rdi + 0x10);
    L_14089E4E2:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089E512;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089E50A;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089E450(rcx, rdx, r8, r9);
    L_14089E50A:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_14089E512:;
    rcx = (u64)(rdi);
    rax = F_140863080_sub_14089E450(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return F_14089E3F7_sub_14089E450(rcx, rdx, r8, r9);
    L_14089E542:;
    rcx = (u64)(rbx);
    L_14089E545:;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14089EC01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4bea75c0) = (u16)((*(u16*)(r13 + 0x4bea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4bea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C18750));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14089EC01(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x40);
    rbx = (u64)(rax);
    rax = F_14089F040_sub_14089EC01(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14089EC93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbp - 0x38) = (u16)(rsi);
    r15 = (u64)(r8);
    rdi = (u64)(*(u16*)(r8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14089ED10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089EE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089EEA0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089EE99;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089EE70(rcx, rdx, r8, r9);
    L_14089EE99:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089EEA0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089F408(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14089F440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089F5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089F5D0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14089F5C9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14089F5A0(rcx, rdx, r8, r9);
    L_14089F5C9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14089F5D0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14089FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r10 - 4);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142D1BC50));
    rax = F_140863340_sub_14089FA20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142D1BCA8));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x50);
    rax = F_14022D4A0_sub_14089FA20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_14089FA86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14089FB7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x10);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rdx);
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14089FCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_1408A0350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0x83ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0x83ULL) & 15)) & 15))));
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + (0ULL)));
    zf = ((u16)(((*(u16*)(rcx)) + (0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx)) + (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x247b8ffULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1408A0418(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(&g_rip_142D1BCA8));
    r8 = (u64)(r13);
    r11 = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(r11);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r10 + 0xa8));
    rdx = (u64)(((rdx) ^ (r11)));
    zf = ((u64)(((rdx) ^ (r11))) == 0); sf = ((u64)(((rdx) ^ (r11))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    return rax;
}

u64 sub_1408A0A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A0BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A0BD0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A0BC9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A0BA0(rcx, rdx, r8, r9);
    L_1408A0BC9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A0BD0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A1158(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r13 + 0x10);
    rax = F_140228450_sub_1408A1158(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A1170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rbp - 0x38) = (u16)(rsi);
    r15 = (u64)(r8);
    return rax;
}

u64 sub_1408A12D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140863080_sub_1408A12D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r12 + 0x10) = (u16)((*(u16*)(r12 + 0x10)) - 1); zf = ((u16)(*(u16*)(r12 + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rbp - 0x30));
    rsi = (u64)(*(u16*)(rbp - 0x38));
    rbx = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    return F_1408A11B7_sub_1408A12D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A1888(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A1888(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1408A18C2;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A1888(rcx, rdx, r8, r9);
    L_1408A18C2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x60b0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_1408A1D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A2458(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408A2490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A25F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A2620;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A2619;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A25F0(rcx, rdx, r8, r9);
    L_1408A2619:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A2620:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A2B88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408A2BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A2D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A2D50;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A2D49;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A2D20(rcx, rdx, r8, r9);
    L_1408A2D49:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A2D50:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A32B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408A32F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A3450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A3480;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A3479;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A3450(rcx, rdx, r8, r9);
    L_1408A3479:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A3480:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A39E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408A3A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A3B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A3BB0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A3BA9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A3B80(rcx, rdx, r8, r9);
    L_1408A3BA9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A3BB0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A4118(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x66666667ULL);
    r9 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408A4150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A42B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A42E0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A42D9;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A42B0(rcx, rdx, r8, r9);
    L_1408A42D9:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_1408A42E0:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A47E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A47E7(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x1f58) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1408A481E;
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1408A47E7(rcx, rdx, r8, r9);
    L_1408A481E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x60b0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 sub_1408A492D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1408A497B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_1408A497B(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408A56C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x27) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x2b) = (u16)(3ULL);
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp + 0x37) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x2f) = (u8)(1ULL);
    *(u16*)(rbp - 0x19) = (u16)(rbx);
    *(u16*)(rbp - 0x11) = (u16)(r15);
    *(u16*)(rbp - 9) = (u16)(r15);
    *(u16*)(rbp - 1) = (u16)((u32)(r15));
    *(u16*)(rbp + 3) = (u16)(0xffffffffULL);
    rax = F_1405B8DB0_sub_1408A56C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A68B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x18) = (u8)((u8)(rcx));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rdx));
    goto L_1408A6952;
    r8 = (u64)(*(u16*)(rbx));
    r9 = (u64)(rcx);
    goto L_1408A68CB;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A68CE;
    L_1408A68CB:;
    *(u16*)(r9) = (u16)(r8);
    L_1408A68CE:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A68D8;
    *(u16*)(r14) = (u16)(r9);
    goto L_1408A68EB;
    L_1408A68D8:;
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A68E7;
    *(u16*)(rax + 8) = (u16)(r9);
    goto L_1408A68EB;
    L_1408A68E7:;
    *(u16*)(rax + 0x10) = (u16)(r9);
    L_1408A68EB:;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A6920;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A6901;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 8) = (u16)(rax);
    goto L_1408A6920;
    L_1408A6901:;
    rax = (u64)(*(u16*)(r9 + 8));
    rcx = (u64)(r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A691C;
    L_1408A6910:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A6910;
    L_1408A691C:;
    *(u16*)(r14 + 8) = (u16)(rcx);
    L_1408A6920:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A6952;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408A6936;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    goto L_1408A6952;
    L_1408A6936:;
    rax = (u64)(*(u16*)(r9 + 0x10));
    rcx = (u64)(r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A694E;
    L_1408A6942:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A6942;
    L_1408A694E:;
    *(u16*)(r14 + 0x10) = (u16)(rcx);
    L_1408A6952:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x18)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1408A6963;
    rdx = (u64)(r9);
    rcx = (u64)(r14);
    rax = F_14036E040_sub_1408A68B0(rcx, rdx, r8, r9);
    L_1408A6963:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C19088));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408A68B0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x20) = (u16)((*(u16*)(r14 + 0x20)) - 1); zf = ((u16)(*(u16*)(r14 + 0x20)) == 0);
    return rax;
}

u64 sub_1408A6E38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_1425F4988));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A6E5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbx));
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_14276D2E4));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_14276D2E8));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    r8 = (u64)((u64)(&g_rip_14276D2F0));
    *(u16*)(rsp + 0x28) = (u16)(2ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x200ULL);
    r8 = (u64)((u64)(&g_rip_14276D2F8));
    *(u16*)(rsp + 0x28) = (u16)(0x200ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x40ULL);
    r8 = (u64)((u64)(&g_rip_14276D300));
    *(u16*)(rsp + 0x28) = (u16)(0x40ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6E5D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    return rax;
}

u64 sub_1408A6FB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x10ULL);
    r8 = (u64)((u64)(&g_rip_14276D328));
    *(u16*)(rsp + 0x28) = (u16)(0x10ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A6FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    return rax;
}

u64 sub_1408A6FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x20ULL);
    r8 = (u64)((u64)(&g_rip_14276D338));
    *(u16*)(rsp + 0x28) = (u16)(0x20ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A6FF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    r8 = (u64)((u64)(&g_rip_14276D348));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    return rax;
}

u64 sub_1408A7050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141582FB0_sub_1408A7050(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    return rax;
}

u64 sub_1408A7070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14276D358));
    *(u16*)(rsp + 0x28) = (u16)(0x80ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_141582FB0_sub_1408A7070(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142D1D310));
    *(u16*)(rsp + 0x30) = (u16)(0x100ULL);
    return rax;
}

u64 sub_1408A7AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x190) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x138) = (u16)(1ULL);
    *(u16*)(rbx + 0x13c) = (u16)(0x100ULL);
    return rax;
}

u64 sub_1408A7EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x14c));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x148));
    return rax;
}

u64 sub_1408A8463(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x1ec4f70ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1ec4f70ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1ec4f70ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408A84D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408A84D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A84D0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_14276D410));
    rdx = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x20) = (u16)(0x135ULL);
    rcx = (u64)(u32)(0x98ULL);
    rax = F_14020ACA0_sub_1408A84D0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    rdi = (u64)(u32)(3ULL);
    rsi = (u64)(rax + 0x10);
    rbx = (u64)(rsi);
    L_1408A8520:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140210230_sub_1408A84D0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408A8520;
    *(u8*)(r14 + 0x28) = (u8)((u8)(rdi));
    rax = (u64)(r14 + 0x48);
    rcx = (u64)(u32)(4ULL);
    L_1408A8550:;
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408A8550;
    return rax;
}

u64 sub_1408A8580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    L_1408A8583:;
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_140210770_sub_1408A8580(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 8);
    rax = (u64)(u32)(0ULL);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408A8583;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(r14 + 0x28)); *(u8*)(r14 + 0x28) = (u8)(_xt); }
    rax = (u64)(*(u16*)(&g_rip_142B91970));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x110));
    return rax;
}

u64 sub_1408A862A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14276D3D0));
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(*(u16*)(r12 + rax));
    rdx = (u64)((u64)(&g_rip_14276D468));
    rcx = (u64)(rsp + 0x80);
    return rax;
}

u64 sub_1408A8770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)((u64)(&g_rip_14276D470));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142D1D6F0));
    rax = F_140210560_sub_1408A8770(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14276D411));
    *(u16*)(&g_rip_142D1D6C4) = (u16)((u32)(rdi));
    L_1408A87A0:;
    rbp = (u64)(u32)((((u32)(rbp)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rbp)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rbp)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    r13 = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0x1000193ULL)));
    rbp = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408A87A0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_14276D410));
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0x1ffULL);
    rdx = (u64)(u32)(rbp + 0xa);
    rcx = (u64)(u32)(rbp + 0x38);
    rax = F_14020ACA0_sub_1408A8770(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rax = F_1411F7980_sub_1408A8770(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    r8 = (u64)((u64)(&g_rip_14276D480));
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(0x100ULL);
    *(u16*)(rbx + 0x20) = (u16)(r8);
    rcx = (u64)(u32)(0x1b0ULL);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    r9 = (u64)(u32)(rbp + 0xa);
    *(u16*)(rbx + 8) = (u16)(0x1b0ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbp));
    rax = F_1411F6A50_sub_1408A8770(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408A8F33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x130) = (u16)((u32)(rdi));
    rcx = (u64)(rax);
    *(u16*)(rax + 0x134) = (u16)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
}

u64 sub_1408A9050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404E0F20_sub_1408A9050(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142D1D698));
    rdi = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(r13);
    r12 = (u64)(*(u16*)(rax + rdi*8));
    r12 = (u64)(((r12) + (0x48ULL)));
    zf = ((u64)(((r12) + (0x48ULL))) == 0); sf = ((u64)(((r12) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x58) = (u16)(4ULL);
    rax = (u64)(*(u16*)(r12));
    rsi = (u64)(r15);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1408A90CC;
    L_1408A9090:;
    { u16 _a = (u16)(*(u16*)(rax - 0x58)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rax - 0x198);
    if (zf) goto L_1408A90C4;
    rcx = (u64)(rsi);
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0x2000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1408A90B9;
    *(u16*)(rsi) = (u16)(rdx);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1408A90C4;
    L_1408A90B9:;
    *(u16*)(rdx + 0x140) = (u16)(0x7fffffffULL);
    L_1408A90C4:;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408A9090;
    L_1408A90CC:;
    r8 = (u64)(rsi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) - (r15)));
    zf = ((u64)(r8) == (u64)(r15)); cf = ((u64)(r8) < (u64)(r15)); sf = ((u64)(((r8) - (r15))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_1408A7290_sub_1408A9050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408A9230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    rax = F_1404E0F20_sub_1408A9230(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B91958));
    return rax;
}

u64 sub_1408A9250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408A9269;
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    rax = F_1404E0F60_sub_1408A9250(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408A9269:;
    rdx = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(r8 - 0x198);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408A928F;
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax) = (u16)(rdx);
    rdx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    L_1408A928F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(rbx + 0x150) = (u16)(((*(u16*)(rbx + 0x150)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x150)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x150)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1404E0F60_sub_1408A9250(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1408A7EA0_sub_1408A9250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142B91958)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1408A9B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1408A9B2C;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1408A9B41;
    L_1408A9B2C:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1408A9B41:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142D1D708)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D1D718));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1408AA1F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(u32)(*(u16*)(rcx + 0x20));
    rax = F_1405AF600_sub_1408AA1F6(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r14*8);
    return rax;
}

u64 sub_1408AADC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = F_1411CC590_sub_1408AADC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1408AB1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_110D03B0D_sub_1408AB1C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D1D7F8));
    *(u16*)(&g_rip_142D1D7F0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    *(u16*)(&g_rip_142D1D7F8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r8 + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(*(u16*)(r9));
    *(u16*)(r9) = (u16)(rax);
    *(u16*)(r10) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(&g_rip_142D1D800));
    r9 = (u64)(*(u16*)(&g_rip_142D1D810));
    r8 = (u64)(*(u16*)(rbp - 0x10));
    r11 = (u64)(*(u16*)(&g_rip_142D1D818));
    r10 = (u64)(*(u16*)(rbp - 8));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142D1D808));
    *(u16*)(&g_rip_142D1D800) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(&g_rip_142D1D808) = (u16)(rcx);
    rax = (u64)(*(u16*)(r9 + 8));
    rdx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r9 + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(r11));
    rdx = (u64)(*(u16*)(r10));
    *(u16*)(r10) = (u16)(rax);
    *(u16*)(r11) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(*(u16*)(&g_rip_142D1D810));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142D1D818));
    *(u16*)(&g_rip_142D1D810) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rbp - 8));
    rcx = (u64)((u64)(&g_rip_142D1D820));
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(&g_rip_142D1D818) = (u16)(rdx);
    rax = F_1404E0940_sub_1408AB1C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rbp - 0x40);
    rsi = (u64)(rbp - 0x40);
    r13 = (u64)(r15);
    rdi = (u64)(*(u16*)(r14));
    return rax;
}

u64 sub_1408AB920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1408AB93C;
    rax = (u64)(*(u16*)(r14 + rax*8));
    *(u16*)(rsi + 0x140) = (u16)(rax);
    rsi = (u64)(u32)(*(u16*)(rbp + 0x40));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    return F_1408ABAAF_sub_1408AB920(rcx, rdx, r8, r9);
    L_1408AB93C:;
    r14 = (u64)(*(u16*)(rsi + 0x190));
    rcx = (u64)((u64)(&g_rip_142D1D6C8));
    rax = F_1404E0F20_sub_1408AB920(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x104)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408AB961;
    { u8 _a = (u8)(*(u8*)(rsi + 0x13d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1408AB98A;
    L_1408AB961:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x108)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1408AB986;
    rcx = (u64)(rsi + 0x108);
    rax = F_1405AA720_sub_1408AB920(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x108) = (u16)(rdx);
    goto L_1408AB98C;
    L_1408AB986:;
    r15 = (u64)(*(u16*)(rbp + 0x48));
    L_1408AB98A:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1408AB98C:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x150));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x12ULL)));
    zf = ((u32)((((u32)(rax)) | (0x12ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x150) = (u16)((u32)(rax));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408AB9C6;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rdx));
    if ((cf || zf)) goto L_1408AB9C6;
    L_1408AB9B0:;
    rax = (u64)(u32)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(r14 + rax*8 + 0x30)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1408AB9BE;
    *(u16*)(r14 + rax*8 + 0x30) = (u16)(rdx);
    L_1408AB9BE:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408AB9B0;
    L_1408AB9C6:;
    rax = (u64)(rsi);
    if ((u16)rax == (u16)(*(u16*)(&g_rip_142D1D838))) { *(u16*)(&g_rip_142D1D838) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(&g_rip_142D1D838)); zf = 0; }
    *(u16*)(rsi + 0x190) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408AB9F3;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_1408AB9F3:;
    r14 = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rbx + 8) = (u16)(rdx);
    *(u16*)(rbx) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142B91960));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142B91958));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_142B91960) = (u16)(rbx);
    return rax;
}

u64 sub_1408ABBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(&g_rip_142D1D6A0));
    return rax;
}

u64 sub_1408ABF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp - 0x10);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rbp - 8) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142D1D820));
    rax = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_1408AC053(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x10);
    rax = (u64)(*(u16*)(&g_rip_142D1D808));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbp - 8));
    return rax;
}

u64 sub_1408AC14A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_1408AC6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_1408AC6CE;
    if (!zf) goto L_1408AC6DA;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408AC6DA;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408AC6DA;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408AC6DA;
    xmm[0] = (u64)(*(u16*)(&g_rip_14276D594));
    L_1408AC6CE:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408AC6DA;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408AC709;
    L_1408AC6DA:;
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    *(u16*)(rcx + 0x1c) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408AC709:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    return rax;
}

u64 sub_1408ACBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[6] = (u64)(0);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408ACC23;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408ACC23;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408ACC23;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408ACC23;
    xmm[0] = (u64)(*(u16*)(&g_rip_14276D594));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408ACC23;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408ACC52;
    L_1408ACC23:;
    *(u16*)(rcx + 0x1c) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408ACC52:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)((u64)(&g_rip_142D1D8D0));
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D1D8E0));
    return rax;
}

u64 sub_1408ACDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D1D900) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142D1D904) = (u16)(xmm[1]);
    *(u16*)(&g_rip_142D1D908) = (u16)(xmm[2]);
    *(u16*)(&g_rip_142D1D90C) = (u16)(0ULL);
    return rax;
}

u64 sub_1408AD2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1408AD2A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408AD2A0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_14276DC10));
    rdx = (u64)(u32)(rax + 0xd);
    *(u16*)(rsp + 0x20) = (u16)(0x196ULL);
    rcx = (u64)(u32)(rax + 8);
    rax = F_14020ACA0_sub_1408AD2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1408BA030_sub_1408AD2A0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1DAA0) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    L_1408AD2F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408AD2F0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_14276DC10));
    return rax;
}

u64 sub_1408AD800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0xc));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rdx + 0xc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1408AD827;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408AD3A0_sub_1408AD800(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408AD0C0_sub_1408AD800(rcx, rdx, r8, r9);
    L_1408AD827:;
    rax = (u64)(u32)(*(u8*)(rdi + 0xe));
    { u8 _a = (u8)(*(u8*)(rbx + 0xe)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1408ADDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rax - 0xd8);
    rsp = (u64)(((rsp) - (0x1b0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1b0ULL)); cf = ((u64)(rsp) < (u64)(0x1b0ULL)); sf = ((u64)(((rsp) - (0x1b0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r15 = (u64)(r8);
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[9] = (u64)(0);
    return rax;
}

u64 sub_1408ADE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0ULL)); sf = ((u8)((((u8)(rax)) - (0ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rax + 0x3041c737) = (u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3041c737)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

u64 sub_1408ADEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + (*(u8*)(rbp + r9 + 0x4c))));
    zf = ((u8)((((u8)(r14)) + (*(u8*)(rbp + r9 + 0x4c)))) == 0); sf = ((u8)((((u8)(r14)) + (*(u8*)(rbp + r9 + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1D978)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1408ADEB1;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1408ADEB3;
    L_1408ADEB1:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1408ADEB3:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(*(u16*)(&g_rip_142D1DAC0));
    if (!zf) { rdx = (u64)(*(u16*)(&g_rip_142D1DAC8)); }
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(rbp - 0x3c);
    *(u16*)(rax - 0x14) = (u16)(r12);
    return rax;
}

u64 sub_1408AE0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)(((*(u16*)(rbp + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1408AE0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x38) = (u16)(xmm[2]);
    rax = F_141596610_sub_1408AE0F0(rcx, rdx, r8, r9);
    rax = F_1408AD480_sub_1408AE0F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141595040_sub_1408AE0F0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1408AEEFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x44ULL)));
    zf = ((u8)((((u8)(rax)) | (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AEF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x2b) = (u8)((((u8)(*(u8*)(rcx + 0x2b)) << ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x2b)) >> ((8 - ((0xc0ULL) & 7)) & 7))));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    return rax;
}

u64 sub_1408AEF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x4e) = (u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x7e083c2) = (u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AEF8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AEF8D(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AEF8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AF0C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x264));
    return rax;
}

u64 sub_1408AF153(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AF153(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AF153(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AF153(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x3e8);
    rax = F_14022D4A0_sub_1408AF153(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3f0));
    rcx = (u64)(*(u16*)(rdi + 0x3e8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_1408AF1FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408AF1FE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1408AF33A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AF33A(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AF33A(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AF33A(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x410);
    rax = F_14022D4A0_sub_1408AF33A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x418));
    return rax;
}

u64 sub_1408AF3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1408AF4B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x294));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x298))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x298))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x298))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x298)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AF503(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AF503(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x288));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AF503(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AF503(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AF503(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1408AF553(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x438);
    rax = F_14022D4A0_sub_1408AF553(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x440));
    rcx = (u64)(*(u16*)(rdi + 0x438));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408AF59F;
    rax = (u64)(u32)(*(u16*)(rsi + 0x294));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408AF59F:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x294));
    return rax;
}

u64 sub_1408AF608(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx + 0x22b09d3d))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx + 0x22b09d3d)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx + 0x22b09d3d)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x485340ffULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408AF608(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_1408AF6A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    return rax;
}

u64 sub_1408AF743(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_1408AF743(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408AF780;
    xmm[0] = (u64)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408AF780:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1408AF7AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AF7BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408AF7BD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(*(u8*)(r15 + r9 + 0x53404f0c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1408AF857(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    return rax;
}

u64 sub_1408AF894(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL) + (cf ? 1 : 0)));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AF894(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408AFA82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AFA82(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1408AFAD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rdx*4) = (u8)(((*(u8*)(rcx + rdx*4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AFAD5(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AFAD5(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AFAD5(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_1408AFAD5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    return rax;
}

u64 sub_1408AFC62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408AFC62(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x60));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1408AFCB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rdx*4) = (u8)(((*(u8*)(rcx + rdx*4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408AFCB5(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408AFCB5(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408AFCB5(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_1408AFCB5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    return rax;
}

u64 sub_1408AFD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408AFD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1408AFE07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1408AFEDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_1408AFEDE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408AFF2B;
    xmm[0] = (u64)(*(u16*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408AFF2B:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1408AFF33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_1408AFF43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x72) = (u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1408AFF53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408AFF53(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    return rax;
}

u64 sub_1408AFF92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rbx) = (u8)(((*(u8*)(rcx + rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x40ca3076) = (u16)(((*(u16*)(rcx + 0x40ca3076)) ^ ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + 0x40ca3076)) ^ ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x40ca3076)) ^ ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140898A50_sub_1408AFF92(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B0129(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B0139(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1408B026E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140898A50_sub_1408B026E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xa8));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B02BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140898A50_sub_1408B02BD(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1408B02BD(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140898A50_sub_1408B02BD(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x118);
    rax = F_14022D4A0_sub_1408B02BD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x120));
    rcx = (u64)(*(u16*)(rdi + 0x118));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408B0318(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    xmm[0] = (u64)(*(u16*)(rsi + 0xb4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B032B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B033B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B0380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140898A50_sub_1408B0380(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B231B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142D1DB38));
    rax = F_1403E4700_sub_1408B231B(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_142D1DB10));
    return rax;
}

u64 sub_1408B2380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_1408B2383(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_142D1DB10));
    rdi = (u64)(u32)(4ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B2415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rdi);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x14) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    *(u16*)(rbp - 8) = (u16)((u32)(rdi));
    *(u8*)(rbp - 4) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408B2415(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276DEF0));
    *(u16*)(rbp - 8) = (u16)(0x5eULL);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rdi));
    rax = F_1403E4510_sub_1408B2415(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276DF00));
    *(u16*)(&g_rip_142D1DB30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rbx));
    rax = F_1403E4510_sub_1408B2415(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B24C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142D1DC24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1408B24DD;
    xmm[0] = (u64)(*(u16*)(&g_rip_142D1DC20));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1408B24DD;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1408B24DD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_142D1DB10));
    L_1408B24F3:;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1414C3E00_sub_1408B24C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B2517;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408B24F3;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1408B2517:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1408B2583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x90) = (u16)(((*(u16*)(rsp + 0x90)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x90)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x90)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x90)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x80) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[9]);
    return rax;
}

u64 sub_1408B2600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(rcx + 0x1c) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_142D1DB10));
    L_1408B2644:;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1414C3920_sub_1408B2600(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408B2663;
    rcx = (u64)(*(u16*)(&g_rip_142D1DC28));
    rax = F_1414C36C0_sub_1408B2600(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    L_1408B2663:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1408B2644;
    { u16 _r = (u16)(*(u16*)(&g_rip_142D1DB40)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408B26A5;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(5ULL);
    r9 = (u64)(*(u16*)(rsi + 8));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1408B26A5:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdi = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(*(u8*)(&g_rip_142D1DC25));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdi + rdx*8 + 0x2d1df30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rsp + 0xd8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408B2EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D1DBB8) = (u16)(xmm[0]);
    rax = F_1408B17A0_sub_1408B2EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142D1DBC0) = (u16)(xmm[0]);
    rax = F_1408B19A0_sub_1408B2EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142D1DBC4) = (u16)(xmm[0]);
    rax = F_1408B1BA0_sub_1408B2EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142D1DBC8) = (u16)(xmm[0]);
    rax = F_1408B0BA0_sub_1408B2EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142D1DBD0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408B2F02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D1DBD0) = (u16)(((*(u16*)(&g_rip_142D1DBD0)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = F_1408B0DA0_sub_1408B2F02(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B2F12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D1DBD4) = (u16)(((*(u16*)(&g_rip_142D1DBD4)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = F_1408B0FA0_sub_1408B2F12(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B3430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0x30000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(rcx + 1);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408B3430(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14276DF50));
    *(u16*)(rsp + 0x48) = (u16)(0x60ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403E4510_sub_1408B3430(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D1DC38) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1408B3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(*(u16*)(&g_rip_142D1DC38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 2));
    *(u16*)(rsp + 0x84) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(rdx + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1408B3830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(u32)(rdx + 0x20);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    r8 = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(0);
    return rax;
}

u64 sub_1408B3D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x20ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x3d) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x64) = (u16)(7ULL);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(rcx + 5);
    return rax;
}

u64 sub_1408B4520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx - 0x48))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0x48)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(u32)((u8)(r8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)(3ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x3c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x60) = (u16)(xmm[10]);
    *(u16*)(rbp - 0x68) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r9 = (u64)(u32)(rdx + 0x50);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(rbp - 0x7c) = (u16)(rax);
    *(u16*)(rbp - 0x74) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    return rax;
}

u64 sub_1408B4A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x8028);
    rax = (u64)(u32)(0x8128ULL);
    rax = F_1404FD1B0_sub_1408B4A10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x8110) = (u16)(xmm[6]);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x7d) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1408B55FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(rdx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

u64 sub_1408B5AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x20ULL);
    return rax;
}

u64 sub_1408B5F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r14 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0xffffffe8ULL);
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rsi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0xffffffe4ULL);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427DF8B0));
    return rax;
}

u64 sub_1408B5FB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1427DF8B0));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdi = (u64)(u32)((u32)(rax)); }
    rax = (u64)((long long)(i32)((u32)(rsi)));
    return rax;
}

u64 sub_1408B5FBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rsi)));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r8));
    rax = (u64)((long long)(i32)((u32)(r15)));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((3ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rcx = (u64)(u32)(*(u16*)(rax + r8));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((1ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r14)));
    rcx = (u64)(u32)(*(u16*)(rax + r8));
    xmm[1] = (u64)(xmm[7]);
    r15 = (u64)(u32)((((u32)(r15)) << (8ULL)));
    zf = ((u32)((((u32)(r15)) << (8ULL))) == 0); sf = ((u32)((((u32)(r15)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(r14))));
    zf = ((u32)((((u32)(r15)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408B5FE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    r15 = (u64)(u32)((((u32)(r15)) << (8ULL)));
    zf = ((u32)((((u32)(r15)) << (8ULL))) == 0); sf = ((u32)((((u32)(r15)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((2ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) << (8ULL)));
    zf = ((u32)((((u32)(r15)) << (8ULL))) == 0); sf = ((u32)((((u32)(r15)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rax + r8))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r8)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(&g_rip_142D1DCC0)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DCC0) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7fffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7fffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7fffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (0x3f800000ULL)));
    zf = ((u32)((((u32)(rdx)) | (0x3f800000ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x3f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DCC4) = (u16)((u32)(r15));
    *(u16*)(rbp + 0x190) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rbp + 0x190));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = F_1405294A8_sub_1408B5FE5(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x198));
    r15 = (u64)(*(u16*)(rsp + 0x248));
    r14 = (u64)(*(u16*)(rsp + 0x250));
    *(u16*)(r12 + 8) = (u16)(xmm[0]);
    r12 = (u64)(*(u16*)(rsp + 0x260));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B60BC;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B60BC;
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B60BC;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B60BC;
    xmm[0] = (u64)(*(u16*)(&g_rip_14276D594));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408B60BC;
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408B60E7;
    L_1408B60BC:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408B60E7:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx + 3);
    r8 = (u64)(u32)(rdx + 0x10);
    rax = F_1403EAC60_sub_1408B5FE5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx + 0x170));
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_142D1DCD4));
    return rax;
}

u64 sub_1408B6DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0x30000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(rcx + 1);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408B71A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx - 0x549d89cb));
    *(u16*)(rcx + 0x1366bbd3) = (u16)(((*(u16*)(rcx + 0x1366bbd3)) | (0x74ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1366bbd3)) | (0x74ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1366bbd3)) | (0x74ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0x30000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(rcx + 2);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408B71A0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x6eULL);
    rdi = (u64)((u64)(&g_rip_142D1DDB0));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)((u64)(&g_rip_14276E0D8));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x24) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1408B7570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((i32)(*(u16*)(rsi + 2)) * (i32)(0x68ae05c7ULL)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x4b05110fULL);
    rax = (u64)(u32)(((i32)(*(u16*)(rsi + 2)) * (i32)(0x68a105c7ULL)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r8)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0xae05c748ULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x246ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142D1DE64) = (u16)(0ULL);
    return rax;
}

u64 sub_1408B7A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B91C28));
    xmm[1] = (u64)(*(u16*)(&g_rip_142B91C30));
    *(u16*)(&g_rip_142D1DF20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B91C38));
    *(u16*)(&g_rip_142D1DF58) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_142D1DF3C) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1408B84D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x73) = (u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x73)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp - 0x73))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp - 0x73)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[13] = (u64)(*(u16*)(rsp + 0x70));
    xmm[12] = (u64)(*(u16*)(rsp + 0x80));
    xmm[11] = (u64)(*(u16*)(rsp + 0x90));
    xmm[10] = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_1408B8501(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[6] = (u64)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_1408B892D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x1d0ULL)));
    zf = ((u64)(((rsp) + (0x1d0ULL))) == 0); sf = ((u64)(((rsp) + (0x1d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_142D1DFD0));
    return rax;
}

u64 sub_1408B9140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1eb5080ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 0xd0);
    rax = F_1414EB3C0_sub_1408B9140(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x68);
    r8 = (u64)(rbp + 0x160);
    rdx = (u64)((u64)(&g_rip_14276E1E0));
    rcx = (u64)(rbp + 0x98);
    rax = F_1414EB3C0_sub_1408B9140(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x50);
    r8 = (u64)(rbp + 0x160);
    rdx = (u64)((u64)(&g_rip_14276E1F0));
    rcx = (u64)(rbp - 0x10);
    rax = F_1414EB3C0_sub_1408B9140(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x38);
    r8 = (u64)(rbp + 0x168);
    rdx = (u64)((u64)(&g_rip_14276E200));
    rcx = (u64)(rbp + 0x60);
    rax = F_1414EB3C0_sub_1408B9140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x10);
    rax = F_1414EC410_sub_1408B9140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1414EC410_sub_1408B9140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x98);
    rax = F_1414EC410_sub_1408B9140(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x18));
    rcx = (u64)(rbp + 0x160);
    r9 = (u64)(*(u16*)(rbp + 0xc0));
    r8 = (u64)(*(u16*)(rbp + 0xf8));
    rdx = (u64)(*(u16*)(rbx + 0xc8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1408BCB80_sub_1408B9140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x28);
    return rax;
}

u64 sub_1408B92A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rax + 1);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1408BD150_sub_1408B92A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x28);
    rax = F_1414ECBA0_sub_1408B92A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x60);
    rax = F_1414EC410_sub_1408B92A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rbp + 0x168);
    r8 = (u64)(*(u16*)(rbp + 0x88));
    r9 = (u64)(rbp + 0x178);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(rbp + 0x170);
    *(u16*)(rbp + 0x170) = (u16)(rdi);
    *(u16*)(rbp + 0x178) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rbx + 0xc8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x188)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B93E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140898A50_sub_1408B93E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408B93F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 1) = (u8)(((*(u8*)(rax + 1)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax + 1)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 1)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    return F_1818B9400_sub_1408B93F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = (u64)(rdi);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1408B97C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D1E014));
    return rax;
}

u64 sub_1408B99A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x69) = (u16)(((*(u16*)(rbp - 0x69)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 3) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x53) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x43) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408B99B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0xcd45110fULL);
    *(u16*)(rbp - 0x23) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x13) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_1408B99B2(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x69);
    rax = F_1403E7350_sub_1408B99B2(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x69);
    rcx = (u64)(rdi);
    rax = F_1408AE560_sub_1408B99B2(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x69);
    rcx = (u64)(rbx);
    rax = F_1408B4190_sub_1408B99B2(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    return rax;
}

u64 sub_1408B9A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1408B9A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408B9A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    *(u16*)(rsp + 0x48) = (u16)(0x7bULL);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x24) = (u16)((u16)(rbx));
    return rax;
}

u64 sub_1408B9BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + ((u8)(r10))));
    zf = ((u8)((((u8)(r14)) + ((u8)(r10)))) == 0); sf = ((u8)((((u8)(r14)) + ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142B91D00));
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xc4) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(rdx + 0x30);
    *(u16*)(rsp + 0xb4) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(rdx + 1);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x54) = (u16)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B91D08));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x5c) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[6]);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rax);
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1408BA2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_1414EC410_sub_1408BA2A0(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0x12ULL);
    r8 = (u64)(rbp + 0xe8);
    rdx = (u64)((u64)(&g_rip_14276E160));
    rcx = (u64)(rbp + 0x20);
    rax = F_1414EB400_sub_1408BA2A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x20);
    rax = F_1414EC410_sub_1408BA2A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x80));
    rcx = (u64)(rsp + 0x40);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408BA2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx - 0x4dafdbbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x5a) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x54) = (u16)((u16)(rsi));
    return rax;
}

u64 sub_1408BA310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 + 0x45) = (u16)((*(u16*)(rbx + rcx*4 + 0x45)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 + 0x45)) == 0);
    rcx = (u64)(rsp + 0x40);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = F_1403E70B0_sub_1408BA310(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403E7350_sub_1408BA310(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0xe8));
    r8 = (u64)(rsp + 0x20);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(rbp + 0x90);
    { i32 _d = (i32)(*(u16*)(&g_rip_142B91D90)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r9 = (r9 & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0xec));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)(*(u16*)(&g_rip_142B91D94)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)((u64)(&g_rip_14276E2E0));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = F_1414EB400_sub_1408BA310(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x90);
    rax = F_1414EC410_sub_1408BA310(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x50);
    r8 = (u64)(*(u16*)(rbp + 0xb8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r8);
    *(u16*)(rbp - 0x40) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x16) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x3c) = (u16)((u16)(rsi));
    *(u16*)(rbp - 0x3a) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x2a) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x1a) = (u16)(xmm[0]);
    *(u16*)(rbp - 0xa) = (u16)(xmm[0]);
    *(u16*)(rbp + 6) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_1408BA310(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_1403E7350_sub_1408BA310(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1408B6E30_sub_1408BA310(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x80));
    rdx = (u64)(rbp - 0x50);
    rax = F_1408B7C20_sub_1408BA310(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142D1E048));
    rax = F_1414C36C0_sub_1408BA310(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)((u64)(&g_rip_142B91D10));
    r9 = (u64)(rdi);
    rcx = (u64)(rsp + 0x28);
    return rax;
}

u64 sub_1408BA730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rax = (u64)(u32)(0x400b0ULL);
    rax = F_1404FD1B0_sub_1408BA730(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x400a0) = (u16)(xmm[6]);
    rdi = (u64)(rcx + 8);
    *(u16*)(rsp + 0x40090) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)((u64)(&g_rip_14276E328));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(u32)(0x100ULL);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x400d0) = (u16)(0xc2001ULL);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)((u64)(&g_rip_14276E388));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(u32)(rdx - 0x80);
    rax = (u64)(*(u16*)(rsp + 0x400d0));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)(rbp + 1);
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40080) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x40070) = (u16)(xmm[9]);
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)(2ULL);
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    rcx = (rcx & ~0xFFULL) | (u8)(2ULL);
    *(u8*)(rsp + 0x20) = (u8)(2ULL);
    rax = F_1403E5370_sub_1408BA730(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r14 + 0x10);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1403E70B0_sub_1408BA730(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x10);
    rax = F_1403E7350_sub_1408BA730(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rdx + 0xb8));
    rax = F_1403E5590_sub_1408BA730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x400d0) = (u16)(0x82001ULL);
    r8 = (u64)(u32)(0x40000ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_1404FF610_sub_1408BA730(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7290));
    rsi = (u64)(u32)((u32)(rbp));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7354));
    return rax;
}

u64 sub_1408BAD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x17);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408BADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    rdi = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14276E3C8));
    r9 = (r9 & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rbp + 0x73) = (u16)((u32)(rax));
    rax = F_1414EB400_sub_1408BADB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x17);
    rax = F_1414EC410_sub_1408BADB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x3f));
    rcx = (u64)(rbp - 0x59);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_1408BB3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x23f6cfbULL)));
    zf = ((u32)((((u32)(rax)) | (0x23f6cfbULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x23f6cfbULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    r8 = (u64)(u32)(3ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    return rax;
}

u64 sub_1408BB3D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x23f6ce3ULL)));
    zf = ((u32)((((u32)(rax)) | (0x23f6ce3ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x23f6ce3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp);
    r8 = (u64)(u32)(4ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(*(u16*)(&g_rip_142D1E180));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 2));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(rdx + 0x20);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r15));
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(0);
    return rax;
}

u64 sub_1408BB4F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 - 0x50));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 - 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 - 0x30));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 - 0x20));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rax = (u64)(((rax) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rax) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rax) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rax) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 - 0x10));
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9));
    *(u16*)(rax) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x40));
    r8 = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x50));
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1408BB610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    *(u16*)(rax + 0x70) = (u16)(xmm[0]);
    *(u16*)(rax + 0x80) = (u16)(xmm[0]);
    *(u16*)(rcx - 8) = (u16)(0x3f800000ULL);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xc) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x14) = (u16)(r8);
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x34) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x7c) = (u16)(1ULL);
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx - 0xc);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1408BB9A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1408BB9A1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BB9A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
}

u64 sub_1408BB9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D1E1A0));
    return rax;
}

u64 sub_1408BBDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    r13 = (u64)(rcx);
    r9 = (u64)(u32)(3ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 8) = (u16)(0x3f800000ULL);
    *(u16*)(rax) = (u16)(rbp);
    return rax;
}

u64 sub_1408BBE15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (0x23f62a2ULL)));
    zf = ((u32)((((u32)(rax)) | (0x23f62a2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x23f62a2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_1408BBE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x2c) = (u16)(0x37800000ULL);
    *(u16*)(rax + 0x30) = (u16)(0x3f800000ULL);
    r8 = (u64)(rsp + 0xc0);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x40);
    rax = F_1408BC4D0_sub_1408BBE70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r13 + 0x14));
    rdx = (u64)(u32)(0xc000ULL);
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x170) = (u16)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(r13);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x170) = (u8)((u8)(rbp));
    *(u8*)(rsp + 0x171) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1408BBED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbp));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x172) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1408BBEE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x72ULL)));
    zf = ((u8)((((u8)(rax)) & (0x72ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x72ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xae8c1c1) = (u8)(((*(u8*)(rbx + 0xae8c1c1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xae8c1c1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xae8c1c1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x173) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & (0x1fULL)));
    zf = ((u16)((((u16)(rax)) & (0x1fULL))) == 0); sf = ((u16)((((u16)(rax)) & (0x1fULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & (1ULL)));
    zf = ((u16)((((u16)(rcx)) & (1ULL))) == 0); sf = ((u16)((((u16)(rcx)) & (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rax)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    *(u16*)(rsp + 0x174) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408BC8AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C19139));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_1408BCC8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(rdi);
    r8 = (u64)(u32)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(*(u16*)(&g_rip_142D1E2F8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 2));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(rdx + 0x20);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    r8 = (u64)(u32)(rdx + 1);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[6]);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rax);
    rcx = (u64)(u32)(1ULL);
    rax = F_140A18A30_sub_1408BCC8D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r9 + 3);
    r8 = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx - 8) = (u16)(((*(u16*)(rdx - 8)) - (0x35293ddcULL) - (cf ? 1 : 0)));
    *(u16*)(rbp + 0x48) = (u16)(((*(u16*)(rbp + 0x48)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x48)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x48)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)(0x30000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x14) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    *(u16*)(rbp - 8) = (u16)((u32)(rbx));
    *(u8*)(rbp - 4) = (u8)((u8)(rax));
    rax = F_140A190A0_sub_1408BCC8D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 0x10);
    rcx = (u64)(rbp + 0x10);
    rax = F_1414FD0C0_sub_1408BCC8D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(rax + 4));
    return rax;
}

u64 sub_1408BCE14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rcx));
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u8*)(rbp + 0x12) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rbx));
    rax = F_1403E4510_sub_1408BCE14(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BCE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x66) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1408BD150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    r8 = (u64)(*(u16*)(rsp + 0x100));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1408BD190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x66ULL)));
    zf = ((u8)((((u8)(rax)) & (0x66ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x64) = (u16)((u16)(rbp));
    rdi = (u64)(r9);
    *(u16*)(rsp + 0x76) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x22) = (u16)((u16)(rax));
    *(u16*)(r11 - 0x52) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x42) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x32) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_1408BD190(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403E7350_sub_1408BD190(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    xmm[0] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BD21E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BD21E;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BD21E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BD21E;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1408BD21E;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rcx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1408BD243;
    L_1408BD21E:;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    L_1408BD243:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1408BDDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1408BDDFF;
    L_1408BDDE0:;
    { u16 _r = (u16)(*(u16*)(rcx + 0x1ec)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BDDFA;
    rcx = (u64)(*(u16*)(rcx + 0x1d0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BDDE0;
    goto L_1408BDDFF;
    L_1408BDDFA:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408BDE02;
    L_1408BDDFF:;
    rcx = (u64)(rbp);
    L_1408BDE02:;
    rax = F_1408EAC30_sub_1408BDDD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BE5C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u16 _r = (u16)(*(u16*)(rdi + 0x1ec)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BE5FF;
    rcx = (u64)(*(u16*)(rdi + 0x1d0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BE5FF;
    L_1408BE5E0:;
    { u16 _r = (u16)(*(u16*)(rcx + 0x1ec)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1408BE5FA;
    rcx = (u64)(*(u16*)(rcx + 0x1d0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1408BE5E0;
    goto L_1408BE5FF;
    L_1408BE5FA:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1408BE602;
    L_1408BE5FF:;
    rcx = (u64)(rdi);
    L_1408BE602:;
    rax = F_1408EAC30_sub_1408BE5C3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BE820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(r8));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_1408BE860_sub_1408BE820(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u8)(rbx));
    return rax;
}

u64 sub_1408BEA63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u16*)(r11 - 0x10) = (u16)(rdi);
    *(u16*)(r11 - 0x18) = (u16)(r13);
    *(u16*)(r11 - 0x20) = (u16)(r14);
    return rax;
}

u64 sub_1408BEA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(((rdx) - (8ULL)));
    zf = ((u64)(rdx) == (u64)(8ULL)); cf = ((u64)(rdx) < (u64)(8ULL)); sf = ((u64)(((rdx) - (8ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    r13 = (u64)(((r13) - (r12)));
    zf = ((u64)(r13) == (u64)(r12)); cf = ((u64)(r13) < (u64)(r12)); sf = ((u64)(((r13) - (r12))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1408BEE2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1408BEE2B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BF580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1408C6AA0_sub_1408BF580(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c0) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_14276E5D8));
    *(u8*)(rbx + 0x1c4) = (u8)((u8)(rsi));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x1c8);
    *(u16*)(rbx + 0x1a8) = (u16)(rsi);
    *(u16*)(rbx + 0x1b0) = (u16)(rsi);
    *(u16*)(rbx + 0x1b8) = (u16)(rsi);
    rax = F_1408D9140_sub_1408BF580(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xd68);
    *(u16*)(rbx + 0x230) = (u16)(8ULL);
    rcx = (u64)(u32)(rsi + 7);
    *(u16*)(rbx + 0x240) = (u16)(rsi);
    *(u16*)(rbx + 0x238) = (u16)(rsi);
    *(u16*)(rbx + 0x248) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x250) = (u16)(rsi);
    *(u16*)(rbx + 0x258) = (u16)(rsi);
    *(u16*)(rbx + 0x260) = (u16)(rsi);
    *(u16*)(rbx + 0x268) = (u16)(8ULL);
    *(u16*)(rbx + 0x278) = (u16)(rsi);
    *(u16*)(rbx + 0x270) = (u16)(rsi);
    *(u16*)(rbx + 0x280) = (u16)(0x3f800000ULL);
    *(u8*)(rbx + 0x288) = (u8)((u8)(rsi));
    *(u16*)(rbx + 0x290) = (u16)(rsi);
    *(u16*)(rbx + 0x298) = (u16)(rsi);
    return rax;
}

u64 sub_1408BF654(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x298) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x2a0) = (u16)(rsi);
    *(u16*)(rbx + 0x2a8) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x2ac) = (u8)((u8)(rsi));
    *(u16*)(rbx + 0x2b0) = (u16)(rsi);
    *(u8*)(rbx + 0x2bc) = (u8)((u8)(rsi));
    L_1408BF680:;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rax = (u64)(rax + 0x18);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1408BF680;
    rax = (u64)(rbx + 0xf10);
    *(u16*)(rbx + 0xe10) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rax) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xe18) = (u16)(rsi);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xf18) = (u16)(rax);
    *(u16*)(rbx + 0xe20) = (u16)(rsi);
    *(u16*)(rbx + 0xe30) = (u16)(rsi);
    *(u16*)(rbx + 0xe38) = (u16)(rsi);
    *(u16*)(rbx + 0xe40) = (u16)(0x3f000000ULL);
    *(u16*)(rbx + 0xe44) = (u16)(0x3f000000ULL);
    *(u16*)(rbx + 0xe4c) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xe50) = (u16)(0x100ULL);
    *(u16*)(rbx + 0xe54) = (u16)(rsi);
    *(u16*)(rbx + 0xe5c) = (u16)(rsi);
    *(u16*)(rbx + 0xe64) = (u16)(0x3f000000ULL);
    *(u16*)(rbx + 0xe68) = (u16)(0x3f000000ULL);
    *(u16*)(rbx + 0xe70) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1408BF740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xee8) = (u16)(rsi);
    *(u16*)(rbx + 0xef0) = (u16)(rsi);
    *(u16*)(rbx + 0xef8) = (u16)(rsi);
    *(u16*)(rbx + 0xf00) = (u16)(rsi);
    *(u16*)(rbx + 0xf08) = (u16)(0x2e0ULL);
    *(u16*)(rbx + 0xf20) = (u16)(8ULL);
    *(u16*)(rbx + 0xf30) = (u16)(rsi);
    *(u16*)(rbx + 0xf28) = (u16)(rsi);
    *(u16*)(rbx + 0xf38) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xf40) = (u16)(8ULL);
    *(u16*)(rbx + 0xf50) = (u16)(rsi);
    *(u16*)(rbx + 0xf48) = (u16)(rsi);
    *(u16*)(rbx + 0xf58) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xf60) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xf68) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xf70) = (u16)(rsi);
    *(u16*)(rbx + 0xf78) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xf7c) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xf84) = (u16)(rsi);
    *(u16*)(rbx + 0xf8c) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xf90) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xf98) = (u16)(rsi);
    *(u16*)(rbx + 0xfa0) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xfa4) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0xe28) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0xe2c) = (u8)(1ULL);
    *(u16*)(rbx + 0xe78) = (u16)(rsi);
    return rax;
}

u64 sub_1408BF948(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xa0ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xa8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xb0ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xb8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1408BFF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411E8960_sub_1408BFF00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1408BFFAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1408BFFC0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return F_1408BFFA3_sub_1408BFFAE(rcx, rdx, r8, r9);
    L_1408BFFC0:;
    rax = F_1408DA450_sub_1408BFFAE(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D204F0));
    return rax;
}

} // namespace wow
