#include "wow/types.h"

namespace wow {

extern void T_sub_14093CF30(void*, u32);
u32 sub_14093CF30(void* a, u8* b, void* c) { T_sub_14093CF30(c, (*reinterpret_cast<u32*>(b + 0x7c) >> 0x11) & 1); return 1; }

extern void* A_sub_14093FE40(); extern void B_sub_14093FE40(void*, u32, u32); extern u32 g1_sub_14093FE40, g2_sub_14093FE40;

extern void* A_sub_14093FED0(); extern void B_sub_14093FED0(void*, u32, u32); extern u32 g1_sub_14093FED0, g2_sub_14093FED0;

extern void* A_sub_14093FEA0(); extern void B_sub_14093FEA0(void*, u32, u32); extern u32 g1_sub_14093FEA0, g2_sub_14093FEA0;

extern u8* A_sub_14093A250(void*, u32); u32 sub_14093A250(void* p) { u8* a = A_sub_14093A250(p, 0); (*reinterpret_cast<void(***)(void*)>(a + 0x1d8))[5](a + 0x1d8); return 0; }




extern void* A_sub_14093FE40(); extern u32 g_sub_14093FE40; extern void B_sub_14093FE40(void*, i32, u32); void sub_14093FE40() { B_sub_14093FE40(A_sub_14093FE40(), -10000, g_sub_14093FE40); g_sub_14093FE40 = 0xfffffffe; }

extern void* A_sub_14093FEA0(); extern u32 g_sub_14093FEA0; extern void B_sub_14093FEA0(void*, i32, u32); void sub_14093FEA0() { B_sub_14093FEA0(A_sub_14093FEA0(), -10000, g_sub_14093FEA0); g_sub_14093FEA0 = 0xfffffffe; }

extern void* A_sub_14093FED0(); extern u32 g_sub_14093FED0; extern void B_sub_14093FED0(void*, i32, u32); void sub_14093FED0() { B_sub_14093FED0(A_sub_14093FED0(), -10000, g_sub_14093FED0); g_sub_14093FED0 = 0xfffffffe; }

} // namespace wow
