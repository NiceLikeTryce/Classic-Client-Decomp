#include "wow/types.h"

namespace wow {

struct Pod16_146 { u64 lo, hi; };
extern void helper_146_a(void* dst, void* src);
extern void helper_146_b(void* dst, void* src);

bool sub_1424B45D0(u8* dst, u8* src) {
    dst[0x20] = src[0x20];
    helper_146_a(dst + 0x28, src + 0x28);
    helper_146_a(dst + 0x40, src + 0x40);
    return true;
}

extern void (*pf_sub_142491620)();
void sub_142491620() { pf_sub_142491620(); }

extern void T_sub_14248D890(void*);
void sub_14248D890(u8* p) { T_sub_14248D890(p + (8)); }

extern void* A_sub_1424962B0(u32); extern void T_sub_1424962B0(void*);
void sub_1424962B0() { T_sub_1424962B0(A_sub_1424962B0(0)); }

} // namespace wow
