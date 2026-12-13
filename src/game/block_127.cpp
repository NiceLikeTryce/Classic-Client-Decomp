#include "wow/types.h"

namespace wow {

extern void T_sub_141FEAD50();
void sub_141FEAD50() { T_sub_141FEAD50(); }

extern u8* g_sub_141FEE710;

extern u8* g_sub_141FE60D0; extern void T_sub_141FE60D0(u8*);

extern u8* g_sub_141FF84E0; extern void T_sub_141FF84E0(u32);
void sub_141FF84E0() { (*reinterpret_cast<u8**>(g_sub_141FF84E0 + 0x1d18))[0xd1] = 1; T_sub_141FF84E0(0); }


extern void T_sub_141FEB020(void*, i32, u64);
void sub_141FEB020(u8* a, u8* b, signed char c) { T_sub_141FEB020(a, c, (u64)(b - a)); }

void sub_141FC53C0(u8* p, u64* q) { u8* r = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 8) + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, u64)>(r); vt[6](r, *q); }

u64 sub_141FC6CE0(u8* p, u64 d) { if (d < 5) return 0; u16 x = *reinterpret_cast<u16*>(p + 3); x = (u16)((x >> 8) | (x << 8)); u64 n = (u64)x + 5; return n <= d ? n : 0; }

extern u8* g_sub_141FCEA80; void sub_141FCEA80(u32 c) { *reinterpret_cast<u32*>(g_sub_141FCEA80 + 0x1f8c) = c; }

extern const char g_sub_141FE3CC0[]; u8 sub_141FE3CC0(u64, u64, const char* s) { for (u64 i = 0; ; ++i) { if (s[i] != g_sub_141FE3CC0[i]) return 0; if (i == 4) return s[5] == g_sub_141FE3CC0[5]; } }

extern u32* g_sub_141FEC3F0; u8 sub_141FEC3F0() { return g_sub_141FEC3F0[0x1d58 / 4] || g_sub_141FEC3F0[0x1d5c / 4]; }

extern u8* g_sub_141FEE710; void sub_141FEE710() { u8* p = g_sub_141FEE710; *reinterpret_cast<u16*>(p + 0x1d7c) = 0x101; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x1d18) + 0x168) |= 4; }


void sub_141FC61D0(u8* p) { u64 a = *reinterpret_cast<u64*>(p + 0xa8); u64 b = *reinterpret_cast<u64*>(p + 0xb0); u8* c = *reinterpret_cast<u8**>(p + 8); u64 d = *reinterpret_cast<u64*>(p + 0x98); u64 e = *reinterpret_cast<u64*>(p + 0x90); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u64, u64)>(c); vt[0xa](c, e + b, a - b, d - a); }

u8* sub_141FC7630(u8* p) { i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(p) + 4); u32 st = *reinterpret_cast<u32*>(p + off + 0x10); if (!st) { u8* b = *reinterpret_cast<u8**>(p + off + 8); u64 cur = *reinterpret_cast<u64*>(b + 0x28); if (cur == *reinterpret_cast<u64*>(b + 0x30)) { auto vt = *reinterpret_cast<u16 (*const**)(u8*, u32)>(b); if (vt[0xb](b, 0) != 0xffff) return p; *reinterpret_cast<u32*>(p + *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(p) + 4) + 0x10) |= 1; return p; } *reinterpret_cast<u16*>(cur) = 0; *reinterpret_cast<u64*>(b + 0x28) += 2; return p; } *reinterpret_cast<u32*>(p + off + 0x10) = st | 1; return p; }

extern u8* g_sub_141FF3370; extern u32 A_sub_141FF3370(u8*, u32, u32); extern void B_sub_141FF3370(u32, u32); void sub_141FF3370(u8*, u32 d) { u8* p = g_sub_141FF3370; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); u32 r = A_sub_141FF3370(p, 0, (*reinterpret_cast<u32**>(a + 0x110))[*reinterpret_cast<i32*>(a + 0x108) - 1]); if (*reinterpret_cast<u32*>(p + 0x1d6c) == r) *reinterpret_cast<u32*>(p + 0x1d70) = r; if (*reinterpret_cast<u32*>(p + 0x1da8) == r) p[0x1dac] = 1; B_sub_141FF3370(r, d); }

extern u8* a_sub_141FF3C70; extern u8* b_sub_141FF3C70; extern void A_sub_141FF3C70(u64); extern void B_sub_141FF3C70(u64); void sub_141FF3C70() { u8* p = a_sub_141FF3C70; A_sub_141FF3C70(*reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x1d18) + 0x328)); long long idx = *reinterpret_cast<i32*>(p + 0x1e98); *reinterpret_cast<i32*>(p + 0x1e98) = (i32)(idx - 1); if ((i32)(idx - 1) == 0) { u8* q = b_sub_141FF3C70; u64 r = *reinterpret_cast<u64*>(q + 0xb8); if (!r) r = **reinterpret_cast<u64**>(*reinterpret_cast<u8**>(q + 0xa8) + 0x50); B_sub_141FF3C70(r); } else B_sub_141FF3C70((*reinterpret_cast<u64**>(p + 0x1ea0))[idx - 2]); }

u8* sub_141FC5EC0(u8* p, u8* q) { u64 a = *reinterpret_cast<u64*>(p + 0xb0); *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 0xa8) - a; *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p + 0x90) + a; u64 b = *reinterpret_cast<u64*>(p + 0x80); *reinterpret_cast<u64*>(q + 0x18) = *reinterpret_cast<u64*>(p + 0x70) - b; *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x68) + b; *reinterpret_cast<u64*>(q + 0x20) = 0; *reinterpret_cast<u64*>(q + 0x28) = 0; return q; }

extern u8* g_sub_141FE60D0; extern void A_sub_141FE60D0(); void sub_141FE60D0() { u8* p = g_sub_141FE60D0; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); if (*reinterpret_cast<u8**>(p + 0x1f58) == a) { *reinterpret_cast<u8**>(p + 0x2078) = a; *reinterpret_cast<u32*>(p + 0x2080) = 2; if (*reinterpret_cast<u32*>(a + 0xc) & 0x1000000) { p[0x1ca2] = 1; A_sub_141FE60D0(); p[0x1ca2] = 0; return; } } A_sub_141FE60D0(); }

void sub_141FC1AF0(u8* c) {
    u8* p = *(u8**)(c + 8);
    (*(void(**)(u8*))(*(u8**)p + 0x28))(p);
}

} // namespace wow
