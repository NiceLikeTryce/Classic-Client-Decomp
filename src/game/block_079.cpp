#include "wow/types.h"

namespace wow {

extern void T_sub_1413DB0F0();
void sub_1413DB0F0() { T_sub_1413DB0F0(); }
extern void T_sub_1413EA0E0(void*);
void sub_1413EA0E0(u8* p) { T_sub_1413EA0E0(p + (632)); }
extern void T_sub_1413F4390();
void sub_1413F4390() { T_sub_1413F4390(); }


void sub_1413E7290(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x200); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

void sub_1413E72A0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x200); (*reinterpret_cast<void(***)(void*)>(o))[7](o); }

u32 sub_1413EA370(u8* p) { return *reinterpret_cast<u32*>(p + 0x1d0) & 0x1000000; }

u8 sub_1413EA070(u8* p) { return (*reinterpret_cast<u32*>(p + 0x1d0) >> 0x1e) & 1; }



u8 sub_1413EA080(u8* p) { if (!(*reinterpret_cast<u32*>(p + 0x1d0) & 0x40000000)) return 0; u32 a = *reinterpret_cast<u32*>(p + 0x23c); if (a == 2) return 0; if (a == 1) { u8* o = *reinterpret_cast<u8**>(p + 0x248); if (o && (o[0x20] & 1)) return 0; } u8* o = *reinterpret_cast<u8**>(p + 0x248); if (o && ((*reinterpret_cast<u32*>(o + 0x20) >> 2) & 1)) return 0; return 1; }

extern void A_sub_1413FFC70(void*);
void sub_1413FFC70(void* a, u8*** b) { u8** p = *b; if (p) { u8* q = *p; if (q) { A_sub_1413FFC70(a); *reinterpret_cast<u64*>(q + 0x1998) = 0; } } }


u32 sub_1413D07A0(u8* p) { return p[0x20] ? 0x17 : 0; }

extern void* A_sub_1413E2170(u64); extern void B_sub_1413E2170(void*, u8*); void* sub_1413E2170(u64 a, u8* b) { void* p = A_sub_1413E2170(a); B_sub_1413E2170(p, b + 8); return p; }

extern void T_sub_1413E3940(u8*, u32); void sub_1413E3940(u8* p) { T_sub_1413E3940(p + 0x260, 0); }




extern u8 A_sub_1413EB120(void*); extern void T_sub_1413EB120(u8*, u8); void sub_1413EB120(u8* p) { T_sub_1413EB120(p, A_sub_1413EB120(*reinterpret_cast<void**>(p + 0x180)) || *reinterpret_cast<u64*>(p + 0x340) != 0); }

extern void T_sub_1413EB460(u32*); void sub_1413EB460(u32* p, u64, u32* q) { if (q[3] == 0) p[0x1d0/4] &= ~0x100u; T_sub_1413EB460(p); }

extern void T_sub_1413F0C20(void*); void sub_1413F0C20(u8* p) { void* q = *reinterpret_cast<void**>(p + 0x248); if (q) T_sub_1413F0C20(q); }

void sub_1413F1230(u32* p, u32 d, u32 f) { if (f) p[0x1d4/4] |= d; else p[0x1d4/4] &= ~d; }

void sub_1413F1250(u32* p, u32 d, u32 f) { if (f) p[0x1d0/4] |= d; else p[0x1d0/4] &= ~d; }

void sub_1413F4360(u64, u64, u32* a, u32* b) { *a = -1; *b = 1; }






u8 sub_1413E9F50(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x200); auto vt = *reinterpret_cast<u64 (*const**)(u8*)>(q); return vt[7](q) != 0; }

u8 sub_1413EA030(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x248); return q && ((*reinterpret_cast<u32*>(q + 0x20) >> 8) & 1); }

u8 sub_1413EA050(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x248); return q && ((*reinterpret_cast<u32*>(q + 0x20) >> 0xa) & 1); }

void sub_1413F57D0(u8* p) { *reinterpret_cast<u32*>(p + 0x1d0) &= 0xffefffffu; u8* q = *reinterpret_cast<u8**>(p + 0xb0); while (q) { if ((*reinterpret_cast<u32*>(q + 0x64) >> 0x12) & 1) { if (*reinterpret_cast<u64*>(q + 0x88)) { *reinterpret_cast<u32*>(p + 0x1d0) |= 0x100000u; return; } } q = *reinterpret_cast<u8**>(q + 0x200); } }

extern u8 g_sub_1413C2780; extern u8* A_sub_1413C2780(u8*, u32, u32, u32*); extern u32 B_sub_1413C2780(u8*); u32 sub_1413C2780(u32* p) { u32 d; u8* a = A_sub_1413C2780(&g_sub_1413C2780, p[2], 0, &d); u8* b = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p) + 0x198); if (*reinterpret_cast<u32*>(b + 0x58) & 0x1100000) return 0; if (!a) return 0; return (B_sub_1413C2780(a) & 0x40040000) == 0x40000 ? 1 : 0; }

} // namespace wow
