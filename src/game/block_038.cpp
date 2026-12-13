#include "wow/types.h"

namespace wow {

struct Out038 { u64 pad; void* p; };
extern void tail038(u8* self, Out038* out);
void sub_140983310(u8* self, Out038* out) { u8* p = self + 0x158; *reinterpret_cast<u32*>(self + 0x98) = 0x58; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140984750(u8* self, Out038* out) { u8* p = self + 0x160; *reinterpret_cast<u32*>(self + 0x128) = 0x76; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_1409848F0(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0xc5; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140984D50(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0x43; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985050(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0xcd; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985090(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 3; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_1409850D0(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0xd7; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_1409851D0(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0x12; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985210(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 9; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985250(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 7; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985330(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0xd9; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140985370(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0x9f; out->p = p; *reinterpret_cast<u32*>(self + 0x70) = static_cast<u32>(p - self); tail038(self, out); }
void sub_140983730(u8* self, Out038* out) { u8* p = self + 0x168; *reinterpret_cast<u32*>(self + 0x128) = 0x68; out->p = p; tail038(self, out); }
void sub_1409846E0(u8* self, Out038* out) { u8* p = self + 0xe8; *reinterpret_cast<u32*>(self + 0x98) = 0x71; out->p = p; tail038(self, out); }

extern void T_sub_14099B4C0();
void sub_14099B4C0() { T_sub_14099B4C0(); }
extern void T_sub_14099B700();
void sub_14099B700() { T_sub_14099B700(); }
extern void T_sub_1409BD2F0(void*);
void sub_1409BD2F0(u8* p) { T_sub_1409BD2F0(p + (8)); }

struct S_sub_1409AA060 { u32 n; u8 f; u8 pad[3]; void* e[1]; };
extern u32 T_sub_1409AA060(void*);
u32 sub_1409AA060(S_sub_1409AA060* s, u32 i) { if (s->f == 0 && i < s->n) { void* o = s->e[i]; if (o) return (u16)T_sub_1409AA060(o); } return 0; }

extern void T_sub_140990CC0(void*, u32, u64);
void sub_140990CC0(u8* a, u8* b) { long long n = (b - a) >> 1; T_sub_140990CC0(a, 0, n * 2); }

extern void T_sub_140986180(void*, void*);
void sub_140986180(u8* a, u8* b) { u8* e = a + 0x170; *reinterpret_cast<u32*>(a + 0x128) = 0x82; *reinterpret_cast<void**>(b + 8) = e; T_sub_140986180(a, b); }

struct B64_sub_1409A1B70 { u8 b[64]; };
B64_sub_1409A1B70* sub_1409A1B70(u8* a, B64_sub_1409A1B70* d) { *d = *reinterpret_cast<B64_sub_1409A1B70*>(a + 0x480); return d; }

struct S_sub_1409AA010 { u32 n; u8 f; u8 pad[3]; void* e[1]; };
extern u32 T_sub_1409AA010(void*);
u32 sub_1409AA010(S_sub_1409AA010* s, u32 i) { if (s->f == 0 && i < s->n) { void* o = s->e[i]; if (o) return (u16)T_sub_1409AA010(o); } return 0; }

extern void T_sub_140984580(void*, void*);
void sub_140984580(u8* a, u8* b) { u8* e = a + 0x180; *reinterpret_cast<u32*>(a + 0x128) = 0x6f; *reinterpret_cast<void**>(b + 8) = e; T_sub_140984580(a, b); }

extern void T_sub_140983950(void*, void*);
void sub_140983950(u8* a, u8* b) { u8* e = a + 0xf0; *reinterpret_cast<u32*>(a + 0x98) = 0x51; *reinterpret_cast<void**>(b + 8) = e; T_sub_140983950(a, b); }

extern void T_sub_140985800(void*, void*);
void sub_140985800(u8* a, u8* b) { u8* e = a + 0x130; *reinterpret_cast<u32*>(a + 0x98) = 0xb9; *reinterpret_cast<void**>(b + 8) = e; T_sub_140985800(a, b); }

extern void T_sub_140984110(void*, void*);
void sub_140984110(u8* a, u8* b) { u8* e = a + 0x178; *reinterpret_cast<u32*>(a + 0x98) = 0xd2; *reinterpret_cast<void**>(b + 8) = e; T_sub_140984110(a, b); }

extern void T_sub_140986260(void*, void*);
void sub_140986260(u8* a, u8* b) { u8* e = a + 0x170; *reinterpret_cast<u32*>(a + 0x98) = 0xa3; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_140986260(a, b); }

extern void T_sub_140983590(void*, void*);
void sub_140983590(u8* a, u8* b) { u8* e = a + 0x170; *reinterpret_cast<u32*>(a + 0x98) = 0x87; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_140983590(a, b); }

extern void T_sub_140983AF0(void*, void*);
void sub_140983AF0(u8* a, u8* b) { u8* e = a + 0x158; *reinterpret_cast<u32*>(a + 0x98) = 0x6b; *reinterpret_cast<void**>(b + 8) = e; T_sub_140983AF0(a, b); }

extern void T_sub_1409863A0(void*, void*);
void sub_1409863A0(u8* a, u8* b) { u8* e = a + 0x160; *reinterpret_cast<u32*>(a + 0x128) = 0x84; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_1409863A0(a, b); }

extern void T_sub_140983860(void*, void*);
void sub_140983860(u8* a, u8* b) { u8* e = a + 0xb8; *reinterpret_cast<u32*>(a + 0x98) = 0xc9; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_140983860(a, b); }

extern void T_sub_1409838D0(void*, void*);
void sub_1409838D0(u8* a, u8* b) { u8* e = a + 0xb8; *reinterpret_cast<u32*>(a + 0x98) = 0xab; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_1409838D0(a, b); }

extern void T_sub_1409842C0(void*, void*);
void sub_1409842C0(u8* a, u8* b) { u8* e = a + 0xb8; *reinterpret_cast<u32*>(a + 0x98) = 0x96; *reinterpret_cast<void**>(b + 8) = e; *reinterpret_cast<u32*>(a + 0x70) = (u32)(u64)e - (u32)(u64)a; T_sub_1409842C0(a, b); }

extern void T_sub_1409861A0(void*, void*);
void sub_1409861A0(u8* a, u8* b) { u8* e = a + 0x170; *reinterpret_cast<u32*>(a + 0x98) = 0x82; *reinterpret_cast<void**>(b + 8) = e; T_sub_1409861A0(a, b); }

extern void T_sub_1409840F0(void*, void*);
void sub_1409840F0(u8* a, u8* b) { u8* e = a + 0x178; *reinterpret_cast<u32*>(a + 0x128) = 0xd2; *reinterpret_cast<void**>(b + 8) = e; T_sub_1409840F0(a, b); }

struct E_sub_1409B9FE0 { void (*f)(void*); void* a; };
extern E_sub_1409B9FE0* tbl_sub_1409B9FE0; extern u64 cnt_sub_1409B9FE0; extern u64 z_sub_1409B9FE0; extern u8 zb_sub_1409B9FE0;
void sub_1409B9FE0() { E_sub_1409B9FE0* e = tbl_sub_1409B9FE0; E_sub_1409B9FE0* end = e + cnt_sub_1409B9FE0; z_sub_1409B9FE0 = 0; zb_sub_1409B9FE0 = 0; for (; e != end; e++) e->f(e->a); }

struct S_sub_1409A9FE0 { u32 n; u8 f; u8 pad[3]; void* e[1]; };
extern short T_sub_1409A9FE0(void*);
i32 sub_1409A9FE0(S_sub_1409A9FE0* s, u32 i) { if (s->f == 0 && i < s->n) { void* o = s->e[i]; if (o) return T_sub_1409A9FE0(o); } return 0; }

extern void T_sub_140990820(void*, u32);

extern signed char A_sub_1409AA0B0(void*);

extern void A_sub_1409862A0(void*); extern u8 g_sub_1409862A0; extern void T_sub_1409862A0(void*, void*, u8*);
void sub_1409862A0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 1; u8* a = p + 0xa0; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(a - p); A_sub_1409862A0(p); T_sub_1409862A0(p, &g_sub_1409862A0, b); }

extern void A_sub_140985B10(void*); extern u8 g_sub_140985B10; extern void T_sub_140985B10(void*, void*, u8*);
void sub_140985B10(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 0x98; u8* a = p + 0xb0; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(a - p); A_sub_140985B10(p); T_sub_140985B10(p, &g_sub_140985B10, b); }

extern void T_sub_1409862F0(void*, void*);
void sub_1409862F0(u8* p, u8* b) { u8* a = p + 0x180; *reinterpret_cast<u32*>(p + 0x128) = 0x81; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(a - p); *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; T_sub_1409862F0(p, b); }

extern void A_sub_140985C60(void*); extern u8 g_sub_140985C60; extern void T_sub_140985C60(void*, void*, u8*);
void sub_140985C60(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 0x89; u8* a = p + 0xb0; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(a - p); *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_140985C60(p); T_sub_140985C60(p, &g_sub_140985C60, b); }

extern void A_sub_14098D170(void*); extern u8 g_sub_14098D170; extern void T_sub_14098D170(void*, void*, u8*);
void sub_14098D170(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x90) |= 0x40000000u; *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098D170(p); T_sub_14098D170(p, &g_sub_14098D170, b); }

extern void A_sub_14098E320(void*); extern u8 g_sub_14098E320; extern void T_sub_14098E320(void*, void*, u8*);
void sub_14098E320(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098E320(p); T_sub_14098E320(p, &g_sub_14098E320, b); }

extern void A_sub_14098BD30(void*); extern u8 g_sub_14098BD30; extern void T_sub_14098BD30(void*, void*, u8*);
void sub_14098BD30(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098BD30(p); T_sub_14098BD30(p, &g_sub_14098BD30, b); }
extern void A_sub_14098D4B0(void*); extern u8 g_sub_14098D4B0; extern void T_sub_14098D4B0(void*, void*, u8*);
void sub_14098D4B0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098D4B0(p); T_sub_14098D4B0(p, &g_sub_14098D4B0, b); }
extern void A_sub_14098DC80(void*); extern u8 g_sub_14098DC80; extern void T_sub_14098DC80(void*, void*, u8*);
void sub_14098DC80(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098DC80(p); T_sub_14098DC80(p, &g_sub_14098DC80, b); }
extern void A_sub_14098E0C0(void*); extern u8 g_sub_14098E0C0; extern void T_sub_14098E0C0(void*, void*, u8*);
void sub_14098E0C0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_14098E0C0(p); T_sub_14098E0C0(p, &g_sub_14098E0C0, b); }
extern void A_sub_1409903A0(void*); extern u8 g_sub_1409903A0; extern void T_sub_1409903A0(void*, void*, u8*);
void sub_1409903A0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_1409903A0(p); T_sub_1409903A0(p, &g_sub_1409903A0, b); }
extern void A_sub_1409903E0(void*); extern u8 g_sub_1409903E0; extern void T_sub_1409903E0(void*, void*, u8*);
void sub_1409903E0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; A_sub_1409903E0(p); T_sub_1409903E0(p, &g_sub_1409903E0, b); }

extern void A_sub_140983B90(void*); extern u8 g_sub_140983B90; extern void T_sub_140983B90(void*, void*, u8*);
void sub_140983B90(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 0x2a; u8* a = p + 0xa0; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(a - p); A_sub_140983B90(p); T_sub_140983B90(p, &g_sub_140983B90, b); }

extern u8 g_sub_140983490; extern u8* A_sub_140983490(void*, void*); extern u8 B_sub_140983490(void*); extern void T_sub_140983490(void*, void*); void sub_140983490(u8* p, u8* b) { u8* a = p + 0x188; *reinterpret_cast<u32*>(p + 0x128) = 0x80; *reinterpret_cast<u8**>(b + 8) = a; u8* x = A_sub_140983490(*reinterpret_cast<void**>(p + 0x78), &g_sub_140983490); if (x) { *reinterpret_cast<u32*>(p + 0x180) |= 1; u32 r = B_sub_140983490(x); *reinterpret_cast<u32*>(p + 0x180) = (*reinterpret_cast<u32*>(p + 0x180) & ~2u) | ((u32)r << 1); } *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; *reinterpret_cast<u32*>(p + 0x70) = *reinterpret_cast<u32*>(b + 8) - (u32)(u64)p; T_sub_140983490(p, b); }

extern void T_sub_140982E80(u8*, u8*); void sub_140982E80(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 0x8d; *reinterpret_cast<u8**>(b + 8) = p + 0xe0; T_sub_140982E80(p, b); }

extern void T_sub_1409831F0(u8*, u8*); void sub_1409831F0(u8* p, u8* b) { u8* a = p + 0x170; *reinterpret_cast<u32*>(p + 0x98) = 0xa4; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_1409831F0(p, b); }

extern void T_sub_140983210(u8*, u8*); void sub_140983210(u8* p, u8* b) { u8* a = p + 0xb8; *reinterpret_cast<u32*>(p + 0x98) = 0xca; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_140983210(p, b); }

extern void T_sub_140983230(u8*, u8*); void sub_140983230(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x128) = 0x78; *reinterpret_cast<u8**>(b + 8) = p + 0x188; T_sub_140983230(p, b); }

extern void T_sub_1409849B0(u8*, u8*); void sub_1409849B0(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 0x1d; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_1409849B0(p, b); }

extern void T_sub_1409849D0(u8*, u8*); void sub_1409849D0(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 6; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_1409849D0(p, b); }

extern void T_sub_1409849F0(u8*, u8*); void sub_1409849F0(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 0xce; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_1409849F0(p, b); }

extern void T_sub_140984A30(u8*, u8*); void sub_140984A30(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 0x4e; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_140984A30(p, b); }

extern void T_sub_140984A50(u8*, u8*); void sub_140984A50(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 0x20; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_140984A50(p, b); }

extern void T_sub_140984B10(u8*, u8*); void sub_140984B10(u8* p, u8* b) { u8* a = p + 0xe8; *reinterpret_cast<u32*>(p + 0x98) = 0x2e; *reinterpret_cast<u8**>(b + 8) = a; *reinterpret_cast<u32*>(p + 0x70) = (u32)(u64)a - (u32)(u64)p; T_sub_140984B10(p, b); }

extern void T_sub_140986280(u8*, u8*); void sub_140986280(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x98) = 0xa8; *reinterpret_cast<u8**>(b + 8) = p + 0x120; T_sub_140986280(p, b); }


extern u8 A_sub_140991810(); extern u8 B_sub_140991810(); extern u8 C_sub_140991810(); extern u8 D_sub_140991810(); extern u8 E_sub_140991810(); u8 sub_140991810(u64, u32 d) { switch (d) { case 0: return A_sub_140991810(); case 1: return B_sub_140991810(); case 2: return C_sub_140991810(); case 3: return D_sub_140991810(); case 4: return E_sub_140991810(); default: return 0; } }

extern u8 g_sub_14099BB90; extern void T_sub_14099BB90(void*, void*, u32, u32); void sub_14099BB90(u64, void* b) { T_sub_14099BB90(b, &g_sub_14099BB90, 0x102, 0); }

extern u32 T_sub_1409AA040(void*); u32 sub_1409AA040(u8* p, u32 d) { if (!p[4] && d < *reinterpret_cast<u32*>(p)) { void* c = *reinterpret_cast<void**>(p + (u64)d * 8 + 8); if (c) return T_sub_1409AA040(c); } return 0; }

extern u32 T_sub_1409AA090(void*); u32 sub_1409AA090(u8* p, u32 d) { if (!p[4] && d < *reinterpret_cast<u32*>(p)) { void* c = *reinterpret_cast<void**>(p + (u64)d * 8 + 8); if (c) return T_sub_1409AA090(c); } return 0; }

extern signed char A_sub_1409AA0B0(void*); i32 sub_1409AA0B0(u8* p, u32 d) { if (!p[4] && d < *reinterpret_cast<u32*>(p)) { void* c = *reinterpret_cast<void**>(p + (u64)d * 8 + 8); if (c) return A_sub_1409AA0B0(c); } return 0; }

u32 sub_1409AABB0(u8* p) { return p[4] ? 0 : *reinterpret_cast<u32*>(p); }

struct S_sub_1409B6D60 { u64 a, b; }; extern S_sub_1409B6D60 arr_sub_1409B6D60[2]; extern void A_sub_1409B6D60(void*); void sub_1409B6D60() { for (i32 i = 0; i < 2; ++i) { A_sub_1409B6D60(&arr_sub_1409B6D60[i].a); A_sub_1409B6D60(&arr_sub_1409B6D60[i].b); } }

extern void A_sub_14098B250(u8*, void*); u8 sub_14098B250(u8* p, u64* q) { u8* b = p + 0x80; while (*reinterpret_cast<u8**>(b)) { u8* c = *reinterpret_cast<u8**>(b); *reinterpret_cast<u64*>(b) = *q; A_sub_14098B250(c, q); b = *reinterpret_cast<u8**>(b) + 0x88; } return 1; }

extern void T_sub_140990820(const char*, u32); void sub_140990820(const char** p) { const char* s = p[0]; if (p[1] && *s == 0x40) T_sub_140990820(s + 1, 0); else T_sub_140990820(s, 0); }

extern u32* a_sub_1409AE040; extern u32* b_sub_1409AE040; extern u32 c_sub_1409AE040; extern u32 d_sub_1409AE040; extern void T_sub_1409AE040(); void sub_1409AE040() { c_sub_1409AE040 = a_sub_1409AE040[0x5c / 4]; d_sub_1409AE040 = b_sub_1409AE040[0x5c / 4]; T_sub_1409AE040(); }

extern void A_sub_140984170(u8*); extern u8 g_sub_140984170; extern void T_sub_140984170(u8*, u8*, u8**); void sub_140984170(u8* p, u8** q) { *reinterpret_cast<u32*>(p + 0x98) = 0x83; u8* r = p + 0x170; q[1] = r; *reinterpret_cast<u32*>(p + 0x70) = (u32)(r - p); A_sub_140984170(p); T_sub_140984170(p, &g_sub_140984170, q); }

extern u8* a_sub_1409B6CF0; extern u8 b_sub_1409B6CF0; extern void A_sub_1409B6CF0(u8*, u32); extern u8 c_sub_1409B6CF0; extern void B_sub_1409B6CF0(u8*, u8*, u32, u32); void sub_1409B6CF0(i32 k) { u8* r = a_sub_1409B6CF0; u8* end = &b_sub_1409B6CF0; u8* best = end; while (r) { if (*reinterpret_cast<i32*>(r + 0x20) >= k) { best = r; r = *reinterpret_cast<u8**>(r + 8); } else r = *reinterpret_cast<u8**>(r + 0x10); } if (best != end && k >= *reinterpret_cast<i32*>(best + 0x20)) { u8* v = *reinterpret_cast<u8**>(best + 0x28); A_sub_1409B6CF0(v, 0); B_sub_1409B6CF0(&c_sub_1409B6CF0, v, 0, 0); } }

void F1_sub_140983830(u8*, u8*);
void sub_140983830(u8* c, u8** d) {
    *(u32*)(c + 0x128) = 0x69;
    u8* a = c + 0x180;
    d[1] = a;
    *(u32*)(c + 0x70) = (u32)(a - c);
    *(u32*)(c + 0x70) = (u32)(d[1] - c);
    F1_sub_140983830(c, (u8*)d);
}

void F1_sub_1409838A0(u8*, u8*);
void sub_1409838A0(u8* c, u8** d) {
    *(u32*)(c + 0x98) = 0x8c;
    u8* a = c + 0xe0;
    d[1] = a;
    *(u32*)(c + 0x70) = (u32)(a - c);
    *(u32*)(c + 0x70) = (u32)(d[1] - c);
    F1_sub_1409838A0(c, (u8*)d);
}

void F1_sub_140985DE0(u8*, u8*);
void sub_140985DE0(u8* c, u8** d) {
    *(u32*)(c + 0x98) = 0x8b;
    u8* a = c + 0xe0;
    d[1] = a;
    *(u32*)(c + 0x70) = (u32)(a - c);
    *(u32*)(c + 0x70) = (u32)(d[1] - c);
    F1_sub_140985DE0(c, (u8*)d);
}

u64 F_14095D700_sub_1409800C0(u64, u64, u64, u64);
u64 F_140963450_sub_1409800C0(u64, u64, u64, u64);
u64 F_14020C810_sub_140980A30(u64, u64, u64, u64);
u64 F_14058F810_sub_140980A30(u64, u64, u64, u64);
extern u8 g_rip_142777920;
extern u8 g_rip_142777928;
u64 F_14050E884_sub_140981130(u64, u64, u64, u64);
u64 F_1409811AD_sub_140981130(u64, u64, u64, u64);
u64 F_14050E884_sub_1409815D0(u64, u64, u64, u64);
extern u8 g_rip_142777DF0;
extern u8 g_rip_142D20BC8;
u64 F_14020AD90_sub_1409817D0(u64, u64, u64, u64);
u64 F_1409813D0_sub_1409817D0(u64, u64, u64, u64);
u64 F_140209E60_sub_140982150(u64, u64, u64, u64);
u64 F_1405B74E0_sub_140982150(u64, u64, u64, u64);
u64 F_140981770_sub_140982150(u64, u64, u64, u64);
extern u8 g_rip_142C1AD60;
u64 F_14098B480_sub_140982EDA(u64, u64, u64, u64);
extern u8 g_rip_1401FE820;
u64 F_140986520_sub_1409832A0(u64, u64, u64, u64);
u64 F_14098B480_sub_1409832A0(u64, u64, u64, u64);
u64 F_14098D4F0_sub_1409832A0(u64, u64, u64, u64);
u64 F_140986520_sub_140983440(u64, u64, u64, u64);
u64 F_14098B480_sub_140983440(u64, u64, u64, u64);
u64 F_14098D4F0_sub_140983440(u64, u64, u64, u64);
u64 F_14098FDA0_sub_1409837F0(u64, u64, u64, u64);
u64 F_140990420_sub_1409837F0(u64, u64, u64, u64);
extern u8 g_rip_140988C40;
u64 F_14098B480_sub_140983D70(u64, u64, u64, u64);
u64 F_14098F2B0_sub_140983D70(u64, u64, u64, u64);
extern u8 g_rip_140988F70;
u64 F_14098B480_sub_1409840C0(u64, u64, u64, u64);
u64 F_140990420_sub_1409840C0(u64, u64, u64, u64);
extern u8 g_rip_140988450;
u64 F_14098B480_sub_1409842E0(u64, u64, u64, u64);
u64 F_14098F220_sub_1409842E0(u64, u64, u64, u64);
extern u8 g_rip_140988880;
u64 F_14098B480_sub_1409844A0(u64, u64, u64, u64);
u64 F_14098D4F0_sub_1409844A0(u64, u64, u64, u64);
u64 F_14098DCC0_sub_140984B90(u64, u64, u64, u64);
extern u8 g_rip_1427781CC;
u64 F_140980F00_sub_1409853B0(u64, u64, u64, u64);
u64 F_1409815D0_sub_1409853B0(u64, u64, u64, u64);
u64 F_14098B480_sub_1409853B0(u64, u64, u64, u64);
u64 F_14098F220_sub_1409853B0(u64, u64, u64, u64);
extern u8 g_rip_1409898E0;
extern u8 g_rip_142779048;
extern u8 g_rip_142779058;
extern u8 g_rip_142779070;
u64 F_140980BC0_sub_140985860(u64, u64, u64, u64);
u64 F_1409815D0_sub_140985860(u64, u64, u64, u64);
u64 F_14098B480_sub_140985860(u64, u64, u64, u64);
u64 F_140990420_sub_140985860(u64, u64, u64, u64);
extern u8 g_rip_1425F0704;
u64 F_1409815D0_sub_140985970(u64, u64, u64, u64);
u64 F_140986520_sub_140985970(u64, u64, u64, u64);
extern u8 g_rip_140982D40;
u64 F_14098B480_sub_140985A90(u64, u64, u64, u64);
u64 F_140990420_sub_140985A90(u64, u64, u64, u64);
extern u8 g_rip_140989FB0;
u64 F_14098D4F0_sub_140985AC0(u64, u64, u64, u64);
extern u8 g_rip_142778DF8;
extern u8 g_rip_142778E08;
u64 F_140980BC0_sub_140985B60(u64, u64, u64, u64);
u64 F_1409815D0_sub_140985B60(u64, u64, u64, u64);
u64 F_140986520_sub_140985B60(u64, u64, u64, u64);
u64 F_14098B480_sub_140985B60(u64, u64, u64, u64);
u64 F_14098D4F0_sub_140985B60(u64, u64, u64, u64);
u64 F_14098B480_sub_140986120(u64, u64, u64, u64);
u64 F_14098F2B0_sub_140986120(u64, u64, u64, u64);
u64 F_14098B480_sub_140986380(u64, u64, u64, u64);
u64 F_140986E40_sub_140987240(u64, u64, u64, u64);
extern u8 g_rip_142778208;
u64 F_14098B480_sub_1409875D0(u64, u64, u64, u64);
u64 F_14098F220_sub_1409875D0(u64, u64, u64, u64);
extern u8 g_rip_142778300;
u64 F_140529200_sub_140987730(u64, u64, u64, u64);
u64 F_140980F00_sub_140987730(u64, u64, u64, u64);
u64 F_1409815D0_sub_140987730(u64, u64, u64, u64);
u64 F_140983F50_sub_140987730(u64, u64, u64, u64);
u64 F_14098B480_sub_140987730(u64, u64, u64, u64);
u64 F_14098F220_sub_140987730(u64, u64, u64, u64);
extern u8 g_rip_1427783A8;
u64 F_14098B480_sub_140988070(u64, u64, u64, u64);
u64 F_14098F220_sub_140988070(u64, u64, u64, u64);
extern u8 g_rip_142778018;
extern u8 g_rip_142778EF8;
u64 F_140529200_sub_140988570(u64, u64, u64, u64);
u64 F_14098B480_sub_140988570(u64, u64, u64, u64);
u64 F_14098C320_sub_140988570(u64, u64, u64, u64);
u64 F_14098D2C0_sub_140988570(u64, u64, u64, u64);
extern u8 g_rip_142778D28;
u64 F_140529200_sub_140989370(u64, u64, u64, u64);
u64 F_140986340_sub_140989370(u64, u64, u64, u64);
u64 F_140989933_sub_140989AB0(u64, u64, u64, u64);
u64 F_140989A16_sub_140989AB0(u64, u64, u64, u64);
extern u8 g_rip_1409875D0;
extern u8 g_rip_1427781D8;
extern u8 g_rip_1427781E8;
extern u8 g_rip_1427781F8;
u64 F_140980F00_sub_14098B880(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098B880(u64, u64, u64, u64);
u64 F_140986520_sub_14098B880(u64, u64, u64, u64);
u64 F_14098B480_sub_14098B880(u64, u64, u64, u64);
u64 F_14098F220_sub_14098B880(u64, u64, u64, u64);
extern u8 g_rip_140987660;
u64 F_140990420_sub_14098B9B5(u64, u64, u64, u64);
extern u8 g_rip_1409876B0;
u64 F_14098B480_sub_14098BBE0(u64, u64, u64, u64);
u64 F_140990420_sub_14098BBE0(u64, u64, u64, u64);
extern u8 g_rip_140987820;
extern u8 g_rip_142778390;
extern u8 g_rip_142778398;
u64 F_140980BC0_sub_14098BC70(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098BC70(u64, u64, u64, u64);
u64 F_140986520_sub_14098BC70(u64, u64, u64, u64);
u64 F_14098B480_sub_14098BC70(u64, u64, u64, u64);
u64 F_140990420_sub_14098BC70(u64, u64, u64, u64);
u64 F_14098BF80_sub_14098BD70(u64, u64, u64, u64);
extern u8 g_rip_142778D58;
extern u8 g_rip_142778D68;
u64 F_1409815D0_sub_14098BF80(u64, u64, u64, u64);
u64 F_140986520_sub_14098BF80(u64, u64, u64, u64);
extern u8 g_rip_1409880E0;
extern u8 g_rip_142779010;
u64 F_140980BC0_sub_14098C1A0(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098C1A0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098C1A0(u64, u64, u64, u64);
u64 F_14098C0B0_sub_14098C1A0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098C280(u64, u64, u64, u64);
u64 F_14098D4F0_sub_14098C280(u64, u64, u64, u64);
extern u8 g_rip_140988170;
u64 F_14098B480_sub_14098C5A0(u64, u64, u64, u64);
u64 F_14098D4F0_sub_14098C5A0(u64, u64, u64, u64);
extern u8 g_rip_140988250;
u64 F_14098B480_sub_14098C6B0(u64, u64, u64, u64);
u64 F_140990420_sub_14098C6B0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098C990(u64, u64, u64, u64);
extern u8 g_rip_140988510;
extern u8 g_rip_142778EE0;
u64 F_140980BC0_sub_14098CDB0(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098CDB0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098CDB0(u64, u64, u64, u64);
u64 F_14098D4F0_sub_14098CDB0(u64, u64, u64, u64);
extern u8 g_rip_140988830;
extern u8 g_rip_1427784E0;
u64 F_1409815D0_sub_14098D1C0(u64, u64, u64, u64);
u64 F_140986520_sub_14098D1C0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098D1C0(u64, u64, u64, u64);
u64 F_140990420_sub_14098D1C0(u64, u64, u64, u64);
extern u8 g_rip_1426A1208;
extern u8 g_rip_14277814C;
extern u8 g_rip_142778154;
extern u8 g_rip_142778160;
u64 F_1409815D0_sub_14098DFC0(u64, u64, u64, u64);
u64 F_140986520_sub_14098DFC0(u64, u64, u64, u64);
extern u8 g_rip_1409895E0;
u64 F_14098B480_sub_14098EC00(u64, u64, u64, u64);
extern u8 g_rip_142778350;
u64 F_1409815D0_sub_14098EDC0(u64, u64, u64, u64);
u64 F_140986520_sub_14098EDC0(u64, u64, u64, u64);
extern u8 g_rip_140989630;
u64 F_14098B480_sub_14098EE20(u64, u64, u64, u64);
u64 F_140980BC0_sub_14098F6B0(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098F6B0(u64, u64, u64, u64);
u64 F_14098B480_sub_14098F6B0(u64, u64, u64, u64);
u64 F_140990420_sub_14098F6B0(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098F760(u64, u64, u64, u64);
u64 F_140986520_sub_14098F760(u64, u64, u64, u64);
extern u8 g_rip_1409898F0;
u64 F_14098B480_sub_14098F860(u64, u64, u64, u64);
u64 F_14098B480_sub_14098F8F0(u64, u64, u64, u64);
u64 F_140980BC0_sub_14098F900(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098F900(u64, u64, u64, u64);
u64 F_140986520_sub_14098F900(u64, u64, u64, u64);
u64 F_14098B480_sub_14098F900(u64, u64, u64, u64);
u64 F_14098D4F0_sub_14098F900(u64, u64, u64, u64);
extern u8 g_rip_142778B10;
extern u8 g_rip_142778B20;
u64 F_140980BC0_sub_14098FB60(u64, u64, u64, u64);
u64 F_1409811D0_sub_14098FB60(u64, u64, u64, u64);
u64 F_1409815D0_sub_14098FB60(u64, u64, u64, u64);
u64 F_14098BE80_sub_14098FB60(u64, u64, u64, u64);
extern u8 g_rip_14098A100;
u64 F_14098B480_sub_14098FBF0(u64, u64, u64, u64);
extern u8 g_rip_14098A210;
extern u8 g_rip_142778694;
extern u8 g_rip_1427786A0;
u64 F_140980CB0_sub_1409901A0(u64, u64, u64, u64);
u64 F_1409815D0_sub_1409901A0(u64, u64, u64, u64);
u64 F_140986520_sub_1409901A0(u64, u64, u64, u64);
u64 F_14098B480_sub_1409901A0(u64, u64, u64, u64);
u64 F_14098F010_sub_1409901A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140990CA0(u64, u64, u64, u64);
u64 F_142362EE0_sub_140991850(u64, u64, u64, u64);
u64 F_142362F20_sub_140991850(u64, u64, u64, u64);
u64 F_1423630A0_sub_140991850(u64, u64, u64, u64);
u64 F_142363220_sub_140991850(u64, u64, u64, u64);
u64 F_142363260_sub_140991850(u64, u64, u64, u64);
u64 F_1423632D0_sub_140991850(u64, u64, u64, u64);
u64 F_142363310_sub_140991850(u64, u64, u64, u64);
u64 F_140993490_sub_1409925D0(u64, u64, u64, u64);
u64 F_140995370_sub_1409951F0(u64, u64, u64, u64);
extern u8 g_rip_142C1AF30;
u64 F_14020ACA0_sub_140995D90(u64, u64, u64, u64);
extern u8 g_rip_142D20CD0;
extern u8 g_rip_142D20CD8;
extern u8 g_rip_142D20CF0;
extern u8 g_rip_142D20CF8;
extern u8 g_rip_142D20D00;
extern u8 g_rip_142F2EB20;
extern u8 g_rip_142F2F290;
u64 F_14026FD80_sub_140996320(u64, u64, u64, u64);
u64 F_1409922B0_sub_140996320(u64, u64, u64, u64);
u64 F_141C473A0_sub_140996320(u64, u64, u64, u64);
extern u8 g_rip_142779998;
u64 F_140209E60_sub_14099C140(u64, u64, u64, u64);
u64 F_1420F91B0_sub_14099C140(u64, u64, u64, u64);
u64 F_1408A0040_sub_14099C8A0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14099C950(u64, u64, u64, u64);
u64 F_140863340_sub_14099C950(u64, u64, u64, u64);
u64 F_1408A0040_sub_14099C950(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_142779A94;
extern u8 g_rip_142D16140;
u64 F_14020C130_sub_14099CA40(u64, u64, u64, u64);
u64 F_1408634B0_sub_14099CA40(u64, u64, u64, u64);
u64 F_14099C640_sub_14099CA40(u64, u64, u64, u64);
u64 F_141A51200_sub_14099CDC3(u64, u64, u64, u64);
u64 F_142383F90_sub_14099DC5E(u64, u64, u64, u64);
u64 F_142383F90_sub_14099DD16(u64, u64, u64, u64);
u64 F_142383F90_sub_14099DD2E(u64, u64, u64, u64);
u64 F_14099E790_sub_14099E6C0(u64, u64, u64, u64);
u64 F_14099ED70_sub_14099EEC8(u64, u64, u64, u64);
u64 F_1409A0342_sub_1409A0050(u64, u64, u64, u64);
u64 F_1409A4D46_sub_1409A4D4E(u64, u64, u64, u64);
u64 F_140849FC0_sub_1409A56B0(u64, u64, u64, u64);
u64 F_1408168B0_sub_1409A5AB9(u64, u64, u64, u64);
u64 F_140863340_sub_1409A5AB9(u64, u64, u64, u64);
u64 F_1408168B0_sub_1409A5B71(u64, u64, u64, u64);
u64 F_140849FC0_sub_1409A5E41(u64, u64, u64, u64);
u64 F_140863340_sub_1409A5E41(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409A621C(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409A63EC(u64, u64, u64, u64);
u64 F_140807DF0_sub_1409A6433(u64, u64, u64, u64);
u64 F_14074DD60_sub_1409A6BE0(u64, u64, u64, u64);
u64 F_1408059C0_sub_1409A6CC4(u64, u64, u64, u64);
u64 F_1408168B0_sub_1409A7115(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409A71E0(u64, u64, u64, u64);
u64 F_140849FC0_sub_1409A71E0(u64, u64, u64, u64);
u64 F_140863340_sub_1409A71E0(u64, u64, u64, u64);
u64 F_140750640_sub_1409A75D1(u64, u64, u64, u64);
u64 F_140863340_sub_1409A75D1(u64, u64, u64, u64);
extern u8 g_rip_1425E6A50;
extern u8 g_rip_142CD79D0;
u64 F_14020AD90_sub_1409A9246(u64, u64, u64, u64);
u64 F_1408634B0_sub_1409A9288(u64, u64, u64, u64);
u64 F_1409A6660_sub_1409A9F60(u64, u64, u64, u64);
u64 F_1409A7320_sub_1409A9F60(u64, u64, u64, u64);
u64 F_1409A9710_sub_1409AAFC0(u64, u64, u64, u64);
u64 F_1408168B0_sub_1409AB319(u64, u64, u64, u64);
u64 F_1409AB39F_sub_1409AB319(u64, u64, u64, u64);
u64 F_1409A38C0_sub_1409ABC2E(u64, u64, u64, u64);
extern u8 g_rip_142BA2B88;
extern u8 g_rip_142D22D30;
u64 F_14020C130_sub_1409AC9A0(u64, u64, u64, u64);
u64 F_140962600_sub_1409AC9A0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409ACC60(u64, u64, u64, u64);
u64 F_1407BCB70_sub_1409ACC60(u64, u64, u64, u64);
u64 F_140863340_sub_1409ACC60(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409AD0C1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409AD2A7(u64, u64, u64, u64);
u64 F_1416B4320_sub_1409AD505(u64, u64, u64, u64);
extern u8 g_rip_14277A6B8;
u64 F_1414C80F0_sub_1409B080B(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
extern u8 g_rip_1409B2280;
extern u8 g_rip_142D23AF0;
u64 F_1403E7E00_sub_1409B244B(u64, u64, u64, u64);
u64 F_1403E7E20_sub_1409B244B(u64, u64, u64, u64);
extern u8 g_rip_1425E5240;
u64 F_1406CCE40_sub_1409B29DB(u64, u64, u64, u64);
u64 F_1409B4C10_sub_1409B50A6(u64, u64, u64, u64);
extern u8 g_rip_142726938;
extern u8 g_rip_142BABA44;
extern u8 g_rip_142D23BB0;
u64 F_1403E4510_sub_1409B6710(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_1409B6710(u64, u64, u64, u64);
extern u8 g_rip_142BA2DD8;
u64 F_1409B9662_sub_1409B9650(u64, u64, u64, u64);
u64 F_14083E5D0_sub_1409BA2D0(u64, u64, u64, u64);
u64 F_140863340_sub_1409BA2D0(u64, u64, u64, u64);
u64 F_14083E5D0_sub_1409BA380(u64, u64, u64, u64);
u64 F_1408634B0_sub_1409BA5F0(u64, u64, u64, u64);
extern u8 g_rip_142B8DAE8;
u64 F_1406EE960_sub_1409BB410(u64, u64, u64, u64);
extern u8 g_rip_142D23D28;
extern u8 g_rip_142D23D30;
extern u8 g_rip_14277B310;
u64 F_14020ACA0_sub_1409BC2E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_1409BC2E0(u64, u64, u64, u64);
u64 F_1405B8900_sub_1409BC2E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1409BC9A4(u64, u64, u64, u64);
extern u8 g_rip_142C1BA30;
u64 F_14020ACA0_sub_1409BC9C0(u64, u64, u64, u64);
u64 F_1409BD300_sub_1409BCF9A(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_1409BCF9A(u64, u64, u64, u64);
u64 F_140840660_sub_1409BD830(u64, u64, u64, u64);
u64 F_140840660_sub_1409BD9E1(u64, u64, u64, u64);
u64 F_140840660_sub_1409BDA36(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409BDAB0(u64, u64, u64, u64);
u64 F_140840660_sub_1409BDAB0(u64, u64, u64, u64);
u64 F_140863340_sub_1409BDAB0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1409BDB21(u64, u64, u64, u64);
u64 F_140840660_sub_1409BDB21(u64, u64, u64, u64);
u64 F_140863340_sub_1409BDB21(u64, u64, u64, u64);
u64 F_140840660_sub_1409BDBB3(u64, u64, u64, u64);
extern u8 g_rip_142BA2F58;
u64 F_1407E4860_sub_1409BDC12(u64, u64, u64, u64);
extern u8 g_rip_142BA2F10;
extern u8 g_rip_142BA2F30;
extern u8 g_rip_142BA2F38;
extern u8 g_rip_142BA2F40;

u64 sub_140980090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48fff794ULL);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409800C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x430ULL)));
    zf = ((u64)(rsp) == (u64)(0x430ULL)); cf = ((u64)(rsp) < (u64)(0x430ULL)); sf = ((u64)(((rsp) - (0x430ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(r9));
    r15 = (u64)(r8);
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = F_14095D700_sub_1409800C0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rbx = (u64)(rax);
    rax = F_140963450_sub_1409800C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140980A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020C810_sub_140980A30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_140980A30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    return rax;
}

u64 sub_140980B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140980CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140981130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rdi = (u64)((u64)(&g_rip_142777928));
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140981170:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsi);
    rax = F_14050E884_sub_140981130(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098118E;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140981170;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1409811AD_sub_140981130(rcx, rdx, r8, r9);
    L_14098118E:;
    rdx = (u64)((u64)(&g_rip_142777920));
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rcx*8));
    *(u16*)(r15) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1409815D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x58));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098161E;
    rdi = (u64)(u32)((u32)(rbx));
    L_140981600:;
    rax = (u64)(*(u16*)(rbp + 0x60));
    rdx = (u64)(r14);
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = F_14050E884_sub_1409815D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098163B;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (0x60ULL)));
    zf = ((u64)(((rdi) + (0x60ULL))) == 0); sf = ((u64)(((rdi) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140981600;
    L_14098161E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140981620:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14098163B:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbp + 0x60));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + rax + 0x30));
    goto L_140981620;
    return rax;
}

u64 sub_1409817D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142777DF0));
    r8 = (u64)(u32)(0x154ULL);
    rax = F_14020AD90_sub_1409817D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x48) = (u16)(rsi);
    rcx = (u64)(rdi + 0x58);
    rax = F_1409813D0_sub_1409817D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142D20BC8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x68) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x58) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x60) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x80) = (u16)(rax);
    *(u16*)(&g_rip_142D20BC8) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140982150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1405B74E0_sub_140982150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098216D;
    rax = F_140981770_sub_140982150(rcx, rdx, r8, r9);
    L_14098216D:;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140982150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140982181;
    rax = (u64)(rbx);
    L_140982181:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140982CEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C1AD60));
    return rax;
}

