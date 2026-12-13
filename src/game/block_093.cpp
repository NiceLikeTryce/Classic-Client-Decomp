#include "wow/types.h"

namespace wow {

extern void T_sub_141742D80();
void sub_141742D80() { T_sub_141742D80(); }
extern void T_sub_141743830();
void sub_141743830() { T_sub_141743830(); }
extern void T_sub_1417467D0();
void sub_1417467D0() { T_sub_1417467D0(); }
extern void T_sub_1417658F0();
void sub_1417658F0() { T_sub_1417658F0(); }
extern void T_sub_141768000();
void sub_141768000() { T_sub_141768000(); }

extern void T_sub_1417467C0();
void sub_1417467C0() { T_sub_1417467C0(); }

void sub_141742D40(u8* a, u64* b) { *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(a + 8) + 0xb90) = *b; }

extern void T_sub_1417656B0(void*, void*);
u8 sub_1417656B0(void* a) { u8 v = 0; T_sub_1417656B0(a, &v); return v; }

extern u32 A_sub_141764880(u32); extern u8* B_sub_141764880(); extern u64 C_sub_141764880(void*, u32, u32); u64 sub_141764880(u32 x) { if (A_sub_141764880(x)) return 0; u8* a = B_sub_141764880(); if (!a) return 0; u64 r = C_sub_141764880(a + 0x28fe0, x, 0xa1); if (!r) r = C_sub_141764880(a + 0x28fe0, x, 0x81); return r; }

extern void A_sub_141743840(void*); extern u8 g_sub_141743840; extern void T_sub_141743840(void*, void*, u32); void sub_141743840(void* p) { A_sub_141743840(p); T_sub_141743840(p, &g_sub_141743840, 8); }

extern u32 g_sub_1417648E0[0xb4]; u32 sub_1417648E0(i32 c) { if (c >= 0 && (u32)c < 0xb4) return g_sub_1417648E0[c]; return 0; }

extern u8 g_sub_14177F360; extern void T_sub_14177F360(void*, void*, i32, u32); void sub_14177F360(u8* p) { void* q = *reinterpret_cast<void**>(p + 0x18); if (q) T_sub_14177F360(q, &g_sub_14177F360, -2, 0); }



extern void A_sub_141779CC0(u8*); extern void B_sub_141779CC0(); extern void C_sub_141779CC0(u8*); void sub_141779CC0(u8* p, u64, u8** a, u32* b) { u8* q = *a; u32 t = *b; if (q) A_sub_141779CC0(q); if (t == 0 || t == 2) B_sub_141779CC0(); else *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8)) = *reinterpret_cast<u16*>(q + 0xfc); if (q) C_sub_141779CC0(q); }

extern void A_sub_14177EDE0(u8*); u8* sub_14177EDE0(u8* p) { *reinterpret_cast<u32*>(p + 8) = 0; u8* a = p + 0x10; *reinterpret_cast<u64*>(a + 8) = 0; *reinterpret_cast<u8**>(a) = a; *reinterpret_cast<u64*>(p + 0x18) = reinterpret_cast<u64>(a) | 1; *reinterpret_cast<u32*>(p) = 0; *reinterpret_cast<u16*>(p + 4) = 0; A_sub_14177EDE0(p + 8); *reinterpret_cast<u32*>(p + 0x20) = 0; return p; }

} // namespace wow
