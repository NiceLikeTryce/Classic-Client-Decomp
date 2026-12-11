#include "wow/types.h"

namespace wow {

extern void T_sub_1412CD4D0();
void sub_1412CD4D0() { T_sub_1412CD4D0(); }
extern void T_sub_1412CDEA0(void*);
void sub_1412CDEA0(u8* p) { T_sub_1412CDEA0(p + (5600)); }
extern void T_sub_1412E20B0(void*);
void sub_1412E20B0(u8* p) { T_sub_1412E20B0(p + (5600)); }
extern void T_sub_1412E3C80(void*);
void sub_1412E3C80(u8* p) { T_sub_1412E3C80(p + (5600)); }

u8 sub_1412D3150(u8* p) { return (p[0xe7ba] >> 5) & 1; }

extern u32 A_sub_1412CDBF0(void*); extern void T_sub_1412CDBF0(u32, u32);
void sub_1412CDBF0(void* a, u32 b) { u32 x = A_sub_1412CDBF0(a); T_sub_1412CDBF0(b, x); }

} // namespace wow
