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

} // namespace wow
