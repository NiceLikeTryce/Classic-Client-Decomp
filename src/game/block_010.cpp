#include "wow/types.h"

namespace wow {

extern void T_sub_140295580();
void sub_140295580() { T_sub_140295580(); }
extern void T_sub_1402A1400();
void sub_1402A1400() { T_sub_1402A1400(); }
extern void T_sub_1402A8610();
void sub_1402A8610() { T_sub_1402A8610(); }
extern void T_sub_1402A9900();
void sub_1402A9900() { T_sub_1402A9900(); }
extern void T_sub_1402A9910();
void sub_1402A9910() { T_sub_1402A9910(); }
extern void T_sub_1402A9920();
void sub_1402A9920() { T_sub_1402A9920(); }
extern void T_sub_1402A9930();
void sub_1402A9930() { T_sub_1402A9930(); }
extern void T_sub_1402A9940();
void sub_1402A9940() { T_sub_1402A9940(); }
extern void T_sub_1402A9950();
void sub_1402A9950() { T_sub_1402A9950(); }
extern void T_sub_1402A9960();
void sub_1402A9960() { T_sub_1402A9960(); }
extern void T_sub_1402A9970();
void sub_1402A9970() { T_sub_1402A9970(); }
extern void T_sub_1402A9980();
void sub_1402A9980() { T_sub_1402A9980(); }
extern void T_sub_1402A9990();
void sub_1402A9990() { T_sub_1402A9990(); }
extern void T_sub_1402AA9C0();
void sub_1402AA9C0() { T_sub_1402AA9C0(); }
extern void T_sub_1402AB1A0();
void sub_1402AB1A0() { T_sub_1402AB1A0(); }
extern void T_sub_1402B5080(void*, u32);
void sub_1402B5080(void* a) { T_sub_1402B5080(a, 0x80); }
extern void T_sub_1402BBC60();
void sub_1402BBC60() { T_sub_1402BBC60(); }

extern void T_sub_1402A7FB0(void*, u32, u32);
void sub_1402A7FB0(u8* a, u8* b) { T_sub_1402A7FB0(*reinterpret_cast<void**>(a + 0x10), 6, *reinterpret_cast<u32*>(b + 0x20)); }

extern void T_sub_1402A1410(u32);
void sub_1402A1410() { T_sub_1402A1410(1); }

extern void T_sub_141FE6130(u32);
void sub_141FE6130() { T_sub_141FE6130(1); }

extern void T_sub_1402A7FD0(void*, u32, u32);
void sub_1402A7FD0(u8* a, u8* b) { T_sub_1402A7FD0(*reinterpret_cast<void**>(a + 0x10), 3, *reinterpret_cast<u32*>(b + 0x20)); }

extern u8 g_sub_1402A0C40; extern void T_sub_1402A0C40();
void sub_1402A0C40() { if (g_sub_1402A0C40) T_sub_1402A0C40(); }

extern u8 g_sub_14171B1C0; extern void T_sub_14171B1C0();
void sub_14171B1C0() { if (g_sub_14171B1C0) T_sub_14171B1C0(); }
extern u8 g_sub_14171DBC0; extern void T_sub_14171DBC0();
void sub_14171DBC0() { if (g_sub_14171DBC0) T_sub_14171DBC0(); }
extern u8 g_sub_14171DBD0; extern void T_sub_14171DBD0();
void sub_14171DBD0() { if (g_sub_14171DBD0) T_sub_14171DBD0(); }
extern u8 g_sub_14171DBF0; extern void T_sub_14171DBF0();
void sub_14171DBF0() { if (g_sub_14171DBF0) T_sub_14171DBF0(); }

extern void T_sub_140293DE0(void*, u32, u64);
void sub_140293DE0(u8* a, u8* b) { T_sub_140293DE0(a, 0, (u64)(b - a)); }

extern u8 g_sub_1402BB3A0; extern void A_sub_1402BB3A0(void*); extern void B_sub_1402BB3A0(void*);
void sub_1402BB3A0(void* a, void* b) { A_sub_1402BB3A0(&g_sub_1402BB3A0); B_sub_1402BB3A0(b); }

extern void T_sub_1402A7F80(void*, u32);
void sub_1402A7F80(void* a, u8* b) { T_sub_1402A7F80(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x18) + 0x10), 0); }