u64 sub_140982EDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140982EDA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409832A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx + 0x168);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_1409832A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_1409832A0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1401FE820));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409832A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140983440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4c000001ULL);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_140983440(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_140983440(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1401FE820));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140983440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409837F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_1409837F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx + 0x170);
    *(u16*)(rcx + 0x98) = (u16)(0x56ULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    return F_14098FDA0_sub_1409837F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140983D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0xb8);
    *(u16*)(rdx + 8) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F2B0_sub_140983D70(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988C40));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140983D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409840C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_1409840C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988F70));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409840C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409842E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x98) = (u16)(0xb1ULL);
    rax = (u64)(rcx + 0xb0);
    *(u16*)(rdx + 8) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_1409842E0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409842E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409844A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14098D4F0_sub_1409844A0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988880));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409844A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409845A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x188);
    *(u16*)(rcx + 0x128) = (u16)(0x74ULL);
    return rax;
}

u64 sub_140984B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0xe8);
    *(u16*)(rcx + 0x98) = (u16)(0x99ULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    return F_14098DCC0_sub_140984B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409853B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0xb8);
    *(u16*)(rcx + 0x98) = (u16)(0xbcULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0xb4) = (u16)(4ULL);
    rdx = (u64)((u64)(&g_rip_1427781CC));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_1409853B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985413;
    rdx = (u64)(rbx + 0xb4);
    rcx = (u64)(rax);
    rax = F_140980F00_sub_1409853B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985413;
    *(u16*)(rbx + 0xb0) = (u16)(((*(u16*)(rbx + 0xb0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140985413:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_1409853B0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409853B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140985860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0xa8);
    *(u16*)(rcx + 0x98) = (u16)(0xc4ULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142779048));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_140985860(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409858C0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1409858C0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_140985860(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1409858C0:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142779058));
    rax = F_1409815D0_sub_140985860(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985900;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140985900;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_140985860(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(rax*8);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_140985900:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142779070));
    rax = F_1409815D0_sub_140985860(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098593C;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098593C;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_140985860(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098593C:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_140985860(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1409898E0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140985860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140985970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0xd0);
    *(u16*)(rcx + 0x98) = (u16)(0x50ULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425F0704));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_140985970(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409859C6;
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xc0);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_140985970(rcx, rdx, r8, r9);
    L_1409859C6:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140985A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_140985A90(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140982D40));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140985A90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140985AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x160);
    *(u16*)(rcx + 0x128) = (u16)(0x7cULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_140985AC0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140989FB0));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140985B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x188);
    *(u16*)(rcx + 0x128) = (u16)(0x2cULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F0704));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_140985B60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985BC0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x178);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_140985B60(rcx, rdx, r8, r9);
    L_140985BC0:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778DF8));
    rax = F_1409815D0_sub_140985B60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985BF1;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x168);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_140985B60(rcx, rdx, r8, r9);
    L_140985BF1:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778E08));
    rax = F_1409815D0_sub_140985B60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140985C27;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_140985B60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_140985C27:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_140985B60(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988880));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140985B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140986120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x98) = (u16)(0xacULL);
    rax = (u64)(rcx + 0xb8);
    *(u16*)(rdx + 8) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F2B0_sub_140986120(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988C40));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140986120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140986380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_140988C40));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140986380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140987240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r10);
    rax = F_140986E40_sub_140987240(rcx, rdx, r8, r9);
    L_140987248:;
    *(u16*)(rbx) = (u16)(4ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(r11);
    rax = F_140986E40_sub_140987240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140987248;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409875D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142778208));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1409875F0:;
    r9 = (u64)(u32)(*(u8*)(r8 + rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(*(u8*)(rcx + rax - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140987653;
    { u64 _a = (u64)(rax), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409875F0;
    *(u16*)(rbx + 0x98) = (u16)(0x97ULL);
    rax = (u64)(rbx + 0xb0);
    *(u16*)(rdx + 8) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_1409875D0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409875D0(rcx, rdx, r8, r9);
    L_140987653:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140987730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140987730:;
    rax = (u64)(u32)(*(u8*)(r8 + r9));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rcx + r9 - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1409877E8;
    { u64 _a = (u64)(r9), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140987730;
    rax = (u64)(rbx + 0xb8);
    *(u16*)(rbx + 0x98) = (u16)(0xbcULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1427781CC));
    rcx = (u64)(*(u16*)(rbx + 0x78));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rbx + 0xb4) = (u16)(4ULL);
    rax = F_1409815D0_sub_140987730(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098779C;
    rdx = (u64)(rbx + 0xb4);
    rcx = (u64)(rax);
    rax = F_140980F00_sub_140987730(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098779C;
    *(u16*)(rbx + 0xb0) = (u16)(((*(u16*)(rbx + 0xb0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14098779C:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_140987730(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140987730(rcx, rdx, r8, r9);
    L_1409877E8:;
    rdx = (u64)((u64)(&g_rip_142778300));
    rcx = (u64)(r8);
    rax = F_140529200_sub_140987730(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140987810;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140983F50_sub_140987730(rcx, rdx, r8, r9);
    L_140987810:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14098794D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427783A8));
    return rax;
}

u64 sub_1409879C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140988070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x75c085ffULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u16*)(rbx + 0x98) = (u16)(0x61ULL);
    rax = (u64)(rbx + 0xb0);
    *(u16*)(rdi + 8) = (u16)(rax);
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_140988070(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140988070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140988570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988C40));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_140988570(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142778EF8));
    rcx = (u64)(rsi);
    rax = F_140529200_sub_140988570(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409885D8;
    rax = (u64)(rbx + 0xb8);
    *(u16*)(rbx + 0x98) = (u16)(0x5eULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098C320_sub_140988570(rcx, rdx, r8, r9);
    L_1409885D8:;
    rdx = (u64)((u64)(&g_rip_142778018));
    rcx = (u64)(rsi);
    rax = F_140529200_sub_140988570(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14098861A;
    rax = (u64)(rbx + 0x158);
    *(u16*)(rbx + 0x98) = (u16)(0x6bULL);
    rdx = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rax);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098D2C0_sub_140988570(rcx, rdx, r8, r9);
    L_14098861A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140988750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140989370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142778D28));
    rcx = (u64)(rsi);
    rax = F_140529200_sub_140989370(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14098939C;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140986340_sub_140989370(rcx, rdx, r8, r9);
    L_14098939C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140989AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xe8);
    *(u16*)(rbx + 0x98) = (u16)(0x42ULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140989A16_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x43ULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x44ULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x45ULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x46ULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x47ULL);
    L_140989B1E:;
    rax = (u64)(rbx + 0xe8);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140989A16_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x48ULL);
    goto L_140989B1E;
    *(u16*)(rbx + 0x98) = (u16)(0x49ULL);
    L_140989B4B:;
    rax = (u64)(rbx + 0xe8);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140989A16_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x4aULL);
    goto L_140989B4B;
    rax = (u64)(rbx + 0xe8);
    *(u16*)(rbx + 0x98) = (u16)(0x4bULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140989A16_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x4cULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x4dULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x4eULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x99ULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x9aULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x9bULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x9cULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x9dULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(0x9fULL);
    return F_140989933_sub_140989AB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098B870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14098B880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427781D8));
    rax = F_1409815D0_sub_14098B880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B8B1;
    *(u16*)(rbx + 0xd8) = (u16)(((*(u16*)(rbx + 0xd8)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xd8)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xd8)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xb8);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098B880(rcx, rdx, r8, r9);
    L_14098B8B1:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427781E8));
    rax = F_1409815D0_sub_14098B880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B8E2;
    *(u16*)(rbx + 0xd8) = (u16)(((*(u16*)(rbx + 0xd8)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xd8)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xd8)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xc8);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098B880(rcx, rdx, r8, r9);
    L_14098B8E2:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427781CC));
    rax = F_1409815D0_sub_14098B880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B911;
    rdx = (u64)(rbx + 0xb0);
    rcx = (u64)(rax);
    rax = F_140980F00_sub_14098B880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B911;
    *(u16*)(rbx + 0xd8) = (u16)(((*(u16*)(rbx + 0xd8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xd8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xd8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14098B911:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427781F8));
    rax = F_1409815D0_sub_14098B880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B940;
    rdx = (u64)(rbx + 0xb4);
    rcx = (u64)(rax);
    rax = F_140980F00_sub_14098B880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098B940;
    *(u16*)(rbx + 0xd8) = (u16)(((*(u16*)(rbx + 0xd8)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xd8)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xd8)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14098B940:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F220_sub_14098B880(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988450));
    rcx = (u64)(rbx);
    rax = F_14098B480_sub_14098B880(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1409875D0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098B880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098B9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rbx = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14098B9B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098B9B5(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140987660));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14098BBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098BBE0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1409876B0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098BBE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098BC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xc8);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098BC70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778390));
    rax = F_1409815D0_sub_14098BC70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098BCC2;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098BCC2;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xa8);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098BC70(rcx, rdx, r8, r9);
    L_14098BCC2:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778398));
    rax = F_1409815D0_sub_14098BC70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098BCF9;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098BC70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffefULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffefULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffefULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098BCF9:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098BC70(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140987820));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098BC70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098BD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x2000000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x2000000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x2000000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098BF80_sub_14098BD70(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14098BF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x800000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x800000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x800000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142778D58));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_14098BF80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098BFD0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098BFD0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x168);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098BF80(rcx, rdx, r8, r9);
    L_14098BFD0:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778D68));
    rax = F_1409815D0_sub_14098BF80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098C006;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098C006;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x178);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098BF80(rcx, rdx, r8, r9);
    L_14098C006:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_14098C1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142779010));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_14098C1A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098C1F2;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098C1F2;
    *(u16*)(rbx + 0x188) = (u16)(((*(u16*)(rbx + 0x188)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x188)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x188)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098C1A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x188) = (u16)(((*(u16*)(rbx + 0x188)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x188)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x188)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x188) = (u16)(((*(u16*)(rbx + 0x188)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x188)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x188)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098C1F2:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098C0B0_sub_14098C1A0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1409880E0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098C1A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098C280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_14098C280(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1401FE820));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098C280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098C5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdi = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_14098C5A0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988170));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098C5A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098C6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098C6B0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140988250));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098C6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098C990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098C990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098CDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778EE0));
    rax = F_1409815D0_sub_14098CDB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098CDF3;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (0x800000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x800000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x800000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098CDB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) & (0xffbfffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xffbfffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xffbfffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (0x16ULL)));
    zf = ((u32)((((u32)(rax)) << (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098CDF3:;
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    rdx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_14098CDB0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_140988880));
    rcx = (u64)(rbx);
    rax = F_14098B480_sub_14098CDB0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_140988510));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098CDB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098D1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x80000000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x80000000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x80000000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427784E0));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_14098D1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098D23A;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xa8);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098D1C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098D1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988830));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098D1C0(rcx, rdx, r8, r9);
    L_14098D23A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_14098DFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdi = (u64)(rdx);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_1426A1208));
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_14098DFC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098E009;
    *(u16*)(rbx + 0xe0) = (u16)(((*(u16*)(rbx + 0xe0)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xe0)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xe0)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xa0);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098DFC0(rcx, rdx, r8, r9);
    L_14098E009:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778160));
    rax = F_1409815D0_sub_14098DFC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098E03A;
    *(u16*)(rbx + 0xe0) = (u16)(((*(u16*)(rbx + 0xe0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xe0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xe0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xb0);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098DFC0(rcx, rdx, r8, r9);
    L_14098E03A:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_14277814C));
    rax = F_1409815D0_sub_14098DFC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098E06B;
    *(u16*)(rbx + 0xe0) = (u16)(((*(u16*)(rbx + 0xe0)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xe0)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xe0)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xd0);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098DFC0(rcx, rdx, r8, r9);
    L_14098E06B:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778154));
    rax = F_1409815D0_sub_14098DFC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098EC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1409895E0));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098EC00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098EDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778350));
    rax = F_1409815D0_sub_14098EDC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098EE06;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098EE06;
    *(u16*)(rbx + 0x110) = (u16)(((*(u16*)(rbx + 0x110)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x110)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x110)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x118);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098EDC0(rcx, rdx, r8, r9);
    L_14098EE06:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14098EE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_140989630));
    rcx = (u64)(rbx);
    rax = F_14098B480_sub_14098EE20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098EE40;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14098EE40:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14098F6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142779058));
    rax = F_1409815D0_sub_14098F6B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F6EB;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098F6EB;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098F6B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xfffffff7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(rax*8);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098F6EB:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142779070));
    rax = F_1409815D0_sub_14098F6B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F727;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098F727;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098F6B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) & (0xffffffdfULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa0)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098F727:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_140990420_sub_14098F6B0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_1409898E0));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098F6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098F760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425F0704));
    rax = F_1409815D0_sub_14098F760(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F7A1;
    *(u16*)(rbx + 0xb8) = (u16)(((*(u16*)(rbx + 0xb8)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb8)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb8)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0xc0);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098F760(rcx, rdx, r8, r9);
    L_14098F7A1:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_14098F860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1409898F0));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098F860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098F8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098F8F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098F900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x90)) | (0x10000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425F0704));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1409815D0_sub_14098F900(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F94B;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x178);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098F900(rcx, rdx, r8, r9);
    L_14098F94B:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778DF8));
    rax = F_1409815D0_sub_14098F900(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F97C;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x168);
    r9 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_14098F900(rcx, rdx, r8, r9);
    L_14098F97C:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778E08));
    rax = F_1409815D0_sub_14098F900(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098F9B2;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098F900(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098F9B2:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098D4F0_sub_14098F900(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_140988880));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098F900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098FB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (sf) goto L_14098FBB0;
    rdx = (u64)(u32)((u64)(&g_rip_142778B10));
    rax = F_1409815D0_sub_14098FB60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098FBA5;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098FBA5;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140980BC0_sub_14098FB60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) & (0xfffffbffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffbffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) & (0xfffffbffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (0xaULL)));
    zf = ((u32)((((u32)(rax)) << (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14098FBA5:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778B20));
    L_14098FBB0:;
    rax = F_1409815D0_sub_14098FB60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098FBDC;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14098FBDC;
    rdx = (u64)(rbx + 0x168);
    rcx = (u64)(rax);
    rax = F_1409811D0_sub_14098FB60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14098FBDC;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x160)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14098FBDC:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098BE80_sub_14098FB60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14098FBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_14098A100));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_14098FBF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409901A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140986520_sub_1409901A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1425F0704));
    rax = F_1409815D0_sub_1409901A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409901D6;
    *(u16*)(rbx + 0x130) = (u16)(((*(u16*)(rbx + 0x130)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x130)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x130)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x140);
    r9 = (u64)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_1409901A0(rcx, rdx, r8, r9);
    L_1409901D6:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_142778694));
    rax = F_1409815D0_sub_1409901A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140990207;
    *(u16*)(rbx + 0x130) = (u16)(((*(u16*)(rbx + 0x130)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x130)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x130)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx + 0x160);
    r9 = (u64)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140986520_sub_1409901A0(rcx, rdx, r8, r9);
    L_140990207:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rdx = (u64)((u64)(&g_rip_1427786A0));
    *(u8*)(rbx + 0x13c) = (u8)(2ULL);
    rax = F_1409815D0_sub_1409901A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099023E;
    *(u16*)(rbx + 0x130) = (u16)(((*(u16*)(rbx + 0x130)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x130)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x130)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14099023E;
    rdx = (u64)(rbx + 0x13c);
    rcx = (u64)(rax);
    rax = F_140980CB0_sub_1409901A0(rcx, rdx, r8, r9);
    L_14099023E:;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rdx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = F_14098F010_sub_1409901A0(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_14098A210));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14098B480_sub_1409901A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140990CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140990CA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xe8));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140990CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_140991850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((u16)(rdx));
    rcx = (u64)(u32)((u16)(rdx));
    rax = F_142363310_sub_140991850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140991875;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142363260_sub_140991850(rcx, rdx, r8, r9);
    goto L_1409918C9;
    L_140991875:;
    rbx = (u64)(u32)((((u32)(rbx)) - (1ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(1ULL)); cf = ((u32)((u32)(rbx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rbx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1409918B5;
    rbx = (u64)(u32)((((u32)(rbx)) - (3ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(3ULL)); cf = ((u32)((u32)(rbx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rbx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14099189F;
    rbx = (u64)(u32)((((u32)(rbx)) - (1ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(1ULL)); cf = ((u32)((u32)(rbx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rbx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14099189F;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1409918DA;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_1423630A0_sub_140991850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409918DA;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_1423632D0_sub_140991850(rcx, rdx, r8, r9);
    goto L_1409918C9;
    L_14099189F:;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142362F20_sub_140991850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409918DA;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142362F20_sub_140991850(rcx, rdx, r8, r9);
    goto L_1409918C9;
    L_1409918B5:;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142362EE0_sub_140991850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409918DA;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142363220_sub_140991850(rcx, rdx, r8, r9);
    L_1409918C9:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409918DA;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409918DA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) - (0x30ULL)));
    zf = ((u16)((u16)(rdi)) == (u16)(0x30ULL)); cf = ((u16)((u16)(rdi)) < (u16)(0x30ULL)); sf = ((u16)((((u16)(rdi)) - (0x30ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) - (0x30ULL)));
    zf = ((u16)((u16)(rcx)) == (u16)(0x30ULL)); cf = ((u16)((u16)(rcx)) < (u16)(0x30ULL)); sf = ((u16)((((u16)(rcx)) - (0x30ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1409925D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x4800000eULL);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_140993490_sub_1409925D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_140993490_sub_1409925D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140992F92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409933B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(u32)((u8)(r9));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    return rax;
}

u64 sub_1409937E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 7))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 7)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 7)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi + 4) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 8) = (u16)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0xc))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0xc))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0xc))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0xc)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140993AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x30ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rax)) - (0x30ULL))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140993AFC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140993AFC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140993B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x30ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rax)) - (0x30ULL))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140993B3C;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140993B3C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140993BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140993BBC;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140993BBC;
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (0x30ULL)));
    zf = ((u16)((u16)(rax)) == (u16)(0x30ULL)); cf = ((u16)((u16)(rax)) < (u16)(0x30ULL)); sf = ((u16)((((u16)(rax)) - (0x30ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140993BBC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140993BBC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1409951F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140995370_sub_1409951F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x840));
    rsp = (u64)(((rsp) + (0x830ULL)));
    zf = ((u64)(((rsp) + (0x830ULL))) == 0); sf = ((u64)(((rsp) + (0x830ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140995D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C1AF30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_140995D90(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax + 0x40) = (u16)(r11);
    rcx = (u64)(rax + 0x38);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rcx) = (u16)(rcx);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x40) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)((u32)(r11));
    *(u16*)(rax + 0x30) = (u16)((u32)(r11));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140995E3F;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140995E23;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140995E23;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140995E2A;
    L_140995E23:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140995E2A:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_140995E3F:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140995E85;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140995E85;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140995E6F;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_140995E6F:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140995E85:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409960D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbx);
    *(u16*)(rdx + 8) = (u16)(rbx);
    r11 = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140996320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2598f08ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(&g_rip_142F2EB20) = (u16)(rdi);
    *(u16*)(&g_rip_142F2F290) = (u16)(rdi);
    rax = F_1409922B0_sub_140996320(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D20CD8));
    rax = F_14026FD80_sub_140996320(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142D20CF8));
    rbx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099639C;
    L_140996360:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142D20D00));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140996395;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140996395;
    rax = (u64)(*(u16*)(&g_rip_142D20CD0));
    rcx = (u64)((u64)(&g_rip_142D20CD0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142D20CF8));
    goto L_140996360;
    L_140996395:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140996360;
    L_14099639C:;
    *(u16*)(&g_rip_142D20CF0) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C473A0_sub_140996320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14099C140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142779998));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1420F91B0_sub_14099C140(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x10);
    rax = F_1420F91B0_sub_14099C140(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099C17D;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14099C140(rcx, rdx, r8, r9);
    L_14099C17D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14099C8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x148));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408A0040_sub_14099C8A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    return rax;
}

