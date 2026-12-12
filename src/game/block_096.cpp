#include "wow/types.h"

namespace wow {

extern void T_sub_141805000();
void sub_141805000() { T_sub_141805000(); }
extern void T_sub_1418292E0();
void sub_1418292E0() { T_sub_1418292E0(); }
extern void T_sub_1418292F0();
void sub_1418292F0() { T_sub_1418292F0(); }

extern void T_sub_14181DF70();
void sub_14181DF70() { T_sub_14181DF70(); }

extern void A_sub_1418187E0(void*); extern void B_sub_1418187E0(void*);
void sub_1418187E0() { u8 buf[0x30]; A_sub_1418187E0(buf); B_sub_1418187E0(buf); }

extern i32 g1_sub_14180CFA0, g2_sub_14180CFA0; extern i32** g3_sub_14180CFA0;
void sub_14180CFA0(i32 c) { g1_sub_14180CFA0 = -1; if (c >= 0 && c < g2_sub_14180CFA0) g1_sub_14180CFA0 = *g3_sub_14180CFA0[c]; }

} // namespace wow
