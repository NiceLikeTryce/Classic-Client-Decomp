#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141EB94F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9530(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9570(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB95B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB95F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9630(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9670(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB96B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB96F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

extern void* g_vtbl51[];
extern void base_ctor51(void* p);

void* sub_141E91990(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl51;
    base_ctor51(self + 8);
    *reinterpret_cast<u64*>(self + 0x10) = 0;
    *reinterpret_cast<u64*>(self + 0x18) = 0;
    *reinterpret_cast<u64*>(self + 0x20) = 0;
    return self;
}

struct Inner122 {
    u64 pad;
    u64 count;
};

struct Node122 {
    u64 vtbl;
    Inner122* child;
    u8 flags;
    u8 pad11[7];
    void* inner;
};

extern Node122* g_def122;
extern void* transform122(int mode, void* inner, void* val);
extern void* tail122(Inner122** pchild, void* val);

void* sub_141E8F280(Node122* self, void* val) {
    if (self->flags & 1) {
        void* p = self->inner;
        if (!p) {
            p = g_def122->inner;
        }
        val = transform122(1, p, val);
    }
    if (self->child && self->child->count != 0) {
        return tail122(&self->child, val);
    }
    return val;
}

struct Inner69_122 { virtual void destroy(int f); };
struct O69_122 { void* vtbl; u8 m[8]; u64 pad; Inner69_122* a; };
extern void* g_vt69_122[];
extern O69_122* g_single69_122;
extern void dm69_122(void* p);
extern void db69_122(void* p);
void sub_141EB6AA0(O69_122* s) { s->vtbl = g_vt69_122; if (s != g_single69_122 && s->a) s->a->destroy(1); dm69_122(s->m); db69_122(s); }

struct OnceTmp108_122 { void* vt; void* fn; u8 flag; ~OnceTmp108_122(); };
struct Ret108_122 { u64 a, b; };
extern volatile u64 g_state108_122;
extern Ret108_122 g_val108_122;
extern void* g_vt108_122[];
extern void fn108_122();
extern void call_once108_122(volatile u64* s, OnceTmp108_122* t);
#define DEF_ONCE108_122(name) Ret108_122* name(void*, Ret108_122* out) { if (g_state108_122 != 2) { OnceTmp108_122 t; t.vt = g_vt108_122; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_122); call_once108_122(&g_state108_122, &t); } out->a = g_val108_122.a; out->b = g_val108_122.b; return out; }
DEF_ONCE108_122(sub_141E8BC50)
DEF_ONCE108_122(sub_141E8BE10)
DEF_ONCE108_122(sub_141E92BD0)
DEF_ONCE108_122(sub_141E92C40)
DEF_ONCE108_122(sub_141EAABD0)
DEF_ONCE108_122(sub_141EB9730)
DEF_ONCE108_122(sub_141EB98F0)
DEF_ONCE108_122(sub_141EB9AB0)

