#include "wow/types.h"

namespace wow {

extern void T_sub_14053E0B8();
void sub_14053E0B8() { T_sub_14053E0B8(); }

u32 sub_140538730(u16 c) { return c < 0x80; }

extern void* g_sub_14050DFC8;
void* sub_14050DFC8() { return g_sub_14050DFC8; }

bool sub_140538B40(u8** p) { return (*reinterpret_cast<u32*>(*p + 0x14) & 0x4c0) != 0; }

} // namespace wow
