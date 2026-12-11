#include "wow/types.h"

namespace wow {

void sub_14112B420(u8* p) {
    *reinterpret_cast<u32*>(p + 0x24) = 0x3f800000;
    *reinterpret_cast<u64*>(p + 0x28) = 0x3f800000ULL;
}

extern void T_sub_1411123D0(void*);
void sub_1411123D0(u8* p) { T_sub_1411123D0(p + (8)); }
extern void T_sub_141115760(void*);
void sub_141115760(u8* p) { T_sub_141115760(p + (184)); }
extern void T_sub_141115780(void*);
void sub_141115780(u8* p) { T_sub_141115780(p + (184)); }

u8 sub_14113D610(u8* p) { return (*reinterpret_cast<u8**>(p + 0x3d0))[0x1b]; }

void sub_1411123C0(u8* a, void* b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(b); }

} // namespace wow
