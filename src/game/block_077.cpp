#include "wow/types.h"

namespace wow {

extern void* g_sub_14136C190; extern void T_sub_14136C190(void*);
void sub_14136C190() { T_sub_14136C190(g_sub_14136C190); }


void sub_141358A70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[18](o); }

void sub_14135A730(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[36](o); }

void sub_14135E070(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[28](o); }

extern void T_sub_1413472F0();
void sub_1413472F0() { T_sub_1413472F0(); }
extern void T_sub_14135E7D0();
void sub_14135E7D0() { T_sub_14135E7D0(); }

void sub_141361580(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[57](p); }

extern void T_sub_141361A50(void*);
void sub_141361A50(u8* p) { p[0x54] &= 0xfe; *reinterpret_cast<u32*>(p + 0x58) = 0xffffffff; T_sub_141361A50(p); }

} // namespace wow
