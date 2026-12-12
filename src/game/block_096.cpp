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

extern u8* A_sub_141825590(void*); extern void B_sub_141825590(void*, u32);
u32 sub_141825590(void* a, u32 b, void* c) { if (c) { u8* p = A_sub_141825590(a); if (p) B_sub_141825590(p + 0x11eb0, b); } return 1; }

extern u8 g1_sub_14180F920, g2_sub_14180F920; extern u32 g3_sub_14180F920; extern u32 A_sub_14180F920(); extern void B_sub_14180F920(); extern void T_sub_14180F920();
void sub_14180F920() { if (g1_sub_14180F920 == g2_sub_14180F920) { g3_sub_14180F920 += A_sub_14180F920(); g2_sub_14180F920--; B_sub_14180F920(); T_sub_14180F920(); } }

extern u32 g1_sub_141813F70, g3_sub_141813F70; extern void* g2_sub_141813F70; extern u8 g4_sub_141813F70; extern void* A_sub_141813F70(void*, u32, u32, void*);
u32 sub_141813F70() { if (g1_sub_141813F70) { void* x; g2_sub_141813F70 = A_sub_141813F70(&g4_sub_141813F70, g1_sub_141813F70, 0, &x); g3_sub_141813F70 = 0; return 1; } return 0; }

extern u32 A_sub_141806DB0(void*, u32); extern u8 g1_sub_141806DB0; extern void B_sub_141806DB0(void*, void*); extern u32 C_sub_141806DB0(void*, u32); extern u8 g2_sub_141806DB0; extern void D_sub_141806DB0();
u32 sub_141806DB0(void* p) { if (A_sub_141806DB0(p, 1) != 1) { B_sub_141806DB0(p, &g1_sub_141806DB0); return 0; } g2_sub_141806DB0 = C_sub_141806DB0(p, 1) != 0; D_sub_141806DB0(); return 0; }

} // namespace wow
