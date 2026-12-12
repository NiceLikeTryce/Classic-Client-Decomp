#include "wow/types.h"

namespace wow {

extern void T_sub_1411A4340();
void sub_1411A4340() { T_sub_1411A4340(); }
extern void T_sub_1411A4520();
void sub_1411A4520() { T_sub_1411A4520(); }
extern void T_sub_1411A4D20();
void sub_1411A4D20() { T_sub_1411A4D20(); }
extern void T_sub_1411A5310();
void sub_1411A5310() { T_sub_1411A5310(); }
extern void T_sub_1411A5490();
void sub_1411A5490() { T_sub_1411A5490(); }
extern void T_sub_1411A6150();
void sub_1411A6150() { T_sub_1411A6150(); }
extern void T_sub_1411A6D00();
void sub_1411A6D00() { T_sub_1411A6D00(); }


void sub_1411BFF70(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[3](p); }

extern void* g_sub_14118D260; extern void T_sub_14118D260(void*, void*, u8);
void sub_14118D260(u8* a) { T_sub_14118D260(g_sub_14118D260, *reinterpret_cast<void**>(a + 0x3c8), 4); }

void sub_1411935F0(u8* p) { *reinterpret_cast<u32*>(p + 0x58) |= 0x1000; u32 z = 0; *reinterpret_cast<u32*>(p + 0xd0) = z; *reinterpret_cast<u32*>(p + 0x98) = z; *reinterpret_cast<u32*>(p + 0x9c) = *reinterpret_cast<u32*>(p + 0x28); }

bool sub_141195540(u8* p) { u32 v = *reinterpret_cast<u32*>(p + 0x58); if (!((v >> 0x13) & 1)) return false; *reinterpret_cast<u32*>(p + 0x58) = (v & 0xff901f00) | 0x400; return true; }

} // namespace wow
