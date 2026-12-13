#include "wow/types.h"

namespace wow {

extern void T_sub_141B1AC80(void*, void*, u64);
void sub_141B1AC80(u8* a, void* b) { T_sub_141B1AC80(b, *reinterpret_cast<void**>(a + 0x2b0), (u64)*reinterpret_cast<u32*>(a + 0x324) << 2); }

extern u8* g1_sub_141B390F0; extern u64 g2_sub_141B390F0; extern void A_sub_141B390F0(void*);
void sub_141B390F0() { u8* p = g1_sub_141B390F0; u8* end = p + g2_sub_141B390F0 * 8; for (; p != end; p += 8) A_sub_141B390F0(p); }

extern u8 vt_sub_141B04820;
u8* sub_141B04820(u8* p) { *reinterpret_cast<u32*>(p + 8) = 1; *reinterpret_cast<void**>(p) = &vt_sub_141B04820; u32 z = 0; *reinterpret_cast<u16*>(p + 0xc) = (u16)z; *reinterpret_cast<u32*>(p + 0x10) = z; return p; }


extern void A_sub_141B39130(void*); extern void B_sub_141B39130(void*, u8); extern void C_sub_141B39130(void*, u32);
void sub_141B39130(u8* p) { if (*reinterpret_cast<u64*>(p + 0x40)) { A_sub_141B39130(p + 0x48); B_sub_141B39130(p + 0x40, 1); B_sub_141B39130(p + 0x38, 1); C_sub_141B39130(*reinterpret_cast<void**>(p), *reinterpret_cast<u32*>(p + 0xb8)); } }

extern void A_sub_141B2AD60(void*, u32, void*, void*);

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long);
#pragma intrinsic(_InterlockedExchangeAdd64)

extern void A_sub_141B1A690(u8*); void sub_141B1A690(u8* p) { if (*reinterpret_cast<u16*>(p + 0xb4) && !(p[0x94] & 1)) { A_sub_141B1A690(p); *reinterpret_cast<u32*>(p + 0x94) |= 1; } }

extern u8 g_sub_141B261A0; extern void A_sub_141B261A0(u8*); extern void T_sub_141B261A0(u8*); void sub_141B261A0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_141B261A0; A_sub_141B261A0(p + 0x108); A_sub_141B261A0(p + 0xf0); A_sub_141B261A0(p + 0xd8); T_sub_141B261A0(p); }

u16 sub_141B27DB0(u8* p) { return *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0x18) + 0xda); }

extern void A_sub_141B27DC0(u8*); extern u8 g_sub_141B27DC0; extern void* B_sub_141B27DC0(void*, u32, u32, u64*); void* sub_141B27DC0(u8* p) { A_sub_141B27DC0(p); u64 tmp; return B_sub_141B27DC0(&g_sub_141B27DC0, *reinterpret_cast<u32*>(p + 0xb0), 0, &tmp); }

extern void A_sub_141B27DF0(u8*); extern u8 g_sub_141B27DF0; extern void* B_sub_141B27DF0(void*, u32, u32, u64*); void* sub_141B27DF0(u8* p) { A_sub_141B27DF0(p); u64 tmp; return B_sub_141B27DF0(&g_sub_141B27DF0, *reinterpret_cast<u32*>(p + 0xac), 0, &tmp); }

extern u8 g1_sub_141B2DA30, g2_sub_141B2DA30; extern void A_sub_141B2DA30(u8*); void sub_141B2DA30(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141B2DA30; A_sub_141B2DA30(p + 0x18); *reinterpret_cast<void**>(p) = &g2_sub_141B2DA30; *reinterpret_cast<u64*>(p + 0x10) = 0; A_sub_141B2DA30(p + 0x18); *reinterpret_cast<u64*>(p + 0x10) = 0; }

extern void A_sub_141B2F570(u8*); void sub_141B2F570(u8* p) { u8* b = *reinterpret_cast<u8**>(p + 0x1358); u8* e = b + *reinterpret_cast<u64*>(p + 0x1360) * 8; for (; b != e; b += 8) A_sub_141B2F570(b); *reinterpret_cast<u32*>(p + 0x13f4) &= ~4u; }

extern void T_sub_141B32B40(void*, void*, u8); void sub_141B32B40(u8* p, void* q) { T_sub_141B32B40(q, *reinterpret_cast<void**>(p + 0x18), 0x1a); }

extern void A_sub_141B2AD60(void**, u32, u8*, void*); void sub_141B2AD60(u8* p, void* b, u8* c) { *reinterpret_cast<u16*>(c + 0x400) = 0; void* arr[3] = { p + 0x200, b, c }; A_sub_141B2AD60(arr, 0, p + 0x26c, b); }

void* sub_141B3C6E0(u8* p, u32 d) { if (*reinterpret_cast<i32*>(p + 0x498) == -1) return (*reinterpret_cast<void***>(p + 0xa0))[d]; return *reinterpret_cast<void**>(p + 0x98 + (u64)d * 8); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07290; extern void T_sub_141B07290(u32, u32); void sub_141B07290(u64 c) { u8* p = g_sub_141B07290; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07290(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07780; extern void T_sub_141B07780(u32, u32); void sub_141B07780(u64 c) { u8* p = g_sub_141B07780; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07780(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B06FD0; extern void T_sub_141B06FD0(u32, u32); void sub_141B06FD0(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B06FD0; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B06FD0(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07020; extern void T_sub_141B07020(u32, u32); void sub_141B07020(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B07020; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07020(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07240; extern void T_sub_141B07240(u32, u32); void sub_141B07240(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B07240; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07240(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07330; extern void T_sub_141B07330(u32, u32); void sub_141B07330(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B07330; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07330(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B074F0; extern void T_sub_141B074F0(u32, u32); void sub_141B074F0(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B074F0; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B074F0(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07540; extern void T_sub_141B07540(u32, u32); void sub_141B07540(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B07540; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07540(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B07590; extern void T_sub_141B07590(u32, u32); void sub_141B07590(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B07590; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B07590(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); extern u8* g_sub_141B075E0; extern void T_sub_141B075E0(u32, u32); void sub_141B075E0(u64 c) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(c); vt[0](c, 0); u8* p = g_sub_141B075E0; u32 b = *reinterpret_cast<u32*>(p + 8); _InterlockedExchangeAdd64(reinterpret_cast<long long volatile*>(p + 0x10), -1); T_sub_141B075E0(*reinterpret_cast<u32*>(p + 0x28), *reinterpret_cast<u32*>(b + c - 4)); }

extern void A_sub_141B3D080(u8*, u32); void sub_141B3D080(u8* p, u32 d) { u8** q = reinterpret_cast<u8**>(p + 0x78); for (i32 i = 4; i >= 0; --i, --q) { u8* a = *q; if (a && !(a[0x878] & 1)) { u8* b = *reinterpret_cast<u8**>(a + 0x38); if (b) A_sub_141B3D080(b, d); } } }

} // namespace wow
