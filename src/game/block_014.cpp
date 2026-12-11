#include "wow/types.h"

namespace wow {

extern void T_sub_1403858F0();
void sub_1403858F0() { T_sub_1403858F0(); }
extern void T_sub_14039EBA0();
void sub_14039EBA0() { T_sub_14039EBA0(); }
extern void T_sub_1403ACAA0();
void sub_1403ACAA0() { T_sub_1403ACAA0(); }
extern void T_sub_1403ACAC0();
void sub_1403ACAC0() { T_sub_1403ACAC0(); }
extern void T_sub_1403ACAD0();
void sub_1403ACAD0() { T_sub_1403ACAD0(); }
extern void T_sub_1403ACAE0();
void sub_1403ACAE0() { T_sub_1403ACAE0(); }
extern void T_sub_1403ACAF0();
void sub_1403ACAF0() { T_sub_1403ACAF0(); }
extern void T_sub_1403ACB00();
void sub_1403ACB00() { T_sub_1403ACB00(); }
extern void T_sub_1403ACB10();
void sub_1403ACB10() { T_sub_1403ACB10(); }
extern void T_sub_1403ACB30();
void sub_1403ACB30() { T_sub_1403ACB30(); }
extern void T_sub_1403B6F70();
void sub_1403B6F70() { T_sub_1403B6F70(); }
extern void T_sub_1403B6F80();
void sub_1403B6F80() { T_sub_1403B6F80(); }
extern void T_sub_1403B91D0();
void sub_1403B91D0() { T_sub_1403B91D0(); }
extern void T_sub_1403BF2E0();
void sub_1403BF2E0() { T_sub_1403BF2E0(); }

extern void T_sub_1403882F0(void*);
void sub_1403882F0(u8* p) { T_sub_1403882F0(*reinterpret_cast<void**>(p + 0x60)); }

void sub_140388E00(u8* p) { void* o = *reinterpret_cast<void**>(p + 0xb0); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }
extern void T_sub_1403BD3B0();
void sub_1403BD3B0() { T_sub_1403BD3B0(); }

extern void T_sub_14039D680(void*);
void sub_14039D680(void** p) { T_sub_14039D680(*p); }

} // namespace wow
