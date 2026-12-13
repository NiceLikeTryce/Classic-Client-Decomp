#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141ED3110(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED3150(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED3190(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED31D0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct Inner69 {
    virtual void destroy(int flags);
};

struct Obj69 {
    void* vtbl;
    u64 base;
    u64 pad;
    Inner69* a;
};

extern void* g_vtbl69[];
extern Obj69* g_singleton69;
extern void dtor_base69(void* p);
extern void dtor_self69(void* p);

void sub_141ED0CC0(Obj69* self) {
    self->vtbl = g_vtbl69;
    if (self != g_singleton69 && self->a) {
        self->a->destroy(1);
    }
    dtor_base69(&self->base);
    dtor_self69(self);
}

struct Obj122 {
    void* vtbl;
    u64 base;
    u64 pad;
    Inner69* a;
    Inner69* b;
};
extern void free_sized123(void* p, u32 sz);

void* sub_141ED13A0(Obj122* self, u32 flags) {
    self->vtbl = g_vtbl69;
    if (self != reinterpret_cast<Obj122*>(g_singleton69)) {
        if (self->a) self->a->destroy(1);
        if (self->b) self->b->destroy(1);
    }
    dtor_base69(&self->base);
    dtor_self69(self);
    if (flags & 1) {
        free_sized123(self, 0x28);
    }
    return self;
}

struct Inner69_123 { virtual void destroy(int f); };
struct O69_123 { void* vtbl; u8 m[8]; u64 pad; Inner69_123* a; };
extern void* g_vt69_123[];
extern O69_123* g_single69_123;
extern void dm69_123(void* p);
extern void db69_123(void* p);
void sub_141ED0D10(O69_123* s) { s->vtbl = g_vt69_123; if (s != g_single69_123 && s->a) s->a->destroy(1); dm69_123(s->m); db69_123(s); }
void sub_141EE7E90(O69_123* s) { s->vtbl = g_vt69_123; if (s != g_single69_123 && s->a) s->a->destroy(1); dm69_123(s->m); db69_123(s); }

struct OnceTmp108_123 { void* vt; void* fn; u8 flag; ~OnceTmp108_123(); };
struct Ret108_123 { u64 a, b; };
extern volatile u64 g_state108_123;
extern Ret108_123 g_val108_123;
extern void* g_vt108_123[];
extern void fn108_123();
extern void call_once108_123(volatile u64* s, OnceTmp108_123* t);
#define DEF_ONCE108_123(name) Ret108_123* name(void*, Ret108_123* out) { if (g_state108_123 != 2) { OnceTmp108_123 t; t.vt = g_vt108_123; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_123); call_once108_123(&g_state108_123, &t); } out->a = g_val108_123.a; out->b = g_val108_123.b; return out; }
DEF_ONCE108_123(sub_141ED3210)
DEF_ONCE108_123(sub_141ED33D0)
DEF_ONCE108_123(sub_141ED3590)
DEF_ONCE108_123(sub_141EE3550)
DEF_ONCE108_123(sub_141EE93E0)
DEF_ONCE108_123(sub_141EE95A0)
DEF_ONCE108_123(sub_141EF7520)
DEF_ONCE108_123(sub_141EF76E0)

struct I88_123f88 { virtual void destroy(int f); }; struct O88_123f88 { void* vt; u8 m[8]; u64 pad; I88_123f88* a; I88_123f88* b; }; extern void* g_vt88_123f88[]; extern O88_123f88* g_sg88_123f88; extern void dm88_123f88(void*); extern void db88_123f88(void*);
void sub_141ED0910(O88_123f88* s) { s->vt = g_vt88_123f88; if (s != g_sg88_123f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_123f88(s->m); db88_123f88(s); }
void sub_141ED0A90(O88_123f88* s) { s->vt = g_vt88_123f88; if (s != g_sg88_123f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_123f88(s->m); db88_123f88(s); }

struct LogMsg123 { u8 buf[0x40]; LogMsg123(int level, const char* file, int line); ~LogMsg123(); LogMsg123& operator<<(const char* s); };
struct LogFin123 { int x; LogFin123() = default; void operator=(LogMsg123& m); };
extern const char g_file121_123[];
extern void tail121_123(void* b, void* a);
void sub_141ECDEB0(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x2ab) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141ED5040(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0xc59) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141ED5310(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x5e9) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141ED5710(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x39d) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141EEA0A0(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0xb96) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141EF1CD0(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x171) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141EF8410(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x947) << "CHECK failed: a != b: "); } tail121_123(b, a); }
void sub_141EF8610(void* a, void* b) { { LogFin123 fin; (b != a) ? (void)0 : (fin = LogMsg123(3, g_file121_123, 0x82d) << "CHECK failed: a != b: "); } tail121_123(b, a); }


