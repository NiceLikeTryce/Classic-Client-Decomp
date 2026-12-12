#include "wow/types.h"

namespace wow {

extern void T_sub_142057A90(void*);
void sub_142057A90(u8* p) { T_sub_142057A90(*reinterpret_cast<void**>(p + 0x28)); }

extern void T_sub_142052DD0(void*);
void sub_142052DD0(u8* p) { T_sub_142052DD0(*reinterpret_cast<void**>(p + 0x98)); }

extern u32 A_sub_142073F50(void*, void*); extern void B_sub_142073F50(void*);
u32 sub_142073F50(u8* p) { void* x; u32 r = A_sub_142073F50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p) + 0x2b8), &x); *reinterpret_cast<void**>(p + 0x40) = x; B_sub_142073F50(x); return r; }

} // namespace wow