struct I88_122f88 { virtual void destroy(int f); }; struct O88_122f88 { void* vt; u8 m[8]; u64 pad; I88_122f88* a; I88_122f88* b; }; extern void* g_vt88_122f88[]; extern O88_122f88* g_sg88_122f88; extern void dm88_122f88(void*); extern void db88_122f88(void*);
void sub_141E8A6C0(O88_122f88* s) { s->vt = g_vt88_122f88; if (s != g_sg88_122f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_122f88(s->m); db88_122f88(s); }
void sub_141E8A830(O88_122f88* s) { s->vt = g_vt88_122f88; if (s != g_sg88_122f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_122f88(s->m); db88_122f88(s); }
void sub_141E8A930(O88_122f88* s) { s->vt = g_vt88_122f88; if (s != g_sg88_122f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_122f88(s->m); db88_122f88(s); }
void sub_141E91A30(O88_122f88* s) { s->vt = g_vt88_122f88; if (s != g_sg88_122f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_122f88(s->m); db88_122f88(s); }


struct LogMsg122 { u8 buf[0x40]; LogMsg122(int level, const char* file, int line); ~LogMsg122(); LogMsg122& operator<<(const char* s); };
struct LogFin122 { int x; LogFin122() = default; void operator=(LogMsg122& m); };
extern const char g_file121_122[];
extern void tail121_122(void* b, void* a);
void sub_141E8C320(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0xb77) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E8C480(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x543) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E8C5B0(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x630) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E8C900(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x984) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E8CD80(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x34d) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E933A0(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x236) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E93BF0(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0xa5d) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141E93D50(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x94e) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141EAB8E0(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0xb70) << "CHECK failed: a != b: "); } tail121_122(b, a); }
void sub_141EBAAB0(void* a, void* b) { { LogFin122 fin; (b != a) ? (void)0 : (fin = LogMsg122(3, g_file121_122, 0x1ab8) << "CHECK failed: a != b: "); } tail121_122(b, a); }

extern void T_sub_141EB3AC0();
void sub_141EB3AC0() { T_sub_141EB3AC0(); }


struct LogMsg122b { u8 buf[0x40]; LogMsg122b(int level, const char* file, int line); ~LogMsg122b(); LogMsg122b& operator<<(const char* s); };
struct LogFin122b { int x; LogFin122b() = default; void operator=(LogMsg122b& m); };
extern const char g_file121b_122[];
extern void tail121b_122(void* b, void* a);
void sub_141E8CC50(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x260) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141E9FE00(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x639) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141E9FF30(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x80b) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EABBD0(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x4b2) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EABF10(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x6ad) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EAC140(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x991) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBAE20(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x1d55) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBAF80(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x1e69) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBB110(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x1c18) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBB2D0(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x995) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBB970(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x1670) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBC250(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x149c) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBC380(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x158d) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBC6E0(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x1198) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBC810(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0xb9f) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBC9E0(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0xc8b) << "CHECK failed: a != b: "); } tail121b_122(b, a); }
void sub_141EBCE70(void* a, void* b) { { LogFin122b fin; (b != a) ? (void)0 : (fin = LogMsg122b(3, g_file121b_122, 0x810) << "CHECK failed: a != b: "); } tail121b_122(b, a); }

extern void* A_sub_141E9F700();
void sub_141E9F700(u8* p) { *reinterpret_cast<void**>(p + 0x18) = A_sub_141E9F700(); *reinterpret_cast<void**>(p + 0x20) = A_sub_141E9F700(); }

extern void A_sub_141E98E00(void*); extern void B_sub_141E98E00(void*); extern void C_sub_141E98E00(void*); extern void D_sub_141E98E00(void*);
void sub_141E98E00(u8* p) { A_sub_141E98E00(p); B_sub_141E98E00(p + 0x40); C_sub_141E98E00(p + 0x20); D_sub_141E98E00(p); }

extern void* g_sub_141EA1F90; extern void* A_sub_141EA1F90(u32, void*, void*); extern void* T_sub_141EA1F90(void*, void*); void* sub_141EA1F90(u8* p, void* b) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(reinterpret_cast<u8*>(g_sub_141EA1F90) + 0x18); b = A_sub_141EA1F90(1, r, b); } u8* a = *reinterpret_cast<u8**>(p + 8); if (a && *reinterpret_cast<u64*>(a + 8)) return T_sub_141EA1F90(p + 8, b); return b; }

extern u8* g_sub_141E853E0; void sub_141E853E0(u8* p) { if (p == g_sub_141E853E0) return; u8* a = *reinterpret_cast<u8**>(p + 0x18); if (a) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(a); vt[0](a, 1); } u8* b = *reinterpret_cast<u8**>(p + 0x30); if (b) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(b); vt[0](b, 1); } }

extern u8* A_sub_141E9B180(u64, u64, u64, u64); extern void B_sub_141E9B180(u8*, u64*); void sub_141E9B180(u64 a, u64 b, u64 c, u64 d) { u8* p = A_sub_141E9B180(a, b, c, d); if (!p) return; B_sub_141E9B180(p + 0x1e8, &d); }

extern u8* g_sub_141E9B290; extern void A_sub_141E9B290(void*, void*, u8*); void* sub_141E9B290(void* a, void* b, u8* c) { u8* r = *reinterpret_cast<u8**>(c + 0x50); if (!r) r = *reinterpret_cast<u8**>(g_sub_141E9B290 + 0x50); A_sub_141E9B290(a, b, r + 0x18); return b; }

void sub_141EB1D00(u8* p, u64* q) { auto fn = *reinterpret_cast<void (**)(u32, u64)>(p + 8); fn(*reinterpret_cast<u32*>(p + 0x14), *q); }

} // namespace wow
