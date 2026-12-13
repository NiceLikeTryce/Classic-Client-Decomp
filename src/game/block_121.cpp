#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141E409C0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A00(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A80(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BD40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BD80(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BDC0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BE00(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BE40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct D41_121 { void* vtbl; u8 m[8]; };
extern void* g_vt41_121[];
extern void dm41_121(void* p);
extern void db41_121(void* p);
void sub_141E566B0(D41_121* s) { s->vtbl = g_vt41_121; dm41_121(s->m); db41_121(s); }
void sub_141E6DA00(D41_121* s) { s->vtbl = g_vt41_121; dm41_121(s->m); db41_121(s); }

struct Inner69_121 { virtual void destroy(int f); };
struct O69_121 { void* vtbl; u8 m[8]; u64 pad; Inner69_121* a; };
extern void* g_vt69_121[];
extern O69_121* g_single69_121;
extern void dm69_121(void* p);
extern void db69_121(void* p);
void sub_141E565D0(O69_121* s) { s->vtbl = g_vt69_121; if (s != g_single69_121 && s->a) s->a->destroy(1); dm69_121(s->m); db69_121(s); }
void sub_141E792D0(O69_121* s) { s->vtbl = g_vt69_121; if (s != g_single69_121 && s->a) s->a->destroy(1); dm69_121(s->m); db69_121(s); }

struct OnceTmp108_121 { void* vt; void* fn; u8 flag; ~OnceTmp108_121(); };
struct Ret108_121 { u64 a, b; };
extern volatile u64 g_state108_121;
extern Ret108_121 g_val108_121;
extern void* g_vt108_121[];
extern void fn108_121();
extern void call_once108_121(volatile u64* s, OnceTmp108_121* t);
#define DEF_ONCE108_121(name) Ret108_121* name(void*, Ret108_121* out) { if (g_state108_121 != 2) { OnceTmp108_121 t; t.vt = g_vt108_121; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_121); call_once108_121(&g_state108_121, &t); } out->a = g_val108_121.a; out->b = g_val108_121.b; return out; }
DEF_ONCE108_121(sub_141E40AC0)
DEF_ONCE108_121(sub_141E40C80)
DEF_ONCE108_121(sub_141E40E40)
DEF_ONCE108_121(sub_141E57490)
DEF_ONCE108_121(sub_141E57500)
DEF_ONCE108_121(sub_141E5D4A0)
DEF_ONCE108_121(sub_141E5D660)
DEF_ONCE108_121(sub_141E66DE0)
DEF_ONCE108_121(sub_141E6F1D0)
DEF_ONCE108_121(sub_141E6F390)
DEF_ONCE108_121(sub_141E7BE80)
DEF_ONCE108_121(sub_141E7C040)
DEF_ONCE108_121(sub_141E7C200)

struct LogMsg121 { u8 buf[0x40]; LogMsg121(int level, const char* file, int line); ~LogMsg121(); LogMsg121& operator<<(const char* s); };
struct LogFin121 { int x; LogFin121() = default; void operator=(LogMsg121& m); };
extern const char g_file121_121[];
extern void tail121_121(void* b, void* a);
void sub_141E57DC0(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x5aa) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E5E280(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x798) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E706E0(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x1f1) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7D810(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0xa57) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7DA10(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0xdfc) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7DC10(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0xb8e) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7E090(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x148c) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7E710(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x15cf) << "CHECK failed: a != b: "); } tail121_121(b, a); }
void sub_141E7E8A0(void* a, void* b) { { LogFin121 fin; (b != a) ? (void)0 : (fin = LogMsg121(3, g_file121_121, 0x173a) << "CHECK failed: a != b: "); } tail121_121(b, a); }


struct LogMsg121b { u8 buf[0x40]; LogMsg121b(int level, const char* file, int line); ~LogMsg121b(); LogMsg121b& operator<<(const char* s); };
struct LogFin121b { int x; LogFin121b() = default; void operator=(LogMsg121b& m); };
extern const char g_file121b_121[];
extern void tail121b_121(void* b, void* a);
void sub_141E41F00(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x1a54) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E42720(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x899) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E42D30(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0xb54) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E43F60(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x146a) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E5DE00(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0xb0c) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E5E410(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x2c1) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E5E550(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0xa26) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E65660(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x145) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E67830(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x2bf) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E70260(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0xc0b) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E7DF10(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x6aa) << "CHECK failed: a != b: "); } tail121b_121(b, a); }
void sub_141E7E5B0(void* a, void* b) { { LogFin121b fin; (b != a) ? (void)0 : (fin = LogMsg121b(3, g_file121b_121, 0x1a1b) << "CHECK failed: a != b: "); } tail121b_121(b, a); }

extern void* g_sub_141E524B0; extern void A_sub_141E524B0(void*); extern void T_sub_141E524B0(void*, u32);
void sub_141E524B0() { void* p = g_sub_141E524B0; g_sub_141E524B0 = 0; if (p) { A_sub_141E524B0(p); T_sub_141E524B0(p, 0x80); } }

extern u8 g1_sub_141E65BA0; extern void* g2_sub_141E65BA0; extern void A_sub_141E65BA0(void*, void*); extern void B_sub_141E65BA0(); extern void T_sub_141E65BA0(void*, void*);
void sub_141E65BA0() { A_sub_141E65BA0(&g1_sub_141E65BA0, (void*)&sub_141E65BA0); if (!g2_sub_141E65BA0) B_sub_141E65BA0(); T_sub_141E65BA0(&g1_sub_141E65BA0, g2_sub_141E65BA0); }

extern u8 vt_sub_141E78AE0; extern void* g_sub_141E78AE0; extern void A_sub_141E78AE0(void*); extern void B_sub_141E78AE0(void*); extern void T_sub_141E78AE0(void*); void sub_141E78AE0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141E78AE0; if (p != g_sub_141E78AE0) { u8* c = *reinterpret_cast<u8**>(p + 0x18); if (c) (*reinterpret_cast<void(***)(void*, u32)>(c))[0](c, 1); for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0x34); ++i) { u8* d = (*reinterpret_cast<u8***>(p + 0x28))[i]; if (d) (*reinterpret_cast<void(***)(void*, u32)>(d))[0](d, 1); } A_sub_141E78AE0(*reinterpret_cast<void**>(p + 0x28)); } B_sub_141E78AE0(p + 8); T_sub_141E78AE0(p); }

void sub_141E59660(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; p[0x38] = 0; }

extern void* T_sub_141E739A0(u8*, void*); void* sub_141E739A0(u8* p, void* q) { if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) return T_sub_141E739A0(p + 8, q); return q; }

extern u8 g_sub_141E78110; extern void A_sub_141E78110(u8*); extern void B_sub_141E78110(u8*, void*); u8* sub_141E78110(u8* p, void* q) { *reinterpret_cast<void**>(p) = &g_sub_141E78110; A_sub_141E78110(p + 8); *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; B_sub_141E78110(p, q); return p; }

} // namespace wow
