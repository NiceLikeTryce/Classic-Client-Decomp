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
void sub_141361A50(u8* p) { p[0x54] &= 0xfe; *reinterpret_cast<u32*>(p + 0x58) = 0xffffffff; T_sub_141361A50(p); }

extern void A_sub_141361590(void*, u32); extern void B_sub_141361590(void*, u32);
void sub_141361590(u8* a, void* b) { u8 c = *(*reinterpret_cast<u8**>(a + 0x180) + 0x41); if (c == 0xb || c == 0xf) { A_sub_141361590(b, 1); B_sub_141361590(b, 1); } }

extern u8 T_sub_141355CE0(void*);
u8 sub_141355CE0(u8* p) { u8* r10 = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 8) + 0x10); if ((*reinterpret_cast<u32*>(r10 + 0x14) >> 4) & 1) return 0; return T_sub_141355CE0(p); }

u32 sub_141358FC0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x470); if (o) return (*reinterpret_cast<u32(***)(void*)>(o))[0x30](o); return 5; }

u32 sub_141359AA0(u8* p, u32 d) { u32* o = *reinterpret_cast<u32**>(p + 0x478); if (o && d < 0x23) return o[d + 8]; return 0; }

extern void T_sub_141358D80(u32, u8);
void sub_141358D80(void* p) { u8 r = (*reinterpret_cast<u8(***)(void*, u32, u32, u32)>(p))[9](p, 0, 0, 0); T_sub_141358D80(3, r == 0); }

extern void T_sub_141358DB0(u32, u8);
void sub_141358DB0(void* p) { u8 r = (*reinterpret_cast<u8(***)(void*, u32, u32, u32)>(p))[9](p, 0, 0, 0); T_sub_141358DB0(0xf, r == 0); }

extern void T_sub_141358EE0(u32, u8);
void sub_141358EE0(void* p) { u8 r = (*reinterpret_cast<u8(***)(void*, u32, u32, u32)>(p))[9](p, 0, 0, 0); T_sub_141358EE0(5, r == 0); }

extern void A_sub_141356BD0(void*);
void sub_141356BD0(u8* p) { u8* r9 = *reinterpret_cast<u8**>(p + 8); if (*reinterpret_cast<u32*>(r9 + 0x4dc) == 1) { if ((*reinterpret_cast<u8**>(r9 + 0x180))[0x41] != 0xf) goto done; } *reinterpret_cast<u32*>(r9 + 0x4dc) = 1; void* o = *reinterpret_cast<void**>(r9 + 0x470); if (o) (*reinterpret_cast<void(***)(void*, u32, u32)>(o))[0xf](o, 1, 1); done: A_sub_141356BD0(p + 0x48); *reinterpret_cast<u32*>(p + 0x48) = 0; }

extern void T_sub_14135A590(u8*, u32, u32, void*, u32, void*); extern void A_sub_14135A590(u32, u32, void*, u32, u8*, void*, void*, u32); void sub_14135A590(u8* p, u32 d, u32 e, void* f, u32 g, void* h) { if ((p[0x48] & 6) == 2 && d == 0x364f4724) { p[0x48] |= 4; T_sub_14135A590(p, d, e, f, g, h); return; } u8* rax = *reinterpret_cast<u8**>(p + 8); A_sub_14135A590(d, e, f, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(rax + 0x180) + 0x20), p + 0x18, h, *reinterpret_cast<void**>(rax + 0x10), g); }

extern void A_sub_141348C40(u8*); extern void T_sub_141348C40(u8*); void sub_141348C40(u8* p) { if (*reinterpret_cast<u32*>(p + 0x68) & 0x4000000) A_sub_141348C40(p + 0x88); T_sub_141348C40(p + 0x50); }

} // namespace wow
