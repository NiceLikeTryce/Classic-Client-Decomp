#include "wow/types.h"

namespace wow {

extern void T_sub_1421D9A00();
void sub_1421D9A00() { T_sub_1421D9A00(); }
extern void T_sub_1421E35F0();
void sub_1421E35F0() { T_sub_1421E35F0(); }
extern void T_sub_1421ECDF0(void*);
void sub_1421ECDF0(u8* p) { T_sub_1421ECDF0(p + (24)); }


struct LogMsg135b { u8 buf[0x40]; LogMsg135b(int level, const char* file, int line); ~LogMsg135b(); LogMsg135b& operator<<(const char* s); };
struct LogFin135b { int x; LogFin135b() = default; void operator=(LogMsg135b& m); };
extern const char g_file121b_135[];
extern void tail121b_135(void* b, void* a);
void sub_1421E6490(void* a, void* b) { { LogFin135b fin; (b != a) ? (void)0 : (fin = LogMsg135b(3, g_file121b_135, 0x1c2) << "CHECK failed: a != b: "); } tail121b_135(b, a); }

extern void T_sub_1421D9730();
void sub_1421D9730() { T_sub_1421D9730(); }
extern void T_sub_1421E9C60(void*, u32);
void sub_1421E9C60(void* a) { T_sub_1421E9C60(a, 0xa0); }

extern void A_sub_1421DA5F0(void*, void*, void*, void*, void*);

extern u8 vt_sub_1421ED0C0; extern void A_sub_1421ED0C0(void*); extern void B_sub_1421ED0C0(void*, u32);

extern u8* A_sub_1421FDD20(void*, void*);

struct E_sub_1421C3540 { u64 a, b, c; }; extern void T_sub_1421C3540(E_sub_1421C3540*);

extern void A_sub_1421FC490(void*, u32, void*);

extern void* A_sub_1421DEA90(void*, u32); extern void T_sub_1421DEA90(void*, void*, void*);
void sub_1421DEA90(void** p, i32* b, u8* c) { u8* rbx = reinterpret_cast<u8*>(b) + *b; u8* r8 = c + 0x28 + *reinterpret_cast<i32*>(c + 0x28); if (*reinterpret_cast<u32*>(r8) == 8) r8 = reinterpret_cast<u8*>(A_sub_1421DEA90(*p, *reinterpret_cast<u32*>(rbx))); T_sub_1421DEA90(p, rbx, r8); }


extern void A_sub_1421FDD60(void*, void*, void*, void*, u32);

extern void T_sub_1421E9C70(void*, u32);
void sub_1421E9C70(void* a, u32 b) { T_sub_1421E9C70(a, b * 4); }

extern void A_sub_1421EA490(void*, void*, void*, void*, void*);
void sub_1421EA490(void* a, void* b, void** c) { A_sub_1421EA490(a, c[1], c[1], b, c); }

extern void T_sub_1421E9C80(void*, u32);
void sub_1421E9C80(void* a, u32 b) { T_sub_1421E9C80(a, b * 8); }

extern void A_sub_1421C0380(void*); extern void T_sub_1421C0380(void*);
void sub_1421C0380(u8* p) { A_sub_1421C0380(p + 0x160); *reinterpret_cast<u64*>(p + 0x150) = 0; *reinterpret_cast<u64*>(p + 0x158) = 0; T_sub_1421C0380(p + 0x160); }

extern void A_sub_1421ECD30(void*); extern void B_sub_1421ECD30(void*, u32); extern void C_sub_1421ECD30(void*); extern void D_sub_1421ECD30(void*);
void sub_1421ECD30(u8* p) { void* o = *reinterpret_cast<void**>(p); if (o) { A_sub_1421ECD30(o); B_sub_1421ECD30(o, 8); } C_sub_1421ECD30(p + 0x30); o = *reinterpret_cast<void**>(p + 0x20); if (o) { D_sub_1421ECD30(o); B_sub_1421ECD30(o, 0x1a0); } }


extern void T_sub_1421C3560(void*, u8*); void sub_1421C3560(void* a, u8* p) { T_sub_1421C3560(a, *reinterpret_cast<u8**>(p) + *reinterpret_cast<u64*>(p + 0x10) * 24); }

extern void T_sub_1421C8E70(void*, u64); void sub_1421C8E70(u8* p, void* b) { T_sub_1421C8E70(b, *reinterpret_cast<u64*>(p + 0x10)); }





extern void A_sub_1421DDFA0(u8*, void*, void*); void sub_1421DDFA0(u8* p, void* b, void* c) { u8* a = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(a); vt[8](a); A_sub_1421DDFA0(p, b, c); a = *reinterpret_cast<u8**>(p + 8); vt = *reinterpret_cast<void (*const**)(u8*)>(a); vt[0xa](a); }


extern u8 g_sub_1421ED0C0; extern void A_sub_1421ED0C0(u8*); extern void B_sub_1421ED0C0(u8*, u32); u8* sub_1421ED0C0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1421ED0C0; A_sub_1421ED0C0(p); if (d & 1) B_sub_1421ED0C0(p, 0x20); return p; }




