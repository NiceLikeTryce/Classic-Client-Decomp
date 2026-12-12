#include "wow/types.h"

namespace wow {

extern void T_sub_140BE39E0();
void sub_140BE39E0() { T_sub_140BE39E0(); }

void sub_140BE17A0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; p[0x1c] = 0; }

struct E_sub_140BFF170 { u32 x; u32 y; u32 z; };
struct S_sub_140BFF170 { E_sub_140BFF170* p; i32 n; };
bool sub_140BFF170(S_sub_140BFF170* s) { long long n = s->n; if (n > 0) { E_sub_140BFF170* e = s->p; for (long long i = 0; i < n; i++, e++) if (e->x != 0 && e->x != 1) return false; } return true; }

extern void A_sub_140BE3C10(void*, void*); extern void B_sub_140BE3C10(void*, void*); extern void C_sub_140BE3C10(void*, void*);
u8 sub_140BE3C10(u8* p, u8* b) { *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(b + 4); A_sub_140BE3C10(p + 8, b + 8); B_sub_140BE3C10(p + 0x20, b + 0x20); C_sub_140BE3C10(p + 0x38, b + 0x38); return 1; }

} // namespace wow
