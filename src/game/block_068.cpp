#include "wow/types.h"

namespace wow {

void sub_14112B420(u8* p) {
    *reinterpret_cast<u32*>(p + 0x24) = 0x3f800000;
    *reinterpret_cast<u64*>(p + 0x28) = 0x3f800000ULL;
}

extern void T_sub_1411123D0(void*);
void sub_1411123D0(u8* p) { T_sub_1411123D0(p + (8)); }
extern void T_sub_141115760(void*);
void sub_141115760(u8* p) { T_sub_141115760(p + (184)); }
extern void T_sub_141115780(void*);
void sub_141115780(u8* p) { T_sub_141115780(p + (184)); }

u8 sub_14113D610(u8* p) { return (*reinterpret_cast<u8**>(p + 0x3d0))[0x1b]; }

void sub_1411123C0(u8* a, void* b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(b); }

extern void A_sub_141125BF0(void*);


extern u32 A_sub_1411298B0(void*); extern u32 B_sub_1411298B0(void*); extern void T_sub_1411298B0(void*);

extern u32 g_sub_141111640[38];

extern u32 T_sub_1411298A0(void*, void*, void*);
u32 sub_1411298A0(void* a, void* b, void* c) { if (!c) return 0; return T_sub_1411298A0(a, b, c); }

extern u8 g1_sub_141102D30, g2_sub_141102D30; extern void* A_sub_141102D30(void*, u32, void*, i32, u32); extern void B_sub_141102D30(void*); void* sub_141102D30() { void* p = A_sub_141102D30(&g1_sub_141102D30, 0, &g2_sub_141102D30, -2, 1); B_sub_141102D30(p); return p; }




extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_141114140; extern void A_sub_141114140(u64); extern void T_sub_141114140(u32, u32); void sub_141114140(u64 idx) { A_sub_141114140(idx); u64 base = *reinterpret_cast<u32*>(g_sub_141114140 + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_141114140 + 0x10), -1); T_sub_141114140(*reinterpret_cast<u32*>(g_sub_141114140 + 0x28), *reinterpret_cast<u32*>(base + idx - 4)); }


void sub_14112AFE0(u64* p, void (*fn)(u64, u32)) { fn(p[2], 0x650); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_1411377C0; extern void A_sub_1411377C0(u32, u32); void sub_1411377C0(u64* p) { u64 base = *reinterpret_cast<u32*>(g_sub_1411377C0 + 8) + *p; _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_1411377C0 + 0x10), -1); A_sub_1411377C0(*reinterpret_cast<u32*>(g_sub_1411377C0 + 0x28), *reinterpret_cast<u32*>(base - 4)); *p = 0; }

void* sub_141139CE0(u8* p) { return *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x600) + 0x30); }

u64 sub_14113A930(u8* p) { if (!(p[8] & 1)) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[1](p, 0); } u8* a = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x3d0) + 0x1d8); return ((u64)*reinterpret_cast<u16*>(a + 0xe2) << 32) | *reinterpret_cast<u32*>(a + 0xe4); }



extern u8** A_sub_14113EEA0(); void sub_14113EEA0(u8* p) { if (*reinterpret_cast<i32*>(p + 0x640) == -1) { u8** q = A_sub_14113EEA0(); u32 (*const* vt)(u8**) = *reinterpret_cast<u32 (*const**)(u8**)>(*q); *reinterpret_cast<u32*>(p + 0x640) = vt[2](q); *reinterpret_cast<u16*>(p + 0x64d) = 0x1ff; } }

extern void A_sub_141125BF0(u8*, u64, u32); void* sub_141125BF0(u8* p, u64 b, u32 c) { u8* q = p + c * 0x48; void* r = *reinterpret_cast<void**>(q + 0x2a0); if (!r) { A_sub_141125BF0(p, b, c); r = *reinterpret_cast<void**>(q + 0x2a0); } return r; }

extern void A_sub_141103A00(u8*); extern u32 B_sub_141103A00(); extern void C_sub_141103A00(u8*, u64*, u32); void sub_141103A00(u8* p) { u64 x[2] = { 0, 0 }; if (!*reinterpret_cast<u32*>(p + 0x3e8)) { A_sub_141103A00(p); if (!*reinterpret_cast<u32*>(p + 0x3e8)) *reinterpret_cast<u32*>(p + 0x3e8) = B_sub_141103A00(); C_sub_141103A00(p, x, 0x129); } }


extern void A_sub_141105390(u8*); void sub_141105390(u8* p) { u8* t = *reinterpret_cast<u8**>(p + 0x10); if (!t) return; for (u64 i = 0; i < *reinterpret_cast<u64*>(p + 8); ++i) { u8* n = *reinterpret_cast<u8**>(t + i * 8); while (n) { u8* nxt = *reinterpret_cast<u8**>(n); if (*reinterpret_cast<long long*>(n + 0x28) >= 0) *reinterpret_cast<u64*>(n + 0x18) = 0; n = nxt; } t = *reinterpret_cast<u8**>(p + 0x10); } A_sub_141105390(t); *reinterpret_cast<u64*>(p + 0x10) = 0; }

u32 sub_14110B240(u8* p, u32 a, u32 b) { u32 m = (1u << b) | (1u << a); if (*reinterpret_cast<u32*>(p + 0x10) & m) { u32 n = p[0x14]; for (u32 i = 0; i < n; ++i) if (*reinterpret_cast<u32*>(p + 8 + i * 4) & m) return *reinterpret_cast<u32*>(p + i * 4); } return 0; }

extern u32 g_sub_141111640[]; u8 sub_141111640(u32 a, u32 b, u64 c, u32 d) { if (c - 1 > (u64)-3) return 0; u64 m = (a && a <= 0x25 && g_sub_141111640[a] < 0x40) ? (1ULL << g_sub_141111640[a]) : 0; if (!(c & m)) return 0; if (!d) return 1; return (d & (1u << (u8)(b - 1))) != 0; }

extern u32 A_sub_1411298B0(u8*); extern u32 B_sub_1411298B0(u8*); extern void C_sub_1411298B0(u8*); void sub_1411298B0(u8* p) { if (!A_sub_1411298B0(p) || !B_sub_1411298B0(p)) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x408) + 0x10) |= 0x40; u64 x = *reinterpret_cast<u64*>(p + 0x1c0); if ((x & 1) || !x) C_sub_1411298B0(p); } }

extern u8 g_sub_14113C7F0; extern u8* A_sub_14113C7F0(u8*, u8*, u64); u8* sub_14113C7F0(u8* p, u8* dst, u64 n) { if (*reinterpret_cast<u8**>(p + 0x3d0)) return A_sub_14113C7F0(*reinterpret_cast<u8**>(p + 0x3d0), dst, n); u8* d = dst; u8* src = &g_sub_14113C7F0; if (n) { if (--n) { while (1) { u8 c = *src++; *d++ = c; if (!c) return dst; if (--n == 0) break; } } *d = 0; } return dst; }

} // namespace wow
