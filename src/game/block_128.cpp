#include "wow/types.h"

namespace wow {

extern void T_sub_14203C1D0();
void sub_14203C1D0() { T_sub_14203C1D0(); }

extern bool A_sub_14201A810(void*, bool);
void sub_14201A810(void* a, u32* b, u32 c) { if (A_sub_14201A810(a, *b == c)) *b = c; }

extern u32 T_sub_14203E380(void*, void*, void*, u32);
u32 sub_14203E380(void* a, void* b, void* c, u64* d) { *d = 0; if (!b) return 0x51; return T_sub_14203E380(a, b, c, 0x51600); }

extern u8 g_sub_142012810[32][32];
void* sub_142012810(i32 c) { return g_sub_142012810[c]; }

extern void* g_sub_14203CC20; extern void (*fn_sub_14203CC20)(void*, void*);
void sub_14203CC20(void* a, void* b) { fn_sub_14203CC20(b, g_sub_14203CC20); }

} // namespace wow
