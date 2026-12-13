#include "wow/types.h"

namespace wow {

extern void T_sub_141619D10();
void sub_141619D10() { T_sub_141619D10(); }
extern void T_sub_14162AE10();
void sub_14162AE10() { T_sub_14162AE10(); }
extern void T_sub_141634900();
void sub_141634900() { T_sub_141634900(); }
extern void T_sub_141634B70();
void sub_141634B70() { T_sub_141634B70(); }
extern void T_sub_141634B80();
void sub_141634B80() { T_sub_141634B80(); }
extern void T_sub_141634B90();
void sub_141634B90() { T_sub_141634B90(); }
extern void T_sub_1416359C0();
void sub_1416359C0() { T_sub_1416359C0(); }
extern void T_sub_141635A30();
void sub_141635A30() { T_sub_141635A30(); }
extern void T_sub_141635AF0();
void sub_141635AF0() { T_sub_141635AF0(); }
extern void T_sub_141635BF0();
void sub_141635BF0() { T_sub_141635BF0(); }
extern void T_sub_141637B30();
void sub_141637B30() { T_sub_141637B30(); }
extern void T_sub_141637E20();
void sub_141637E20() { T_sub_141637E20(); }
extern void T_sub_141637E30();
void sub_141637E30() { T_sub_141637E30(); }
extern void T_sub_141637E80();
void sub_141637E80() { T_sub_141637E80(); }
extern void T_sub_141637E90();
void sub_141637E90() { T_sub_141637E90(); }

extern void T_sub_141637B20();
void sub_141637B20() { T_sub_141637B20(); }

extern void T_sub_14160A510(u32, u32);
void sub_14160A510(u8* p) { T_sub_14160A510(**reinterpret_cast<u32**>(p + 0x20), 0); }

extern void T_sub_141634910(void*, i32, u32, u32);
void sub_141634910(void* a) { T_sub_141634910(a, -1, 0, 0); }

extern u8 g1_sub_14162A7A0; extern u32 g2_sub_14162A7A0; extern void A_sub_14162A7A0(void*, u32, u32); extern void T_sub_14162A7A0();
void sub_14162A7A0() { A_sub_14162A7A0(&g1_sub_14162A7A0, 0, 0x1c0); g2_sub_14162A7A0 = 0; T_sub_14162A7A0(); }

extern u8 v1_sub_141636000, v2_sub_141636000; extern void A_sub_141636000(void*, void*);

extern u64 g1_sub_141615180, g2_sub_141615180, g3_sub_141615180, g4_sub_141615180; void sub_141615180(u64 a, u64 b, u64 c, u64 d) { g1_sub_141615180 = a; g2_sub_141615180 = b; g3_sub_141615180 = c; g4_sub_141615180 = d; }

extern u8* g_sub_141628AC0; bool sub_141628AC0() { return *reinterpret_cast<u32*>(g_sub_141628AC0 + 0x5c) != 0; }

extern u8 g1_sub_14162B060, g2_sub_14162B060, g3_sub_14162B060; extern void A_sub_14162B060(void*, void*, i32, u32); extern void B_sub_14162B060(u8*); extern void T_sub_14162B060(u8*, void*, i32, u32); void sub_14162B060(u64, u8* p) { if (*reinterpret_cast<void**>(p + 0x58)) A_sub_14162B060(*reinterpret_cast<void**>(p + 0x58), &g1_sub_14162B060, -2, 0); if (*reinterpret_cast<void**>(p + 0x38)) A_sub_14162B060(*reinterpret_cast<void**>(p + 0x38), &g2_sub_14162B060, -2, 0); B_sub_14162B060(p); T_sub_14162B060(p, &g3_sub_14162B060, -2, 0); }

extern u8 g_sub_141635A80; extern void* A_sub_141635A80(void*, u32, u32, void*); void* sub_141635A80(u32 a) { u64 tmp; return A_sub_141635A80(&g_sub_141635A80, a, 0, &tmp); }

extern u16 A_sub_141637AD0(u64, u32); extern void T_sub_141637AD0(u16); void sub_141637AD0(u64 a) { T_sub_141637AD0(A_sub_141637AD0(a, 0)); }

extern u16 A_sub_141637AF0(u64, u32); extern void T_sub_141637AF0(u16); void sub_141637AF0(u64 a) { T_sub_141637AF0(A_sub_141637AF0(a, 0)); }

extern u8 g_sub_141637B10; extern void T_sub_141637B10(void*, u32); void sub_141637B10(u32 a) { T_sub_141637B10(&g_sub_141637B10, a); }

extern void T_sub_141637C30(u32, u32, u32); void sub_141637C30(u32 a, u8 b, u8 c) { T_sub_141637C30(a, b, c); }

extern u8 g_sub_141637C50; extern void* T_sub_141637C50(void*, u32, void*, u32); void* sub_141637C50(void* p) { return T_sub_141637C50(p, 8, &g_sub_141637C50, 0x5bb); }

extern u8 g_sub_141726A90; extern void T_sub_141726A90(void*, u32); void sub_141726A90(u32 a) { T_sub_141726A90(&g_sub_141726A90, a); }

extern void A_sub_14162A370(u8*); u8* sub_14162A370(u8* p) { *reinterpret_cast<u64*>(p + 0x14) = 0; *reinterpret_cast<u32*>(p + 0x1c) = 0; A_sub_14162A370(p); return p; }

extern i32 A_sub_14160FC70(u8*, i32*); u32 sub_14160FC70(u8* p) { i32 x; i32 r = A_sub_14160FC70(p, &x); while (r != -1) { if (r == (i32)0x80000000) return 0; p += x; r = A_sub_14160FC70(p, &x); } return 1; }


extern u8 a_sub_141636000; extern u8 b_sub_141636000; extern void A_sub_141636000(u8*, u8*); u8* sub_141636000(u8* p, u8* q) { if (!q) return nullptr; *reinterpret_cast<void**>(q) = &a_sub_141636000; A_sub_141636000(q + 8, p + 8); *reinterpret_cast<u64*>(q + 0x30) = *reinterpret_cast<u64*>(p + 0x30); *reinterpret_cast<void**>(q) = &b_sub_141636000; return q; }

extern u8 g_sub_141635A40, h_sub_141635A40; extern u8* A_sub_141635A40(u8*, u32, u32, u32*); u8* sub_141635A40(u32 k) { u32 d; u8* a = A_sub_141635A40(&g_sub_141635A40, k, 0, &d); if (!a) return nullptr; i32 off = *reinterpret_cast<i32*>(a); return off ? a + off : &h_sub_141635A40; }

extern u8* A_sub_141635AA0(u32); extern u16 B_sub_141635AA0(u8*); extern u8 g_sub_141635AA0; extern u8* C_sub_141635AA0(u8*, u32, u32, u32*); u8* sub_141635AA0(u32 k) { u8* a = A_sub_141635AA0(k); u32 n = (a && B_sub_141635AA0(a) > 1) ? B_sub_141635AA0(a) : 1; u32 d; return C_sub_141635AA0(&g_sub_141635AA0, n, 0, &d); }

void F1_sub_141617A70(u8*, u8);
void sub_141617A70(u8* c) { F1_sub_141617A70(c, 1); }

void F1_sub_1416177A0(u8*, u32);
void sub_1416177A0(u8* c) { F1_sub_1416177A0(c, 0); }

} // namespace wow
