#include "wow/types.h"

namespace wow {

extern void T_sub_141F8A880(void*);
void sub_141F8A880(u8* p) { T_sub_141F8A880(p + (248)); }
extern void T_sub_141F8A890(void*);
void sub_141F8A890(u8* p) { T_sub_141F8A890(p + (328)); }
extern void T_sub_141FA2560(void*);
void sub_141FA2560(u8* p) { T_sub_141FA2560(p + (3752)); }


void sub_141F8A210(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[3](o); }

void sub_141F8A220(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[10](o); }

void sub_141F8A230(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

void sub_141F8A240(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_141F8A250(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[9](o); }

void sub_141F8A280(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F8A290(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F8A2B0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F8A2D0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[7](o); }

void sub_141F8A2E0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void sub_141F8A2F0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[4](o); }


void sub_141F8A260(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[16](o); }

void sub_141F8A270(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_141F8A870(void*);
void sub_141F8A870(u8* p) { T_sub_141F8A870(p + (288)); }

void sub_141F90980(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }

void sub_141F90990(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F90B50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F90B60(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[12](o); }

void sub_141F90B70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F90C30(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void* sub_141FA1850(u8* a, void* b) { void* o = *reinterpret_cast<void**>(a + 0xf18); (*reinterpret_cast<void (***)(void*)>(o))[3](o); return b; }

extern u8 vt_sub_141F8C380; extern void A_sub_141F8C380(void*); extern void B_sub_141F8C380(void*, void*);
void sub_141F8C380(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141F8C380; A_sub_141F8C380(p + 0x38); B_sub_141F8C380(p + 0x10, *reinterpret_cast<void**>(p + 0x10)); }

u64 sub_141F8EB00(u8* p, void* a, void* b, u32 c) { void* o = *reinterpret_cast<void**>(p + 0x280); void* x = (*reinterpret_cast<void*(***)(void*)>(o))[0x22](o); return (*reinterpret_cast<u64(***)(void*, void*, void*, u32)>(x))[7](x, a, b, c); }

void sub_141FB3C50(u8* p) { u64* o = reinterpret_cast<u64*>(p + 0x3f0); if (*o & 1) { void* q = reinterpret_cast<void*>(*o & ~1ULL); (*reinterpret_cast<void(***)(void*)>(q))[1](q); } }

void sub_141F8D810(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u32 d = *reinterpret_cast<u32*>(a + 0x278); if (d == 0) { a[0x27c] = 0; void* o = *reinterpret_cast<void**>(a + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[2](o); } else if (d == 1) { a[0x27d] = 0; void* o = *reinterpret_cast<void**>(a + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[2](o); } }

void sub_141F8EB50(u8* p, u8 d) { void* o = *reinterpret_cast<void**>(p + 0x280); void* x = (*reinterpret_cast<void*(***)(void*)>(o))[0x22](o); (*reinterpret_cast<void(***)(void*, u8)>(x))[8](x, d); }

extern void A_sub_141FA3480(void*); extern void B_sub_141FA3480(void*, void*); extern void T_sub_141FA3480(void*);
void sub_141FA3480(u8* p, void* b) { A_sub_141FA3480(p + 0xed8); B_sub_141FA3480(p + 0xee0, b); T_sub_141FA3480(p + 0xed8); }

void sub_141F9D710(u8* p) { u8* c = *reinterpret_cast<u8**>(p + 8); if (c[0xf10] == 4) { c[0xf10] = 3; u64 v = *reinterpret_cast<u64*>(c + 0x98); if (v & 1) { void* o = reinterpret_cast<void*>(v & ~1ULL); (*reinterpret_cast<void(***)(void*)>(o))[1](o); } } }

extern u8 g_sub_141F9C090; extern void A_sub_141F9C090(void*, void*, i32, u32); extern void B_sub_141F9C090(void*, u32);
u8* sub_141F9C090(u8* p, u8 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_141F9C090(*reinterpret_cast<void**>(p + 0x10), &g_sub_141F9C090, -6, 0); if (d & 1) B_sub_141F9C090(p, 0x40); return p; }

extern void* A_sub_141F9DB90(void*, void*, void*, void*); extern void B_sub_141F9DB90(void*, void*); extern u8 g_sub_141F9DB90; extern void C_sub_141F9DB90(void*, void*, i32, u32);
void sub_141F9DB90(u8* p) { u8* rbx = *reinterpret_cast<u8**>(p + 8); struct { void* a; u64 b; } q; B_sub_141F9DB90(rbx, A_sub_141F9DB90(rbx + 0x680, &q, *reinterpret_cast<void**>(p + 0x10), p + 0x18)); if (!(q.b & 0x8000000000000000ULL)) C_sub_141F9DB90(q.a, &g_sub_141F9DB90, -6, 0); }

extern void T_sub_141F9CDB0(void*, u32);
void sub_141F9CDB0(u8* p, u32* b) { T_sub_141F9CDB0(*reinterpret_cast<u8**>(p + 8) + 0xea8, *b); }

extern u8 vt_sub_141FA3FD0; extern void A_sub_141FA3FD0(void*); extern void B_sub_141FA3FD0(void*, void*); extern void C_sub_141FA3FD0(void*); extern void D_sub_141FA3FD0(void*, u32, i32, u32); void sub_141FA3FD0(u8* p) { struct L { void* vt; void* self; } l = { &vt_sub_141FA3FD0, p }; A_sub_141FA3FD0(p + 0xed8); B_sub_141FA3FD0(p + 0xee0, &l); C_sub_141FA3FD0(p + 0xed8); if (((u64)l.vt & 1) == 0) { (*reinterpret_cast<void(***)(void*, u32)>(l.vt))[0](&l, 0); } if ((u64)l.vt & 1) { void* q = reinterpret_cast<void*>((u64)l.vt & ~1ULL); if (q) D_sub_141FA3FD0(q, 0, -6, 0); } }

} // namespace wow
