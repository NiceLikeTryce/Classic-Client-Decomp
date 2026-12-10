#include "wow/types.h"

namespace wow {

extern void* g_sub_14136C190; extern void T_sub_14136C190(void*);
void sub_14136C190() { T_sub_14136C190(g_sub_14136C190); }


void sub_141358A70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[18](o); }

void sub_14135A730(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[36](o); }

void sub_14135E070(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[28](o); }

} // namespace wow
