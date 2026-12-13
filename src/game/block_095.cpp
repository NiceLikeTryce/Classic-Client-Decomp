#include "wow/types.h"

namespace wow {

extern u8 g_map95;
extern void* g_ptr95;
extern void lookup95(void* map, u8* out, void* ptr);

u8* sub_1417EC930(u8* out) {
    if (g_ptr95) {
        lookup95(&g_map95, out, g_ptr95);
        return out;
    }
    out[1] = 0;
    return out;
}

extern void T_sub_1417C31B0();
void sub_1417C31B0() { T_sub_1417C31B0(); }
extern void T_sub_1417DD570(void*);
void sub_1417DD570(u8* p) { T_sub_1417DD570(p + (24)); }

extern void* g1_sub_1417EF050; extern u8 g2_sub_1417EF050; extern void T_sub_1417EF050(void*, void*, u32);
void sub_1417EF050(u32 c) { void* d = g1_sub_1417EF050; if (d) T_sub_1417EF050(&g2_sub_1417EF050, d, c); }

extern void* g1_sub_1417ED170; extern u8 g2_sub_1417ED170; extern void A_sub_1417ED170(void*);
u8 sub_1417ED170() { void* p = g1_sub_1417ED170; if (p && g2_sub_1417ED170) { A_sub_1417ED170(p); return 1; } return 5; }

extern void* g1_sub_1417EB7F0; extern u8 g2_sub_1417EB7F0; extern void T_sub_1417EB7F0(void*, u32);
void sub_1417EB7F0(u32 c) { void* p = g1_sub_1417EB7F0; if (p && g2_sub_1417EB7F0) T_sub_1417EB7F0(p, c); }

extern u8 g_sub_1417DC0B0; extern u64 T_sub_1417DC0B0(void*, const char*);
u64 sub_1417DC0B0(const char* s) { if (!s || !*s) return 0; return T_sub_1417DC0B0(&g_sub_1417DC0B0, s); }

extern void A_sub_1417E6050(void*, void*, u8, void*);

extern void* g1_sub_1417EF030; extern u8 g2_sub_1417EF030; extern void T_sub_1417EF030(void*, void*, void*);
void sub_1417EF030(void* p) { if (g1_sub_1417EF030) T_sub_1417EF030(&g2_sub_1417EF030, g1_sub_1417EF030, p); }

extern u32 g1_sub_1417CE1F0; extern u32** g2_sub_1417CE1F0;
u8 sub_1417CE1F0(u32 c) { u32 cnt = g1_sub_1417CE1F0; for (u32 i = 0; i < cnt; i++) { if (g2_sub_1417CE1F0[i][1] == c) return 1; } return 0; }

extern u8 g_sub_1417CE2F0; extern void A_sub_1417CE2F0(void*, u32); extern void T_sub_1417CE2F0(); void sub_1417CE2F0() { A_sub_1417CE2F0(&g_sub_1417CE2F0, 0); T_sub_1417CE2F0(); }




extern u8 g_sub_1417ED600; extern void A_sub_1417ED600(u32, u8); extern void T_sub_1417ED600(void*); void sub_1417ED600(u32* p) { A_sub_1417ED600(p[0x28/4], 0xe); T_sub_1417ED600(&g_sub_1417ED600); }



extern i32 g_sub_1417D3D50; extern u32 h_sub_1417D3D50; struct S_sub_1417D3D50 { u32 a; u8 pad[0x90]; }; extern S_sub_1417D3D50 t_sub_1417D3D50[]; i32 sub_1417D3D50() { i32 d = g_sub_1417D3D50; if (d == -1) return -1; if (d) { for (u32 i = 0; i < h_sub_1417D3D50; ++i) if (t_sub_1417D3D50[i].a == (u32)d) return i; } return -2; }



extern void A_sub_1417E6050(u8*, u64, u8, u64*); u8* sub_1417E6050(u8* p, u64 b) { u64 x; A_sub_1417E6050(p, b, 5, &x); return p; }

extern u8 a_sub_1417E6CD0; extern u8 b_sub_1417E6CD0; extern u8 c_sub_1417E6CD0; extern u8 d_sub_1417E6CD0; extern u8 e_sub_1417E6CD0; extern void f1_sub_1417E6CD0(); extern void f2_sub_1417E6CD0(); extern void f3_sub_1417E6CD0(); extern void f4_sub_1417E6CD0(); extern void f5_sub_1417E6CD0(); extern void A_sub_1417E6CD0(void*, void*, u32); void sub_1417E6CD0() { A_sub_1417E6CD0(&a_sub_1417E6CD0, reinterpret_cast<void*>(f1_sub_1417E6CD0), 0); A_sub_1417E6CD0(&b_sub_1417E6CD0, reinterpret_cast<void*>(f2_sub_1417E6CD0), 0); A_sub_1417E6CD0(&c_sub_1417E6CD0, reinterpret_cast<void*>(f3_sub_1417E6CD0), 0); A_sub_1417E6CD0(&d_sub_1417E6CD0, reinterpret_cast<void*>(f4_sub_1417E6CD0), 0); A_sub_1417E6CD0(&e_sub_1417E6CD0, reinterpret_cast<void*>(f5_sub_1417E6CD0), 0); }

extern u8 g_sub_1417D3D20[]; u32 sub_1417D3D20() { u32 c = 0; u8* p = g_sub_1417D3D20; for (u64 i = 0xc9; i; --i, p += 0x94) if (*reinterpret_cast<u32*>(p - 0x92) && (*p & 2)) ++c; return c; }


extern u32 g_sub_1417D5530; extern void A_sub_1417D5530(); u32 sub_1417D5530() { if (!g_sub_1417D5530) return 0; A_sub_1417D5530(); return 1; }

extern u8 g_sub_1417CD8D0; extern u8* A_sub_1417CD8D0(u8*, u32, u32, u32*); extern u16 B_sub_1417CD8D0(u8*); extern u32 C_sub_1417CD8D0(u32); u32 sub_1417CD8D0(u32 k) { u32 d; u8* a = A_sub_1417CD8D0(&g_sub_1417CD8D0, k, 0, &d); if (!a || !B_sub_1417CD8D0(a + 0x28)) return 0; return C_sub_1417CD8D0(B_sub_1417CD8D0(a + 0x28)); }

extern u8 g_sub_1417CBD40[]; extern void A_sub_1417CBD40(); void sub_1417CBD40(u8* p) { u8* a = p + 0x20; u8* b = g_sub_1417CBD40; for (u64 i = 0xc8; i; --i, a += 2, b += 0x20) { b[-0x10] = a[0]; b[0] = a[1]; } A_sub_1417CBD40(); }

extern void A_sub_1417D7900(u32); extern void B_sub_1417D7900(u64*); extern void C_sub_1417D7900(); void sub_1417D7900() { A_sub_1417D7900(0x118); u64 buf[2] = { 0, 0 }; B_sub_1417D7900(buf); C_sub_1417D7900(); }

extern u8 g_sub_1417ECB10; extern u8* A_sub_1417ECB10(u8*, u64*, u8*, u32*, u8*); u8 sub_1417ECB10(u8* p) { u8 f = 0; u32 a; u64 b; return A_sub_1417ECB10(&g_sub_1417ECB10, &b, p, &a, &f)[4] != 0; }

void F1_sub_1417F8F80(u64, u64, u64, u32);
void sub_1417F8F80(u64 c, u64 d, u64 r8) {
    F1_sub_1417F8F80(c, d, r8, 1);
}

void F1_sub_141D786D0(u64, u64, u64, u32);
void sub_141D786D0(u64 c, u64 d, u64 r8) {
    F1_sub_141D786D0(c, d, r8, 1);
}
void F1_sub_142165800(u64, u64, u64, u32);
void sub_142165800(u64 c, u64 d, u64 r8) {
    F1_sub_142165800(c, d, r8, 1);
}

} // namespace wow
