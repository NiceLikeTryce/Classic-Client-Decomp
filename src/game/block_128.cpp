#include "wow/types.h"

namespace wow {

extern void T_sub_14203C1D0();
void sub_14203C1D0() { T_sub_14203C1D0(); }

extern bool A_sub_14201A810(void*, bool);
void sub_14201A810(void* a, u32* b, u32 c) { if (A_sub_14201A810(a, *b == c)) *b = c; }

extern u32 T_sub_14203E380(void*, void*, void*, u32);

extern u8 g_sub_142012810[32][32];
void* sub_142012810(i32 c) { return g_sub_142012810[c]; }

extern void* g_sub_14203CC20; extern void (*fn_sub_14203CC20)(void*, void*);
void sub_14203CC20(void* a, void* b) { fn_sub_14203CC20(b, g_sub_14203CC20); }

extern void A_sub_142015010(u64, u32, void*, u32, u64, u64, void*, u32); void sub_142015010(u64 a, void* b, void* c, u32 d) { A_sub_142015010(a, 8, b, 4, 0, 0, c, d); }

extern u8* g_sub_142021E90; extern u32 A_sub_142021E90(u64, void*, u32); extern u8 T_sub_142021E90(u32, u32, void*, u32); u8 sub_142021E90(void* p, u32 d) { u8* a = *reinterpret_cast<u8**>(g_sub_142021E90 + 0x1d18); a[0xd1] = 1; if (a[0xd4]) return 0; return T_sub_142021E90(A_sub_142021E90(0, p, 0), d, p, 0); }

extern void T_sub_1420220A0(u64, u32, void*, void*); void sub_1420220A0(u64 a, void* b, void* c) { T_sub_1420220A0(a, 0, b, c); }

extern u8 g_sub_1420227C0; extern void T_sub_1420227C0(void*, void*, u32); void sub_1420227C0(void* a, u32 b) { T_sub_1420227C0(&g_sub_1420227C0, a, b); }

extern void T_sub_142035CF0(u8*); void sub_142035CF0(u8* p) { i32 c = *reinterpret_cast<i32*>(p + 0x68); i32 n = c - 1; *reinterpret_cast<i32*>(p + 0x68) = n; *reinterpret_cast<u64*>(p + 0x98) = n ? *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x70) + (long long)c * 8 - 0x10) : 0; T_sub_142035CF0(p); }


u32 sub_14203E9A0(u8** p) { if (!p) return 0x24; u8* q = *p; if (!q || !*reinterpret_cast<u64*>(q + 0x90)) return 0x23; *reinterpret_cast<void**>(q + 0x80) = p; return 0; }

extern void A_sub_142021F00(u64, u64, u64, u64*); void sub_142021F00(u64 a, u64 b, u64 c, u64 d) { A_sub_142021F00(a, b, c, &d); }

extern void (*T_sub_14203CC00)(long long, u64); extern u64 g_sub_14203CC00; void sub_14203CC00(u64, i32 d) { T_sub_14203CC00((long long)d, g_sub_14203CC00); }

extern u32 T_sub_14203E380(u64, u64, u64, u32); u32 sub_14203E380(u64 a, u64 b, u64 c, u64* d) { *d = 0; if (!b) return 0x51; return T_sub_14203E380(a, b, c, 0x51600); }

} // namespace wow
