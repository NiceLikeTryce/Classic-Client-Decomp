#include "wow/types.h"

namespace wow {

extern void T_sub_1417AA9F0(void*);
void sub_1417AA9F0(u8* p) { T_sub_1417AA9F0(p + (32)); }
extern void T_sub_1417AAA00(void*);
void sub_1417AAA00(u8* p) { T_sub_1417AAA00(p + (32)); }

extern u8 g_sub_14178E0E0; extern void T_sub_14178E0E0(u8, void*);
void sub_14178E0E0() { T_sub_14178E0E0(1, &g_sub_14178E0E0); }

i32 sub_1417AAA10(u8* p) { return *reinterpret_cast<signed char*>(*reinterpret_cast<u8**>(p + 0x10) + 0x160); }

u32 sub_1417AAA20(u8* p) { return *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0x10) + 0x142); }

extern u8 g1_sub_141788750, g2_sub_141788750; extern void A_sub_141788750(void*, void*, i32, u32); extern void B_sub_141788750(void*); extern void T_sub_141788750(void*, void*, i32, u32);
void sub_141788750(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x60); if (o) A_sub_141788750(o, &g1_sub_141788750, -2, 0); B_sub_141788750(b); T_sub_141788750(b, &g2_sub_141788750, -2, 0); }

extern void* A_sub_1417BAE40(); extern void T_sub_1417BAE40(void*, u32, u32, void*);

extern void A_sub_141782750(u8*); extern void T_sub_141782750(u8*, u32); void sub_141782750(u8* p) { A_sub_141782750(p); *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; p[0x2c] = 0; *reinterpret_cast<u32*>(p + 0x30) = 0; p[0x34] = 0; *reinterpret_cast<u32*>(p + 0x38) = 0; *reinterpret_cast<u32*>(p + 0x40) = 0; T_sub_141782750(p + 0x48, 0); }

extern u8 g1_sub_141784B50, g2_sub_141784B50; extern void A_sub_141784B50(char*, u32, void*, u8); extern void B_sub_141784B50(u32, char*, u32); extern void C_sub_141784B50(u32, char*); void sub_141784B50(u8* p) { char buf[0x40]; g1_sub_141784B50 = p[0x20]; A_sub_141784B50(buf, 0x40, &g2_sub_141784B50, p[0x20]); B_sub_141784B50(0, buf, 1); C_sub_141784B50(3, buf); }

extern u8 A_sub_141789C90(u8*); extern i32 B_sub_141789C90(u8*); extern u8 C_sub_141789C90(u8*, u32); bool sub_141789C90(u8* p) { return A_sub_141789C90(p + 8) == 1 && B_sub_141789C90(p) == 5 && (C_sub_141789C90(p + 8, 0) & 2) && !(C_sub_141789C90(p + 8, 0) & 4); }

extern i32 A_sub_141789DC0(u8*); extern u8 B_sub_141789DC0(u8*, u32); extern u8 C_sub_141789DC0(u8*); bool sub_141789DC0(u8* p) { i32 v = A_sub_141789DC0(p); return (B_sub_141789DC0(p + 8, 0) & 2) && C_sub_141789DC0(p + 8) == 1 && !(B_sub_141789DC0(p + 8, 0) & 4) && v == 4; }

extern u8 g_sub_14178DA00; extern void T_sub_14178DA00(u32, void*); void sub_14178DA00() { T_sub_14178DA00(0, &g_sub_14178DA00); }

extern u8 A_sub_141797B10(u32); extern u8 B_sub_141797B10(u32); bool sub_141797B10() { return A_sub_141797B10(1) || B_sub_141797B10(6); }

extern void T_sub_141797B90(u32); void sub_141797B90(u64, u64, u32 c, u32 d) { if (!d) T_sub_141797B90(c); }

i32 sub_1417AA960(u8* p) { return *reinterpret_cast<short*>(*reinterpret_cast<u8**>(p + 0x10) + 0x11a); }

u8 sub_1417AA990(u8* p) { return *(*reinterpret_cast<u8**>(p + 0x10) + 0x144); }



extern void T_sub_1419E2210(u32); void sub_1419E2210(u64, u64, u32 c, u32 d) { if (!d) T_sub_1419E2210(c); }


extern u8 g_sub_141798D50; extern void B_sub_141798D50(u8*, void*, i32, u32); void sub_141798D50(u8* p, u8* b) { while (b) { sub_141798D50(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_141798D50(b, &g_sub_141798D50, -6, 0); b = nx; } }






extern u32 a_sub_141785B20; extern void A_sub_141785B20(u8*); extern void B_sub_141785B20(u8*); extern void C_sub_141785B20(u8*); extern void f1_sub_141785B20(); extern void f2_sub_141785B20(); extern u64 b_sub_141785B20; extern u64 c_sub_141785B20; void sub_141785B20() { a_sub_141785B20 = 0; u8 buf[0x28]; A_sub_141785B20(buf); B_sub_141785B20(buf); C_sub_141785B20(buf); *reinterpret_cast<u16*>(buf + 0x20) = 0x7f01; B_sub_141785B20(buf); b_sub_141785B20 = reinterpret_cast<u64>(f1_sub_141785B20); c_sub_141785B20 = reinterpret_cast<u64>(f2_sub_141785B20); }

extern u8* A_sub_1417BA340(); extern void B_sub_1417BA340(u8*, u32, u32, u64); void sub_1417BA340(u32 a, u32 b, u64 c) { u8* p = A_sub_1417BA340(); if (p) B_sub_1417BA340(p, a, b, c); }

extern u8* X_sub_1417BAE40(); extern void B_sub_1417BAE40(u8*, u32, u32, u64); void sub_1417BAE40(u32 a, u32 b, u64 c) { u8* p = X_sub_1417BAE40(); if (p) B_sub_1417BAE40(p, a, b, c); }

struct S_sub_1417969B0 { u32 a; u32 b; }; extern S_sub_1417969B0 a_sub_1417969B0[]; extern S_sub_1417969B0 b_sub_1417969B0[]; extern void A_sub_1417969B0(u32); void sub_1417969B0(u32 c) { if (c == 0x41) { A_sub_1417969B0(0x3e6); return; } for (S_sub_1417969B0* p = a_sub_1417969B0; p != b_sub_1417969B0; ++p) if (p->a == c) { A_sub_1417969B0(p->b); return; } }

struct E_sub_1417B5140 { u8 p[12]; };
void F1_sub_1417B5140(E_sub_1417B5140*, E_sub_1417B5140*, long long, u64);
void sub_1417B5140(E_sub_1417B5140* c, E_sub_1417B5140* d, u64 r8) { F1_sub_1417B5140(c, d, d - c, r8); }

} // namespace wow
