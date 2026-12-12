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
void sub_1415883B0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x10); if (f & 7) { *reinterpret_cast<u32*>(p + 0x28) = 0; if ((f >> 1) & 1) { u8* d = *reinterpret_cast<u8**>(p + 0x18); if (d != g_sub_1415883B0) { **reinterpret_cast<u8**>(d) = 0; *reinterpret_cast<u64*>(d + 8) = 0; } } if ((*reinterpret_cast<u32*>(p + 0x10) >> 2) & 1) { void* o = *reinterpret_cast<void**>(p + 0x20); if (o) A_sub_1415883B0(o); } } *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) T_sub_1415883B0(p + 8); }

} // namespace wow
