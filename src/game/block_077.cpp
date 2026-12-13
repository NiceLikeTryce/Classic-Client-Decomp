#include "wow/types.h"

namespace wow {

extern void* g_sub_14136C190; extern void T_sub_14136C190(void*);
void sub_14136C190() { T_sub_14136C190(g_sub_14136C190); }


void sub_141358A70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[18](o); }

void sub_14135A730(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[36](o); }

void sub_14135E070(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); (*reinterpret_cast<void(***)(void*)>(o))[28](o); }

extern void T_sub_1413472F0();
void sub_1413472F0() { T_sub_1413472F0(); }
extern void T_sub_14135E7D0();
void sub_14135E7D0() { T_sub_14135E7D0(); }

void sub_141361580(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[57](p); }

extern void T_sub_141361A50(void*);

extern void A_sub_141361590(void*, u32); extern void B_sub_141361590(void*, u32);

extern u8 T_sub_141355CE0(void*);



extern void T_sub_141358D80(u32, u8);

extern void T_sub_141358DB0(u32, u8);

extern void T_sub_141358EE0(u32, u8);

extern void A_sub_141356BD0(void*);

extern void T_sub_14135A590(u8*, u32, u32, void*, u32, void*); extern void A_sub_14135A590(u32, u32, void*, u32, u8*, void*, void*, u32); void sub_14135A590(u8* p, u32 d, u32 e, void* f, u32 g, void* h) { if ((p[0x48] & 6) == 2 && d == 0x364f4724) { p[0x48] |= 4; T_sub_14135A590(p, d, e, f, g, h); return; } u8* rax = *reinterpret_cast<u8**>(p + 8); A_sub_14135A590(d, e, f, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(rax + 0x180) + 0x20), p + 0x18, h, *reinterpret_cast<void**>(rax + 0x10), g); }

extern void A_sub_141348C40(u8*); extern void T_sub_141348C40(u8*); void sub_141348C40(u8* p) { if (*reinterpret_cast<u32*>(p + 0x68) & 0x4000000) A_sub_141348C40(p + 0x88); T_sub_141348C40(p + 0x50); }

extern void A_sub_141354E00(u8*); void* sub_141354E00(u8* p, void* r) { A_sub_141354E00(p + 0x190); return r; }

extern void A_sub_141354E20(u8*); void* sub_141354E20(u8* p, void* r) { A_sub_141354E20(p + 0x190); return r; }

extern void A_sub_141354E40(u8*); void* sub_141354E40(u8* p, void* r) { A_sub_141354E40(p + 0x190); return r; }









extern u64 g1_sub_1413614D0, g2_sub_1413614D0; extern void T_sub_1413614D0(u64*, u32); void sub_1413614D0(u8* p) { u64* q = *reinterpret_cast<u64**>(*reinterpret_cast<u8**>(p + 8) + 0x10); if (q[0] == g1_sub_1413614D0 && q[1] == g2_sub_1413614D0) T_sub_1413614D0(q, 1); }


void sub_1413650C0(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x180) + 0x41) == 0x1f) { u8* q = *reinterpret_cast<u8**>(p + 0x470); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0x1c0/8](q); } }

extern void A_sub_141367AB0(u32, u32); extern void B_sub_141367AB0(u8*, u32); extern void C_sub_141367AB0(u8*); extern void T_sub_141367AB0(u8*, u32, u32); void sub_141367AB0(u8* p, u64, u32 r) { if (!(*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x14c) & 0x20000)) { A_sub_141367AB0(*reinterpret_cast<u32*>(p + 0x18), 0); B_sub_141367AB0(p, 1); C_sub_141367AB0(p); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(p); vt[0x1c0/8](p); } T_sub_141367AB0(p, r, 0); }

void sub_141340160(u8* p) { *reinterpret_cast<u32*>(p + 0x170) = 0; }











extern void T_sub_141361A50(u8*); void sub_141361A50(u8* p) { p[0x54] &= 0xfe; *reinterpret_cast<u32*>(p + 0x58) = 0xffffffff; T_sub_141361A50(p); }


extern u8 T_sub_141355CE0(u8*); u8 sub_141355CE0(u8* p) { u8* q = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 8) + 0x10); if ((*reinterpret_cast<u32*>(q + 0x14) >> 4) & 1) return 0; return T_sub_141355CE0(p); }

extern void T_sub_141358D80(u32, u8); void sub_141358D80(u8* p) { auto vt = *reinterpret_cast<u8 (*const**)(u8*, u32, u32, u32)>(p); u8 r = vt[9](p, 0, 0, 0); T_sub_141358D80(3, r ? 0 : 1); }

extern void T_sub_141358DB0(u32, u8); void sub_141358DB0(u8* p) { auto vt = *reinterpret_cast<u8 (*const**)(u8*, u32, u32, u32)>(p); u8 r = vt[9](p, 0, 0, 0); T_sub_141358DB0(15, r ? 0 : 1); }

