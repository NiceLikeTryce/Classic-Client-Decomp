#include "wow/types.h"

namespace wow {

extern void T_sub_141FEAD50();
void sub_141FEAD50() { T_sub_141FEAD50(); }

extern u8* g_sub_141FEE710;
void sub_141FEE710() { *reinterpret_cast<u16*>(g_sub_141FEE710 + 0x1d7c) = 0x101; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(g_sub_141FEE710 + 0x1d18) + 0x168) |= 4; }

extern u8* g_sub_141FE60D0; extern void T_sub_141FE60D0(u8*);
void sub_141FE60D0() { u8* p = g_sub_141FE60D0; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); if (*reinterpret_cast<u8**>(p + 0x1f58) == a) { *reinterpret_cast<u8**>(p + 0x2078) = a; *reinterpret_cast<u32*>(p + 0x2080) = 2; if (*reinterpret_cast<u32*>(a + 0xc) & 0x1000000) { p[0x1ca2] = 1; T_sub_141FE60D0(p); p[0x1ca2] = 0; return; } } T_sub_141FE60D0(p); }

extern u8* g_sub_141FF84E0; extern void T_sub_141FF84E0(u32);
void sub_141FF84E0() { (*reinterpret_cast<u8**>(g_sub_141FF84E0 + 0x1d18))[0xd1] = 1; T_sub_141FF84E0(0); }

u64* sub_141FC5EC0(u8* p, u64* b) { u64 r9 = *reinterpret_cast<u64*>(p + 0xb0); u64 rax = *reinterpret_cast<u64*>(p + 0xa8); u64 r8 = *reinterpret_cast<u64*>(p + 0x90); b[1] = rax - r9; b[0] = r8 + r9; u64 r9b = *reinterpret_cast<u64*>(p + 0x80); u64 raxb = *reinterpret_cast<u64*>(p + 0x70); b[3] = raxb - r9b; b[2] = *reinterpret_cast<u64*>(p + 0x68) + r9b; b[4] = 0; b[5] = 0; return b; }

extern void T_sub_141FEB020(void*, i32, u64);
void sub_141FEB020(u8* a, u8* b, signed char c) { T_sub_141FEB020(a, c, (u64)(b - a)); }

} // namespace wow
