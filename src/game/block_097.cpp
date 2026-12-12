#include "wow/types.h"

namespace wow {

extern void T_sub_1418667A0();
void sub_1418667A0() { T_sub_1418667A0(); }

extern void T_sub_141873920();
void sub_141873920() { T_sub_141873920(); }

extern u64 g_sub_141846110; extern void T_sub_141846110(u64);
void sub_141846110(u8* p) { u64 v = **reinterpret_cast<u64**>(p + 0x20); g_sub_141846110 = v; T_sub_141846110(v); }

extern u8 g1_sub_14186CF00, g2_sub_14186CF00, g3_sub_14186CF00; extern void A_sub_14186CF00(u8, u8, void*); extern void B_sub_14186CF00();
void sub_14186CF00(u8 c, void* d) { A_sub_14186CF00(g1_sub_14186CF00, c, d); g2_sub_14186CF00 = c; if (c && g3_sub_14186CF00) B_sub_14186CF00(); }

extern void* A_sub_14184FCE0(); extern void B_sub_14184FCE0(void*, i32, u32); extern u32 g1_sub_14184FCE0; extern i32 g2_sub_14184FCE0;
void sub_14184FCE0() { B_sub_14184FCE0(A_sub_14184FCE0(), -10000, g1_sub_14184FCE0); g2_sub_14184FCE0 = -2; }

} // namespace wow
