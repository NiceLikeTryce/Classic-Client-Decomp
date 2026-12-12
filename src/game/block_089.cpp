#include "wow/types.h"

namespace wow {

extern void T_sub_14164F2E0();
void sub_14164F2E0() { T_sub_14164F2E0(); }
extern void T_sub_14166F3E0();
void sub_14166F3E0() { T_sub_14166F3E0(); }
extern void T_sub_1416732A0(void*);
void sub_1416732A0(u8* p) { T_sub_1416732A0(p + (32)); }

extern void T_sub_1416796F0();
void sub_1416796F0() { T_sub_1416796F0(); }

extern void T_sub_141651520(void*, u32, u8);
void sub_141651520(void* a) { T_sub_141651520(a, 0, 1); }

extern u32 T_sub_141651530(u32, u32, u8);
u32 sub_141651530(u8* p) { if (!p || (p[0x14] & 4)) return 0; return T_sub_141651530(*reinterpret_cast<u32*>(p + 4), 0, 1); }

extern u64 T_sub_14164B860(u32, void*);
u64 sub_14164B860(u8* p) { if (!p) return 0; return T_sub_14164B860(*reinterpret_cast<u32*>(p + 0x88), p + 0x68); }

extern void* A_sub_141655380(void*); extern u8 B_sub_141655380(void*, u32);
u8 sub_141655380(u8* p, u8 b) { void* a = A_sub_141655380(p); if (!a || !p) return 0; if (b && !B_sub_141655380(a, *reinterpret_cast<u32*>(p + 0x38))) { u32 t = *reinterpret_cast<u32*>(p + 0x48); if (t > 7 || !((0xa4 >> t) & 1)) return 0; } return 1; }

extern u8 T_sub_141655350(u32); u8 sub_141655350(u32 x) { if (x == 0xa51) return T_sub_141655350(x); return 0; }

} // namespace wow
