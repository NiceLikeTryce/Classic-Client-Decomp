#include "wow/types.h"

namespace wow {

extern void T_sub_140A00A20();
void sub_140A00A20() { T_sub_140A00A20(); }
extern void T_sub_140A14670();
void sub_140A14670() { T_sub_140A14670(); }
extern void T_sub_140A2EED0();
void sub_140A2EED0() { T_sub_140A2EED0(); }

extern u8 g_sub_140A0CB70; extern void T_sub_140A0CB70(void*, u32);
u32 sub_140A0CB70() { T_sub_140A0CB70(&g_sub_140A0CB70, 1); return 0; }

void sub_140A30790(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[6](o); }

} // namespace wow
