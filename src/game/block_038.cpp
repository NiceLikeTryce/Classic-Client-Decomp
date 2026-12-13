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

} // namespace wow