u64 sub_14099C950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1408A0040_sub_14099C950(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14099C950(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1408A0040_sub_14099C950(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x208);
    rax = F_14022D4A0_sub_14099C950(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x210));
    rcx = (u64)(*(u16*)(rdi + 0x208));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14099C9C3;
    rax = (u64)(u32)(*(u16*)(rsi + 0x144));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14099C9C3:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1408A0040_sub_14099C950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x34));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    return rax;
}

u64 sub_14099CA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(r9));
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB67;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB67;
    *(u8*)(rdx) = (u8)(0ULL);
    r9 = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_14099CA40(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB67;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB17;
    rcx = (u64)(rax + 8);
    rax = F_14099C640_sub_14099CA40(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB17;
    rcx = (u64)(rsi + 8);
    rax = F_14099C640_sub_14099CA40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u16)(rax));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_14099CA40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB17;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rdx = (u64)(rax + 4);
    rax = (u64)((u64)(&g_rip_1425E1615));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14099CAE3;
    rcx = (u64)(rax);
    goto L_14099CAE6;
    L_14099CAE3:;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_14099CAE6:;
    rdx = (u64)((long long)(short)(*(u16*)(rsi + 4)));
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CAF6;
    rax = (u64)(rsi + rdx);
    L_14099CAF6:;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_142779A94));
    rcx = (u64)(rbx);
    rdx = (u64)(rdi);
    r9 = (u64)(rax);
    rax = F_14020C130_sub_14099CA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_14099CB69;
    L_14099CB17:;
    rax = (u64)((long long)(short)(*(u16*)(rsi + 4)));
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14099CB2F;
    rax = (u64)((u64)(&g_rip_1425E1615));
    goto L_14099CB32;
    L_14099CB2F:;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_14099CB32:;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_14099CB56;
    L_14099CB40:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 1);
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099CB60;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14099CB40;
    L_14099CB56:;
    *(u8*)(rbx) = (u8)(0ULL);
    L_14099CB60:;
    rax = (u64)(u32)(1ULL);
    goto L_14099CB69;
    L_14099CB67:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14099CB69:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14099CDC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141A51200_sub_14099CDC3(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(rsp + 0x54);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14099D520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x79c08545ULL)));
    zf = ((u32)((((u32)(rax)) & (0x79c08545ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x79c08545ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4 - 0x3f) = (u16)(((*(u16*)(rbx + rcx*4 - 0x3f)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x3f)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x3f)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14099D6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14099D716;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099D716;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14099D700;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_14099D700:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14099D716:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14099DC5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x2b) = (u8)(((*(u8*)(rcx + 0x2b)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x2b)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x2b)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_142383F90_sub_14099DC5E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_14099DD16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142383F90_sub_14099DD16(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_14099DD2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_142383F90_sub_14099DD2E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14099DF65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14099DF82;
    rax = (u64)(u32)(*(u8*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14099DF82:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14099DFD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(r8 + 8));
    return rax;
}

u64 sub_14099E6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14099E6C0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdi) = (u8)((u8)(rax));
    rdi = (u64)(rdi + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14099E6C0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x38));
    return F_14099E790_sub_14099E6C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14099EBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_14099EEC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_14099ED70_sub_14099EEC8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14099EF74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14099EF8A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14099EF8A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14099EF91;
    L_14099EF8A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14099EF91:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14099F5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14099F5C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A0020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1409A0032;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdi = (u64)(u32)((((u32)(rdi)) + (2ULL)));
    zf = ((u32)((((u32)(rdi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1409A0032;
    rdi = (u64)(u32)(1ULL);
    L_1409A0032:;
    rbx = (u64)(*(u16*)(rsp + 0x890));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x850ULL)));
    zf = ((u64)(((rsp) + (0x850ULL))) == 0); sf = ((u64)(((rsp) + (0x850ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A0050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x840ULL)));
    zf = ((u64)(rsp) == (u64)(0x840ULL)); cf = ((u64)(rsp) < (u64)(0x840ULL)); sf = ((u64)(((rsp) - (0x840ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0x270020ULL);
    *(u16*)(rsp + 0x34) = (u16)(0x2dULL);
    rbx = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409A0088;
    rdi = (u64)(u32)(rdx + 2);
    return F_1409A0342_sub_1409A0050(rcx, rdx, r8, r9);
    L_1409A0088:;
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdx = (u64)(u32)(0x400ULL);
    return rax;
}

u64 sub_1409A3030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A3963(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_1409A4D4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r12 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r13) = (u16)(r15);
    *(u16*)(r13 + 8) = (u16)(rbx);
    rax = (u64)(r12 + r12*4);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x10) = (u16)(rcx);
    *(u8*)(r13 + 0x18) = (u8)(0ULL);
    return F_1409A4D46_sub_1409A4D4E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409A5542(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x18083) = (u8)(((*(u8*)(rbx + 0x18083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x18087) = (u8)(((*(u8*)(rcx + 0x18087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x18087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x18087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x18483) = (u8)(((*(u8*)(rbx + 0x18483)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18483)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18483)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x18487) = (u8)(((*(u8*)(rcx + 0x18487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x18487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x18487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x18883) = (u8)(((*(u8*)(rbx + 0x18883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x18887) = (u8)(((*(u8*)(rcx + 0x18887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x18887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x18887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x18c83) = (u8)(((*(u8*)(rbx + 0x18c83)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18c83)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18c83)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x18c87) = (u8)(((*(u8*)(rcx + 0x18c87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x18c87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x18c87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x19083) = (u8)(((*(u8*)(rbx + 0x19083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x19083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x19083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x19087) = (u8)(((*(u8*)(rcx + 0x19087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x19087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x19087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x19483) = (u8)(((*(u8*)(rbx + 0x19483)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x19483)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x19483)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x19487) = (u8)(((*(u8*)(rcx + 0x19487)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x19487)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x19487)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x19883) = (u8)(((*(u8*)(rbx + 0x19883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x19883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x19883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x19887) = (u8)(((*(u8*)(rcx + 0x19887)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x19887)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x19887)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A56B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140849FC0_sub_1409A56B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    return rax;
}

u64 sub_1409A5902(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    return rax;
}

u64 sub_1409A5AB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1408168B0_sub_1409A5AB9(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409A5AB9(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1408168B0_sub_1409A5AB9(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1409A5B62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A5B71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1408168B0_sub_1409A5B71(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A5BFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A5E41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140849FC0_sub_1409A5E41(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140849FC0_sub_1409A5E41(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409A5E41(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140849FC0_sub_1409A5E41(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1409A5FC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1409A621C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_1409A621C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409A6255;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409A6255:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A63EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1409A63EC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409A6425;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409A6425:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1409A6433(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140807DF0_sub_1409A6433(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A6527(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1409A6646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1409A66F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x416607e0) = (u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_1409A68C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xb496) = (u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xb496)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x37) = (u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A6BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14074DD60_sub_1409A6BE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1409A6CC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408059C0_sub_1409A6CC4(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A6DD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 2));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A6DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1409A6E77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1409A6F93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL)));
    zf = ((u8)((((u8)(rax)) + (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x19ULL)));
    zf = ((u8)((((u8)(rax)) + (0x19ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x19ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A6FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1409A7115(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x4e) = (u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1408168B0_sub_1409A7115(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A71BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1409A71D1;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409A71D1:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    return rax;
}

u64 sub_1409A71E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140849FC0_sub_1409A71E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140849FC0_sub_1409A71E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409A71E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140849FC0_sub_1409A71E0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_1409A71E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409A72C4;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409A72C4:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140849FC0_sub_1409A71E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A7384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_1409A75D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140750640_sub_1409A75D1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140750640_sub_1409A75D1(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409A75D1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140750640_sub_1409A75D1(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1409A9190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409A9246(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rcx*4 - 0x5b) = (u16)((*(u16*)(rcx + rcx*4 - 0x5b)) - 1); zf = ((u16)(*(u16*)(rcx + rcx*4 - 0x5b)) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x3fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f88)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1409A9273;
    rcx = (u64)(*(u16*)(rbp + 0x1f78));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1409A9246(rcx, rdx, r8, r9);
    L_1409A9273:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x24));
    r9 = (u64)(rbp + 0x6020);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD79D0));
    return rax;
}

u64 sub_1409A9288(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1408634B0_sub_1409A9288(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409A9A81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x14a) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409A9F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(u32)((u32)(rdx));
    if (!zf) goto L_1409A9FB2;
    rbp = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409A9FB2;
    rdi = (u64)(rcx + 8);
    L_1409A9F90:;
    rsi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409A9FA8;
    rcx = (u64)(rsi);
    rax = F_1409A6660_sub_1409A9F60(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u16)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1409A9FCF;
    L_1409A9FA8:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1409A9F90;
    L_1409A9FB2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1409A9FB4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409A9FCF:;
    rcx = (u64)(rsi);
    rax = F_1409A7320_sub_1409A9F60(rcx, rdx, r8, r9);
    goto L_1409A9FB4;
    return rax;
}

u64 sub_1409AAFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x16c91ULL);
    *(u8*)(rbx + 0x4800c3c2) = (u8)(((*(u8*)(rbx + 0x4800c3c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x4800c3c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4800c3c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x4dad5852ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x4dad5852ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x4dad5852ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1409A9710_sub_1409AAFC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409AB319(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1409AB344;
    r10 = (u64)(*(u16*)(r10 + 0x68));
    L_1409AB320:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409AB32A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1409AB32E;
    L_1409AB32A:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1409AB348;
    L_1409AB32E:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1409AB320;
    L_1409AB344:;
    rdx = (u64)(r9 + r14*8);
    L_1409AB348:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(r9 + r14*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409AB35B;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    return F_1409AB39F_sub_1409AB319(rcx, rdx, r8, r9);
    L_1409AB35B:;
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    return F_1409AB39F_sub_1409AB319(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rsi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1409AB39F_sub_1409AB319(rcx, rdx, r8, r9);
    rax = F_1408168B0_sub_1409AB319(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_1409ABC2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    rdx = (u64)(u32)(rcx + 0x2c);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(u32)(0xaULL);
    rax = F_1409A38C0_sub_1409ABC2E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x178));
    *(u16*)(rdi + 0xaa) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x17a));
    *(u16*)(rdi + 0xac) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x17c));
    *(u16*)(rdi + 0xae) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x17e));
    *(u16*)(rdi + 0xb0) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x148));
    *(u8*)(rdi + 0xc1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x149));
    *(u8*)(rdi + 0xc2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x14a));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0xc3) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409ABD07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1409AC9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r10 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409AC9E2;
    rdx = (u64)(u32)(rcx - 1);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BA2B88));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140962600_sub_1409AC9A0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14020C130_sub_1409AC9A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409AC9E2:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142D22D30));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    return rax;
}

u64 sub_1409ACC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407BCB70_sub_1409ACC60(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1407BCB70_sub_1409ACC60(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409ACC60(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407BCB70_sub_1409ACC60(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1409ACC60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409ACD22;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409ACD22:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407BCB70_sub_1409ACC60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409AD0C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1409AD0C1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409AD105;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409AD105:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1409AD113(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_1409AD1FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1409AD2A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_1409AD2A7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409AD2E4;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409AD2E4:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1409AD505(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rax = F_1416B4320_sub_1409AD505(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1409AF5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1409B080B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x78dbe8ca) = (u8)(((*(u8*)(rbx + 0x78dbe8ca)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x78dbe8ca)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x78dbe8ca)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0ULL);
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_14277A6B8));
    rcx = (u64)(u32)(rdx - 2);
    rax = F_1414C80F0_sub_1409B080B(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(0xffffULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1409B244B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1409B2280));
    rax = F_1403E7E00_sub_1409B244B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1401FE120));
    rax = F_1403E7E20_sub_1409B244B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142D23AF0));
    return rax;
}

u64 sub_1409B29DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_1406CCE40_sub_1409B29DB(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rsi));
    r9 = (u64)((u64)(&g_rip_1425E5240));
    *(u16*)(rsp + 0x38) = (u16)(0x2000ULL);
    r8 = (u64)(u32)(rsi + 0x10);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_1409B4F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x40) = (u8)(1ULL);
    *(u16*)(rcx) = (u16)(rdi);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1409B50A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rax = F_1409B4C10_sub_1409B50A6(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409B6710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_142D23BB0));
    rdi = (u64)(u32)(2ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1409B6730:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    rcx = (u64)(rbp + 0x30);
    *(u8*)(rbp - 0x13) = (u8)((u8)(rax));
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rbp + 0x38) = (u16)(0x11ULL);
    *(u16*)(rbp + 0x3c) = (u16)(7ULL);
    rax = (u64)(*(u16*)(rbp + 0x38));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u8*)(rbp + 0x2a) = (u8)(1ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rsi));
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    *(u16*)(rbp - 8) = (u16)((u32)(rsi));
    *(u8*)(rbp - 0x2a) = (u8)(4ULL);
    rax = F_1414FD0C0_sub_1409B6710(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_142726938));
    *(u16*)(rbp + 0x28) = (u16)(0xdULL);
    *(u8*)(rbp + 0x2a) = (u8)(0xfULL);
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(rbp - 0x30);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rbp - 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BABA44));
    *(u8*)(rbp - 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    *(u8*)(rbp - 4) = (u8)(0xeULL);
    rax = F_1403E4510_sub_1409B6710(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_142726938));
    *(u16*)(rbx - 0x10) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp + 0x28) = (u16)(0xdULL);
    *(u8*)(rbp + 0x2a) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    rax = F_1403E4510_sub_1409B6710(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(rbx + 8);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1409B6730;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409B6C73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409B6C86;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1409B6C8D;
    L_1409B6C86:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1409B6C8D:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    rcx = (u64)(*(u16*)(&g_rip_142BA2DD8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(&g_rip_142BA2DD8) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r15);
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409B9650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1409B965E;
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_1409B9662_sub_1409B9650(rcx, rdx, r8, r9);
    L_1409B965E:;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_1409BA280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1409BA2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14083E5D0_sub_1409BA2D0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14083E5D0_sub_1409BA2D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409BA2D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14083E5D0_sub_1409BA2D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    return rax;
}

u64 sub_1409BA380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14083E5D0_sub_1409BA380(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BA5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_1409BA5F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BA608;
    rax = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1409BA608:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1409BB410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x28);
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u8*)(rsp + 0x128) = (u8)(0ULL);
    L_1409BB430:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BB450;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1409BB430;
    *(u8*)(rcx) = (u8)((u8)(r10));
    L_1409BB450:;
    rax = (u64)(rsp + 0x128);
    rdx = (u64)(((rdx) + (0x102ULL)));
    zf = ((u64)(((rdx) + (0x102ULL))) == 0); sf = ((u64)(((rdx) + (0x102ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1409BB460:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BB480;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1409BB460;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_1409BB480:;
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x24);
    rcx = (u64)((u64)(&g_rip_142B8DAE8));
    rax = F_1406EE960_sub_1409BB410(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x238ULL)));
    zf = ((u64)(((rsp) + (0x238ULL))) == 0); sf = ((u64)(((rsp) + (0x238ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1409BB510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142D23D28));
    r9 = (u64)(u32)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142D23D30));
    r10 = (u64)(rdx + rax*8);
    r8 = (u64)(r10);
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1409BB56C;
    L_1409BB530:;
    rax = (u64)(r8);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1409BB542;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_1409BB542:;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + rax*8)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rdx + rax*8);
    if (!cf) goto L_1409BB555;
    rdx = (u64)(rcx + 8);
    goto L_1409BB558;
    L_1409BB555:;
    r8 = (u64)(rcx);
    L_1409BB558:;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409BB530;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1409BB56C;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1409BB56C;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    return rax;
    L_1409BB56C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1409BC2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x76158a40) = (u16)((*(u16*)(r13 - 0x76158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x76158a40)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14277B310));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x26ULL);
    rcx = (u64)(u32)(0x145ULL);
    rax = F_14020ACA0_sub_1409BC2E0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rsi = (u64)(u32)(5ULL);
    L_1409BC310:;
    rdx = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(u32)(0x41ULL);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1405B8900_sub_1409BC2E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x41ULL)));
    zf = ((u64)(((rbx) + (0x41ULL))) == 0); sf = ((u64)(((rbx) + (0x41ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1409BC310;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rdi + 0x70);
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_1409BC2E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x74);
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_1409BC2E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x78);
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_1409BC2E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x7c);
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_1409BC2E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BC9A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1409BC9A4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1409BC9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C1BA30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x58ULL)));
    zf = ((u64)(((rcx) + (0x58ULL))) == 0); sf = ((u64)(((rcx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_1409BC9C0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)((u32)(r11));
    *(u16*)(rax + 0x38) = (u16)(r11);
    *(u16*)(rax + 0x40) = (u16)(r11);
    *(u16*)(rax + 0x48) = (u16)(r11);
    *(u16*)(rax + 0x50) = (u16)((u32)(r11));
    *(u8*)(rax + 0x54) = (u8)(1ULL);
    *(u16*)(rax + 0x30) = (u16)(r11);
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BCA70;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409BCA54;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BCA54;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1409BCA5B;
    L_1409BCA54:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1409BCA5B:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_1409BCA70:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409BCAB6;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BCAB6;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1409BCAA0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_1409BCAA0:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409BCAB6:;
    rax = (u64)(r10);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BCF9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1409BFFD0_sub_1409BCF9A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx + 0x20);
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1409BCFC0;
    rax = F_1409BD300_sub_1409BCF9A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(r14);
    L_1409BCFC0:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rsi = (u64)(((rsi) + (0x88ULL)));
    zf = ((u64)(((rsi) + (0x88ULL))) == 0); sf = ((u64)(((rsi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x64));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x18);
    return rax;
}

u64 sub_1409BD12E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1409BD300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_1409BD79E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1409BD830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140840660_sub_1409BD830(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BD9E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x41ULL)));
    zf = ((u8)((((u8)(rax)) & (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140840660_sub_1409BD9E1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BDA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1409BDA36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_140840660_sub_1409BDA36(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_1409BDAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140840660_sub_1409BDAB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140840660_sub_1409BDAB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409BDAB0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140840660_sub_1409BDAB0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1409BDAB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409BDB91;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409BDB91:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140840660_sub_1409BDAB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BDB21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140840660_sub_1409BDB21(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1409BDB21(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140840660_sub_1409BDB21(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1409BDB21(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    return rax;
}

u64 sub_1409BDB6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1409BDB91;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1409BDB91:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1409BDBB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140840660_sub_1409BDBB3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1409BDC12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1407E4860_sub_1409BDC12(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142BA2F58));
    return rax;
}

u64 sub_1409BDDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1409BF6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409BF8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1409BF96C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BA2F38));
    rbx = (u64)(u32)((u32)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BF9CC;
    L_1409BF990:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142BA2F40));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1409BF9C5;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1409BF9C5;
    rax = (u64)(*(u16*)(&g_rip_142BA2F10));
    rcx = (u64)((u64)(&g_rip_142BA2F10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BA2F38));
    goto L_1409BF990;
    L_1409BF9C5:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1409BF990;
    L_1409BF9CC:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(&g_rip_142BA2F30) = (u16)((u32)(rbp));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
