#include "wow/types.h"

namespace wow {

u8 sub_140D54AA0(u8 c) { switch (c) { case 0: case 1: case 2: case 3: return 1; default: return 0; } }

extern void A_sub_140D40D30(u8*); extern void B_sub_140D40D30(u8*); extern void C_sub_140D40D30(u8*); void sub_140D40D30(u8* a, u8* b) { for (; a != b; a += 0x2f8) { A_sub_140D40D30(a + 0x2e0); B_sub_140D40D30(a + 0xf0); C_sub_140D40D30(a + 8); } }

u32* sub_140D41640(u32* a, u32* b, u32* c) { while (a != b) { u32 t = *a; *a++ = *c; *c++ = t; } return c; }

} // namespace wow
