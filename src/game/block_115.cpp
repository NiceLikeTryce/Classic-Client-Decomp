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

void sub_141CCEBF0(u8* p, u8* d) { *reinterpret_cast<void**>(d) = *reinterpret_cast<void**>(p + 0x238); if (*reinterpret_cast<void**>(p + 0x228)) { *reinterpret_cast<u32*>(d + 0x24) = 0x36; (*reinterpret_cast<void(**)(void*, void*)>(p + 0x228))(d, *reinterpret_cast<void**>(p + 0x240)); return; } u8* a = *reinterpret_cast<u8**>(p + 0x1b0); if (*reinterpret_cast<void**>(a + 0x96e0)) { *reinterpret_cast<u32*>(d + 0x24) = 0x36; (*reinterpret_cast<void(**)(void*, void*)>(a + 0x96e0))(d, *reinterpret_cast<void**>(p + 0x240)); return; } (*reinterpret_cast<void(***)(void*, void*, u32, void*)>(d))[6](d, *reinterpret_cast<void**>(d + 0x18), *reinterpret_cast<u32*>(d + 0xc), d + 0x20); }


extern u32 g_sub_141CD13C0; extern void A_sub_141CD13C0(void*, u32, u32, u32); extern void T_sub_141CD13C0(u8*, void*); void sub_141CD13C0(u8* p, void* q) { if (*reinterpret_cast<u64*>(p + 0x3a8)) A_sub_141CD13C0(q, 0, 0x10, g_sub_141CD13C0); T_sub_141CD13C0(p, q); }


u32 sub_141CE8510(u8* p) { return (*reinterpret_cast<u64*>(p + 0x1f0) || *reinterpret_cast<u64*>(p + 0x200)) ? 0x2c : 0; }








extern void T_sub_141CD1380(u8*); void sub_141CD1380(u8* p) { T_sub_141CD1380(p - 0x248); }

u32 sub_141CFD6A0(u8* p, u8* q) { u32 i = *reinterpret_cast<u32*>(p + 0x10); if (i >= *reinterpret_cast<u32*>(p + 0x14)) { p[0x24] = 1; return 0x16; } *q = (*reinterpret_cast<u8**>(p + 8))[i]; *reinterpret_cast<u32*>(p + 0x10) = i + 1; return 0; }

struct S_sub_141CD25A0 { i32 a; i32 pad; u64 b; }; extern u64 g_sub_141CD25A0; u64 sub_141CD25A0(i32 c, S_sub_141CD25A0* p) { for (i32 i = 0; p[i].b != (u64)-1; ++i) if (p[i].a == c) return p[i].b; return reinterpret_cast<u64>(&g_sub_141CD25A0); }

extern u64 A_sub_141CE21A0(u8*, u32*, u32, u64); u32 sub_141CE21A0(u32* p, u8* q) { if (A_sub_141CE21A0(q, p + 1, 4, 1) != 1 || A_sub_141CE21A0(q, p, 4, 1) != 1) return 1; p[2] = *reinterpret_cast<u32*>(q + 8) + p[0]; return 0; }

extern void A_sub_141CE7850(u8*, u32*); u8 sub_141CE7850(u64, u8* q) { u8* p = *reinterpret_cast<u8**>(q + 0x1e0); u32 a, b; A_sub_141CE7850(p, &a); auto vt = *reinterpret_cast<void (*const**)(u8*, u32*)>(*reinterpret_cast<u8**>(q + 0x1e0)); vt[3](*reinterpret_cast<u8**>(q + 0x1e0), &b); return a >= b; }

u32 sub_141CFAA00(u8* p, u32 d, u32 e) { i32 n = *reinterpret_cast<i32*>(p + 0x35c); if (n <= 0) return 0x25; u8* q = *reinterpret_cast<u8**>(p + 0x360); for (long long i = 0; i < n; ++i, q += 0xc) if (*reinterpret_cast<u16*>(q) == d && *reinterpret_cast<u16*>(q + 4) == e) return 0; return 0x25; }

} // namespace wow
