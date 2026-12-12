#include "wow/types.h"

namespace wow {

extern void T_sub_1423449F0();
void sub_1423449F0() { T_sub_1423449F0(); }
extern void T_sub_14235C840(void*, u32);
void sub_14235C840(void* a) { T_sub_14235C840(a, 1); }
extern void T_sub_1423739F0();
void sub_1423739F0() { T_sub_1423739F0(); }

u32 sub_1423447A0(u8* p) { if (*reinterpret_cast<u16*>(p) != 0x5a4d) return 0; u8* pe = p + *reinterpret_cast<i32*>(p + 0x3c); if (*reinterpret_cast<u32*>(pe) != 0x4550) return 0; if (*reinterpret_cast<u16*>(pe + 0x18) != 0x20b) return 0; return 1; }

} // namespace wow
