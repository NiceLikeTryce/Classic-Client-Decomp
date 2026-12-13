#include "wow/types.h"

namespace wow {

extern void T_sub_141881DC0();
void sub_141881DC0() { T_sub_141881DC0(); }

extern void* A_sub_1418825D0(); extern void T_sub_1418825D0(void*);
void sub_1418825D0() { T_sub_1418825D0(A_sub_1418825D0()); }

extern void A_sub_1418823F0(void*); extern void B_sub_1418823F0(void*);
void sub_1418823F0(void* a) { A_sub_1418823F0(a); B_sub_1418823F0(a); }

extern void A_sub_1411A4260(void*); extern void B_sub_1411A4260(void*);
void sub_1411A4260(void* a) { A_sub_1411A4260(a); B_sub_1411A4260(a); }
extern void A_sub_141518C10(void*); extern void B_sub_141518C10(void*);
void sub_141518C10(void* a) { A_sub_141518C10(a); B_sub_141518C10(a); }
extern void A_sub_141674E60(void*); extern void B_sub_141674E60(void*);
void sub_141674E60(void* a) { A_sub_141674E60(a); B_sub_141674E60(a); }
extern void A_sub_142431250(void*); extern void B_sub_142431250(void*);
void sub_142431250(void* a) { A_sub_142431250(a); B_sub_142431250(a); }

extern void T_sub_1418B5130(void*);

extern u8 T_sub_1418AFA70(void*, u16);
u8 sub_1418AFA70(void* a, u16 b) { if (b != 0x4b) return T_sub_1418AFA70(a, b); return 1; }

extern void T1_sub_1418B1C40(void*); extern void T2_sub_1418B1C40(void*);
void sub_1418B1C40(u8* p) { if (*reinterpret_cast<signed char*>(p + 0x308) < 0) T1_sub_1418B1C40(p); else T2_sub_1418B1C40(p); }

extern void A_sub_1418B1CF0(void*); extern void T_sub_1418B1CF0(void*); void sub_1418B1CF0(u8* p) { *reinterpret_cast<u64*>(p + 0x300) = 0; if (p[0x308] & 0x20) { p[0x308] &= 0xdf; A_sub_1418B1CF0(p + 0x28); } if (p[0x308] & 1) { p[0x308] &= 0xfe; A_sub_1418B1CF0(p + 0x28); } p[0x308] &= 0x7f; *reinterpret_cast<u32*>(p + 0x310) = 0x3f800000; T_sub_1418B1CF0(p); }


extern u8 g1_sub_141895810, g2_sub_141895810; extern void A_sub_141895810(void*, void*, u32, u32); void sub_141895810(u8* p) { if (*reinterpret_cast<void**>(p + 0x40) && p[0x4c]) A_sub_141895810(*reinterpret_cast<void**>(p + 0x40), &g1_sub_141895810, 0x82, 0); if (*reinterpret_cast<void**>(p + 0x30) && p[0x3c]) A_sub_141895810(*reinterpret_cast<void**>(p + 0x30), &g2_sub_141895810, 0x82, 0); }

extern u8 A_sub_14189EDD0(u8*); extern u8 g_sub_14189EDD0; extern void T_sub_14189EDD0(u8*, i32, void*, u32); void sub_14189EDD0(u8* p) { i32 d = (signed char)A_sub_14189EDD0(p); T_sub_14189EDD0(p + 0x300, d, &g_sub_14189EDD0, 0x12f); }


extern void T_sub_1418844A0(u8*, u64, u64, u64); void sub_1418844A0(u8* a, u8* b, u64 c) { T_sub_1418844A0(a, (u64)b, (u64)(b - a), c); }

extern void T_sub_1418B5130(u8*); void sub_1418B5130(u8* p) { T_sub_1418B5130(p - 0x1d8); }

extern void* A_sub_1418BE400(); extern void f_sub_1418BE400(); extern void B_sub_1418BE400(void*, u32, u8, void*, u64); void sub_1418BE400() { B_sub_1418BE400(A_sub_1418BE400(), 0x60, 5, reinterpret_cast<void*>(f_sub_1418BE400), 0); }

} // namespace wow
