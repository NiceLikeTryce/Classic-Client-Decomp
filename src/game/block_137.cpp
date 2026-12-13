#include "wow/types.h"

namespace wow {

extern void T_sub_142266650();
void sub_142266650() { T_sub_142266650(); }
extern void T_sub_142267D40(void*);
void sub_142267D40(u8* p) { T_sub_142267D40(p + (8)); }

extern void T_sub_14225C820(void*);
void sub_14225C820(u8* p) { T_sub_14225C820(p + (8)); }
extern void T_sub_1422732C0(void*);
void sub_1422732C0(u8* p) { T_sub_1422732C0(p + (8)); }

extern i32 A_sub_14225F860(void*, const char*, u64);

extern u8 vt_sub_14225C2C0; extern void A_sub_14225C2C0(void*); extern void B_sub_14225C2C0(void*, u32);
u8* sub_14225C2C0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &vt_sub_14225C2C0; A_sub_14225C2C0(p); if (d & 1) B_sub_14225C2C0(p, 0x10); return p; }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(void*, u32);

void sub_14225C590(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_14225C930(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[1](o); }

extern void T_sub_1422570F0(u8*); void sub_1422570F0(u8* p) { u8 c = p[0x90]; if (c == 0xa) { (*reinterpret_cast<i32*>(p + 0xac))++; *reinterpret_cast<i32*>(p + 0xb0) = 0; } else { i32 col = *reinterpret_cast<i32*>(p + 0xb0); if (c == 9) col = col - (col % 8) + 8; *reinterpret_cast<i32*>(p + 0xb0) = col + 1; } i32 idx = (*reinterpret_cast<i32*>(p + 0xa4))++; if (idx + 1 < *reinterpret_cast<i32*>(p + 0xa0)) p[0x90] = (*reinterpret_cast<u8**>(p + 0x98))[idx + 1]; else T_sub_1422570F0(p); }


void sub_14225C640(u8* p) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(p + 0x18); vt[4](p + 0x18); }


extern long long A_sub_142260E40(void*, void*, void*, u32, void*); u8 sub_142260E40(void** p, void** q) { return A_sub_142260E40(q[0], q[1], p[0], 0, p[1]) != -1; }

extern void A_sub_14226BB60(u8*); extern void T_sub_14226BB60(u8*); void sub_14226BB60(u8* p) { A_sub_14226BB60(p + 0x10); T_sub_14226BB60(p + 0x10); }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(u8*, u32); u8* sub_142271E50(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_142271E50(*reinterpret_cast<void**>(p + 0x10), &g_sub_142271E50, -6, 0); if (d & 1) B_sub_142271E50(p, 0x78); return p; }

void sub_142247A20(u8* p) { *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u16*>(p + 0x58) = 0; }

u64 sub_14225EB10(u8* p, u64 d) { auto vt = *reinterpret_cast<u64 (*const**)(u8*, u64)>(p); return vt[2](p, d + 2) + d + 2; }

extern i32 A_sub_14225F860(u8*, const char*, u64); u8 sub_14225F860(const char** p, const char* s) { u64 n = 0; while (s[n]) ++n; if (reinterpret_cast<u64>(p[1]) != n) return 0; return A_sub_14225F860(reinterpret_cast<u8*>(const_cast<char*>(*p)), s, n) == 0; }

} // namespace wow
