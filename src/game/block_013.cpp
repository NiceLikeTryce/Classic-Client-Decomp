#include "wow/types.h"

namespace wow {

extern void (*pf_sub_140342990)();
void sub_140342990() { pf_sub_140342990(); }
extern void (*pf_sub_1403429A0)();
void sub_1403429A0() { pf_sub_1403429A0(); }
extern void (*pf_sub_1403429B0)();
void sub_1403429B0() { pf_sub_1403429B0(); }
extern void (*pf_sub_1403429C0)();
void sub_1403429C0() { pf_sub_1403429C0(); }
extern void T_sub_1403512E0();
void sub_1403512E0() { T_sub_1403512E0(); }
extern void (*pf_sub_140356E60)();
void sub_140356E60() { pf_sub_140356E60(); }
extern void (*pf_sub_140356E70)();
void sub_140356E70() { pf_sub_140356E70(); }
extern void (*pf_sub_140356E80)();
void sub_140356E80() { pf_sub_140356E80(); }
extern void (*pf_sub_140356E90)();
void sub_140356E90() { pf_sub_140356E90(); }
extern void (*pf_sub_140356EB0)();
void sub_140356EB0() { pf_sub_140356EB0(); }
extern void T_sub_14036A4A0(void*);
void sub_14036A4A0(u8* p) { T_sub_14036A4A0(p + (8)); }
extern void T_sub_14037C0A0(void*);
void sub_14037C0A0(u8* p) { T_sub_14037C0A0(p + (520)); }

extern void (*pf_sub_1411CE770)();
void sub_1411CE770() { pf_sub_1411CE770(); }

extern void T_sub_1403634A0();
void sub_1403634A0() { T_sub_1403634A0(); }
extern void T_sub_140371250(void*);
void sub_140371250(u8* p) { T_sub_140371250(p + (16)); }

extern void T_sub_14034B850(void*, void*, u32);
void sub_14034B850(u8* p) { T_sub_14034B850(p, *reinterpret_cast<void**>(p + 8), *reinterpret_cast<u32*>(p)); }

extern void A_sub_140356750(void*); extern void B_sub_140356750(void*);
void sub_140356750(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356750(a); else B_sub_140356750(a); }

extern void A_sub_1403563E0(void*); extern void B_sub_1403563E0(void*);
void sub_1403563E0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403563E0(a); else B_sub_1403563E0(a); }
extern void A_sub_1403565B0(void*); extern void B_sub_1403565B0(void*);
void sub_1403565B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403565B0(a); else B_sub_1403565B0(a); }
extern void A_sub_140356690(void*); extern void B_sub_140356690(void*);
void sub_140356690(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356690(a); else B_sub_140356690(a); }
extern void A_sub_1403566B0(void*); extern void B_sub_1403566B0(void*);
void sub_1403566B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403566B0(a); else B_sub_1403566B0(a); }

extern void A_sub_140370930(void*); extern u8 B_sub_140370930(void*); extern void C_sub_140370930(void*);
u8 sub_140370930(u8* p) { A_sub_140370930(p + 0x80); u8 r = B_sub_140370930(p); C_sub_140370930(p + 0x80); return r; }

extern void A_sub_1403708F0(void*); extern u8 B_sub_1403708F0(void*); extern void C_sub_1403708F0(void*);
u8 sub_1403708F0(u8* p) { A_sub_1403708F0(p + 0x80); u8 r = B_sub_1403708F0(p); C_sub_1403708F0(p + 0x80); return r; }

void sub_140372560(u8* p) { void** vt = *reinterpret_cast<void***>(p + 0x10); reinterpret_cast<void (*)(void*, u32)>(vt[10])(p + 0x10, 0); }

extern void (*pf_sub_14035DAE0)(void*); extern void T_sub_14035DAE0(void*);
void sub_14035DAE0(u8* p) { pf_sub_14035DAE0(*reinterpret_cast<void**>(p + 8)); T_sub_14035DAE0(p); }

i32 sub_14034B9F0(u8* a, u8* b, u8* c, u8* d) { if (!a) return -1; if (b) *b = *(*reinterpret_cast<u8**>(a + 0x50) + 0x70); if (c) *c = *(*reinterpret_cast<u8**>(a + 0x50) + 0x71); if (d) *d = *(*reinterpret_cast<u8**>(a + 0x50) + 0x72); return 0; }

extern u8 g_sub_140365570; extern void A_sub_140365570(void*); extern void B_sub_140365570(void*);

