#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141DA7530(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7570(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA75B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA75F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7630(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7670(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA76B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA76F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7730(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7770(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA77B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA77F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7830(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7870(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA78B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA78F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7930(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DA7970(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

extern void* g_vtbl41[];
extern void dtor_member41(void* p);
extern void dtor_base41(void* p);

void sub_141DA27E0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl41;
    dtor_member41(self + 0x8);
    dtor_base41(self);
}

void sub_141DA2810(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl41;
    dtor_member41(self + 0x8);
    dtor_base41(self);
}

void sub_141DA2840(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl41;
    dtor_member41(self + 0x8);
    dtor_base41(self);
}

void sub_141DA2BE0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl41;
    dtor_member41(self + 0x8);
    dtor_base41(self);
}

struct D41_118 { void* vtbl; u8 m[8]; };
extern void* g_vt41_118[];
extern void dm41_118(void* p);
extern void db41_118(void* p);
void sub_141DA2020(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141DA2AE0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }

struct OnceTmp108 { void* vt; void* fn; u8 flag; ~OnceTmp108(); };
struct Ret108 { u64 a, b; };
extern volatile u64 g_state108;
extern Ret108 g_val108;
extern void* g_vt108[];
extern void fn108();
extern void call_once108(volatile u64* state, OnceTmp108* t);
Ret108* sub_141D940C0(void* unused, Ret108* out) {
    if (g_state108 != 2) {
        OnceTmp108 t;
        t.vt = g_vt108;
        t.flag = 0;
        t.fn = reinterpret_cast<void*>(&fn108);
        call_once108(&g_state108, &t);
    }
    out->a = g_val108.a;
    out->b = g_val108.b;
    return out;
}

struct OnceTmp108_118 { void* vt; void* fn; u8 flag; ~OnceTmp108_118(); };
struct Ret108_118 { u64 a, b; };
extern volatile u64 g_state108_118;
extern Ret108_118 g_val108_118;
extern void* g_vt108_118[];
extern void fn108_118();
extern void call_once108_118(volatile u64* s, OnceTmp108_118* t);
#define DEF_ONCE108_118(name) Ret108_118* name(void*, Ret108_118* out) { if (g_state108_118 != 2) { OnceTmp108_118 t; t.vt = g_vt108_118; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_118); call_once108_118(&g_state108_118, &t); } out->a = g_val108_118.a; out->b = g_val108_118.b; return out; }
DEF_ONCE108_118(sub_141D94280)
DEF_ONCE108_118(sub_141DA79B0)
DEF_ONCE108_118(sub_141DA7B70)
DEF_ONCE108_118(sub_141DA7D30)

struct I88_118f88 { virtual void destroy(int f); }; struct O88_118f88 { void* vt; u8 m[8]; u64 pad; I88_118f88* a; I88_118f88* b; }; extern void* g_vt88_118f88[]; extern O88_118f88* g_sg88_118f88; extern void dm88_118f88(void*); extern void db88_118f88(void*);
void sub_141DA2870(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }

void sub_141E919D0(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }
void sub_141EA8AC0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }

struct LogMsg118 { u8 buf[0x40]; LogMsg118(int level, const char* file, int line); ~LogMsg118(); LogMsg118& operator<<(const char* s); };
struct LogFin118 { int x; LogFin118() = default; void operator=(LogMsg118& m); };
extern const char g_file121_118[];
extern void tail121_118(void* b, void* a);
void sub_141D8FD70(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x149) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141D94AB0(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0xbde) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141D952A0(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x7db) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141D953E0(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x5b1) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141D95860(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x1401) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141DAB560(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x288d) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141DAC7F0(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0xb9a) << "CHECK failed: a != b: "); } tail121_118(b, a); }

