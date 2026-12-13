#include "wow/types.h"

namespace wow {

struct OnceTmp108_086 { void* vt; void* fn; u8 flag; ~OnceTmp108_086(); };
struct Ret108_086 { u64 a, b; };
extern volatile u64 g_state108_086;
extern Ret108_086 g_val108_086;
extern void* g_vt108_086[];
extern void fn108_086();
extern void call_once108_086(volatile u64* s, OnceTmp108_086* t);
#define DEF_ONCE108_086(name) Ret108_086* name(void*, Ret108_086* out) { if (g_state108_086 != 2) { OnceTmp108_086 t; t.vt = g_vt108_086; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_086); call_once108_086(&g_state108_086, &t); } out->a = g_val108_086.a; out->b = g_val108_086.b; return out; }
DEF_ONCE108_086(sub_141583740)

DEF_ONCE108_086(sub_141DF1D20)
DEF_ONCE108_086(sub_141DF1D90)
DEF_ONCE108_086(sub_141E53590)
DEF_ONCE108_086(sub_141E53600)
DEF_ONCE108_086(sub_141E6A550)
DEF_ONCE108_086(sub_141E9F460)
DEF_ONCE108_086(sub_141E9F4D0)
DEF_ONCE108_086(sub_141E9F540)
DEF_ONCE108_086(sub_141EA5600)
DEF_ONCE108_086(sub_141ECD9E0)
DEF_ONCE108_086(sub_141EE3470)
DEF_ONCE108_086(sub_141EEFA70)
DEF_ONCE108_086(sub_141F54210)
DEF_ONCE108_086(sub_141F5D1E0)
DEF_ONCE108_086(sub_141F5D250)
DEF_ONCE108_086(sub_141F5D2C0)
DEF_ONCE108_086(sub_1421E5E10)

extern void T_sub_1415AB760();
void sub_1415AB760() { T_sub_1415AB760(); }
extern void T_sub_1415AD310();
void sub_1415AD310() { T_sub_1415AD310(); }
extern void T_sub_1415AD320();
void sub_1415AD320() { T_sub_1415AD320(); }


struct LogMsg086b { u8 buf[0x40]; LogMsg086b(int level, const char* file, int line); ~LogMsg086b(); LogMsg086b& operator<<(const char* s); };
struct LogFin086b { int x; LogFin086b() = default; void operator=(LogMsg086b& m); };
extern const char g_file121b_086[];
extern void tail121b_086(void* b, void* a);
void sub_141585260(void* a, void* b) { { LogFin086b fin; (b != a) ? (void)0 : (fin = LogMsg086b(3, g_file121b_086, 0x1a0) << "CHECK failed: a != b: "); } tail121b_086(b, a); }

extern void* g_sub_1415883B0; extern void A_sub_1415883B0(void*); extern void T_sub_1415883B0(void*);


extern u8* A_sub_1415BFB70(); extern u32 B_sub_1415BFB70(u8*); extern void C_sub_1415BFB70(void*, u32); u32 sub_1415BFB70(void* p) { u8* q = A_sub_1415BFB70(); C_sub_1415BFB70(p, q && B_sub_1415BFB70(q) ? 1 : 0); return 1; }

extern u8 g1_sub_1415BFCD0, g2_sub_1415BFCD0, g3_sub_1415BFCD0; extern void* A_sub_1415BFCD0(void*, u32, void*, u32); extern void B_sub_1415BFCD0(void*, u32, void*); u32 sub_1415BFCD0() { void* p = A_sub_1415BFCD0(&g1_sub_1415BFCD0, 2, &g2_sub_1415BFCD0, 0xfa2); if (p) B_sub_1415BFCD0(p, 0, &g3_sub_1415BFCD0); return 0; }


extern void T_sub_14158E780(const char*, u64, void*); void sub_14158E780(const char* s, void* d) { u64 n = 0; while (s[n]) ++n; T_sub_14158E780(s, n, d); }

u8 sub_1415967E0(i32* p) { i32 a = p[0], b = p[1]; return (a < 0 ? -a : a) >= (b < 0 ? -b : b); }

extern u8* h_sub_1415883B0; extern void X_sub_1415883B0(u8*); extern void Y_sub_1415883B0(u8*); void sub_1415883B0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x10); if (f & 7) { *reinterpret_cast<u32*>(p + 0x28) = 0; if ((f >> 1) & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x18); if (a != h_sub_1415883B0) { **reinterpret_cast<u8**>(a) = 0; *reinterpret_cast<u64*>(a + 8) = 0; } } if ((*reinterpret_cast<u32*>(p + 0x10) >> 2) & 1) { u8* b = *reinterpret_cast<u8**>(p + 0x20); if (b) X_sub_1415883B0(b); } } *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) Y_sub_1415883B0(p + 8); }

extern u8 a_sub_141589140; extern void f_sub_141589140(); extern void A_sub_141589140(u8*, void*); extern u64 b_sub_141589140; extern void B_sub_141589140(); extern u64 c_sub_141589140; extern void C_sub_141589140(u64, u64); void sub_141589140() { A_sub_141589140(&a_sub_141589140, reinterpret_cast<void*>(f_sub_141589140)); if (!b_sub_141589140) B_sub_141589140(); C_sub_141589140(c_sub_141589140, b_sub_141589140); }

extern u8 a_sub_141DC0A40; extern void f_sub_141DC0A40(); extern void A_sub_141DC0A40(u8*, void*); extern u64 b_sub_141DC0A40; extern void B_sub_141DC0A40(); extern u64 c_sub_141DC0A40; extern void C_sub_141DC0A40(u64, u64); void sub_141DC0A40() { A_sub_141DC0A40(&a_sub_141DC0A40, reinterpret_cast<void*>(f_sub_141DC0A40)); if (!b_sub_141DC0A40) B_sub_141DC0A40(); C_sub_141DC0A40(c_sub_141DC0A40, b_sub_141DC0A40); }
extern u8 a_sub_141E65BA0; extern void f_sub_141E65BA0(); extern void A_sub_141E65BA0(u8*, void*); extern u64 b_sub_141E65BA0; extern void B_sub_141E65BA0(); extern u64 c_sub_141E65BA0; extern void C_sub_141E65BA0(u64, u64); void sub_141E65BA0() { A_sub_141E65BA0(&a_sub_141E65BA0, reinterpret_cast<void*>(f_sub_141E65BA0)); if (!b_sub_141E65BA0) B_sub_141E65BA0(); C_sub_141E65BA0(c_sub_141E65BA0, b_sub_141E65BA0); }
extern u8 a_sub_141F064C0; extern void f_sub_141F064C0(); extern void A_sub_141F064C0(u8*, void*); extern u64 b_sub_141F064C0; extern void B_sub_141F064C0(); extern u64 c_sub_141F064C0; extern void C_sub_141F064C0(u64, u64); void sub_141F064C0() { A_sub_141F064C0(&a_sub_141F064C0, reinterpret_cast<void*>(f_sub_141F064C0)); if (!b_sub_141F064C0) B_sub_141F064C0(); C_sub_141F064C0(c_sub_141F064C0, b_sub_141F064C0); }

} // namespace wow
