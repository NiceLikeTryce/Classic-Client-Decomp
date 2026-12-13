#include "wow/types.h"

namespace wow {

extern void T_sub_141CCEB10();
void sub_141CCEB10() { T_sub_141CCEB10(); }

void sub_141CCEB60(u8* a, void* b, u32* c) { u32 z = 0; *reinterpret_cast<u32*>(a + 0x204) = z; *c = z; }

extern void A_sub_141CCCA30(void*, u32, u32, u32); extern void B_sub_141CCCA30(void*, void*);
void sub_141CCCA30(void* a, void* b) { A_sub_141CCCA30(b, 0, 0x100, 0x2b0); B_sub_141CCCA30(a, b); }

extern u8 vt_sub_141CE3FF0;
u8* sub_141CE3FF0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<void**>(p) = &vt_sub_141CE3FF0; *reinterpret_cast<u32*>(p + 0x10) = 1; return p; }


extern u8 vt_sub_141CD1390; extern void A_sub_141CD1390(void*, u32);
u8* sub_141CD1390(u8* p, u8 d) { *reinterpret_cast<void**>(p + 0x248) = &vt_sub_141CD1390; if (d & 1) A_sub_141CD1390(p, 0x3b0); return p; }

extern u64 A_sub_141CE21A0(void*, void*, u32, u32);

extern void A_sub_141CCEB20(void*, u32, u32, u32); extern void T_sub_141CCEB20(void*, void*);
void sub_141CCEB20(void* a, void* b) { A_sub_141CCEB20(b, 0, 0x100, 0x208); T_sub_141CCEB20(a, b); }



extern u32 g_sub_141CD13C0; extern void A_sub_141CD13C0(void*, u32, u32, u32); extern void T_sub_141CD13C0(u8*, void*); void sub_141CD13C0(u8* p, void* q) { if (*reinterpret_cast<u64*>(p + 0x3a8)) A_sub_141CD13C0(q, 0, 0x10, g_sub_141CD13C0); T_sub_141CD13C0(p, q); }


u32 sub_141CE8510(u8* p) { return (*reinterpret_cast<u64*>(p + 0x1f0) || *reinterpret_cast<u64*>(p + 0x200)) ? 0x2c : 0; }








extern void T_sub_141CD1380(u8*); void sub_141CD1380(u8* p) { T_sub_141CD1380(p - 0x248); }

u32 sub_141CFD6A0(u8* p, u8* q) { u32 i = *reinterpret_cast<u32*>(p + 0x10); if (i >= *reinterpret_cast<u32*>(p + 0x14)) { p[0x24] = 1; return 0x16; } *q = (*reinterpret_cast<u8**>(p + 8))[i]; *reinterpret_cast<u32*>(p + 0x10) = i + 1; return 0; }

struct S_sub_141CD25A0 { i32 a; i32 pad; u64 b; }; extern u64 g_sub_141CD25A0; u64 sub_141CD25A0(i32 c, S_sub_141CD25A0* p) { for (i32 i = 0; p[i].b != (u64)-1; ++i) if (p[i].a == c) return p[i].b; return reinterpret_cast<u64>(&g_sub_141CD25A0); }




u64 sub_141CCEBF0(u8* p, u8* q) { *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p + 0x238); auto f1 = *reinterpret_cast<u64 (**)(u8*, u64)>(p + 0x228); if (f1) { *reinterpret_cast<u32*>(q + 0x24) = 0x36; return f1(q, *reinterpret_cast<u64*>(p + 0x240)); } u8* a = *reinterpret_cast<u8**>(p + 0x1b0); auto f2 = *reinterpret_cast<u64 (**)(u8*, u64)>(a + 0x96e0); if (f2) { *reinterpret_cast<u32*>(q + 0x24) = 0x36; return f2(q, *reinterpret_cast<u64*>(p + 0x240)); } auto vt = *reinterpret_cast<u64 (*const**)(u8*, u64, u32, u8*)>(q); return vt[0x30 / 8](q, *reinterpret_cast<u64*>(q + 0x18), *reinterpret_cast<u32*>(q + 0xc), q + 0x20); }

extern u64 A_sub_141CE21A0(u8*, u8*, u32, u32); u32 sub_141CE21A0(u32* p, u8* q) { if (A_sub_141CE21A0(q, reinterpret_cast<u8*>(p + 1), 4, 1) == 1 && A_sub_141CE21A0(q, reinterpret_cast<u8*>(p), 4, 1) == 1) p[2] = *reinterpret_cast<u32*>(q + 8) + p[0]; return 0; }

extern void A_sub_141CE7850(u8*, u32*); u8 sub_141CE7850(u64, u8* p) { u32 a, b; u8* q = *reinterpret_cast<u8**>(p + 0x1e0); A_sub_141CE7850(q, &a); q = *reinterpret_cast<u8**>(p + 0x1e0); auto vt = *reinterpret_cast<void (*const**)(u8*, u32*)>(q); vt[3](q, &b); return a >= b; }

u32 sub_141CFAA00(u8* p, u32 a, u32 b) { long long n = *reinterpret_cast<i32*>(p + 0x35c); if (n > 0) { u8* arr = *reinterpret_cast<u8**>(p + 0x360); for (long long i = 0; i < n; ++i, arr += 0xc) if (*reinterpret_cast<u16*>(arr) == a && *reinterpret_cast<u16*>(arr + 4) == b) return 0; } return 0x25; }

void F1_sub_141CC85B0(u8*, u64, u64, u64);
void sub_141CC85B0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CC85B0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CE45E0(u8*, u64, u64);
void sub_141CE45E0(u8* c, u64 d, u64 r8) { F1_sub_141CE45E0(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CE7600(u8*, u64, u64, u64);
void sub_141CE7600(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CE7600(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CE8530(u8*);
void sub_141CE8530(u8* c) { F1_sub_141CE8530(c ? (c - 0x38) : 0); }

void F1_sub_141CEBB40(u8*, u64, u64, u64);
void sub_141CEBB40(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CEBB40(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CECF70(u8*, u64, u64);
void sub_141CECF70(u8* c, u64 d, u64 r8) { F1_sub_141CECF70(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CED1C0(u8*);
void sub_141CED1C0(u8* c) { F1_sub_141CED1C0(c ? (c - 0x38) : 0); }

void F1_sub_141CF0300(u8*, u64, u64, u64);
void sub_141CF0300(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CF0300(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CF0DD0(u8*, u64, u64, u64);
void sub_141CF0DD0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CF0DD0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CF1510(u8*, u64, u64);
void sub_141CF1510(u8* c, u64 d, u64 r8) { F1_sub_141CF1510(c ? (c - 0x38) : 0, d, r8); }

void F1_sub_141CFD6D0(u8*, u64, u64, u64);
void sub_141CFD6D0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CFD6D0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141D01510(u8*, u64, u64);
void sub_141D01510(u8* c, u64 d, u64 r8) { F1_sub_141D01510(c ? (c - 0x38) : 0, d, r8); }
void F1_sub_141D46550(u8*, u64, u64);
void sub_141D46550(u8* c, u64 d, u64 r8) { F1_sub_141D46550(c ? (c - 0x38) : 0, d, r8); }

} // namespace wow
