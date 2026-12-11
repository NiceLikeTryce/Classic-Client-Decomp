#include "wow/types.h"

namespace wow {

extern void T_sub_1405D5730(void*);
void sub_1405D5730(u8* p) { T_sub_1405D5730(p + (8)); }

extern void T_sub_1405DDEA0(void*, u8);
void sub_1405DDEA0(void* a, u32 b) { T_sub_1405DDEA0(a, b == 0); }

} // namespace wow
