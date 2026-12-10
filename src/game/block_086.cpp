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

} // namespace wow
