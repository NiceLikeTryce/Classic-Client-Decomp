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

} // namespace wow
