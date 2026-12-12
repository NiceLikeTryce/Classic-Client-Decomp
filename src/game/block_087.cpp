#include "wow/types.h"

namespace wow {

extern void T_sub_1415D7430(u32);
void sub_1415D7430() { T_sub_1415D7430(0x222); }

extern u32 g_sub_1415D7410; extern void T_sub_1415D7410(u32);
void sub_1415D7410(u8* p) { u32 v = **reinterpret_cast<u32**>(p + 0x20); g_sub_1415D7410 = v; T_sub_1415D7410(v); }

extern void T_sub_1415D7440(u32);
void sub_1415D7440(u8* p) { if (p[0x20] || p[0x21]) T_sub_1415D7440(1); }

} // namespace wow
