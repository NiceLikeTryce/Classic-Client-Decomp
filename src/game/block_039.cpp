#include "wow/types.h"

namespace wow {

extern void T_sub_1409DD8C0();
void sub_1409DD8C0() { T_sub_1409DD8C0(); }
extern void T_sub_1409E8BF0();
void sub_1409E8BF0() { T_sub_1409E8BF0(); }

extern void* g_sub_1409F5EE0; extern void T_sub_1409F5EE0(void*);
void sub_1409F5EE0() { T_sub_1409F5EE0(g_sub_1409F5EE0); }

extern void A_sub_1409DD720(); extern void B_sub_1409DD720(); extern void C_sub_1409DD720(u32); extern void D_sub_1409DD720();
void sub_1409DD720() { A_sub_1409DD720(); B_sub_1409DD720(); C_sub_1409DD720(1); D_sub_1409DD720(); }

extern u32 n_sub_1409E9E90; extern u8** tb_sub_1409E9E90;
bool sub_1409E9E90(u32 id) { for (u32 i = 0; i < n_sub_1409E9E90; i++) { if (*reinterpret_cast<u32*>(tb_sub_1409E9E90[i] + 0x14) == id) return true; } return false; }

extern u32 g1_sub_1409EBB80; extern void* g2_sub_1409EBB80; extern void* g3_sub_1409EBB80; extern u8 g4_sub_1409EBB80; extern void A_sub_1409EBB80(u8); extern void B_sub_1409EBB80(); extern void C_sub_1409EBB80(void*); extern void D_sub_1409EBB80(u32); extern void E_sub_1409EBB80();
void sub_1409EBB80(u32 c) { g1_sub_1409EBB80 = c; A_sub_1409EBB80(c == 1); B_sub_1409EBB80(); C_sub_1409EBB80(g2_sub_1409EBB80); C_sub_1409EBB80(g3_sub_1409EBB80); D_sub_1409EBB80(9); g4_sub_1409EBB80 = 1; E_sub_1409EBB80(); }

extern void* g1_sub_1409E80D0; extern u8 g2_sub_1409E80D0; extern void* g3_sub_1409E80D0;
void* sub_1409E80D0() { void* p = g1_sub_1409E80D0; if (p && g2_sub_1409E80D0) return p; return g3_sub_1409E80D0; }

extern u32 A_sub_1409DDC70(); extern u32 g1_sub_1409DDC70, g2_sub_1409DDC70, g3_sub_1409DDC70; extern void B_sub_1409DDC70(); extern void C_sub_1409DDC70(); extern void T_sub_1409DDC70();
void sub_1409DDC70() { u32 t = A_sub_1409DDC70(); g2_sub_1409DDC70 = t - g1_sub_1409DDC70; g3_sub_1409DDC70 = t; B_sub_1409DDC70(); C_sub_1409DDC70(); T_sub_1409DDC70(); }

} // namespace wow
