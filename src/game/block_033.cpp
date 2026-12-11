#include "wow/types.h"

namespace wow {


void sub_1408685E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[8](p); }

void sub_140873500(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[16](p); }

extern void T_sub_14087F820(void*, void*, long long, u32);
void sub_14087F820(u16* a, u16* b, u8 c) { T_sub_14087F820(a, b, b - a, c); }

} // namespace wow
