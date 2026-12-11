#include "wow/types.h"

namespace wow {

extern void T_sub_141CCEB10();
void sub_141CCEB10() { T_sub_141CCEB10(); }

void sub_141CCEB60(u8* a, void* b, u32* c) { u32 z = 0; *reinterpret_cast<u32*>(a + 0x204) = z; *c = z; }

extern void A_sub_141CCCA30(void*, u32, u32, u32); extern void B_sub_141CCCA30(void*, void*);
void sub_141CCCA30(void* a, void* b) { A_sub_141CCCA30(b, 0, 0x100, 0x2b0); B_sub_141CCCA30(a, b); }

} // namespace wow
