#include "wow/types.h"

namespace wow {

extern void T_sub_14061B610();
void sub_14061B610() { T_sub_14061B610(); }

extern void* g_sub_140613B20; extern void T_sub_140613B20(void*);
void sub_140613B20() { T_sub_140613B20(g_sub_140613B20); }

extern u8 arr_sub_14061B600[]; u32 sub_14061B600(i32 i) { return arr_sub_14061B600[(long long)i]; }

extern u8 arr_sub_1422A14C0[]; u32 sub_1422A14C0(i32 i) { return arr_sub_1422A14C0[(long long)i]; }

} // namespace wow
