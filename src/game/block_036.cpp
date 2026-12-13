#include "wow/types.h"

namespace wow {

extern void T_sub_14093CF30(void*, u32);
u32 sub_14093CF30(void* a, u8* b, void* c) { T_sub_14093CF30(c, (*reinterpret_cast<u32*>(b + 0x7c) >> 0x11) & 1); return 1; }

extern void* A_sub_14093FE40(); extern void B_sub_14093FE40(void*, u32, u32); extern u32 g1_sub_14093FE40, g2_sub_14093FE40;

extern void* A_sub_14093FED0(); extern void B_sub_14093FED0(void*, u32, u32); extern u32 g1_sub_14093FED0, g2_sub_14093FED0;

extern void* A_sub_14093FEA0(); extern void B_sub_14093FEA0(void*, u32, u32); extern u32 g1_sub_14093FEA0, g2_sub_14093FEA0;

extern u8* A_sub_14093A250(void*, u32); u32 sub_14093A250(void* p) { u8* a = A_sub_14093A250(p, 0); (*reinterpret_cast<void(***)(void*)>(a + 0x1d8))[5](a + 0x1d8); return 0; }







extern u8* F_sub_14093FE40(); extern u32 g_sub_14093FE40; extern void B_sub_14093FE40(u8*, u32, u32); void sub_14093FE40() { B_sub_14093FE40(F_sub_14093FE40(), 0xffffd8f0u, g_sub_14093FE40); g_sub_14093FE40 = 0xfffffffeu; }

extern u8* F_sub_14093FEA0(); extern u32 g_sub_14093FEA0; extern void B_sub_14093FEA0(u8*, u32, u32); void sub_14093FEA0() { B_sub_14093FEA0(F_sub_14093FEA0(), 0xffffd8f0u, g_sub_14093FEA0); g_sub_14093FEA0 = 0xfffffffeu; }

extern u8* F_sub_14093FED0(); extern u32 g_sub_14093FED0; extern void B_sub_14093FED0(u8*, u32, u32); void sub_14093FED0() { B_sub_14093FED0(F_sub_14093FED0(), 0xffffd8f0u, g_sub_14093FED0); g_sub_14093FED0 = 0xfffffffeu; }

extern u8 a_sub_14093A4C0; extern u8 b_sub_14093A4C0; extern u8 c_sub_14093A4C0; extern void f1_sub_14093A4C0(); extern void f2_sub_14093A4C0(); extern void f3_sub_14093A4C0(); extern void A_sub_14093A4C0(u8*, void*, u32); void sub_14093A4C0(u8* p) { struct E { void* s; void* f; } arr[3] = { {&a_sub_14093A4C0, reinterpret_cast<void*>(f1_sub_14093A4C0)}, {&b_sub_14093A4C0, reinterpret_cast<void*>(f2_sub_14093A4C0)}, {&c_sub_14093A4C0, reinterpret_cast<void*>(f3_sub_14093A4C0)} }; A_sub_14093A4C0(p, arr, 3); }

} // namespace wow