extern void A_sub_1402A3C40(void*); extern void B_sub_1402A3C40(void*, u32);
void sub_1402A3C40(void** p) { void* o = *p; if (o) { A_sub_1402A3C40(o); B_sub_1402A3C40(o, 0x508); } }

extern u8 vt_sub_1402AFFD0, g_sub_1402AFFD0; extern void A_sub_1402AFFD0(void*, void*, i32, u32); extern void B_sub_1402AFFD0(void*);
void sub_1402AFFD0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_1402AFFD0; if (*reinterpret_cast<long long*>(p + 0x248) >= 0) A_sub_1402AFFD0(*reinterpret_cast<void**>(p + 0x238), &g_sub_1402AFFD0, -6, 0); B_sub_1402AFFD0(p); }

void sub_1402B0250(u8* p, u8 d) { if (*reinterpret_cast<u64*>(p + 0x270) != *reinterpret_cast<u64*>(p + 0x278) || d != 1) d = 0; u8* q = *reinterpret_cast<u8**>(p + 0x260); q[1] = d; q[0] = 0; (*reinterpret_cast<void (***)(void*, u32)>(p))[0](p, 1); }

extern void A_sub_1402B4B00(void*); extern void B_sub_1402B4B00(void*, void*, u32); extern void C_sub_1402B4B00(void*);
void sub_1402B4B00(u8* p, void* a, void* b, void** d) { A_sub_1402B4B00(p + 0x2b8); B_sub_1402B4B00(p + 0x2e8, d[0], *reinterpret_cast<u32*>(reinterpret_cast<u8*>(d) + 0x10)); C_sub_1402B4B00(p + 0x2b8); }

extern u8 v1_sub_1402B8440, v2_sub_1402B8440;
u8* sub_1402B8440(u8* a, u8* b) { if (!b) return 0; *reinterpret_cast<void**>(b) = &v1_sub_1402B8440; *reinterpret_cast<void**>(b + 8) = *reinterpret_cast<void**>(a + 8); *reinterpret_cast<void**>(b) = &v2_sub_1402B8440; return b; }

extern void A_sub_1402B8890(u32, void*); extern void T_sub_1402B8890();
void sub_1402B8890(void* a, char* b) { if (b && *b) { struct { void* p; u8 f; } q = {b, 1}; A_sub_1402B8890(0, &q); return; } struct { void* p; u8 f; } q; q.f = 0; A_sub_1402B8890(1, &q); T_sub_1402B8890(); }

extern void* g1_sub_1402BB7D0; extern u8 g2_sub_1402BB7D0; extern void A_sub_1402BB7D0(void*, void*, u32); extern void T_sub_1402BB7D0(u8, u8);
void sub_1402BB7D0(u32 a, u32 b, u32 c) { A_sub_1402BB7D0(g1_sub_1402BB7D0, &g2_sub_1402BB7D0, b); T_sub_1402BB7D0(b == 0, c != 0); }

extern void* g1_sub_1402BB440; extern u8 g2_sub_1402BB440; extern void* g3_sub_1402BB440[64]; extern void A_sub_1402BB440(void*, void*, u32);
void sub_1402BB440(u8* p, u8 d) { A_sub_1402BB440(g1_sub_1402BB440, &g2_sub_1402BB440, d); void* o = *reinterpret_cast<void**>(p + 0x778); (*reinterpret_cast<void(***)(void*, void*)>(o))[6](o, d == 0x35 ? 0 : g3_sub_1402BB440[d]); }

} // namespace wow
