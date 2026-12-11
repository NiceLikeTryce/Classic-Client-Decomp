#include "wow/types.h"

namespace wow {

extern void T_sub_1410E6780();
void sub_1410E6780() { T_sub_1410E6780(); }

extern void T_sub_1410E67A0();
void sub_1410E67A0() { T_sub_1410E67A0(); }

extern u32 g_sub_1410C4210;
bool sub_1410C4210() { return (g_sub_1410C4210 & 0x8600) == 0; }

extern u32 A_sub_1410F1340(void*); extern void T_sub_1410F1340(u32, u32);
void sub_1410F1340(void* a, void* b, u32 c) { u32 x = A_sub_1410F1340(a); T_sub_1410F1340(x, c); }

extern u32 g_sub_1410C4630;
u8 sub_1410C4630() { return (g_sub_1410C4630 >> 0x11) & 1; }

} // namespace wow
