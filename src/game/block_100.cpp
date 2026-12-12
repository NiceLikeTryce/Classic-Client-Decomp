#include "wow/types.h"

namespace wow {

extern void T_sub_141914440();
void sub_141914440() { T_sub_141914440(); }
extern void T_sub_14191A070();
void sub_14191A070() { T_sub_14191A070(); }
extern void T_sub_1419248C0();
void sub_1419248C0() { T_sub_1419248C0(); }
extern void T_sub_14192C1D0();
void sub_14192C1D0() { T_sub_14192C1D0(); }
extern void T_sub_141938B70();
void sub_141938B70() { T_sub_141938B70(); }
extern void T_sub_141938B80();
void sub_141938B80() { T_sub_141938B80(); }

extern void T_sub_141937DE0(u32);
void sub_141937DE0(void* a, u8 b) { T_sub_141937DE0(b); }

extern void T_sub_141937E00(u32);
void sub_141937E00(void* a, u8 b) { T_sub_141937E00(b); }

extern void T_sub_1418DF770(u32);
void sub_1418DF770(void* a, u8 b) { T_sub_1418DF770(b); }
extern void T_sub_141937DF0(u32);
void sub_141937DF0(void* a, u8 b) { T_sub_141937DF0(b); }
extern void T_sub_141937E10(u32);
void sub_141937E10(void* a, u8 b) { T_sub_141937E10(b); }

extern u64 g_sub_141936530; extern void A_sub_141936530(void*); extern void B_sub_141936530(void*); extern void C_sub_141936530(void*); extern void D_sub_141936530(void*);
void sub_141936530(u8* p) { g_sub_141936530 = 0; A_sub_141936530(p + 0x68); B_sub_141936530(p + 0x40); C_sub_141936530(p + 0x20); D_sub_141936530(p); }

extern u8* A_sub_141919B60(); extern u8 g_sub_141919B60; extern u8* B_sub_141919B60(void*);
bool sub_141919B60() { u8* a = A_sub_141919B60(); if (a && *reinterpret_cast<u32*>(a + 0x374) == 4) return true; u8* b = B_sub_141919B60(&g_sub_141919B60); return b && *reinterpret_cast<u32*>(b + 0x5c) == 0; }

extern u8 g1_sub_141900D30, g2_sub_141900D30; extern void T_sub_141900D30(void*, void*, void*, void*);
void sub_141900D30(u32* a, void* b, void* c, void* d) { if (!d) T_sub_141900D30(&g1_sub_141900D30, a, b, c); else T_sub_141900D30(&g2_sub_141900D30, a, a + 1, a + 2); }

extern void* A_sub_1419199F0(); extern void T_sub_1419199F0(void*);
void sub_1419199F0() { void* p = A_sub_1419199F0(); if (p) T_sub_1419199F0(p); }

extern void* A_sub_141524E40(); extern void T_sub_141524E40(void*);
void sub_141524E40() { void* p = A_sub_141524E40(); if (p) T_sub_141524E40(p); }

extern u8 g1_sub_14190BC10, g2_sub_14190BC10; extern void A_sub_14190BC10(void*, void*, i32, u32); extern void B_sub_14190BC10(void*); extern void T_sub_14190BC10(void*, void*, i32, u32);
void sub_14190BC10(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x40); if (o) A_sub_14190BC10(o, &g1_sub_14190BC10, -2, 0); *reinterpret_cast<u32*>(b + 0x48) = 0; *reinterpret_cast<u32*>(b + 0x38) = 0; *reinterpret_cast<u64*>(b + 0x40) = 0; B_sub_14190BC10(b); T_sub_14190BC10(b, &g2_sub_14190BC10, -2, 0); }

extern void A_sub_141933B60(u8); extern void T_sub_141933B60();
void sub_141933B60() { A_sub_141933B60(1); T_sub_141933B60(); }

extern void A_sub_1419389D0(u32*);
u8 sub_1419389D0(u32* p) { if (!*p) return 0; u32 x; A_sub_1419389D0(&x); return x == *p; }

extern i32 g1_sub_141917B80, g2_sub_141917B80;
void sub_141917B80(i32 c) { if (c >= 0 && c < g1_sub_141917B80) { g2_sub_141917B80 = c; return; } g2_sub_141917B80 = -1; }

void sub_141930610(u64** p, i32 b, i32 c) { u64* a = *p; u64 tmp = a[b]; a[b] = a[c]; a[c] = tmp; }

extern void A_sub_14191D8F0(void*); extern void B_sub_14191D8F0(void*); extern u8 g1_sub_14191D8F0, g2_sub_14191D8F0; extern void C_sub_14191D8F0(void*, void*, i32, u32); extern void T_sub_14191D8F0(void*);
void sub_14191D8F0(u8* p) { A_sub_14191D8F0(p + 0xb8); B_sub_14191D8F0(p + 0x80); if (*reinterpret_cast<long long*>(p + 0x68) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x58), &g1_sub_14191D8F0, -6, 0); if (*reinterpret_cast<long long*>(p + 0x40) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x30), &g2_sub_14191D8F0, -6, 0); T_sub_14191D8F0(p + 8); }

} // namespace wow