extern void T_sub_141358EE0(u32, u8); void sub_141358EE0(u8* p) { auto vt = *reinterpret_cast<u8 (*const**)(u8*, u32, u32, u32)>(p); u8 r = vt[9](p, 0, 0, 0); T_sub_141358EE0(5, r ? 0 : 1); }

u32 sub_141358FC0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x470); if (!q) return 5; auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(q); return vt[0x180 / 8](q); }

u32 sub_141359AA0(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x478); if (!q || d >= 0x23) return 0; return *reinterpret_cast<u32*>(q + d * 4 + 0x20); }

extern void* A_sub_14135D400(void*); extern void T_sub_14135D400(void*, void*); void sub_14135D400(u8* p) { void* b = *reinterpret_cast<void**>(p + 8); T_sub_14135D400(b, A_sub_14135D400(*reinterpret_cast<void**>(p + 0x10))); }

extern void* A_sub_141361090(void*); extern void T_sub_141361090(void*, void*); void sub_141361090(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); void* b = *reinterpret_cast<void**>(q + 8); T_sub_141361090(b, A_sub_141361090(*reinterpret_cast<void**>(q + 0x10))); }

extern u8 g_sub_14134C500; u8* sub_14134C500(u8* p, void* q) { *reinterpret_cast<void**>(p + 8) = q; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<void**>(p) = &g_sub_14134C500; *reinterpret_cast<u32*>(p + 0x14) = 0x40a00000; *reinterpret_cast<u32*>(p + 0x10) = 0x101; *reinterpret_cast<u32*>(p + 0x40) = 0x9d; return p; }

extern u8 g_sub_14134C670; u8* sub_14134C670(u8* p, void* q) { *reinterpret_cast<void**>(p + 8) = q; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<void**>(p) = &g_sub_14134C670; *reinterpret_cast<u32*>(p + 0x14) = 0x40a00000; *reinterpret_cast<u32*>(p + 0x10) = 0x101; *reinterpret_cast<u32*>(p + 0x40) = 0x9d; return p; }

extern u8 g_sub_14134C6B0; u8* sub_14134C6B0(u8* p, void* q) { *reinterpret_cast<void**>(p + 8) = q; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<void**>(p) = &g_sub_14134C6B0; *reinterpret_cast<u32*>(p + 0x14) = 0x40a00000; *reinterpret_cast<u32*>(p + 0x10) = 0x101; *reinterpret_cast<u32*>(p + 0x40) = 0x9d; return p; }

extern void A_sub_141361590(u8*, u32); extern void T_sub_141361590(u8*, u32); void sub_141361590(u8* p, u8* q) { u8 v = (*reinterpret_cast<u8**>(p + 0x180))[0x41]; if (v == 0xb) { A_sub_141361590(q, 1); T_sub_141361590(q, 1); } else if (v == 0xf) { T_sub_141361590(q, 1); } }

extern u8* g_sub_14136AFE0; u8 sub_14136AFE0(u16* p) { u8* q = g_sub_14136AFE0; if (!q) return 0; u16 a = p[0], b = p[1]; if (!b || a >= 0x40 || b != *reinterpret_cast<u16*>(q + a * 2 + 0x1000)) return 0; return (u8)(q[a + 0x1080] - 2) <= 4; }

extern u8* A_sub_1413553B0(); extern u8* B_sub_1413553B0(u8*, u32, u8*, u32); extern u8 g_sub_1413553B0; extern u64* C_sub_1413553B0(u8*, u64*, u32); extern u8 D_sub_1413553B0(u8*); u8 sub_1413553B0(u8* p) { u8* a = B_sub_1413553B0(A_sub_1413553B0(), 0x10, &g_sub_1413553B0, 0xd94); if (!a) return 0; u64 buf[2]; u64* x = C_sub_1413553B0(a + 0x180, buf, 0); u64* y = *reinterpret_cast<u64**>(*reinterpret_cast<u8**>(p + 8) + 0x10); if (y[0] != x[0] || y[1] != x[1]) return 0; return D_sub_1413553B0(p); }

extern void A_sub_141356BD0(u8*); void sub_141356BD0(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); if (*reinterpret_cast<u32*>(a + 0x4dc) == 1 && (*reinterpret_cast<u8**>(a + 0x180))[0x41] == 0xf) { u8* b = *reinterpret_cast<u8**>(a + 0x470); *reinterpret_cast<u32*>(a + 0x4dc) = 1; if (b) (*reinterpret_cast<void (*const**)(u8*, u32, u32)>(b))[0x78 / 8](b, *reinterpret_cast<u32*>(a + 0x4dc), 1); } A_sub_141356BD0(p + 0x48); *reinterpret_cast<u32*>(p + 0x48) = 0; }

} // namespace wow
