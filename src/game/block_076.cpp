#include "wow/types.h"

namespace wow {

extern void T_sub_141321ED0(void*);
void sub_141321ED0(u8* p) { T_sub_141321ED0(p + (400)); }


void sub_141321420(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x878); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }
extern void T_sub_141330C10();
void sub_141330C10() { T_sub_141330C10(); }

extern void T_sub_141321EB0(u32, u32, u32);
void sub_141321EB0(u8* a, u32 b) { T_sub_141321EB0(b, *reinterpret_cast<u32*>(a + 0x818), 0x12c); }

} // namespace wow
