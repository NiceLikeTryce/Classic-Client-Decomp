#include "wow/types.h"

namespace wow {

extern void T_sub_1417AA9F0(void*);
void sub_1417AA9F0(u8* p) { T_sub_1417AA9F0(p + (32)); }
extern void T_sub_1417AAA00(void*);
void sub_1417AAA00(u8* p) { T_sub_1417AAA00(p + (32)); }

extern u8 g_sub_14178E0E0; extern void T_sub_14178E0E0(u8, void*);
void sub_14178E0E0() { T_sub_14178E0E0(1, &g_sub_14178E0E0); }

i32 sub_1417AAA10(u8* p) { return *reinterpret_cast<signed char*>(*reinterpret_cast<u8**>(p + 0x10) + 0x160); }

u32 sub_1417AAA20(u8* p) { return *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0x10) + 0x142); }

} // namespace wow
