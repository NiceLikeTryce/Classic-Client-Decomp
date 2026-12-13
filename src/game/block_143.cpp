#include "wow/types.h"

namespace wow {

extern void T_sub_1423D3B40();
void sub_1423D3B40() { T_sub_1423D3B40(); }
extern void T_sub_1423FE650();
void sub_1423FE650() { T_sub_1423FE650(); }
extern void T_sub_1423FE660();
void sub_1423FE660() { T_sub_1423FE660(); }

extern void (*g_sub_1423C5280)(); extern void T_sub_1423C5280(void*, void*, i32, u32);
void sub_1423C5280(void* p) { if (g_sub_1423C5280) { g_sub_1423C5280(); return; } T_sub_1423C5280(p, 0, -6, 0); }




void sub_1423CBDA0(u8* p) { *reinterpret_cast<u32*>(p) = 0xffff0001; *reinterpret_cast<u16*>(p + 4) = 0; }

u8 sub_1423D31A0(u8* p) { if (!p[0x80]) return 0; for (u8* b = *reinterpret_cast<u8**>(p + 0xa0); b; b = *reinterpret_cast<u8**>(b + 0xb0)) if (!sub_1423D31A0(b)) return 0; return 1; }


extern u8** g_sub_1423C4340; void sub_1423C4340(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C4340[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x501] = d; }

extern u8** g_sub_1423C4370; void sub_1423C4370(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C4370[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x81c] = d; }

extern u8** g_sub_1423C43A0; void sub_1423C43A0(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C43A0[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x81d] = d; }

void sub_1423E9FF0(u8* p, u32 d) { for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0xc); ++i) { u32* q = *reinterpret_cast<u32**>(p); if (q[i] == d) q[i] = (u32)-1; } }

} // namespace wow
