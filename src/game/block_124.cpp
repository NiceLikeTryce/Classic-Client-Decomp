#include "wow/types.h"

namespace wow {

struct OnceTmp108_124 { void* vt; void* fn; u8 flag; ~OnceTmp108_124(); };
struct Ret108_124 { u64 a, b; };
extern volatile u64 g_state108_124;
extern Ret108_124 g_val108_124;
extern void* g_vt108_124[];
extern void fn108_124();
extern void call_once108_124(volatile u64* s, OnceTmp108_124* t);
#define DEF_ONCE108_124(name) Ret108_124* name(void*, Ret108_124* out) { if (g_state108_124 != 2) { OnceTmp108_124 t; t.vt = g_vt108_124; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_124); call_once108_124(&g_state108_124, &t); } out->a = g_val108_124.a; out->b = g_val108_124.b; return out; }
DEF_ONCE108_124(sub_141F08BB0)
DEF_ONCE108_124(sub_141F08D00)
DEF_ONCE108_124(sub_141F08EC0)
DEF_ONCE108_124(sub_141F15360)
DEF_ONCE108_124(sub_141F222A0)
DEF_ONCE108_124(sub_141F22460)
DEF_ONCE108_124(sub_141F3BC20)
DEF_ONCE108_124(sub_141F3BDE0)

struct I88_124f88 { virtual void destroy(int f); }; struct O88_124f88 { void* vt; u8 m[8]; u64 pad; I88_124f88* a; I88_124f88* b; }; extern void* g_vt88_124f88[]; extern O88_124f88* g_sg88_124f88; extern void dm88_124f88(void*); extern void db88_124f88(void*);
void sub_141F20750(O88_124f88* s) { s->vt = g_vt88_124f88; if (s != g_sg88_124f88) { if (s->a) s->a->destroy(1); if (s->b) s->b->destroy(1); } dm88_124f88(s->m); db88_124f88(s); }

struct LogMsg124 { u8 buf[0x40]; LogMsg124(int level, const char* file, int line); ~LogMsg124(); LogMsg124& operator<<(const char* s); };
struct LogFin124 { int x; LogFin124() = default; void operator=(LogMsg124& m); };
extern const char g_file121_124[];
extern void tail121_124(void* b, void* a);
void sub_141F09720(void* a, void* b) { { LogFin124 fin; (b != a) ? (void)0 : (fin = LogMsg124(3, g_file121_124, 0x439) << "CHECK failed: a != b: "); } tail121_124(b, a); }
void sub_141F22940(void* a, void* b) { { LogFin124 fin; (b != a) ? (void)0 : (fin = LogMsg124(3, g_file121_124, 0x821) << "CHECK failed: a != b: "); } tail121_124(b, a); }
void sub_141F230F0(void* a, void* b) { { LogFin124 fin; (b != a) ? (void)0 : (fin = LogMsg124(3, g_file121_124, 0x390) << "CHECK failed: a != b: "); } tail121_124(b, a); }
void sub_141F3C8F0(void* a, void* b) { { LogFin124 fin; (b != a) ? (void)0 : (fin = LogMsg124(3, g_file121_124, 0x90f) << "CHECK failed: a != b: "); } tail121_124(b, a); }

extern void T_sub_141F307F0(void*);
void sub_141F307F0(u8* p) { T_sub_141F307F0(p + (296)); }


struct LogMsg124b { u8 buf[0x40]; LogMsg124b(int level, const char* file, int line); ~LogMsg124b(); LogMsg124b& operator<<(const char* s); };
struct LogFin124b { int x; LogFin124b() = default; void operator=(LogMsg124b& m); };
extern const char g_file121b_124[];
extern void tail121b_124(void* b, void* a);
void sub_141F017D0(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0x353) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F04210(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0x1f3) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F09950(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xa44) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F0A240(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xd70) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F0A410(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xe5c) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F15940(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0x2fd) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F15A70(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xcc2) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F15FC0(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xda2) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F239C0(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xe60) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F3CF60(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xa1f) << "CHECK failed: a != b: "); } tail121b_124(b, a); }
void sub_141F3D420(void* a, void* b) { { LogFin124b fin; (b != a) ? (void)0 : (fin = LogMsg124b(3, g_file121b_124, 0xde0) << "CHECK failed: a != b: "); } tail121b_124(b, a); }

