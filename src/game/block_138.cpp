#include "wow/types.h"

namespace wow {

extern void (*pf_sub_14229B720)();
void sub_14229B720() { pf_sub_14229B720(); }
extern void T_sub_14229B780();
void sub_14229B780() { T_sub_14229B780(); }
extern void T_sub_14229B790();
void sub_14229B790() { T_sub_14229B790(); }
extern void T_sub_14229B7A0();
void sub_14229B7A0() { T_sub_14229B7A0(); }
extern void T_sub_14229B7B0();
void sub_14229B7B0() { T_sub_14229B7B0(); }
extern void (*pf_sub_1422A6870)();
void sub_1422A6870() { pf_sub_1422A6870(); }
extern void T_sub_1422AD1A0();
void sub_1422AD1A0() { T_sub_1422AD1A0(); }
extern void T_sub_1422AD1B0();
void sub_1422AD1B0() { T_sub_1422AD1B0(); }
extern void T_sub_1422AD1C0();
void sub_1422AD1C0() { T_sub_1422AD1C0(); }

void sub_1422BCCC0(u8* p, u8* b, u64 c) { *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u8**>(p + 0x28) = b + c; *reinterpret_cast<u32*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u8**>(p + 0x18) = b; }

extern u32 A_sub_1422BCA30(void*, u32, u32);
u32 sub_1422BCA30(void* p, u32 b, u32 c) { u32 ebx = 1u << c; return A_sub_1422BCA30(p, b + ebx, 2u << c) - ebx; }

i32 sub_1422A5BE0(u8* p) { return ((*reinterpret_cast<i32*>(p + 0x18) - *reinterpret_cast<i32*>(p + 0x20)) << 3) - *reinterpret_cast<i32*>(p + 0x10); }

extern void T_sub_142290B10(u8*, const char*, u64); void sub_142290B10(u8* p, const char* s) { u64 n = 0; while (s[n]) ++n; T_sub_142290B10(p, s, n); }

extern void* A_sub_14229B730(u32); extern u8 g_sub_14229B730; extern u8 h_sub_14229B730; extern u8 i_sub_14229B730; extern void T_sub_14229B730(void*, void*, void*, void*); extern void U_sub_14229B730(u8*, u32); void sub_14229B730(u8* p) { if (!p) { T_sub_14229B730(A_sub_14229B730(2), &g_sub_14229B730, &h_sub_14229B730, &i_sub_14229B730); return; } U_sub_14229B730(p, 1); }

u32 sub_1422A2830(u8* p) { u8 d = p[8]; if (!d && *reinterpret_cast<short*>(p) != (short)0x8000) return 1; return (signed char)d > 0; }

} // namespace wow
