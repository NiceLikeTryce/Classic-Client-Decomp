#include "wow/types.h"

namespace wow {

extern void T_sub_14093CF30(void*, u32);
u32 sub_14093CF30(void* a, u8* b, void* c) { T_sub_14093CF30(c, (*reinterpret_cast<u32*>(b + 0x7c) >> 0x11) & 1); return 1; }

extern void* A_sub_14093FE40(); extern void B_sub_14093FE40(void*, u32, u32); extern u32 g1_sub_14093FE40, g2_sub_14093FE40;
void sub_14093FE40() { B_sub_14093FE40(A_sub_14093FE40(), 0xffffd8f0, g1_sub_14093FE40); g2_sub_14093FE40 = 0xfffffffe; }

extern void* A_sub_14093FED0(); extern void B_sub_14093FED0(void*, u32, u32); extern u32 g1_sub_14093FED0, g2_sub_14093FED0;
void sub_14093FED0() { B_sub_14093FED0(A_sub_14093FED0(), 0xffffd8f0, g1_sub_14093FED0); g2_sub_14093FED0 = 0xfffffffe; }

extern void* A_sub_14093FEA0(); extern void B_sub_14093FEA0(void*, u32, u32); extern u32 g1_sub_14093FEA0, g2_sub_14093FEA0;
void sub_14093FEA0() { B_sub_14093FEA0(A_sub_14093FEA0(), 0xffffd8f0, g1_sub_14093FEA0); g2_sub_14093FEA0 = 0xfffffffe; }

} // namespace wow
