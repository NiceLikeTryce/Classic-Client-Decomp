#include "wow/types.h"

namespace wow {

extern void T_sub_1404C2AE0();
void sub_1404C2AE0() { T_sub_1404C2AE0(); }
extern void T_sub_1404C2AF0();
void sub_1404C2AF0() { T_sub_1404C2AF0(); }
extern void T_sub_1404C2B10();
void sub_1404C2B10() { T_sub_1404C2B10(); }
extern void T_sub_1404C2B20();
void sub_1404C2B20() { T_sub_1404C2B20(); }
extern void T_sub_1404C2B30();
void sub_1404C2B30() { T_sub_1404C2B30(); }
extern void T_sub_1404C3EC0(void*);
void sub_1404C3EC0(u8* p) { T_sub_1404C3EC0(p + (16)); }
extern void (*pf_sub_1404E0F20)();
void sub_1404E0F20() { pf_sub_1404E0F20(); }
extern void (*pf_sub_1404E0F60)();
void sub_1404E0F60() { pf_sub_1404E0F60(); }
extern void T_sub_1404E1C40();
void sub_1404E1C40() { T_sub_1404E1C40(); }
extern void T_sub_1404E8A80();
void sub_1404E8A80() { T_sub_1404E8A80(); }
extern void T_sub_1404E8BD0();
void sub_1404E8BD0() { T_sub_1404E8BD0(); }
extern void T_sub_1404E8EC0();
void sub_1404E8EC0() { T_sub_1404E8EC0(); }
extern void T_sub_1404E8ED0();
void sub_1404E8ED0() { T_sub_1404E8ED0(); }
extern void (*pf_sub_1404F1330)();
void sub_1404F1330() { pf_sub_1404F1330(); }

extern void T_sub_1404DFA90(void*, u32, void*);
void sub_1404DFA90(void* a, void* b) { T_sub_1404DFA90(a, 0x30c, b); }
extern void T_sub_1404E0FE0(void*, u32, void*);
void sub_1404E0FE0(void* a, void* b) { T_sub_1404E0FE0(a, 0x110, b); }

extern void T_sub_1404CDC20(void*);
void sub_1404CDC20(u8* p) { T_sub_1404CDC20(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_1404E0FD0(void*, u32, void*);
void sub_1404E0FD0(void* a, void* b) { T_sub_1404E0FD0(a, 0x110, b); }

extern const char* tb_sub_1404D0920[]; extern const char fb_sub_1404D0920[];
const char* sub_1404D0920(u8 c) { return c < 6 ? tb_sub_1404D0920[c] : fb_sub_1404D0920; }

extern void A_sub_1404C31B0(void*); extern void B_sub_1404C31B0(void*);
void sub_1404C31B0(u8* p) { A_sub_1404C31B0(p + 0x2e0); B_sub_1404C31B0(p); }

extern void T_sub_1404E8C80(void*, u32, i32);
void sub_1404E8C80(void* a, void* b) { T_sub_1404E8C80(b, 0, -6); }

extern const char* tb_sub_1404D0760[]; extern const char fb_sub_1404D0760[];
const char* sub_1404D0760(u8 c) { return c < 9 ? tb_sub_1404D0760[c] : fb_sub_1404D0760; }

extern const char* tb_sub_1404D08E0[]; extern const char fb_sub_1404D08E0[];
const char* sub_1404D08E0(u8 c) { return c < 0x31 ? tb_sub_1404D08E0[c] : fb_sub_1404D08E0; }


extern const char* tb_sub_1404D0780[]; extern const char fb_sub_1404D0780[];
const char* sub_1404D0780(u8 c) { return c < 9 ? tb_sub_1404D0780[c] : fb_sub_1404D0780; }
extern const char* tb_sub_1404D08A0[]; extern const char fb_sub_1404D08A0[];
const char* sub_1404D08A0(u8 c) { return c < 9 ? tb_sub_1404D08A0[c] : fb_sub_1404D08A0; }
extern const char* tb_sub_1404D0980[]; extern const char fb_sub_1404D0980[];
const char* sub_1404D0980(u8 c) { return c < 9 ? tb_sub_1404D0980[c] : fb_sub_1404D0980; }

extern void T_sub_1404F4C10(void*, void*, long long, u32);
void sub_1404F4C10(u8* a, u8* b, u8 c) { long long n = (b - a) >> 3; T_sub_1404F4C10(a, b, n, c); }

extern void T_sub_1404CC410(void*, u32, u32, u32, u32);
void sub_1404CC410(void* a, void* b, u32 c, u32 d, u32 e) { T_sub_1404CC410(b, e, c, d, 0x10); }

void sub_1404C4420(u8* p) { *reinterpret_cast<u64*>(p + 0x290) = 0; }

extern void T_sub_1404F9D10(void*, void*, u64);
void sub_1404F9D10(u8* a, u8* b, u8* c) { u64 d = b - a; T_sub_1404F9D10(c - d, a, d); }

extern void T_sub_1423D0870(void*, void*, u64);
void sub_1423D0870(u8* a, u8* b, u8* c) { u64 d = b - a; T_sub_1423D0870(c - d, a, d); }

extern void* T_sub_1404D09A0(); extern u8 fb_sub_1404D09A0;
void* sub_1404D09A0() { void* r = T_sub_1404D09A0(); return r ? r : &fb_sub_1404D09A0; }

struct TS_sub_1404F3FE0 { long long s; i32 ns; };
long long sub_1404F3FE0(TS_sub_1404F3FE0* t) { return t->s * 1000000000LL + t->ns; }

extern void T_sub_1404F36E0(void*);
void sub_1404F36E0(u8* p) { *p = 0; T_sub_1404F36E0(p); }

extern const char* tb_sub_1404D0820[]; extern const char fb_sub_1404D0820[];
const char* sub_1404D0820(u8 c) { return c < 0x88 ? tb_sub_1404D0820[c] : fb_sub_1404D0820; }

extern const char* tb_sub_1404D0880[]; extern const char fb_sub_1404D0880[];
const char* sub_1404D0880(u8 c) { return c < 3 ? tb_sub_1404D0880[c] : fb_sub_1404D0880; }

extern const char* tb_sub_1404D0940[]; extern const char fb_sub_1404D0940[];
const char* sub_1404D0940(u8 c) { return c < 8 ? tb_sub_1404D0940[c] : fb_sub_1404D0940; }

extern const char* tb_sub_1404D07C0[]; extern const char fb_sub_1404D07C0[];
const char* sub_1404D07C0(u8 c) { return c < 5 ? tb_sub_1404D07C0[c] : fb_sub_1404D07C0; }

extern const char* tb_sub_1404D0800[]; extern const char fb_sub_1404D0800[];
const char* sub_1404D0800(u8 c) { return c < 0xd ? tb_sub_1404D0800[c] : fb_sub_1404D0800; }

extern const char* tb_sub_1404D07A0[]; extern const char fb_sub_1404D07A0[];
const char* sub_1404D07A0(u8 c) { return c < 0xd ? tb_sub_1404D07A0[c] : fb_sub_1404D07A0; }
extern const char* tb_sub_1404D0840[]; extern const char fb_sub_1404D0840[];
const char* sub_1404D0840(u8 c) { return c < 5 ? tb_sub_1404D0840[c] : fb_sub_1404D0840; }
extern const char* tb_sub_1404D0860[]; extern const char fb_sub_1404D0860[];
const char* sub_1404D0860(u8 c) { return c < 0xd ? tb_sub_1404D0860[c] : fb_sub_1404D0860; }

extern const char* tb_sub_1404D0900[]; extern const char fb_sub_1404D0900[];
const char* sub_1404D0900(u8 c) { return c < 0xb ? tb_sub_1404D0900[c] : fb_sub_1404D0900; }

extern const char* tb_sub_1404D08C0[]; extern const char fb_sub_1404D08C0[];
const char* sub_1404D08C0(u8 c) { return c < 0xa ? tb_sub_1404D08C0[c] : fb_sub_1404D08C0; }

extern const char* tb_sub_1404D07E0[]; extern const char fb_sub_1404D07E0[];
const char* sub_1404D07E0(u8 c) { return c < 0xa ? tb_sub_1404D07E0[c] : fb_sub_1404D07E0; }

extern void A_sub_1404DD1A0(void*); extern void B_sub_1404DD1A0(void*);
u8 sub_1404DD1A0(u8* p) { A_sub_1404DD1A0(p); i32 v = *reinterpret_cast<i32*>(p + 0x18); u32 c = v & 0x7fffffff; u8 ok; if (v >= 0 && c != 0x7fffffff) { *reinterpret_cast<u32*>(p + 0x18) = c + 1; ok = 1; } else ok = 0; B_sub_1404DD1A0(p); return ok; }

extern const char* tb_sub_1404D0960[]; extern const char fb_sub_1404D0960[];
const char* sub_1404D0960(u8 c) { return c < 0x11 ? tb_sub_1404D0960[c] : fb_sub_1404D0960; }

extern void T_sub_1404CED50(void*);
void sub_1404CED50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1404CED50(o); }

extern void T_sub_1414DF960(void*);
void sub_1414DF960(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1414DF960(o); }

extern void A_sub_1404DD0D0(void*); extern void B_sub_1404DD0D0(void*, void*); extern void T_sub_1404DD0D0(void*); void sub_1404DD0D0(u8* p) { A_sub_1404DD0D0(p); u32 r8 = *reinterpret_cast<u32*>(p + 0x18); while ((r8 & 0x7fffffff) != 0x7fffffff && !(r8 >> 31)) { B_sub_1404DD0D0(p + 8, p); r8 = *reinterpret_cast<u32*>(p + 0x18); } *reinterpret_cast<u32*>(p + 0x18) = ((r8 & 0x7fffffff) + 1) | (r8 & 0x80000000); T_sub_1404DD0D0(p); }


void* sub_1404CC230(u8* p, u64* d) { *d = *reinterpret_cast<u64*>(p + 0x14); return d; }

extern void** A_sub_1404CCCB0(); void* sub_1404CCCB0() { return *A_sub_1404CCCB0(); }


u32 sub_1404D5F00(void** p, void*, void*, void*, void* a5) { *p = a5; return 6; }

u32 sub_1404D5F10(void** p, void*, void*, void*, void* a5) { *p = a5; return 8; }

u32 sub_1404D5F20(void** p, void*, void*, void*, void* a5) { *p = a5; return 9; }


extern void (*g_sub_1404F76C0)(long long); extern void T_sub_1404F76C0(long long); void sub_1404F76C0(i32 x) { if (g_sub_1404F76C0) g_sub_1404F76C0(x); else T_sub_1404F76C0(x); }

u32 sub_1404F9A50(u8* p, void* b, void* c) { if (!p || !b || !c) return 2; u8* d = *reinterpret_cast<u8**>(p + 0x1f0); if (!d) return 7; (*reinterpret_cast<void(***)(void*, void*, void*)>(d))[6](d, b, c); return 0; }



extern u8 a_sub_1404FE600; extern u8 b_sub_1404FE600; u8 sub_1404FE600(u8* p) { return (u64)(p - &a_sub_1404FE600) <= (u64)(&b_sub_1404FE600 - &a_sub_1404FE600); }



u8* sub_1404CED60(u8* p, u16* q) { long long n = *reinterpret_cast<i32*>(p + 0x18); if (n <= 0) return nullptr; u8* a = *reinterpret_cast<u8**>(p + 0x20); for (long long i = 0; i < n; ++i, a += 0x78) { if (*reinterpret_cast<u32*>(a + 0x10) == q[0] && *reinterpret_cast<u32*>(a + 0x14) == q[1] && *reinterpret_cast<u32*>(a + 0x18) == *reinterpret_cast<u8*>(q + 4)) return a; } return nullptr; }

extern void A_sub_1404D0300(u8*); u8* sub_1404D0300(u8* p, u8* q, u64, u64, u64 a, u32 b, u64* c) { *reinterpret_cast<u64*>(p + 0x10) = a; struct S { u64 x; u32 y; u8* z; } s = { a, b, p + 8 }; A_sub_1404D0300(reinterpret_cast<u8*>(&s)); *c = *reinterpret_cast<u64*>(p + 8); return q; }

u32 sub_1404F75B0(u8* p, u64, u64, u32 d) { if (!p) return 2; if (!(*reinterpret_cast<u32*>(p + 0x148) & 0x200)) return 7; u8* q = *reinterpret_cast<u8**>(p + 0x190); auto vt = *reinterpret_cast<i32 (*const**)(u8*, u64, u64, u32)>(q); return vt[4](q, 0, 0, d == 1 ? 1 : 0) ? 9 : 0; }

u8 sub_1404CA290(u8* p) { if (!p[0x40]) return 0; u8* q = *reinterpret_cast<u8**>(p + 0x48); auto vt = *reinterpret_cast<i32 (*const**)(u8*)>(q); u8 r = vt[0x68 / 8](q) != 0; p[0x40] = r; return r; }

} // namespace wow
