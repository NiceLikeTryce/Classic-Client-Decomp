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


extern void A_sub_14191D8F0(void*); extern void B_sub_14191D8F0(void*); extern u8 g1_sub_14191D8F0, g2_sub_14191D8F0; extern void C_sub_14191D8F0(void*, void*, i32, u32); extern void T_sub_14191D8F0(void*);
void sub_14191D8F0(u8* p) { A_sub_14191D8F0(p + 0xb8); B_sub_14191D8F0(p + 0x80); if (*reinterpret_cast<long long*>(p + 0x68) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x58), &g1_sub_14191D8F0, -6, 0); if (*reinterpret_cast<long long*>(p + 0x40) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x30), &g2_sub_14191D8F0, -6, 0); T_sub_14191D8F0(p + 8); }


extern u8 g_sub_1419038A0; extern void A_sub_1419038A0(u8*); extern void B_sub_1419038A0(u8*); void sub_1419038A0() { if (!g_sub_1419038A0) { u8 buf[0x28]; A_sub_1419038A0(buf); B_sub_1419038A0(buf); g_sub_1419038A0 = 1; } }

extern u8 g_sub_1419105A0; extern void* A_sub_1419105A0(void*, i32, u32, u32); extern void T_sub_1419105A0(void*, u32, u32); void sub_1419105A0() { T_sub_1419105A0(A_sub_1419105A0(&g_sub_1419105A0, -1, 0, 0), 0, 0); }

extern void T_sub_14191A290(u32); void sub_14191A290(u8 c) { if (c) T_sub_14191A290(0); }

extern void T_sub_14191F400(u8*, u64, u32); void sub_14191F400(u8* a, u64 b, u8* c) { T_sub_14191F400(a + 8, b, *c); }

extern void T_sub_14191F410(u8*, u64, u32); void sub_14191F410(u8* a, u64 b) { T_sub_14191F410(a + 8, b, a[0x10]); }

extern void T_sub_14191F420(u8*, u64, u32); void sub_14191F420(u8* a, u64 b) { T_sub_14191F420(a + 8, b, a[0x10]); }




extern void T_sub_14193B620(u32*, u32*); void sub_14193B620(u32* a, u32* b) { if (a) { a[0] = b[0]; a[1] = b[1]; T_sub_14193B620(a + 2, b + 2); } }

extern void A_sub_141918B00(); extern u32 g_sub_141918B00; extern u32 B_sub_141918B00(u32); extern void C_sub_141918B00(u32, u32); void sub_141918B00() { A_sub_141918B00(); u32 d = g_sub_141918B00; for (u32 i = 0; i < B_sub_141918B00(1); ++i) C_sub_141918B00(i, d); }








extern u8* g_sub_1419072E0; extern u8 A_sub_1419072E0(); extern u8 B_sub_1419072E0(); extern u8 C_sub_1419072E0(u8*, u32, u32); u8 sub_1419072E0(u32 a, u32 b) { u8* p = g_sub_1419072E0; if (!p) return 0; if (((*reinterpret_cast<u32*>(p + 0x500) >> 6) & 1) && A_sub_1419072E0() && B_sub_1419072E0()) return C_sub_1419072E0(g_sub_1419072E0, a, b); return 0; }

extern u8* A_sub_141919C70(); extern void B_sub_141919C70(u8*, u64*); extern u64* C_sub_141919C70(); u8 sub_141919C70(u64* p) { if (!p[0] && !p[1]) return 0; u64 buf[2]; u64* a; if ((p[1] >> 0x3a) == 0x1e) { B_sub_141919C70(A_sub_141919C70(), buf); a = buf; } else a = C_sub_141919C70(); return a[0] == p[0] && a[1] == p[1]; }

extern u8* g_sub_1419262E0[]; extern u8* A_sub_1419262E0(u8*); u8* sub_1419262E0(u64, u8* p, i32 idx) { if (!idx) { p[8] = 0; return p; } u8* a = A_sub_1419262E0(g_sub_1419262E0[idx]); p[8] = 1; *reinterpret_cast<u8**>(p) = a; return p; }

extern void A_sub_141928810(u8*, u8**, u8*); u8 sub_141928810(u8* p, u8* q) { u8* a; A_sub_141928810(p + 8, &a, q); if (!a || !(a[0xe8] & 1)) return 0; u8* b = a + 0x20; return b && (b[0xc8] & 1); }

extern u8 a_sub_141900D30, b_sub_141900D30; extern void A_sub_141900D30(u8*, u64, u64, u64); void sub_141900D30(u64 a, u64 b, u64 c, u8* d) { if (d) A_sub_141900D30(&b_sub_141900D30, reinterpret_cast<u64>(d), reinterpret_cast<u64>(d + 4), reinterpret_cast<u64>(d + 8)); else A_sub_141900D30(&a_sub_141900D30, a, b, c); }

void sub_141930610(u64** p, i32 a, i32 b) { u64* arr = *p; u64* pa = arr + a; u64* pb = arr + b; u64 t = *pa; *pa = *pb; *pb = t; }

extern u8* A_sub_141930630(); extern void B_sub_141930630(u8*, u8); void sub_141930630(u64, u8 b) { B_sub_141930630(A_sub_141930630(), b); }

void F1_sub_1419244E0(u32);
void sub_1419244E0() {
    F1_sub_1419244E0(4);
}

void F1_sub_14192CC10(u64, u64);
void sub_14192CC10(u64 c, u64 d, u64 r8) {
    F1_sub_14192CC10(d, r8);
}

void F1_sub_14192CC20(u64, u64);
void sub_14192CC20(u64 c, u64 d, u64 r8) {
    F1_sub_14192CC20(d, r8);
}

void F1_sub_142145410(u64, u64);
void sub_142145410(u64 c, u64 d, u64 r8) {
    F1_sub_142145410(d, r8);
}
void F1_sub_1421B6FA0(u64, u64);
void sub_1421B6FA0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FA0(d, r8);
}
void F1_sub_1421B6FB0(u64, u64);
void sub_1421B6FB0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FB0(d, r8);
}
void F1_sub_1421B6FC0(u64, u64);
void sub_1421B6FC0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FC0(d, r8);
}

} // namespace wow