extern u8* A_sub_1421FDD20(u8*, void*); u8* sub_1421FDD20(u8* p, u64* q) { void* k[2] = { p, reinterpret_cast<void*>(*q) }; u8* r = A_sub_1421FDD20(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90) + 0x20, k); return (r && !r[0x34]) ? r : nullptr; }



extern void T_sub_1421D6800(u8*, u8*, u32, u32); void sub_1421D6800(u8* p, u8* q) { u64 i = 0; while (q[i]) ++i; T_sub_1421D6800(p + 0x10, q, (u32)i, 0); }

extern void A_sub_1421DA5F0(u8*, u8*, u32, u32*, u64*); void sub_1421DA5F0(u8* p, u8* q, u32 r, u32* s) { *reinterpret_cast<u32*>(q + **reinterpret_cast<u64**>(p + 8)) = s[4]; u64 x = 0; A_sub_1421DA5F0(p, q, r, s, &x); }

void sub_1421DDF80(u8* p, i32* q, i32* r) { if (r[0xa] != 1) return; u8* c = *reinterpret_cast<u8**>(p + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, u8*)>(c); vt[7](c, reinterpret_cast<u8*>(q) + *q); }

extern void A_sub_1421E35B0(u8*, u32*, u32); extern void T_sub_1421E35B0(u8*, u32); void sub_1421E35B0(u8* p) { u32 x = 0; A_sub_1421E35B0(p, &x, 4); T_sub_1421E35B0(*reinterpret_cast<u8**>(p), x); }

extern void A_sub_1421FA4F0(u8*, u32, u8*); u8* sub_1421FA4F0(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FA4F0(q, 0, q); return q; }

extern void A_sub_1421FC150(u8*, u32, u8*); u8* sub_1421FC150(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FC150(q, 0, q); return q; }

extern void A_sub_1421FC490(u8*, u32, u8*); u8* sub_1421FC490(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FC490(q, 0, q); return q; }

u8 sub_1421D7F40(u8** p) { u8* b = *p; i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(b) + 4); u32 st = *reinterpret_cast<u32*>(b + off + 0x10); if (!st) { u8* s = *reinterpret_cast<u8**>(b + off + 8); u8* cur = *reinterpret_cast<u8**>(s + 0x28); if (cur == *reinterpret_cast<u8**>(s + 0x30)) { auto vt = *reinterpret_cast<i32 (*const**)(u8*, u32)>(s); if (vt[0xb](s, 0x7d) != -1) return 1; *reinterpret_cast<u32*>(b + *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(b) + 4) + 0x10) |= 1; return 1; } *cur = 0x7d; ++*reinterpret_cast<u64*>(s + 0x28); return 1; } *reinterpret_cast<u32*>(b + off + 0x10) = st | 1; return 1; }

extern u8* a_sub_1421D6820; extern u8 b_sub_1421D6820; u32 sub_1421D6820(u64, u64, u32 k) { u8* r = a_sub_1421D6820; u8* end = &b_sub_1421D6820; u8* best = end; while (r) { if (*reinterpret_cast<u32*>(r + 0x20) >= k) { best = r; r = *reinterpret_cast<u8**>(r + 8); } else r = *reinterpret_cast<u8**>(r + 0x10); } if (best != end && k >= *reinterpret_cast<u32*>(best + 0x20)) { u8* v = *reinterpret_cast<u8**>(best + 0x28); if (v) return (*reinterpret_cast<u32 (**)(u64, u64, u32)>(v + 0x30))(0, 0, k); } return 0xffffffffu; }

extern void A_sub_1421FDD60(u8*, u32*, u8*, u8*, u32); u8* sub_1421FDD60(u8* p, u8* q) { u32 st; u8* out; A_sub_1421FDD60(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90), &st, p, q, 2); if (st && !out[0x34]) return out; return nullptr; }

extern void A_sub_1421C3540(u8*); void sub_1421C3540(u64* p) { A_sub_1421C3540(reinterpret_cast<u8*>(p[0] + p[2] * 0x18)); }

void sub_1421CC850(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x18); (*reinterpret_cast<void (*const**)(u8*)>(q))[4](q); }

void F1_sub_1421DF7D0(u64, i32);
void sub_1421DF7D0(u64 c, i32 d) { F1_sub_1421DF7D0(c, (d * 2) ^ (d >> 31)); }

void F1_sub_1421E9C90(u64, u32);
void sub_1421E9C90(u64 c, u32 d) { F1_sub_1421E9C90(c, d * 0x88); }

void F1_sub_1421DD650(u8*, u64, u32);
void sub_1421DD650(u8* c, u64 d) { F1_sub_1421DD650(c, d, 0x200); }

void F1_sub_1421E9CB0(u8*, i32);
void sub_1421E9CB0(u8* c, i32 d) { F1_sub_1421E9CB0(c, d * 40); }

} // namespace wow