extern u8* A_sub_140348190(u32, u32); extern void B_sub_140348190(u32);
u32 sub_140348190() { u8* p = A_sub_140348190(1, 0x80); if (!p) { B_sub_140348190(0); return 0; } *reinterpret_cast<u32*>(p + 0x70) = 0xffffffff; return (u32)(u64)p; }

u32 sub_140346E40(u8* p, u8* d) { return (*reinterpret_cast<u32*>(d) == 0x200 && d[0xc] == 4 && *reinterpret_cast<u32*>(d + 8) == *reinterpret_cast<u32*>(p + 8)) ? 0 : 1; }


void sub_14034C7B0(u8* p) { u32 a = *reinterpret_cast<u32*>(p + 0x30); if (a) *reinterpret_cast<u32*>(p + 0x30) = a - 1; }


extern void A_sub_140356590(u64, u8*); extern void B_sub_140356590(u64, u8*); void sub_140356590(u64 a, u8* d) { if (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(d + 0xb8) + 0xc68)) A_sub_140356590(a, d); else B_sub_140356590(a, d); }

extern u32 A_sub_1403647A0(); extern u32 B_sub_1403647A0(u32); u32 sub_1403647A0() { u32 a = A_sub_1403647A0(); return B_sub_1403647A0(a) | a | 7; }

extern u8 g_sub_1403647C0; void sub_1403647C0(void(*fn)(u32, void*, void*), void* b) { fn(0, &g_sub_1403647C0, b); }



extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

void sub_1403710A0(u8* p) { (*reinterpret_cast<void(***)(void*, u32)>(p + 0x10))[0](p + 0x10, 0); }

extern void A_sub_1403791D0(void*, u32); extern void T_sub_1403791D0(void*, u32); void sub_1403791D0(u8* p) { A_sub_1403791D0(*reinterpret_cast<void**>(p + 0x18), 0); T_sub_1403791D0(*reinterpret_cast<void**>(p + 0x18), 0); }


extern u32 (*T_sub_140347B80)(u32); u32 sub_140347B80(u8* p) { return T_sub_140347B80(*reinterpret_cast<u32*>(p + 0x294) ? 0x80000002u : 0x80000000u); }

extern u8 g_sub_140365570; extern u64 A_sub_140365570(u8*); extern u64 T_sub_140365570(u8*); u64 sub_140365570(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); if (!q) return A_sub_140365570(&g_sub_140365570); return T_sub_140365570(q); }

extern u8 g_sub_140365610; extern u64 A_sub_140365610(u8*); extern u64 T_sub_140365610(u8*); u64 sub_140365610(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); if (!q) return A_sub_140365610(&g_sub_140365610); return T_sub_140365610(q); }

extern u8 g_sub_140351450; extern void A_sub_140351450(u8*); extern u8 a_sub_140351450; extern void B_sub_140351450(u8*); u64 sub_140351450(u8* p) { if (p && *reinterpret_cast<void**>(p) == &g_sub_140351450 && *reinterpret_cast<u64*>(p + 0xc0)) { A_sub_140351450(p); return (*reinterpret_cast<u64 (**)(u8*)>(p + 0xc0))(p); } B_sub_140351450(&a_sub_140351450); return 0; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_14036D880(u8*, u32); u8* sub_14036D880(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_14036D880(p, 0x20); return p; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_14037F110(u8*, u32); u8* sub_14037F110(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x18); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_14037F110(p, 0x20); return p; }

extern void A_sub_140368A30(u8*, u8*); extern void B_sub_140368A30(u8*, u8*, u32*); extern void C_sub_140368A30(u8*); extern u64* D_sub_140368A30(u8*, u8*); extern u8 a_sub_140368A30; extern void E_sub_140368A30(u8*, u32, u64); extern u8 b_sub_140368A30; extern void F_sub_140368A30(u64, u8*, u32, u32); void sub_140368A30(u8* p, u32 d, u8* q) { u8 buf1[0xa0], buf2[0x28]; A_sub_140368A30(buf1, q); B_sub_140368A30(p + 0x18, buf2, &d); C_sub_140368A30(buf1); if (!buf2[0x18]) { E_sub_140368A30(&a_sub_140368A30, d, *D_sub_140368A30(p + 0x18, buf2)); if (!(*reinterpret_cast<u64*>(buf2 + 0x10) & 0x8000000000000000ULL)) F_sub_140368A30(*reinterpret_cast<u64*>(buf2), &b_sub_140368A30, (u32)-6, 0); } }

} // namespace wow
