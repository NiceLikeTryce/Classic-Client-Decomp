#include "wow/types.h"

namespace wow {

extern void T_sub_1423449F0();
void sub_1423449F0() { T_sub_1423449F0(); }
extern void T_sub_14235C840(void*, u32);
void sub_14235C840(void* a) { T_sub_14235C840(a, 1); }
extern void T_sub_1423739F0();
void sub_1423739F0() { T_sub_1423739F0(); }

u32 sub_1423447A0(u8* p) { if (*reinterpret_cast<u16*>(p) != 0x5a4d) return 0; u8* pe = p + *reinterpret_cast<i32*>(p + 0x3c); if (*reinterpret_cast<u32*>(pe) != 0x4550) return 0; if (*reinterpret_cast<u16*>(pe + 0x18) != 0x20b) return 0; return 1; }

extern u8 A_sub_14237A4D0(void*); extern u8 B_sub_14237A4D0(void*); extern u8 C_sub_14237A4D0(void*);

extern void A_sub_14235A090(void*, u32); extern u32 B_sub_14235A090(void*, u32); extern void* C_sub_14235A090(void*, u32, void*, u32); extern u8 g1_sub_14235A090, g2_sub_14235A090; extern void T1_sub_14235A090(void*, void*, void*); extern void T2_sub_14235A090(void*);
void sub_14235A090(void* p) { A_sub_14235A090(p, 1); if (!B_sub_14235A090(p, 1)) { void* r = C_sub_14235A090(p, 2, &g1_sub_14235A090, 0); T1_sub_14235A090(p, &g2_sub_14235A090, r); return; } T2_sub_14235A090(p); }

struct E_sub_142373100 { u32 a; u64 b; };
void sub_142373100(E_sub_142373100* a, E_sub_142373100* b) { while (a != b) { if (a) { a->a = 0; a->b = 0; } a++; } }

extern i32 g_sub_1423449D0; extern void T1_sub_1423449D0(); extern void T2_sub_1423449D0();
void sub_1423449D0() { if (g_sub_1423449D0 >= 2) T1_sub_1423449D0(); else T2_sub_1423449D0(); }

extern i32 g_sub_142344A00; extern void T1_sub_142344A00(); extern void T2_sub_142344A00();
void sub_142344A00() { if (g_sub_142344A00 >= 2) T1_sub_142344A00(); else T2_sub_142344A00(); }

void sub_142361FD0(u8* p, u8 d) { p[0x13] = (p[0x13] & 0xf3) | ((d & 3) << 2); }

u8 sub_142363EC0(u8* p) { return static_cast<u8>(p[4] - 0x19) <= 1; }

u8* sub_1423674D0(u8* p) { *reinterpret_cast<u32*>(p) = 6; p[4] = 0; return p; }



extern u8 A_sub_14237A4D0(u8*); extern u8 B_sub_14237A4D0(u8*); extern u8 C_sub_14237A4D0(u8*); u32 sub_14237A4D0(u8* p) { return A_sub_14237A4D0(p + 8) + B_sub_14237A4D0(p + 8) + C_sub_14237A4D0(p + 8); }

extern u8 A_sub_14237A510(u8*); extern u8 B_sub_14237A510(u8*); extern u8 C_sub_14237A510(u8*); u32 sub_14237A510(u8* p) { return A_sub_14237A510(p + 8) + B_sub_14237A510(p + 8) + C_sub_14237A510(p + 8); }

extern short A_sub_14237AB10(u8*); extern u8 g_sub_14237AB10; extern void B_sub_14237AB10(u32, void*, i32); u32 sub_14237AB10(u8* p) { B_sub_14237AB10(3, &g_sub_14237AB10, A_sub_14237AB10(p + 8)); return 1; }

extern short A_sub_14237AB40(u8*); extern u8 g_sub_14237AB40; extern void B_sub_14237AB40(u32, void*, i32); u32 sub_14237AB40(u8* p) { B_sub_14237AB40(3, &g_sub_14237AB40, A_sub_14237AB40(p + 8)); return 1; }

extern short A_sub_14237AB70(u8*); extern u8 g_sub_14237AB70; extern void B_sub_14237AB70(u32, void*, i32); u32 sub_14237AB70(u8* p) { B_sub_14237AB70(3, &g_sub_14237AB70, A_sub_14237AB70(p + 8)); return 1; }

extern u8 A_sub_14237ABA0(u8*); extern void T_sub_14237ABA0(u32); void sub_14237ABA0(u8* p) { T_sub_14237ABA0(A_sub_14237ABA0(p + 8)); }


extern u16 A_sub_142376510(u8*); extern u32 B_sub_142376510(u8*); extern u8 C_sub_142376510(); u32 sub_142376510(u8* p) { u8* q = p + 0x18; u32 v = A_sub_142376510(q); if (!v) return 0; if (B_sub_142376510(q) && C_sub_142376510()) return B_sub_142376510(q); return v; }

u8* sub_14236CA90(u8* p) { u8 v = *p; if (v == 1) *p = 2; else if (v == 2) *p = 3; else *reinterpret_cast<u16*>(p) = 0x103; return p; }

void F1_sub_14235C850(u8*, u32);
void sub_14235C850(u8* c) { F1_sub_14235C850(c, 0); }

} // namespace wow
