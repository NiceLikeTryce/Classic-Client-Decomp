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

extern u64 T_sub_14164B860(u32, void*);
u64 sub_14164B860(u8* p) { if (!p) return 0; return T_sub_14164B860(*reinterpret_cast<u32*>(p + 0x88), p + 0x68); }

extern void* A_sub_141655380(void*); extern u8 B_sub_141655380(void*, u32);

extern u8 T_sub_141655350(u32); u8 sub_141655350(u32 x) { if (x == 0xa51) return T_sub_141655350(x); return 0; }

extern i32 A_sub_141643AF0(void*, u32); extern i32 B_sub_141643AF0(void*, u32); extern u8 C_sub_141643AF0(i32); extern void D_sub_141643AF0(void*, u8); extern u8 g_sub_141643AF0; extern void E_sub_141643AF0(void*, void*); u32 sub_141643AF0(void* p) { if (A_sub_141643AF0(p, 1)) { i32 v = B_sub_141643AF0(p, 1); if (v > 0) { D_sub_141643AF0(p, C_sub_141643AF0(v)); return 1; } } E_sub_141643AF0(p, &g_sub_141643AF0); return 0; }



extern u32 g1_sub_141655790; extern u64* g2_sub_141655790; u32 sub_141655790(u32 c) { u32 n = g1_sub_141655790; while (n--) { if (reinterpret_cast<u32*>(g2_sub_141655790)[n * 2] == c) return 1; } return 0; }

extern void A_sub_14165BE50(u8*); void sub_14165BE50(u8* p) { A_sub_14165BE50(p + 0x60); A_sub_14165BE50(p + 0x40); A_sub_14165BE50(p + 0x20); A_sub_14165BE50(p); }






extern void A_sub_14165BDF0(u8*, u8*); extern u8 g_sub_14165BDF0; extern void B_sub_14165BDF0(u8*, void*, i32, u32); void sub_14165BDF0(u8* p) { u8* b = *reinterpret_cast<u8**>(p); while (b) { A_sub_14165BDF0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_14165BDF0(b, &g_sub_14165BDF0, -6, 0); b = nx; } }

extern u8 g_sub_141663190; extern void B_sub_141663190(u8*, void*, i32, u32); void sub_141663190(u8* p, u8* b) { while (b) { sub_141663190(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_141663190(b, &g_sub_141663190, -6, 0); b = nx; } }



extern void A_sub_140426730(u8*, u8*); extern u8 g_sub_140426730; extern void B_sub_140426730(u8*, void*, i32, u32); void sub_140426730(u8* p) { u8* b = *reinterpret_cast<u8**>(p); while (b) { A_sub_140426730(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_140426730(b, &g_sub_140426730, -6, 0); b = nx; } }
extern u8 g_sub_1412F95C0; extern void B_sub_1412F95C0(u8*, void*, i32, u32); void sub_1412F95C0(u8* p, u8* b) { while (b) { sub_1412F95C0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1412F95C0(b, &g_sub_1412F95C0, -6, 0); b = nx; } }
extern u8 g_sub_1413977C0; extern void B_sub_1413977C0(u8*, void*, i32, u32); void sub_1413977C0(u8* p, u8* b) { while (b) { sub_1413977C0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1413977C0(b, &g_sub_1413977C0, -6, 0); b = nx; } }
extern u8 g_sub_1415350B0; extern void B_sub_1415350B0(u8*, void*, i32, u32); void sub_1415350B0(u8* p, u8* b) { while (b) { sub_1415350B0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1415350B0(b, &g_sub_1415350B0, -6, 0); b = nx; } }
extern u8 g_sub_1417FB5E0; extern void B_sub_1417FB5E0(u8*, void*, i32, u32); void sub_1417FB5E0(u8* p, u8* b) { while (b) { sub_1417FB5E0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1417FB5E0(b, &g_sub_1417FB5E0, -6, 0); b = nx; } }
extern void A_sub_141AA3B60(u8*, u8*); extern u8 g_sub_141AA3B60; extern void B_sub_141AA3B60(u8*, void*, i32, u32); void sub_141AA3B60(u8* p) { u8* b = *reinterpret_cast<u8**>(p); while (b) { A_sub_141AA3B60(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_141AA3B60(b, &g_sub_141AA3B60, -6, 0); b = nx; } }
extern void A_sub_1421ECB80(u8*, u8*); extern u8 g_sub_1421ECB80; extern void B_sub_1421ECB80(u8*, void*, i32, u32); void sub_1421ECB80(u8* p) { u8* b = *reinterpret_cast<u8**>(p); while (b) { A_sub_1421ECB80(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1421ECB80(b, &g_sub_1421ECB80, -6, 0); b = nx; } }
extern u8 g_sub_142209F10; extern void B_sub_142209F10(u8*, void*, i32, u32); void sub_142209F10(u8* p, u8* b) { while (b) { sub_142209F10(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_142209F10(b, &g_sub_142209F10, -6, 0); b = nx; } }
extern u8 g_sub_14257D5A0; extern void B_sub_14257D5A0(u8*, void*, i32, u32); void sub_14257D5A0(u8* p, u8* b) { while (b) { sub_14257D5A0(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_14257D5A0(b, &g_sub_14257D5A0, -6, 0); b = nx; } }


extern u32 T_sub_141651530(u32, u32, u8); u32 sub_141651530(u8* p) { if (!p) return 0; u32 a = *reinterpret_cast<u32*>(p + 4); if (p[0x14] & 4) return 0; return T_sub_141651530(a, 0, 1); }




extern u8* A_sub_141655380(); extern u8 B_sub_141655380(u8*, u32); u8 sub_141655380(u8* p, u8 f) { u8* a = A_sub_141655380(); if (!a || !p) return 0; if (f && B_sub_141655380(a, *reinterpret_cast<u32*>(p + 0x38))) return 1; u32 t = *reinterpret_cast<u32*>(p + 0x48); return t <= 7 && ((0xa4 >> t) & 1); }

extern u8 g_sub_14164DFE0[]; i32 sub_14164DFE0(u32 a, u32 b) { if (!a) return -1; u8* e = g_sub_14164DFE0 + (long long)b * 0x20; i32 n = *reinterpret_cast<i32*>(e); if (!n) return -1; u32* arr = *reinterpret_cast<u32**>(e + 8); for (i32 i = n - 1; i >= 0; --i) if (arr[i] == a) return i; return -1; }

extern u8* A_sub_1416441C0(u32); extern u8 B_sub_1416441C0(u8*, u32, u32); u8 sub_1416441C0(u32 a, u32 b) { return B_sub_1416441C0(A_sub_1416441C0(a), 4, b); }

extern u32 g_sub_1416794C0[]; void sub_1416794C0(u32 c) { u32 v = c + 1; for (i32 i = 0; i < 0x33; ++i) { u32 cur = g_sub_1416794C0[i]; if (cur == v) return; if (!cur) { g_sub_1416794C0[i] = v; return; } } }


extern u32 g_sub_1416722E0; u8 sub_1416722E0(u8 c) { return (g_sub_1416722E0 >> c) & 1; }

void sub_14166B8D0(u8* c, u64 d) {
    u8* r8 = c;
    c += 0x10;
    if (*(u8*)c & 1) c = (u8*)(*(u64*)c & ~1ULL);
    (*(void(**)(u8*, u64, u8*))(*(u8**)c + 8))(c, d, r8 + 0x38);
}

struct E_sub_14167AA90 { u8 p[432]; };
long long sub_14167AA90(E_sub_14167AA90* c, E_sub_14167AA90* d) { return d - c; }

} // namespace wow
