#include "wow/types.h"

namespace wow {

extern void T_sub_141541040();
void sub_141541040() { T_sub_141541040(); }

extern u32 g_sub_1415686B0; extern void T_sub_1415686B0(u32);
void sub_1415686B0(u32 a) { g_sub_1415686B0 = a; T_sub_1415686B0(a); }

void sub_141543140(u8* a, void* b, void** c, void** d) { reinterpret_cast<void (*)(void*, void*, void*)>(*reinterpret_cast<void**>(a + 8))(b, *c, *d); }

void sub_141543160(u8* a, u32* b) { reinterpret_cast<void (*)(u32)>(*reinterpret_cast<void**>(a + 8))(*b); }

} // namespace wow