struct LogMsg123b { u8 buf[0x40]; LogMsg123b(int level, const char* file, int line); ~LogMsg123b(); LogMsg123b& operator<<(const char* s); };
struct LogFin123b { int x; LogFin123b() = default; void operator=(LogMsg123b& m); };
extern const char g_file121b_123[];
extern void tail121b_123(void* b, void* a);
void sub_141ECE0A0(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x3ef) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141ED5BD0(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0xf82) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141ED5EF0(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0xe53) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EE3D30(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x642) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EE3F40(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x404) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EE42A0(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x2ce) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EEA400(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0xd63) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EF00A0(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x1de) << "CHECK failed: a != b: "); } tail121b_123(b, a); }
void sub_141EF8210(void* a, void* b) { { LogFin123b fin; (b != a) ? (void)0 : (fin = LogMsg123b(3, g_file121b_123, 0x713) << "CHECK failed: a != b: "); } tail121b_123(b, a); }

extern u8 vt_sub_141EF2830; extern void A_sub_141EF2830(void*); extern void B_sub_141EF2830(void*, void*);

extern u8 vt_sub_141ECFF80; extern void A_sub_141ECFF80(void*); extern void B_sub_141ECFF80(void*, void*);

void sub_141EC2940(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; }

extern u8 vt_sub_141ED0BF0; extern void* g_sub_141ED0BF0; extern void A_sub_141ED0BF0(void*); extern void T_sub_141ED0BF0(void*);
void sub_141ED0BF0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141ED0BF0; if (p != g_sub_141ED0BF0) { void* o = *reinterpret_cast<void**>(p + 0x18); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x20); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x28); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141ED0BF0(p + 8); T_sub_141ED0BF0(p); }

extern u8 vt_sub_141EE7B60; extern void* g_sub_141EE7B60; extern void A_sub_141EE7B60(void*); extern void T_sub_141EE7B60(void*);
void sub_141EE7B60(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141EE7B60; if (p != g_sub_141EE7B60) { void* o = *reinterpret_cast<void**>(p + 0x18); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x20); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x28); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141EE7B60(p + 8); T_sub_141EE7B60(p); }
extern u8 vt_sub_141F39EE0; extern void* g_sub_141F39EE0; extern void A_sub_141F39EE0(void*); extern void T_sub_141F39EE0(void*);
void sub_141F39EE0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141F39EE0; if (p != g_sub_141F39EE0) { void* o = *reinterpret_cast<void**>(p + 0x18); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x20); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); o = *reinterpret_cast<void**>(p + 0x28); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141F39EE0(p + 8); T_sub_141F39EE0(p); }


extern u8** g_sub_141EC1740; extern void* A_sub_141EC1740(u32, void*, void*); extern void B_sub_141EC1740(void*, void*);
void sub_141EC1740(u8* p, void* b) { if (p[0x10] & 1) { void* d = *reinterpret_cast<void**>(p + 0x18); if (!d) d = g_sub_141EC1740[3]; b = A_sub_141EC1740(1, d, b); } u8* o = *reinterpret_cast<u8**>(p + 8); if (o && *reinterpret_cast<u64*>(o + 8)) B_sub_141EC1740(p + 8, b); }

extern u8 g_sub_141ECFF80; extern void A_sub_141ECFF80(u8*); extern void B_sub_141ECFF80(u8*, void*); u8* sub_141ECFF80(u8* p, void* q) { *reinterpret_cast<void**>(p) = &g_sub_141ECFF80; A_sub_141ECFF80(p + 8); *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; B_sub_141ECFF80(p, q); return p; }

extern u8* g_sub_141EE5C40; void sub_141EE5C40(u8* p) { if (p != g_sub_141EE5C40) { u8* q = *reinterpret_cast<u8**>(p + 0x30); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8 g_sub_141EF2830; extern void A_sub_141EF2830(u8*); extern void B_sub_141EF2830(u8*, void*); u8* sub_141EF2830(u8* p, void* q) { *reinterpret_cast<void**>(p) = &g_sub_141EF2830; A_sub_141EF2830(p + 8); *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; B_sub_141EF2830(p, q); return p; }

extern u8* g_sub_141EC14E0; extern void A_sub_141EC14E0(u32, u8*, u8*); extern void B_sub_141EC14E0(u8*, u8*); void sub_141EC14E0(u8* p, u8* q) { if (p[0x10] & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x18); if (!a) a = *reinterpret_cast<u8**>(g_sub_141EC14E0 + 0x18); A_sub_141EC14E0(2, a, q); } u8* b = *reinterpret_cast<u8**>(p + 8); if (b && *reinterpret_cast<u64*>(b + 8)) B_sub_141EC14E0(p + 8, q); }

extern void A_sub_141EE0320(u8*, u8**, u8*); u8 sub_141EE0320(u8* p, u8* q) { u8* a; A_sub_141EE0320(p, &a, q + 0x10); if (!a) return 0; u8* b = *reinterpret_cast<u8**>(a + 0x10); auto vt = *reinterpret_cast<void (*const**)(u8*, u8*)>(b); vt[1](b, q); return 1; }

} // namespace wow
