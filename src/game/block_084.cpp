#include "wow/types.h"

namespace wow {

extern void T_sub_1415158D0();
void sub_1415158D0() { T_sub_1415158D0(); }
extern void T_sub_141523660(void*);
void sub_141523660(u8* p) { T_sub_141523660(p + (8)); }
extern void T_sub_1415322B0();
void sub_1415322B0() { T_sub_1415322B0(); }

extern void T_sub_141523650(void*);
void sub_141523650(u8* p) { T_sub_141523650(p + (8)); }
extern void T_sub_141523E20();
void sub_141523E20() { T_sub_141523E20(); }
extern void T_sub_141535460(void*);
void sub_141535460(u8* p) { T_sub_141535460(p + (48)); }

extern void T_sub_141524C60(u32);
void sub_141524C60(u8* p) { T_sub_141524C60(*reinterpret_cast<u32*>(p + 0x2c)); }

void sub_1415171C0(u8* p) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(p + 0x2f8))(*reinterpret_cast<void**>(p + 0x308)); }

} // namespace wow
