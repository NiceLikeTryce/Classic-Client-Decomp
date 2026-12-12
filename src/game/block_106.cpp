#include "wow/types.h"

namespace wow {

extern void T_sub_141A91410(void*);
void sub_141A91410(u8* p) { T_sub_141A91410(p + (188)); }
extern void T_sub_141AA3FE0(void*);
void sub_141AA3FE0(u8* p) { T_sub_141AA3FE0(p + (8)); }

extern void T_sub_141AADC50(void*);
void sub_141AADC50(u8* p) { T_sub_141AADC50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void T_sub_141AADDB0(void*);
void sub_141AADDB0(u8* p) { T_sub_141AADDB0(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void A_sub_141A83920(u32, u32, u32, u32, u8);
void sub_141A83920(u32 a, u8 b) { A_sub_141A83920(0, 0, 0, a, b); }

} // namespace wow
