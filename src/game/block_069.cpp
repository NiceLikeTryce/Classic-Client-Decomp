#include "wow/types.h"

namespace wow {

extern void T_sub_14114F740(void*);
void sub_14114F740(u8* p) { T_sub_14114F740(*reinterpret_cast<void**>(p + 0x3d0)); }

void sub_14116EDF0(u8* p, u64 q, u32 r) { *reinterpret_cast<u32*>(p + 0x10) |= 1; *reinterpret_cast<u64*>(p + 0x138) = 0; *reinterpret_cast<u64*>(p + 0x150) = q; *reinterpret_cast<u32*>(p + 0x158) = r; }

extern void A_sub_1411649C0(void*, void*, u32); extern void B_sub_1411649C0(void*, void*, u32);
void sub_1411649C0(void* a, void* b, u8* c, u32 d) { A_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); B_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); }

extern void T1_sub_141164900(void*, u64, u32, u8); extern void T2_sub_141164900(void*, u32);
void sub_141164900(u8* p, u32 b, u32 c) { u8* r11 = *reinterpret_cast<u8**>(p + 0x60); u64 r10 = (u64)*reinterpret_cast<u32*>(r11 + 0x9c) | ((u64)*reinterpret_cast<u16*>(r11 + 0x9a) << 0x20); u32 r9 = *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0xe8) + 0x16) + b; u16 dx = reinterpret_cast<u16*>(r10)[r9]; if (dx < *reinterpret_cast<u16*>(r11 + 0x60)) { T1_sub_141164900(p + 0x120, *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x90) + 0x4d0) + ((u64)dx << 6), c, p[0xca] != 0); return; } T2_sub_141164900(p + 0x120, c); }

extern void T_sub_14115ABE0(u8*, u8); void sub_14115ABE0(u8* p) { T_sub_14115ABE0(p + 0xd710, 1); }


extern void T_sub_141167870(void*, void*); void sub_141167870(u64* a, u64* b) { T_sub_141167870(reinterpret_cast<void*>(a[6]), reinterpret_cast<void*>(b[6])); }


extern void* g_sub_14116E320; extern void T_sub_14116E320(void*, void*, u8); void sub_14116E320(u8* p) { T_sub_14116E320(g_sub_14116E320, *reinterpret_cast<void**>(p + 0x3e8), 4); }

extern void A_sub_14116E340(u8*); extern void B_sub_14116E340(u8*); extern void T_sub_14116E340(u8*); void sub_14116E340(u8* p) { A_sub_14116E340(p + 0x3d8); B_sub_14116E340(p + 0x3f0); B_sub_14116E340(p + 0x3e8); T_sub_14116E340(p + 0x410); }


extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)
extern u8* g_sub_14117F710; extern void A_sub_14117F710(u64); extern void T_sub_14117F710(u32, u32); void sub_14117F710(u64 idx) { A_sub_14117F710(idx); u64 base = *reinterpret_cast<u32*>(g_sub_14117F710 + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(g_sub_14117F710 + 0x10), -1); T_sub_14117F710(*reinterpret_cast<u32*>(g_sub_14117F710 + 0x28), *reinterpret_cast<u32*>(base + idx - 4)); }

extern void T_sub_141160250(u8*, u64, u32); extern void U_sub_141160250(u32, u64, u32); void sub_141160250(u8* p, u64 b) { if (p[0x10]) T_sub_141160250(p + 0x10, b, 0); else U_sub_141160250(*reinterpret_cast<u32*>(p + 0x114), b, 0); }


void sub_1411729A0(u64, u64* arr, u32 n) { for (u32 i = 0; i < n; ) { u32 j = i + 1; while (j < n && arr[i * 3] == arr[j * 3]) ++j; u16 d = (u16)(j - i); i += d; *reinterpret_cast<u16*>(reinterpret_cast<u8*>(arr + (i - d) * 3) + 0x12) = d; } }

extern u8 g_sub_14117E730, h_sub_14117E730; extern void A_sub_14117E730(u8*, u32); extern void B_sub_14117E730(u8*, u32); extern void C_sub_14117E730(u32); extern void D_sub_14117E730(u8*, u32); extern void E_sub_14117E730(u8*); void sub_14117E730(u8* p) { A_sub_14117E730(&g_sub_14117E730, 0); B_sub_14117E730(&h_sub_14117E730, 0); C_sub_14117E730(0); D_sub_14117E730(p, 1); E_sub_14117E730(p); *reinterpret_cast<u64*>(p + 8) = 0; }

u8 sub_14116B360(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 8); if (!(f & 1)) return 0; if ((f >> 8) & 1) return 1; return (*reinterpret_cast<u8 (*const**)(u8*)>(p))[3](p); }

i32 sub_141151080(i32 c, i32 d, i32 r8, u8 r9, u8 s5, i32 s6, u8 s7, i32 s8, u8 s9) {
    return (((c * r8 + d) * s5 + r9) * s7 + s6) * s9 + s8;
}

void F1_sub_1411673D0(u8*, u32);
void sub_1411673D0(u8* c) { F1_sub_1411673D0(c, 0); }

void F1_sub_14117EB80(u8*);
void sub_14117EB80(u8* c) { F1_sub_14117EB80(c - -0x80); }

} // namespace wow
