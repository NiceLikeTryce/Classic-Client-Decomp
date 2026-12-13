#include "wow/types.h"

namespace wow {

extern void T_sub_140200270();
void sub_140200270() { T_sub_140200270(); }
extern void T_sub_140200360(void*, u32);
void sub_140200360(void* a) { T_sub_140200360(a, 0x104); }
extern void T_sub_140200370(void*, u32);
void sub_140200370(void* a) { T_sub_140200370(a, 0x30c); }
extern void T_sub_140200380();
void sub_140200380() { T_sub_140200380(); }
extern void T_sub_140203A70();
void sub_140203A70() { T_sub_140203A70(); }
extern void T_sub_14020C970();
void sub_14020C970() { T_sub_14020C970(); }
extern void T_sub_140212BD0();
void sub_140212BD0() { T_sub_140212BD0(); }
extern void T_sub_140225410(void*);
void sub_140225410(u8* p) { T_sub_140225410(p + (8)); }
extern void T_sub_1402266D0();
void sub_1402266D0() { T_sub_1402266D0(); }
extern void T_sub_1402269A0();
void sub_1402269A0() { T_sub_1402269A0(); }
extern void T_sub_140239DD0(void*);
void sub_140239DD0(u8* p) { T_sub_140239DD0(p + (8)); }

extern void T_sub_140200350(void*, u32, void*);
void sub_140200350(void* a, void* b) { T_sub_140200350(a, 0x30c, b); }

extern void T_sub_140209E60();
void sub_140209E60() { T_sub_140209E60(); }
extern void T_sub_14020C960();
void sub_14020C960() { T_sub_14020C960(); }

extern u32 A_sub_14023B160(void*); extern u8 g_sub_14023B160; extern void T_sub_14023B160(void*, u32);
bool sub_14023B160(void* a, void* b, void* c) { u32 n = A_sub_14023B160(c); if (n > 0x12c) return false; T_sub_14023B160(&g_sub_14023B160, n); return true; }

extern u8 g1_sub_1402034E0, g3_sub_1402034E0; extern void* g2_sub_1402034E0; extern void A_sub_1402034E0(void*); extern void B_sub_1402034E0(void*);
void sub_1402034E0(void* a) { A_sub_1402034E0(&g1_sub_1402034E0); g2_sub_1402034E0 = a; B_sub_1402034E0(&g3_sub_1402034E0); }

void sub_1402246F0(u8* a, void** b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(*b); }

u32 sub_140211670(u32** p) { **p = 0; return 1; }

extern void (*pf_sub_140210780)(void*);
void sub_140210780(void** p) { pf_sub_140210780(*p); }

extern void (*pf_sub_141FC35A0)(void*);
void sub_141FC35A0(void** p) { pf_sub_141FC35A0(*p); }
extern void (*pf_sub_142546200)(void*);
void sub_142546200(void** p) { pf_sub_142546200(*p); }

extern u8 g_sub_1402132D0; extern void T_sub_1402132D0(u8);
void sub_1402132D0(u8 c) { g_sub_1402132D0 = c; T_sub_1402132D0(c); }

extern u8 g_sub_1409F6B40; extern void T_sub_1409F6B40(u8);
void sub_1409F6B40(u8 c) { g_sub_1409F6B40 = c; T_sub_1409F6B40(c); }

extern "C" unsigned long long __readgsqword(unsigned long);
#pragma intrinsic(__readgsqword)
extern u32 ti_sub_1402034C0;
u32 sub_1402034C0() { u8* base = reinterpret_cast<u8**>(__readgsqword(0x58))[ti_sub_1402034C0]; return *reinterpret_cast<u32*>(base + 0x44); }

extern void (*pf_sub_1402037D0)(u32);
void sub_1402037D0() { pf_sub_1402037D0(0); }

extern void (*pf_sub_140210680)(void*);
void sub_140210680(u8* p) { pf_sub_140210680(p + 8); }

extern void A_sub_140200250(); extern void B_sub_140200250(); extern void C_sub_140200250(); extern void D_sub_140200250();
void sub_140200250() { A_sub_140200250(); B_sub_140200250(); C_sub_140200250(); D_sub_140200250(); }

extern void A_sub_14229C490(); extern void B_sub_14229C490(); extern void C_sub_14229C490(); extern void D_sub_14229C490();
void sub_14229C490() { A_sub_14229C490(); B_sub_14229C490(); C_sub_14229C490(); D_sub_14229C490(); }
extern void A_sub_1425117A0(); extern void B_sub_1425117A0(); extern void C_sub_1425117A0(); extern void D_sub_1425117A0();
void sub_1425117A0() { A_sub_1425117A0(); B_sub_1425117A0(); C_sub_1425117A0(); D_sub_1425117A0(); }

extern void* A_sub_140210560(void*, void*, void*, u32, u64, u32);

extern void T_sub_14020A620(u32, u32, u32, void*, u32, u32);



extern void A_sub_140210280(void*); void* sub_140210280(u64* p) { *p = 0; A_sub_140210280(p); return p; }

extern void* A_sub_14020B8F0(u32, u64, void*, u32, u32, u32); extern void B_sub_14020B8F0(void*, void*, u64); void* sub_14020B8F0(u8* s, void* f, u32 l) { u64 len = (u64)-1; do { ++len; } while (s[len]); void* p = A_sub_14020B8F0(7, len + 1, f, 0, l, 0); B_sub_14020B8F0(p, s, len + 1); return p; }


extern u32 A_sub_140223500(u32); extern void T_sub_140223500(u32, void*, u32, u8); void sub_140223500(u32 a, void* b) { T_sub_140223500(a, b, A_sub_140223500(a), 1); }

extern void* g1_sub_140227D70; extern u8 g2_sub_140227D70; extern void A_sub_140227D70(void*, void*, u32, void*, u32, void*); void sub_140227D70(u32 a, void* b, u32 c, void* d) { A_sub_140227D70(g1_sub_140227D70, &g2_sub_140227D70, a, b, c, d); }

extern u8 g_sub_14022B270; extern void A_sub_14022B270(void*); extern void T_sub_14022B270(); void sub_14022B270() { A_sub_14022B270(&g_sub_14022B270); T_sub_14022B270(); }

extern void T_sub_14020A620(u32, u32, void*, u32, u32, u32); void sub_14020A620(u64, u32 b, u32 c, u32 d, void* e, u32 f, u32 g) { T_sub_14020A620(c, d, e, f, g, b); }

extern u32 g_sub_14020E0B0; u8 sub_14020E0B0() { return g_sub_14020E0B0 != 0; }

extern u8* A_sub_140210560(u64, u64, u64*, u64, u64, u32); u8 sub_140210560(u64 a, u64 b, u8** c, u64 d, u64, u32 f) { u8* r = A_sub_140210560(a, b, &d, 0, 0, f); *c = r; return r != 0; }

void F1_sub_1402037E0(u32);
void sub_1402037E0() { F1_sub_1402037E0(0); }

void F1_sub_140226440(u32);
void sub_140226440() { F1_sub_140226440(0); }

} // namespace wow
