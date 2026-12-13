#include "wow/types.h"

namespace wow {

extern void T_sub_141260A00();
void sub_141260A00() { T_sub_141260A00(); }
extern void T_sub_1412700F0();
void sub_1412700F0() { T_sub_1412700F0(); }


void sub_14124C020(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[64](p); }

void sub_14124C030(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[63](p); }

void sub_14125F7E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[58](p); }

extern u8 g2_sub_141273100; extern void T_sub_141273100(void*, u32);
void sub_141273100() { T_sub_141273100(&g2_sub_141273100, 0); }

u8 sub_141246410(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x1f2c) >> 1) & 1; }

u8 sub_141249CF0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x34) >> 6) & 1; }

u8 sub_141249D10(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0x12) & 1; }

u8 sub_141249D80(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 3) & 1; }

u8 sub_141249DB0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x285) & 1; }

bool sub_141249310(u8* p) { return *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0xa8) != 0; }

extern void A_sub_14125F6F0(void*); extern void B_sub_14125F6F0(void*);
void sub_14125F6F0(u8* p) { A_sub_14125F6F0(p); B_sub_14125F6F0(*reinterpret_cast<void**>(p + 0x10)); }

extern u8* g_sub_141273A70; extern void T_sub_141273A70(void*, u32);
u32 sub_141273A70(void* a) { T_sub_141273A70(a, *reinterpret_cast<u32*>(g_sub_141273A70 + 0x5c)); return 1; }

extern u8* g_sub_14190A180; extern void T_sub_14190A180(void*, u32);
u32 sub_14190A180(void* a) { T_sub_14190A180(a, *reinterpret_cast<u32*>(g_sub_14190A180 + 0x5c)); return 1; }

extern void T_sub_141244F30(void*, u32, u32, u32);
void sub_141244F30(void* a) { T_sub_141244F30(a, 0, 1, 0); }

u8 sub_141249760(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x1dc) & 1; }

u8 sub_141249D20(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0xb) & 1; }

u8 sub_14124A2B0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0x16) & 1; }

extern void T_sub_14127E500(void*, void*);
u32 sub_14127E500(u8* a, void* b) { T_sub_14127E500(b, *reinterpret_cast<void**>(a + 8)); return 1; }

u8 sub_1412492D0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x1de) & 1; }

u8 sub_141249D90(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x167) & 1; }

u8 sub_141249D00(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 9) & 1; }

extern void A_sub_1412731B0(void*); extern void B_sub_1412731B0(void*);
void sub_1412731B0() { u8 buf[0x30]; A_sub_1412731B0(buf); B_sub_1412731B0(buf); }

extern u32 A_sub_1412731D0(u32); extern u32 B_sub_1412731D0();

extern void* A_sub_14127E7D0(void*, void*, u32, void*, void*);

extern void* A_sub_14126DB20(); extern void B_sub_14126DB20();
u32 sub_14126DB20() { if (A_sub_14126DB20()) B_sub_14126DB20(); return 1; }

extern void* A_sub_1417C3780(); extern void B_sub_1417C3780();
u32 sub_1417C3780() { if (A_sub_1417C3780()) B_sub_1417C3780(); return 1; }

extern u8 g1_sub_141248C90, g2_sub_141248C90; extern void A_sub_141248C90(void*, void*, i32, u32); extern void B_sub_141248C90(void*); extern void T_sub_141248C90(void*, void*, i32, u32);
void sub_141248C90(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x38); if (o) A_sub_141248C90(o, &g1_sub_141248C90, -2, 0); B_sub_141248C90(b); T_sub_141248C90(b, &g2_sub_141248C90, -2, 0); }

extern u8 g1_sub_1409C1870, g2_sub_1409C1870; extern void A_sub_1409C1870(void*, void*, i32, u32); extern void B_sub_1409C1870(void*); extern void T_sub_1409C1870(void*, void*, i32, u32);
void sub_1409C1870(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x38); if (o) A_sub_1409C1870(o, &g1_sub_1409C1870, -2, 0); B_sub_1409C1870(b); T_sub_1409C1870(b, &g2_sub_1409C1870, -2, 0); }


u8 sub_141243CF0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0xb8); }


u8 sub_141249320(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x30) >> 6) & 1; }

u32 sub_141249A30(u8* p) { return (*reinterpret_cast<u32*>(p + 0x11c9c) >> 2) & 1; }

bool sub_141249C20(u8* p) { return (*(*reinterpret_cast<u8**>(p + 0x18) + 0x58) & 0xf) != 0; }


u8 sub_141249CE0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x30) >> 0xe) & 1; }

u32 sub_141249DA0(u8* p) { return (*reinterpret_cast<u32*>(p + 0x14c) >> 0x12) & 1; }

void sub_14127F950(u8* p, u32 a, u8 b) { p[0x164] = (p[0x164] & 0xfe) | b; *reinterpret_cast<u32*>(p + 0xc4) |= 0x80000; *reinterpret_cast<u32*>(p + 0x160) = a; }

u8* sub_141245250(u8* p, i32 d) { return *reinterpret_cast<u8**>(p + 0x28) + (long long)d * 24; }

u8 sub_1412492B0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x1dc) >> 20) & 1; }

u8 sub_141249CB0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x164) >> 20) & 1; }

u32 sub_141249F10(u8** p) { return *reinterpret_cast<u32*>(*p + 0x30) >> 31; }



extern void A_sub_1412731D0(u32); extern void T_sub_1412731D0(); void sub_1412731D0(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x11eb8) + 0x1f2c); if ((v >> 4) & 1) { A_sub_1412731D0(0); return; } if ((v >> 3) & 1) { A_sub_1412731D0(0x57e40); return; } T_sub_1412731D0(); }

extern u64 A_sub_14127E7D0(u8*, u8*, u32, u8*, u8*); void sub_14127E7D0(u8* p) { if (*reinterpret_cast<u64*>(p + 0x48) || *reinterpret_cast<u64*>(p + 0x50)) *reinterpret_cast<u64*>(p + 0x58) = A_sub_14127E7D0(p, p + 0x48, 2, p + 0x60, p + 0x1e); }

} // namespace wow
