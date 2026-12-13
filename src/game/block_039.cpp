#include "wow/types.h"

namespace wow {

extern void T_sub_1409DD8C0();
void sub_1409DD8C0() { T_sub_1409DD8C0(); }
extern void T_sub_1409E8BF0();
void sub_1409E8BF0() { T_sub_1409E8BF0(); }

extern void* g_sub_1409F5EE0; extern void T_sub_1409F5EE0(void*);
void sub_1409F5EE0() { T_sub_1409F5EE0(g_sub_1409F5EE0); }

extern void A_sub_1409DD720(); extern void B_sub_1409DD720(); extern void C_sub_1409DD720(u32); extern void D_sub_1409DD720();
void sub_1409DD720() { A_sub_1409DD720(); B_sub_1409DD720(); C_sub_1409DD720(1); D_sub_1409DD720(); }

extern u32 n_sub_1409E9E90; extern u8** tb_sub_1409E9E90;
bool sub_1409E9E90(u32 id) { for (u32 i = 0; i < n_sub_1409E9E90; i++) { if (*reinterpret_cast<u32*>(tb_sub_1409E9E90[i] + 0x14) == id) return true; } return false; }

extern u32 g1_sub_1409EBB80; extern void* g2_sub_1409EBB80; extern void* g3_sub_1409EBB80; extern u8 g4_sub_1409EBB80; extern void A_sub_1409EBB80(u8); extern void B_sub_1409EBB80(); extern void C_sub_1409EBB80(void*); extern void D_sub_1409EBB80(u32); extern void E_sub_1409EBB80();
void sub_1409EBB80(u32 c) { g1_sub_1409EBB80 = c; A_sub_1409EBB80(c == 1); B_sub_1409EBB80(); C_sub_1409EBB80(g2_sub_1409EBB80); C_sub_1409EBB80(g3_sub_1409EBB80); D_sub_1409EBB80(9); g4_sub_1409EBB80 = 1; E_sub_1409EBB80(); }

extern void* g1_sub_1409E80D0; extern u8 g2_sub_1409E80D0; extern void* g3_sub_1409E80D0;
void* sub_1409E80D0() { void* p = g1_sub_1409E80D0; if (p && g2_sub_1409E80D0) return p; return g3_sub_1409E80D0; }

extern u32 A_sub_1409DDC70(); extern u32 g1_sub_1409DDC70, g2_sub_1409DDC70, g3_sub_1409DDC70; extern void B_sub_1409DDC70(); extern void C_sub_1409DDC70(); extern void T_sub_1409DDC70();

extern void A_sub_1409D05C0(void*, void*); extern void B_sub_1409D05C0(void*, void*); void sub_1409D05C0(u8* p) { u8 buf[0x40]; A_sub_1409D05C0(p, buf); B_sub_1409D05C0(*reinterpret_cast<void**>(p + 0x40), buf); *reinterpret_cast<u32*>(p + 4) &= 0xffffefffu; }



extern u8 g1_sub_1409DD400; extern u32 g2_sub_1409DD400, g3_sub_1409DD400; extern void T_sub_1409DD400(); void sub_1409DD400(u8* p) { g1_sub_1409DD400 = p[0x20]; g2_sub_1409DD400 = *reinterpret_cast<u32*>(p + 0x24); g3_sub_1409DD400 = *reinterpret_cast<u32*>(p + 0x28); T_sub_1409DD400(); }

extern u8 g1_sub_1409E8B00; extern u8* g2_sub_1409E8B00; extern void T_sub_1409E8B00(void*, u8*); void sub_1409E8B00() { T_sub_1409E8B00(&g1_sub_1409E8B00, g2_sub_1409E8B00 + 0x60); }


extern void T_sub_1409F42B0(u64, u64, u32, u32); void sub_1409F42B0(u64 a, u64 b) { T_sub_1409F42B0(a, b, 0x18, 0x58); }


extern u8 g_sub_1409D1D00; extern void A_sub_1409D1D00(u32, void*, u32, i32, u32, u32); void sub_1409D1D00(u32 a, signed char b, u32 c, u32 d) { A_sub_1409D1D00(3, &g_sub_1409D1D00, a, b, c, d); }



extern u8 g_sub_1409DD2C0; extern void A_sub_1409DD2C0(u32, void*, u32); extern void B_sub_1409DD2C0(u8, void*); extern u8 a_sub_1409DD2C0; extern u8 b_sub_1409DD2C0; extern void T_sub_1409DD2C0(); void sub_1409DD2C0(u8* p) { A_sub_1409DD2C0(0, &g_sub_1409DD2C0, *reinterpret_cast<u32*>(p + 0x24)); struct { u32 a; u8 b; } s = { *reinterpret_cast<u32*>(p + 0x24), 1 }; B_sub_1409DD2C0(p[0x20], &s); if (!a_sub_1409DD2C0 && b_sub_1409DD2C0 && p[0x20]) T_sub_1409DD2C0(); }

extern u32 A_sub_1409DDC70(); extern u32 g_sub_1409DDC70; extern u32 h_sub_1409DDC70; extern void B_sub_1409DDC70(); extern void C_sub_1409DDC70(); extern void T_sub_1409DDC70(); void sub_1409DDC70() { u32 t = A_sub_1409DDC70(); g_sub_1409DDC70 = t - h_sub_1409DDC70; h_sub_1409DDC70 = t; B_sub_1409DDC70(); C_sub_1409DDC70(); T_sub_1409DDC70(); }


extern u64 g_sub_1409F5160; extern u8*** h_sub_1409F5160; extern void A_sub_1409F5160(u8*); u8 sub_1409F5160(u64* p) { u64 n = g_sub_1409F5160; if (!n) return 0; u64 k0 = p[0]; u8*** arr = h_sub_1409F5160; for (u32 i = 0; i < n; ++i) { u8** q = arr[i * 3]; if (k0 == reinterpret_cast<u64>(q[0]) && p[1] == reinterpret_cast<u64>(q[1])) { if (q) A_sub_1409F5160(reinterpret_cast<u8*>(q)); return 1; } } return 0; }

extern u64 A_sub_1409D7090(u8*, u32, u8*, u32); extern u8 g_sub_1409D7090; extern void T_sub_1409D7090(u8*, u64, u64, u64); void sub_1409D7090(u8* p, u64 b, u64 c) { u64 r = A_sub_1409D7090(p + 0x68, 8, &g_sub_1409D7090, 0x29f); T_sub_1409D7090(p, r, b, c); }


extern u8 g_sub_1409E98A0; extern u8 h_sub_1409E98A0; extern u8* A_sub_1409E98A0(u8*, i32, u32, u32*); extern u8 B_sub_1409E98A0(u8*); u8 sub_1409E98A0(i32 k) { u32 d; u8* a = A_sub_1409E98A0(&g_sub_1409E98A0, k, 0, &d); if (!a) return 0; u8* b = A_sub_1409E98A0(&h_sub_1409E98A0, *reinterpret_cast<short*>(a + 0xc4), 0, &d); if (!b) return 0; return (B_sub_1409E98A0(b) & 1) && !(B_sub_1409E98A0(b) & 6); }

u8 sub_1409D93E0(u8* p, u64* q, u32* out) { u32 n = *reinterpret_cast<u32*>(p + 8); if (!n) return 0; u64* arr = *reinterpret_cast<u64**>(p + 0x10); u64 k0 = q[0]; for (u32 i = 0; i < n; ++i) { if (arr[i * 5] == k0 && arr[i * 5 + 1] == q[1]) { *out = i; return 1; } } return 0; }

extern u32 g_sub_1409E7CF0; extern u8* A_sub_1409E7CF0(u32); u32* sub_1409E7CF0(u32* out) { u8* p = A_sub_1409E7CF0(g_sub_1409E7CF0); if (!p) { *reinterpret_cast<u8*>(out + 1) = 0; return out; } *reinterpret_cast<u8*>(out + 1) = 1; *out = p[0x3b0]; return out; }

void F1_sub_1409DD430(u8*, u8*, u8*, u8*);
void sub_1409DD430(u8* c) {
    F1_sub_1409DD430(c + 0x20, c[0x34] ? c + 0x30 : 0, c[0x3c] ? c + 0x38 : 0, c[0x44] ? c + 0x40 : 0);
}

} // namespace wow
