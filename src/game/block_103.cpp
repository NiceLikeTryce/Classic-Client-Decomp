#include "wow/types.h"

namespace wow {

extern void T_sub_1419FB8A0(void*);
void sub_1419FB8A0(u8* p) { T_sub_1419FB8A0(p + (536)); }

extern void T_sub_1419E2220();
void sub_1419E2220() { T_sub_1419E2220(); }

extern u8 g_sub_1419E4240; extern void A_sub_1419E4240(void*, u8); extern void B_sub_1419E4240(void*); extern void T_sub_1419E4240(void*, void*, i32, u32);
void sub_1419E4240(void* a, u8* b) { A_sub_1419E4240(b + 0x40, 1); B_sub_1419E4240(b); T_sub_1419E4240(b, &g_sub_1419E4240, -2, 0); }

} // namespace wow
