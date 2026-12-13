#include "wow/types.h"

namespace wow {

extern void T_sub_141D53560(void*);
void sub_141D53560(u8* p) { T_sub_141D53560(*reinterpret_cast<void**>(p + 0x78)); }

extern u32 A_sub_141D46C50(void*);


extern u32 A_sub_141D40B70(void*);
void sub_141D40B70(u8* p) { if (A_sub_141D40B70(p) == 0x39) p[0x24c] = 1; }

u32 sub_141D6F110(u32 c) { u32 a = 0; while (c) { a++; c >>= 1; } return a; }

extern void T_sub_141D66B80(u32, u32);
void sub_141D66B80() { T_sub_141D66B80(1, 0x70); }

u32 sub_141D67C70(u64 c) { u32 a = 0; while (c >>= 1) a++; return a; }

extern i32 T_sub_141D58C20(void*);
i32 sub_141D58C20(void* p) { if (!p) return -1; return T_sub_141D58C20(p); }

extern i32 T_sub_140A149A0(void*);
i32 sub_140A149A0(void* p) { if (!p) return -1; return T_sub_140A149A0(p); }

u32 sub_141D47D50(u8* p, u32 d, u32 r8, void** r9, void** a5, u32* a6, u32* a7) { u32 r11 = *reinterpret_cast<u32*>(p + 0x40c); u32 rem = d % r11; *r9 = *reinterpret_cast<u8**>(p + 0x3c8) + rem; if (rem + r8 > r11) { *a5 = *reinterpret_cast<void**>(p + 0x3c8); *a6 = *reinterpret_cast<u32*>(p + 0x40c) - rem; *a7 = rem - *reinterpret_cast<u32*>(p + 0x40c) + r8; return 0; } *a5 = nullptr; *a6 = r8; *a7 = 0; return 0; }

extern void A_sub_141D4C130(u8*); extern void B_sub_141D4C130(u8*); void sub_141D4C130(u8* p) { if (*reinterpret_cast<u64*>(p)) A_sub_141D4C130(p); B_sub_141D4C130(p + 0x50); B_sub_141D4C130(p + 0x38); B_sub_141D4C130(p + 0x20); B_sub_141D4C130(p + 8); }








extern u8 g_sub_141D66160; extern void A_sub_141D66160(void*, u16); extern void T_sub_141D66160(u32); void sub_141D66160(u16** p) { for (u32 i = 0; i < *reinterpret_cast<u32*>(p + 1); ++i) A_sub_141D66160(&g_sub_141D66160, (*p)[i]); T_sub_141D66160(0xa); }

u32 sub_141D667E0(u32* p) { return 8 - (p[6] & 7); }

extern u32 T_sub_141D579B0(u8*, u8*); u32 sub_141D579B0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(q + 0x80) != 1) return 0xffffff7d; return T_sub_141D579B0(p, q); }









void sub_141D67860(u8* p, u16 d) { *reinterpret_cast<u32*>(p + 0x1c) = d; *reinterpret_cast<u32*>(p + 0x20) = *reinterpret_cast<u32*>(p + 0x18); }


extern u8* g_sub_141D632A0; u32 sub_141D632A0(void* a, u32* b) { u8* c = g_sub_141D632A0; if (!c) { *b = 0; return 0xfffffc18u; } auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*, u32*)>(c); return vt[0x78 / 8](c, a, b); }

extern u8* g_sub_141D632D0; u32 sub_141D632D0(u32* a, u32* b) { u8* c = g_sub_141D632D0; if (!c) { *b = 0; *a = 0; return 0xfffffc18u; } auto vt = *reinterpret_cast<u32 (*const**)(u8*, u32*, u32*)>(c); return vt[0x50 / 8](c, a, b); }

extern u8* g_sub_141D63300; u32 sub_141D63300(void* a, void* b) { u8* c = g_sub_141D63300; if (!c) return 0xfffffc18u; auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*, void*)>(c); return vt[0x88 / 8](c, a, b); }



extern u8* g_sub_141D648A0; u32 sub_141D648A0(u64, u8* b, void* c, u64, u32 e, u32 f) { u8* p = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(b + 0x70) + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, void*, u32, u32)>(p); vt[0x58 / 8](p, c, e, f); return 0; }


extern u32 A_sub_141D46C50(u8*); u32 sub_141D46C50(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x528); if (q) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0x90 / 8](q); } if (A_sub_141D46C50(p)) return 0; u8* r = *reinterpret_cast<u8**>(p + 0x528); if (r) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(r); vt[2](r); } *reinterpret_cast<u64*>(p + 0x528) = 0; return 0; }

void sub_141D667A0(u8* p, u16* q) { u32 n = *reinterpret_cast<u32*>(p + 8); for (u32 i = 0; i < n; ++i) *q++ = (*reinterpret_cast<u16**>(p))[i]; }

extern u32 g_sub_141D64C30; void sub_141D64C30(u16** p, u16 d) { u16* a = *p; *a += d; if (*a >= d) return; for (u32 i = 1; i < *reinterpret_cast<u32*>(p + 1); ++i) { if (++(*p)[i] != 0) return; } g_sub_141D64C30 = 0x21; }

extern u8* g_sub_141D630D0; u32 sub_141D630D0() { u8* p = g_sub_141D630D0; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*)>(p))[0xa8 / 8](p); }

extern u8* g_sub_141D63330; u32 sub_141D63330(u64 a) { u8* p = g_sub_141D63330; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*, u64)>(p))[0x68 / 8](p, a); }

extern u8* g_sub_141D63470; u32 sub_141D63470(u32 a) { u8* p = g_sub_141D63470; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*, u32)>(p))[0x80 / 8](p, a); }

u8 sub_141D66B70(u8* p) { return (p[0x18] & 7) == 0; }

void F1_sub_141D42490(u64, u64, u32);
void sub_141D42490(u64 c, u64 d, u64 r8, u32 r9) {
    F1_sub_141D42490(c, r8, r9);
}

void F1_sub_141D42470(u8*, u64, u64, u64, u64);
void sub_141D42470(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D42470(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D456B0(u8*, u64, u64, u64, u64);
void sub_141D456B0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D456B0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D464D0(u8*, u64, u64, u64, u64);
void sub_141D464D0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D464D0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D464F0(u8*, u64, u64, u64, u64);
void sub_141D464F0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D464F0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46510(u8*, u64, u64, u64, u64);
void sub_141D46510(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D46510(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46EA0(u8*, u64, u64, u64, u64);
void sub_141D46EA0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D46EA0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46590(u8*, u64, u64, bool);
void sub_141D46590(u8* c, u64 d, u64 r8, i32 r9) { F1_sub_141D46590(c ? (c - 0x38) : 0, d, r8, r9 != 0); }

void F1_sub_141D48BB0(u8*, u64, u64, bool);
void sub_141D48BB0(u8* c, u64 d, u64 r8, i32 r9) { F1_sub_141D48BB0(c ? (c - 0x38) : 0, d, r8, r9 != 0); }

u32 sub_141D5E5C0(u32 c) { return c * 0x19660d + 0x3c6ef35f; }

i32 sub_141D5A8A0(u64* c, u8* d) {
    if (!c || !*c || !*(u64*)(*c + 0x20)) return -1;
    u8* rdx = *(u8**)(*c + 0x20);
    c[3] = -1; c[6] = -1; c[7] = -1; c[8] = -1;
    *((i32*)c + 9) = 0; *((i32*)c + 8) = *(i32*)(rdx + 4) >> 1;
    return 0;
}

} // namespace wow
