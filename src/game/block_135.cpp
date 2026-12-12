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
void sub_1421DA5F0(u8* p, u8* b, void* c, u8* d) { u64 r10 = **reinterpret_cast<u64**>(p + 8); *reinterpret_cast<u32*>(b + r10) = *reinterpret_cast<u32*>(d + 0x10); u64 x = 0; A_sub_1421DA5F0(p, b, c, d, &x); }

extern u8 vt_sub_1421ED0C0; extern void A_sub_1421ED0C0(void*); extern void B_sub_1421ED0C0(void*, u32);
u8* sub_1421ED0C0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &vt_sub_1421ED0C0; A_sub_1421ED0C0(p); if (d & 1) B_sub_1421ED0C0(p, 0x20); return p; }

extern u8* A_sub_1421FDD20(void*, void*);
u8* sub_1421FDD20(u8* p, void** b) { struct { u8* a; void* b; } q = {p, *b}; u8* r = A_sub_1421FDD20(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90) + 0x20, &q); if (r && !r[0x34]) return r; return 0; }

struct E_sub_1421C3540 { u64 a, b, c; }; extern void T_sub_1421C3540(E_sub_1421C3540*);
void sub_1421C3540(E_sub_1421C3540** p) { T_sub_1421C3540(&p[0][reinterpret_cast<u64>(p[2])]); }

extern void A_sub_1421FC490(void*, u32, void*);
void* sub_1421FC490(void* a, u8* b) { *reinterpret_cast<u64*>(b + 8) = 0; *reinterpret_cast<u8**>(b) = b + 0x18; *reinterpret_cast<u64*>(b + 0x10) = 0x800000000000000fULL; b[0x18] = 0; A_sub_1421FC490(a, 0, b); return b; }

extern void* A_sub_1421DEA90(void*, u32); extern void T_sub_1421DEA90(void*, void*, void*);
void sub_1421DEA90(void** p, i32* b, u8* c) { u8* rbx = reinterpret_cast<u8*>(b) + *b; u8* r8 = c + 0x28 + *reinterpret_cast<i32*>(c + 0x28); if (*reinterpret_cast<u32*>(r8) == 8) r8 = reinterpret_cast<u8*>(A_sub_1421DEA90(*p, *reinterpret_cast<u32*>(rbx))); T_sub_1421DEA90(p, rbx, r8); }

void sub_1421DDF80(u8* p, i32* b, u8* c) { if (*reinterpret_cast<u32*>(c + 0x28) == 1) { void* o = *reinterpret_cast<void**>(p + 8); (*reinterpret_cast<void(***)(void*, u8*)>(o))[7](o, reinterpret_cast<u8*>(b) + *b); } }

extern void A_sub_1421FDD60(void*, void*, void*, void*, u32);
u8* sub_1421FDD60(u8* p, void* b) { u32 err; u8* x; A_sub_1421FDD60(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90), &err, p, b, 2); if (err && !x[0x34]) return x; return 0; }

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

} // namespace wow
