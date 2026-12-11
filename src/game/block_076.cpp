#include "wow/types.h"

namespace wow {

extern void T_sub_141321ED0(void*);
void sub_141321ED0(u8* p) { T_sub_141321ED0(p + (400)); }


void sub_141321420(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x878); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }
extern void T_sub_141330C10();
void sub_141330C10() { T_sub_141330C10(); }

extern void T_sub_141321EB0(u32, u32, u32);
void sub_141321EB0(u8* a, u32 b) { T_sub_141321EB0(b, *reinterpret_cast<u32*>(a + 0x818), 0x12c); }

extern void T_sub_141321E80(u32, u32, u32);
void sub_141321E80(u8* a, u32 b, u32* c) { *c = 0; u8* o = *reinterpret_cast<u8**>(a + 8); T_sub_141321E80(b, *reinterpret_cast<u32*>(o + 0x810), *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(o + 0x180) + 0x4c)); }

} // namespace wow
