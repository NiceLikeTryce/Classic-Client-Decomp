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



void sub_14225C640(u8* p) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(p + 0x18); vt[4](p + 0x18); }


extern long long A_sub_142260E40(void*, void*, void*, u32, void*); u8 sub_142260E40(void** p, void** q) { return A_sub_142260E40(q[0], q[1], p[0], 0, p[1]) != -1; }

extern void A_sub_14226BB60(u8*); extern void T_sub_14226BB60(u8*); void sub_14226BB60(u8* p) { A_sub_14226BB60(p + 0x10); T_sub_14226BB60(p + 0x10); }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(u8*, u32); u8* sub_142271E50(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_142271E50(*reinterpret_cast<void**>(p + 0x10), &g_sub_142271E50, -6, 0); if (d & 1) B_sub_142271E50(p, 0x78); return p; }




u8 sub_142250910(u8* p, u64 a, u64 b) { for (i32 i = 0; (u64)i < *reinterpret_cast<u64*>(p + 0x10); ++i) { u8* q = (*reinterpret_cast<u8***>(p + 8))[i]; auto vt = *reinterpret_cast<u8 (*const**)(u8*, u64, u64)>(q); if (vt[1](q, a, b)) return 1; } return 0; }

extern void A_sub_1422570F0(u8*); void sub_1422570F0(u8* p) { u8 ch = p[0x90]; i32 col; if (ch == 0xa) { ++*reinterpret_cast<i32*>(p + 0xac); col = 0; } else { col = *reinterpret_cast<i32*>(p + 0xb0); if (ch == 9) col = col - (col % 8) + 8; else ++col; } *reinterpret_cast<i32*>(p + 0xb0) = col; i32 idx = *reinterpret_cast<i32*>(p + 0xa4); *reinterpret_cast<i32*>(p + 0xa4) = idx + 1; if (idx + 1 < *reinterpret_cast<i32*>(p + 0xa0)) p[0x90] = (*reinterpret_cast<u8**>(p + 0x98))[idx + 1]; else A_sub_1422570F0(p); }

extern i32 A_sub_14225F860(u8*, u8*, u64); u8 sub_14225F860(u8* p, u8* q) { u64 n = 0; if (*q) { n = (u64)-1; do ++n; while (q[n]); } if (*reinterpret_cast<u64*>(p + 8) != n) return 0; return A_sub_14225F860(*reinterpret_cast<u8**>(p), q, n) == 0; }

void sub_142247A20(u8* p) { *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u16*>(p + 0x58) = 0; }

u64 sub_14225EB10(u8* p, u64 d) { u64 n = d + 2; return (*reinterpret_cast<u64 (*const**)(u8*, u64)>(p))[2](p, n) + n; }

void F1_sub_1422726F0(u8*, u32);
void sub_1422726F0(u8* c, u32* d) {
    F1_sub_1422726F0(*(u8**)(c + 8), *d);
}

void F1_sub_142271E40(u8*);
void sub_142271E40(u8* c) { F1_sub_142271E40(c - 8); }

} // namespace wow