void sub_141F2C410(u8* a, void* b) { reinterpret_cast<void (*)(void*, void*, u32)>(*reinterpret_cast<void**>(a + 8))(*reinterpret_cast<void**>(a + 0x18), b, *reinterpret_cast<u32*>(a + 0x10)); }

void sub_141F191C0(u8* p) { u64 z = 0; *reinterpret_cast<u64*>(p + 0x10) = z; p[0x18] = (u8)z; *reinterpret_cast<u32*>(p + 0x1c) = (u32)z; }

extern void* A_sub_141F28CD0();
void sub_141F28CD0(u32 a, void* b, void* c) { void* o = A_sub_141F28CD0(); (*reinterpret_cast<void(***)(void*, u32, u32, u32, void*, void*)>(o))[3](o, 0x65446991, 3, a, b, c); }

extern u8 vt_sub_141F13DB0; extern void* g_sub_141F13DB0; extern void A_sub_141F13DB0(void*); extern void B_sub_141F13DB0(void*); extern void T_sub_141F13DB0(void*);
void sub_141F13DB0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141F13DB0; if (p != g_sub_141F13DB0) { void* o = *reinterpret_cast<void**>(p + 0x18); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141F13DB0(*reinterpret_cast<void**>(p + 0x20)); B_sub_141F13DB0(p + 8); T_sub_141F13DB0(p); }

void sub_141F191D0(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; p[0x18] = 0; }

extern u8 g1_sub_141F064C0; extern void* g2_sub_141F064C0; extern void A_sub_141F064C0(void*, void*); extern void B_sub_141F064C0(); extern void T_sub_141F064C0(void*, void*);
void sub_141F064C0() { A_sub_141F064C0(&g1_sub_141F064C0, (void*)&sub_141F064C0); if (!g2_sub_141F064C0) B_sub_141F064C0(); T_sub_141F064C0(&g1_sub_141F064C0, g2_sub_141F064C0); }

extern void A_sub_141F14C70(u8*); extern void T_sub_141F14C70(u8*); void sub_141F14C70(u8* p) { A_sub_141F14C70(p); *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) T_sub_141F14C70(p + 8); }

extern u8 g_sub_141F328B0; extern void A_sub_141F328B0(u8*); extern void B_sub_141F328B0(u8*); extern void T_sub_141F328B0(u8*); void sub_141F328B0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_141F328B0; A_sub_141F328B0(p + 0xa8); B_sub_141F328B0(p + 0x80); B_sub_141F328B0(p + 0x58); A_sub_141F328B0(p + 0x30); T_sub_141F328B0(p + 8); }


extern u8* g_sub_141F22720; u8 sub_141F22720(u8* p) { if (p[0x10] & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x18); if (!a) a = *reinterpret_cast<u8**>(g_sub_141F22720 + 0x18); auto vt = *reinterpret_cast<u8 (*const**)(u8*)>(a); if (!vt[4](a)) return 0; } if ((*reinterpret_cast<u32*>(p + 0x10) >> 1) & 1) { u8* b = *reinterpret_cast<u8**>(p + 0x20); if (!b) b = *reinterpret_cast<u8**>(g_sub_141F22720 + 0x20); auto vt = *reinterpret_cast<u8 (*const**)(u8*)>(b); if (!vt[4](b)) return 0; } return 1; }

extern u8 g_sub_141F397F0; extern void A_sub_141F397F0(u8*); extern void B_sub_141F397F0(u8*, u8*); u8* sub_141F397F0(u8* p, u8* q) { *reinterpret_cast<void**>(p) = &g_sub_141F397F0; A_sub_141F397F0(p + 8); *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; *reinterpret_cast<u64*>(p + 0x50) = 0; B_sub_141F397F0(p, q); return p; }

extern u8* g_sub_141F3C120; u8 sub_141F3C120(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x10); if (!(f & 0x40)) return 0; if ((f >> 6) & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x30); if (!a) a = *reinterpret_cast<u8**>(g_sub_141F3C120 + 0x30); auto vt = *reinterpret_cast<u8 (*const**)(u8*)>(a); if (!vt[4](a)) return 0; } return 1; }

void F1_sub_141F0FCB0(u64, u64, u32);
void sub_141F0FCB0(u64 c, u64 d) {
    F1_sub_141F0FCB0(c, d, 0x811c9dc5);
}

} // namespace wow