void sub_141583370(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141D91AD0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141DA1E40(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141DA22D0(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }
void sub_141DC3D70(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141DCBCC0(void* a, void* b) { { LogFin118 fin; (b != a) ? (void)0 : (fin = LogMsg118(3, g_file121_118, 0x1401) << "CHECK failed: a != b: "); } tail121_118(b, a); }
void sub_141DE84B0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141E3B8C0(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }
void sub_141E3E3C0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141E3E6B0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141E565A0(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141EFE5B0(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }
void sub_141F07430(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141F4E720(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141F4E750(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }

extern void T_sub_141D8D590(void*, u32);
void sub_141D8D590(void* a) { T_sub_141D8D590(a, 1); }
extern void T_sub_141D8D650(void*, u32);
void sub_141D8D650(void* a) { T_sub_141D8D650(a, 1); }


struct LogMsg118b { u8 buf[0x40]; LogMsg118b(int level, const char* file, int line); ~LogMsg118b(); LogMsg118b& operator<<(const char* s); };
struct LogFin118b { int x; LogFin118b() = default; void operator=(LogMsg118b& m); };
extern const char g_file121b_118[];
extern void tail121b_118(void* b, void* a);
void sub_141D94E20(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x480) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141D95D20(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x6c6) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DA9A20(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x183f) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DA9B50(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x66a) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DAA100(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x2e43) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DAA770(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x1322) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DAB820(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x2399) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DAC370(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x1bff) << "CHECK failed: a != b: "); } tail121b_118(b, a); }
void sub_141DC0260(void* a, void* b) { { LogFin118b fin; (b != a) ? (void)0 : (fin = LogMsg118b(3, g_file121b_118, 0x156) << "CHECK failed: a != b: "); } tail121b_118(b, a); }

void sub_141DA2570(O88_118f88* s) { s->vt = g_vt88_118f88; if (s != g_sg88_118f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_118f88(s->m); db88_118f88(s); }
void sub_141DC7020(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141E3E630(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }
void sub_141F4A240(D41_118* s) { s->vtbl = g_vt41_118; dm41_118(s->m); db41_118(s); }

struct V_sub_141D83F00 { void (**vt)(void*); };
extern V_sub_141D83F00* g_sub_141D83F00;
void sub_141D83F00() { g_sub_141D83F00->vt[2](g_sub_141D83F00); }

extern u8 vt_sub_141DA08B0; extern void A_sub_141DA08B0(void*); extern void B_sub_141DA08B0(void*, void*);

extern void* g1_sub_141D9AF40; extern void* g2_sub_141D9AF40; extern u8 g3_sub_141D9AF40; extern void A_sub_141D9AF40(void*, void*, i32, u32); extern void B_sub_141D9AF40(void*, u32);
void sub_141D9AF40(u8* p) { u8* b = *reinterpret_cast<u8**>(p + 0x40); if (b != g1_sub_141D9AF40 && b) { if (*reinterpret_cast<long long*>(b + 0x10) >= 0) A_sub_141D9AF40(*reinterpret_cast<void**>(b), &g3_sub_141D9AF40, -6, 0); B_sub_141D9AF40(b, 0x28); } if (p != g2_sub_141D9AF40) { void* o = *reinterpret_cast<void**>(p + 0x18); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } }

extern void T_sub_141D9B790(void*, u8*); extern u8* A_sub_141D9B790(u32, u8*);

extern u8 vt_sub_141DA0E10; extern void A_sub_141DA0E10(void*); extern void B_sub_141DA0E10(void*); void* sub_141DA0E10(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DA0E10; A_sub_141DA0E10(p + 8); *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; B_sub_141DA0E10(p); return p; }

extern u8 vt_sub_141DA2330, g2_sub_141DA2330; extern void* g1_sub_141DA2330; extern void A_sub_141DA2330(void*, void*, i32, u32); extern void B_sub_141DA2330(void*, u32); extern void C_sub_141DA2330(void*); extern void D_sub_141DA2330(void*); extern void T_sub_141DA2330(void*); void sub_141DA2330(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DA2330; u8* b = *reinterpret_cast<u8**>(p + 0x18); if (b != g1_sub_141DA2330 && b) { if (*reinterpret_cast<long long*>(b + 0x10) >= 0) A_sub_141DA2330(*reinterpret_cast<void**>(b), &g2_sub_141DA2330, -6, 0); B_sub_141DA2330(b, 0x28); } C_sub_141DA2330(*reinterpret_cast<void**>(p + 0x20)); D_sub_141DA2330(p + 8); T_sub_141DA2330(p); }

void sub_141D9ABB0(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u32*>(p + 0x20) = 0; }




void sub_141DB8810(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u32*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; }


extern void T_sub_141DA6290(u8*); void sub_141DA6290(u8* p) { if (p[0x10]) { *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) T_sub_141DA6290(p + 8); } }


extern void f_sub_141D86090(); extern u32 A_sub_141D86090(u64, u64, void*, u64*, u32); u64 sub_141D86090(u64 a, u64 b, u64 c, u64 d, u32 e) { if (!a) return 0; u64 buf[4]; buf[0] = 0; buf[3] = 0; buf[2] = a; buf[1] = b; if (!A_sub_141D86090(c, d, reinterpret_cast<void*>(f_sub_141D86090), buf, e)) return 0; return buf[0]; }

extern void A_sub_141D9B790(u8*, u8*); extern u8* B_sub_141D9B790(u32, u8*); void sub_141D9B790(u32 a, u8* b, u8* c) { u32 v = (a << 3) | 2; if (v < 0x80) { c[0] = (u8)v; A_sub_141D9B790(b, c + 1); } else if (v < 0x4000) { c[1] = (u8)(v >> 7); c[0] = (u8)(v | 0x80); A_sub_141D9B790(b, c + 2); } else { A_sub_141D9B790(b, B_sub_141D9B790(v, c)); } }

extern u64 a_sub_141DB8A80, b_sub_141DB8A80, c_sub_141DB8A80; extern u8 d_sub_141DB8A80; extern void f_sub_141DB8A80(); extern void A_sub_141DB8A80(u64*, u8*); extern void B_sub_141DB8A80(u8*); void sub_141DB8A80(u8* p) { if (a_sub_141DB8A80 != 2) { u8 buf[0x18]; *reinterpret_cast<void**>(buf) = &d_sub_141DB8A80; *reinterpret_cast<void**>(buf + 8) = reinterpret_cast<void*>(f_sub_141DB8A80); buf[0x10] = 0; A_sub_141DB8A80(&a_sub_141DB8A80, buf); B_sub_141DB8A80(buf); } *reinterpret_cast<u32*>(p + 0x14) = 0; *reinterpret_cast<u64*>(p + 0x18) = b_sub_141DB8A80; *reinterpret_cast<u32*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x20) = c_sub_141DB8A80; *reinterpret_cast<u32*>(p + 0x10) = 0; }

extern u64 a_sub_141DB8BA0; extern u8 d_sub_141DB8BA0; extern void f_sub_141DB8BA0(); extern void A_sub_141DB8BA0(u64*, u8*); extern void B_sub_141DB8BA0(u8*); void sub_141DB8BA0(u8* p) { if (a_sub_141DB8BA0 != 2) { u8 buf[0x18]; *reinterpret_cast<void**>(buf) = &d_sub_141DB8BA0; *reinterpret_cast<void**>(buf + 8) = reinterpret_cast<void*>(f_sub_141DB8BA0); buf[0x10] = 0; A_sub_141DB8BA0(&a_sub_141DB8BA0, buf); B_sub_141DB8BA0(buf); } *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u32*>(p + 0x20) = 0; }

void sub_141DB9A70(u8* p, u8* q) { if (p == q) return; u32 t; t = *reinterpret_cast<u32*>(p + 0x18); *reinterpret_cast<u32*>(p + 0x18) = *reinterpret_cast<u32*>(q + 0x18); *reinterpret_cast<u32*>(q + 0x18) = t; t = *reinterpret_cast<u32*>(p + 0x1c); *reinterpret_cast<u32*>(p + 0x1c) = *reinterpret_cast<u32*>(q + 0x1c); *reinterpret_cast<u32*>(q + 0x1c) = t; t = *reinterpret_cast<u32*>(p + 0x20); *reinterpret_cast<u32*>(p + 0x20) = *reinterpret_cast<u32*>(q + 0x20); *reinterpret_cast<u32*>(q + 0x20) = t; t = *reinterpret_cast<u32*>(p + 0x10); *reinterpret_cast<u32*>(p + 0x10) = *reinterpret_cast<u32*>(q + 0x10); *reinterpret_cast<u32*>(q + 0x10) = t; u64 u = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<u64*>(p + 8) = *reinterpret_cast<u64*>(q + 8); *reinterpret_cast<u64*>(q + 8) = u; t = *reinterpret_cast<u32*>(p + 0x14); *reinterpret_cast<u32*>(p + 0x14) = *reinterpret_cast<u32*>(q + 0x14); *reinterpret_cast<u32*>(q + 0x14) = t; }

extern u8 g_sub_141DA08B0; extern void A_sub_141DA08B0(u8*); extern void B_sub_141DA08B0(u8*, u8*); u8* sub_141DA08B0(u8* p, u8* q) { *reinterpret_cast<void**>(p) = &g_sub_141DA08B0; A_sub_141DA08B0(p + 8); *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; B_sub_141DA08B0(p, q); return p; }

void F1_sub_141D8D580(u8*, u32);
void sub_141D8D580(u8* c) { F1_sub_141D8D580(c, 0); }

} // namespace wow
