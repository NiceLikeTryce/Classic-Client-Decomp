#include "wow/types.h"

namespace wow {

extern void T_sub_1408CDCE0();
void sub_1408CDCE0() { T_sub_1408CDCE0(); }
extern void T_sub_1408CDE40();
void sub_1408CDE40() { T_sub_1408CDE40(); }
extern void T_sub_1408D3650();
void sub_1408D3650() { T_sub_1408D3650(); }
extern void T_sub_1408DD430();
void sub_1408DD430() { T_sub_1408DD430(); }
extern void T_sub_1408E28C0();
void sub_1408E28C0() { T_sub_1408E28C0(); }
extern void T_sub_1408EE400(void*);
void sub_1408EE400(u8* p) { T_sub_1408EE400(p + (-40)); }

extern void T_sub_1408D09B0();
void sub_1408D09B0() { T_sub_1408D09B0(); }

extern void A_sub_1408C7E40(void*); extern void B_sub_1408C7E40(void*, u32);
void sub_1408C7E40(void* a) { A_sub_1408C7E40(a); B_sub_1408C7E40(a, 0); }

extern void T_sub_1408DF8B0(void*, void*, u32);
void sub_1408DF8B0(u8* a, void* b) { T_sub_1408DF8B0(b, a - 0x218, *reinterpret_cast<u16*>(a + 0x18)); }

extern void A_sub_1408E41F0(void*);
u64 sub_1408E41F0(u8* p) { A_sub_1408E41F0(p); *reinterpret_cast<u64*>(p + 0x270) = 0; return 0; }

extern u8* g_sub_1408E9F70;
void sub_1408E9F70() { g_sub_1408E9F70[0xeba] = 0; }

extern u8* g_sub_1408EE410; extern void T_sub_1408EE410(void*, u32, u32);
void sub_1408EE410(void* a) { if (!g_sub_1408EE410[0xebb]) T_sub_1408EE410(a, 0x15, 0); }

extern u8 g_sub_1408E1A10; extern i32 T_sub_1408E1A10(void*, void*);
bool sub_1408E1A10(void* a, void* b) { return T_sub_1408E1A10(b, &g_sub_1408E1A10) == 0; }

extern u8 g_sub_1406DBE40; extern i32 T_sub_1406DBE40(void*, void*);
bool sub_1406DBE40(void* a, void* b) { return T_sub_1406DBE40(b, &g_sub_1406DBE40) == 0; }
extern u8 g_sub_1406DBE60; extern i32 T_sub_1406DBE60(void*, void*);
bool sub_1406DBE60(void* a, void* b) { return T_sub_1406DBE60(b, &g_sub_1406DBE60) == 0; }
extern u8 g_sub_1406DBE80; extern i32 T_sub_1406DBE80(void*, void*);
bool sub_1406DBE80(void* a, void* b) { return T_sub_1406DBE80(b, &g_sub_1406DBE80) == 0; }
extern u8 g_sub_1406DBEA0; extern i32 T_sub_1406DBEA0(void*, void*);
bool sub_1406DBEA0(void* a, void* b) { return T_sub_1406DBEA0(b, &g_sub_1406DBEA0) == 0; }
extern u8 g_sub_1408E6090; extern i32 T_sub_1408E6090(void*, void*);
bool sub_1408E6090(void* a, void* b) { return T_sub_1408E6090(b, &g_sub_1408E6090) == 0; }

extern u8* A_sub_1408EA390(void*, void*);
bool sub_1408EA390(u8* a, void* b, u32* c, u64* d) { u8* r = A_sub_1408EA390(a + 0x248, b); if (r) { u32 v = *reinterpret_cast<u32*>(r + 0x38); if (v != 0xffffffff) { *c = v; *d = *reinterpret_cast<u64*>(r + 0x40); return true; } } return false; }

extern u8 g_sub_1408D4E70; extern void T_sub_1408D4E70(void*, u32, u32, void*);
void sub_1408D4E70(u32* p) { void* x; T_sub_1408D4E70(&g_sub_1408D4E70, *p, 0, &x); }

extern void A_sub_1408CCFA0(void*, void*, i32, u32); extern void* T_sub_1408CCFA0(void*, void*);
void* sub_1408CCFA0(u64* p, u64* b) { if (b == p) return p; if (*p & 1) { void* o = reinterpret_cast<void*>(*p & ~1ULL); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 0); if (*p & 1) A_sub_1408CCFA0(reinterpret_cast<void*>(*p & ~1ULL), 0, -6, 0); } *p = 1; return T_sub_1408CCFA0(p, b); }

} // namespace wow
