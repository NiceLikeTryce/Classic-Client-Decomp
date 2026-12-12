#include "wow/types.h"

namespace wow {

extern void T_sub_1415D7430(u32);
void sub_1415D7430() { T_sub_1415D7430(0x222); }

extern u32 g_sub_1415D7410; extern void T_sub_1415D7410(u32);
void sub_1415D7410(u8* p) { u32 v = **reinterpret_cast<u32**>(p + 0x20); g_sub_1415D7410 = v; T_sub_1415D7410(v); }

extern void T_sub_1415D7440(u32);
void sub_1415D7440(u8* p) { if (p[0x20] || p[0x21]) T_sub_1415D7440(1); }

extern u8 g_sub_1415F0A90; extern void T_sub_1415F0A90();
void sub_1415F0A90(u8 c, u8 d) { u32 v = g_sub_1415F0A90; if (d) v |= (1u << c); else v &= ~(1u << c); g_sub_1415F0A90 = (u8)v; T_sub_1415F0A90(); }

extern void T_sub_1415E5210(u32, void*, u32);
void sub_1415E5210(u32 a, void* b, u32 c) { if (a && !c) T_sub_1415E5210(a, b, 0); }

extern void T1_sub_1415D7470(u32); extern void T2_sub_1415D7470(u32);
void sub_1415D7470(u32** p) { u32 c = **p; if ((i32)c > 0) T1_sub_1415D7470(c); else T2_sub_1415D7470(c); }

extern u32 g1_sub_1415E3DF0, g3_sub_1415E3DF0; extern u8 g2_sub_1415E3DF0, g4_sub_1415E3DF0; extern u8* A_sub_1415E3DF0(void*, u32, u32, void*); extern u8 B_sub_1415E3DF0(void*);
u8 sub_1415E3DF0() { void* x; if (A_sub_1415E3DF0(&g2_sub_1415E3DF0, g1_sub_1415E3DF0, 0, &x)) return 1; void* y; u8* a = A_sub_1415E3DF0(&g4_sub_1415E3DF0, g3_sub_1415E3DF0, 0, &y); if (a && (B_sub_1415E3DF0(a + 8) & 2)) return 1; return 0; }

} // namespace wow
