#include "wow/types.h"

namespace wow {

extern void T_sub_1423449F0();
void sub_1423449F0() { T_sub_1423449F0(); }
extern void T_sub_14235C840(void*, u32);
void sub_14235C840(void* a) { T_sub_14235C840(a, 1); }
extern void T_sub_1423739F0();
void sub_1423739F0() { T_sub_1423739F0(); }

u32 sub_1423447A0(u8* p) { if (*reinterpret_cast<u16*>(p) != 0x5a4d) return 0; u8* pe = p + *reinterpret_cast<i32*>(p + 0x3c); if (*reinterpret_cast<u32*>(pe) != 0x4550) return 0; if (*reinterpret_cast<u16*>(pe + 0x18) != 0x20b) return 0; return 1; }

extern u8 A_sub_14237A4D0(void*); extern u8 B_sub_14237A4D0(void*); extern u8 C_sub_14237A4D0(void*);
u32 sub_14237A4D0(u8* p) { u32 a = A_sub_14237A4D0(p + 8); u32 b = B_sub_14237A4D0(p + 8) + a; return C_sub_14237A4D0(p + 8) + b; }

} // namespace wow
