#include "wow/types.h"

namespace wow {

extern void T_sub_1414C0870(void*);
void sub_1414C0870(u8* p) { T_sub_1414C0870(p + (8)); }
extern void T_sub_1414C08D0();
void sub_1414C08D0() { T_sub_1414C08D0(); }
extern void T_sub_1414C44F0();
void sub_1414C44F0() { T_sub_1414C44F0(); }
extern void T_sub_1414C56A0();
void sub_1414C56A0() { T_sub_1414C56A0(); }
extern void T_sub_1414C9540(void*);
void sub_1414C9540(u8* p) { T_sub_1414C9540(*reinterpret_cast<void**>(p + 0x50)); }
extern void T_sub_1414C95C0(void*);
void sub_1414C95C0(u8* p) { T_sub_1414C95C0(*reinterpret_cast<void**>(p + 0x50)); }
extern void T_sub_1414C9B10(void*);
void sub_1414C9B10(u8* p) { T_sub_1414C9B10(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_1414E8520(void*);
void sub_1414E8520(u8* p) { T_sub_1414E8520(p + (8)); }
extern void T_sub_1414E8FE0(void*);
void sub_1414E8FE0(u8* p) { T_sub_1414E8FE0(p + (8)); }

extern void T_sub_1414C08A0();
void sub_1414C08A0() { T_sub_1414C08A0(); }

extern void T_sub_1414C2AA0(void*, u32, void*, u8);
void sub_1414C2AA0(void* a, void* b) { T_sub_1414C2AA0(a, 0, b, 3); }

extern u32 A_sub_1414C08E0(void*, u32); extern void T_sub_1414C08E0(u32);
void sub_1414C08E0(void* a) { T_sub_1414C08E0(A_sub_1414C08E0(a, 0)); }

extern u32 A_sub_1414D09D0(); extern u32 g_sub_1414D09D0;
void sub_1414D09D0() { g_sub_1414D09D0 = A_sub_1414D09D0() > 3; }

extern u32 A_sub_1414C08B0(void*, u32); extern void T_sub_1414C08B0(u32);
void sub_1414C08B0(void* a) { T_sub_1414C08B0(A_sub_1414C08B0(a, 0)); }

extern void T_sub_1414C2A90(void*, u32, void*, u32);
void sub_1414C2A90(void* a, void* b) { T_sub_1414C2A90(a, 0, b, 0); }

extern void T_sub_1414E1BC0(void*, void*, void*, void*);
void sub_1414E1BC0(u8* a) { T_sub_1414E1BC0(a, a + 0x10, a + 0x20, a + 0x30); }

extern u32 tb_sub_1414C3BE0[];
u32 sub_1414C3BE0(u8 i) { return tb_sub_1414C3BE0[i]; }

extern u8* g_sub_1414C6E60;
u32 sub_1414C6E60() { u8* o = g_sub_1414C6E60; return o && *reinterpret_cast<u32*>(o + 0x120) == 0; }

extern u8 v1_sub_1414C85C0, v2_sub_1414C85C0; extern void A_sub_1414C85C0(void*); extern void T_sub_1414C85C0(void*);
void sub_1414C85C0(u8* p) { *reinterpret_cast<void**>(p) = &v1_sub_1414C85C0; if (*reinterpret_cast<u64*>(p + 0x50)) A_sub_1414C85C0(p + 0x50); *reinterpret_cast<void**>(p) = &v2_sub_1414C85C0; T_sub_1414C85C0(p + 0x10); }

extern u32 T_sub_1414C0880(u8, u32, u32, u32);
u32 sub_1414C0880(u8* p) { if (!p) return 0; return T_sub_1414C0880(p[0x70], *reinterpret_cast<u32*>(p + 0x74) & 7, *reinterpret_cast<u32*>(p + 0x64), *reinterpret_cast<u32*>(p + 0x68)); }

extern u8 g1_sub_1414C52A0, g2_sub_1414C52A0; extern u32 g3_sub_1414C52A0, g4_sub_1414C52A0, g5_sub_1414C52A0, g6_sub_1414C52A0; extern void A_sub_1414C52A0();


void sub_1414F9E40(u64* p, void* b) { (*reinterpret_cast<void(***)(void*, u32, u64)>(b))[8](b, 0, p[0]); (*reinterpret_cast<void(***)(void*, u32, u64)>(b))[8](b, 1, p[1]); (*reinterpret_cast<void(***)(void*, u32, u64)>(b))[8](b, 4, p[2]); (*reinterpret_cast<void(***)(void*, u32, u64)>(b))[8](b, 2, p[3]); (*reinterpret_cast<void(***)(void*, u32, u64)>(b))[8](b, 3, p[4]); }

extern void A_sub_1414EFA80(u32, void*); extern void B_sub_1414EFA80(u32, void*); extern void T_sub_1414EFA80(u32);

void sub_1414FCA30(void* p, u8 d) { (*reinterpret_cast<void(***)(void*, u8, u32, u32)>(p))[0xe](p, d, 0, 0); (*reinterpret_cast<void(***)(void*, u8, u32, u32)>(p))[0xe](p, d, 1, 0); (*reinterpret_cast<void(***)(void*, u8, u32, u32)>(p))[0xe](p, d, 4, 0); (*reinterpret_cast<void(***)(void*, u8, u32, u32)>(p))[0xe](p, d, 2, 0); (*reinterpret_cast<void(***)(void*, u8, u32, u32)>(p))[0xe](p, d, 3, 0); }




extern u8 g1_sub_1414F0860, g2_sub_1414F0860; extern void A_sub_1414F0860(void*); extern void B_sub_1414F0860(void*, void*); extern void C_sub_1414F0860(void*); extern void D_sub_1414F0860(void*, u32); extern void T_sub_1414F0860(void*); void sub_1414F0860(void** p) { A_sub_1414F0860(&g1_sub_1414F0860); if (*p) { B_sub_1414F0860(&g2_sub_1414F0860, *p); void* q = *p; if (q) { C_sub_1414F0860(q); D_sub_1414F0860(q, 0x60); } *p = nullptr; } T_sub_1414F0860(&g1_sub_1414F0860); }

extern void* T_sub_1414F72B0(); void* sub_1414F72B0(void** p) { if (p) return *p; return T_sub_1414F72B0(); }

u8 sub_1414C3DC0(u8* p) { if (!p) return 0; if (p[0xc] & 4) return *reinterpret_cast<u64*>(p + 0x40) == 0 && (*reinterpret_cast<u64*>(p + 0xc0) != 0 || *reinterpret_cast<u64*>(p + 0x50) != 0); return *reinterpret_cast<u64*>(p + 0xc0) != 0 || *reinterpret_cast<u64*>(p + 0x50) != 0; }

extern u8 g_sub_1414C52A0; extern u32 a_sub_1414C52A0; extern u32 b_sub_1414C52A0; extern u32 c_sub_1414C52A0; extern u32 d_sub_1414C52A0; extern void A_sub_1414C52A0(); void sub_1414C52A0() { if (g_sub_1414C52A0) { b_sub_1414C52A0 = a_sub_1414C52A0; d_sub_1414C52A0 = c_sub_1414C52A0; A_sub_1414C52A0(); g_sub_1414C52A0 = 0; } }


extern u8 a_sub_1414EFA80; extern u8 b_sub_1414EFA80; extern void A_sub_1414EFA80(void*, u32); extern void B_sub_1414EFA80(void*, u32); extern void T_sub_1414EFA80(u32); void sub_1414EFA80() { A_sub_1414EFA80(&a_sub_1414EFA80, 0); B_sub_1414EFA80(&b_sub_1414EFA80, 0); T_sub_1414EFA80(0); }


extern void A_sub_141AD8710(u32, void*); extern void B_sub_141AD8710(u32, void*); extern void T_sub_141AD8710(u32);
extern u8 a_sub_141AD8710; extern u8 b_sub_141AD8710; extern void A_sub_141AD8710(void*, u32); extern void B_sub_141AD8710(void*, u32); extern void T_sub_141AD8710(u32); void sub_141AD8710() { A_sub_141AD8710(&a_sub_141AD8710, 0); B_sub_141AD8710(&b_sub_141AD8710, 0); T_sub_141AD8710(0); }

extern void A_sub_141AD8710(u32, void*); extern void B_sub_141AD8710(u32, void*); extern void T_sub_141AD8710(u32);

extern void A_sub_141AD8710(u32, void*); extern void B_sub_141AD8710(u32, void*); extern void T_sub_141AD8710(u32);

void sub_1414D0740(u8* p, u8 d) { if (p[0x29] != d) { p[0x29] = d; p[0x2c] = 1; } else p[0x29] = d; }


extern u8* g_sub_1414C3290; extern void A_sub_1414C3290(u8*, u32); u8* sub_1414C3290(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 0x58); if (a) return a; a = g_sub_1414C3290; if (!a) return nullptr; if (a[0xc] & 4) { u8* b = *reinterpret_cast<u8**>(a + 0x40); if (b) A_sub_1414C3290(b, 0x80000000u); return nullptr; } u8* c = *reinterpret_cast<u8**>(a + 0xc0); if (c) return *reinterpret_cast<u8**>(c + 0x30); if (!*reinterpret_cast<u64*>(a + 0x40)) { u8* d = *reinterpret_cast<u8**>(a + 0x50); if (d) return d; } return *reinterpret_cast<u8**>(a + 0x58); }

u32 sub_1414EFDE0(u8 c) { return c == 2 ? 1 : 0; }

void F1_sub_1414D1540(u8*, long long);
void F2_sub_1414D1540(u8*, u8*, long long);
void sub_1414D1540(u8* c, u8* d, i32 r8) {
    u8* rdi = c + 0x8a0;
    F1_sub_1414D1540(rdi, r8);
    F2_sub_1414D1540(*(u8**)rdi, d, (long long)r8 * 0x1c);
}

struct E_sub_1414E1E60 { u8 p[0x110]; };
void F1_sub_1414E1E60(E_sub_1414E1E60*, E_sub_1414E1E60*, long long);
E_sub_1414E1E60* sub_1414E1E60(E_sub_1414E1E60* c, E_sub_1414E1E60* d, E_sub_1414E1E60* r8) {
    long long sz = (d - c) * sizeof(E_sub_1414E1E60);
    F1_sub_1414E1E60(r8, c, sz);
    return (E_sub_1414E1E60*)((u8*)r8 + sz);
}

struct E_sub_1414E1E60 { u8 p[0x110]; };
void F1_sub_1414E1E60(E_sub_1414E1E60*, E_sub_1414E1E60*, long long);
E_sub_1414E1E60* sub_1414E1E60(E_sub_1414E1E60* c, E_sub_1414E1E60* d, E_sub_1414E1E60* r8) {
    long long sz = (d - c) * sizeof(E_sub_1414E1E60);
    F1_sub_1414E1E60(r8, c, sz);
    return (E_sub_1414E1E60*)((u8*)r8 + sz);
}

struct E_sub_1414E1E60 { u8 p[0x110]; };
void F1_sub_1414E1E60(E_sub_1414E1E60*, E_sub_1414E1E60*, long long);
E_sub_1414E1E60* sub_1414E1E60(E_sub_1414E1E60* c, E_sub_1414E1E60* d, E_sub_1414E1E60* r8) {
    long long sz = (d - c) * sizeof(E_sub_1414E1E60);
    F1_sub_1414E1E60(r8, c, sz);
    return (E_sub_1414E1E60*)((u8*)r8 + sz);
}

} // namespace wow
