#include "wow/types.h"

namespace wow {

extern void T_sub_1418667A0();
void sub_1418667A0() { T_sub_1418667A0(); }

extern void T_sub_141873920();
void sub_141873920() { T_sub_141873920(); }

extern u64 g_sub_141846110; extern void T_sub_141846110(u64);
void sub_141846110(u8* p) { u64 v = **reinterpret_cast<u64**>(p + 0x20); g_sub_141846110 = v; T_sub_141846110(v); }

} // namespace wow
