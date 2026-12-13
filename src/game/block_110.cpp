#include "wow/types.h"

namespace wow {

extern void T_sub_141B828B0();
void sub_141B828B0() { T_sub_141B828B0(); }

extern void T_sub_141B82660();
void sub_141B82660() { T_sub_141B82660(); }

extern void T_sub_141B87420(void*, u32, u32);
void sub_141B87420(void* a) { T_sub_141B87420(a, 0, 0xf26000); }




extern u8* g_sub_141BB2CF0;
void* sub_141BB2CF0() { return *reinterpret_cast<void**>(g_sub_141BB2CF0 + 8); }

extern void A_sub_141B90A50(void*, void*); extern void T_sub_141B90A50(void*, void*, u8);
void sub_141B90A50(void* a, void* b, u8 c) { A_sub_141B90A50(a, b); T_sub_141B90A50(a, b, c); }

extern void A_sub_141B60870(void*, void*); extern void T_sub_141B60870(void*, void*, u8);
void sub_141B60870(void* a, void* b, u8 c) { A_sub_141B60870(a, b); T_sub_141B60870(a, b, c); }

extern u8* g1_sub_141BB4310; extern u8 g2_sub_141BB4310; extern void T_sub_141BB4310(void*, void*);

extern u8* g_sub_141BB3890; extern void* A_sub_141BB3890(void*); extern void* B_sub_141BB3890(void*, void*); extern void T_sub_141BB3890(void*);

extern u8* g_sub_141BB2F80; extern void* A_sub_141BB2F80(void*); extern void* B_sub_141BB2F80(void*, u32*); extern void C_sub_141BB2F80(void*);

extern u8* g_sub_141BB2C90; extern void T_sub_141BB2C90(void*, u32);

extern u8* g_sub_141BB3610; extern void T_sub_141BB3610(void*, u32, void*);

extern u8* g_sub_141BB2C50; extern void T_sub_141BB2C50(void*, void*);

extern u8* g_sub_141BB2CD0; extern void T_sub_141BB2CD0(void*, u32, void*, void*);

extern void* A_sub_141BB08D0(void*, u8); extern void* B_sub_141BB08D0(void*, void*); extern void* C_sub_141BB08D0(void*, void*);

void sub_141B81200(u8* p) { p[0x27c] &= 0xf0; *reinterpret_cast<u64*>(p + 0x290) = 0; *reinterpret_cast<u64*>(p + 0x298) = 0; *reinterpret_cast<u64*>(p + 0x2a0) = 0; }

extern void A_sub_141B828C0(u8*); extern u8 g_sub_141B828C0; u8* sub_141B828C0(u8* p) { A_sub_141B828C0(p); *reinterpret_cast<void**>(p) = &g_sub_141B828C0; *reinterpret_cast<u32*>(p + 0x270) = 0; *reinterpret_cast<u64*>(p + 0x278) = 0; *reinterpret_cast<u32*>(p + 0x280) = 0; *reinterpret_cast<u32*>(p + 0x288) = 0; return p; }

extern u8 g1_sub_141B82900, g2_sub_141B82900; extern void A_sub_141B82900(void*, void*, i32, u32); extern void T_sub_141B82900(u8*); void sub_141B82900(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141B82900; void* q = *reinterpret_cast<void**>(p + 0x278); if (q) A_sub_141B82900(q, &g2_sub_141B82900, -2, 0); T_sub_141B82900(p); }

extern void A_sub_141B82940(u8*); extern void T_sub_141B82940(u8*); void sub_141B82940(u8* p) { A_sub_141B82940(p); T_sub_141B82940(p + 0x270); }

extern void A_sub_141BA6000(); extern void B_sub_141BA6000(); extern void C_sub_141BA6000(void*); extern void* g_sub_141BA6000; extern void T_sub_141BA6000(void*); void sub_141BA6000(u64, void* b) { A_sub_141BA6000(); B_sub_141BA6000(); C_sub_141BA6000(b); T_sub_141BA6000(g_sub_141BA6000); }

extern void A_sub_141BA6030(); extern void B_sub_141BA6030(); extern void C_sub_141BA6030(void*); extern void* g_sub_141BA6030; extern void T_sub_141BA6030(void*); void sub_141BA6030(u64, u64, void* c) { A_sub_141BA6030(); B_sub_141BA6030(); C_sub_141BA6030(c); T_sub_141BA6030(g_sub_141BA6030); }

void sub_141BAE7F0(void (**fn)(u32, void*), u32* a, void* b) { (*fn)(*a, b); }

void sub_141BAE8B0(void (**fn)(u32, void*, void*), u32* a, void* b, void* c) { (*fn)(*a, b, c); }

void sub_141BAE8D0(void (**fn)(u32, u32, u64), u32* a, u32* b, u64* c) { (*fn)(*a, *b, *c); }







extern u8* g_sub_141BB2D00; void* sub_141BB2D00() { return *reinterpret_cast<void**>(g_sub_141BB2D00 + 0x38); }



extern void f_sub_141BA3560(); extern void T_sub_141BA3560(void*, u32); void sub_141BA3560() { T_sub_141BA3560(reinterpret_cast<void*>(f_sub_141BA3560), 0); }

extern void A_sub_141BB08D0(u8*, u8); extern u8* B_sub_141BB08D0(u8*, u8*); extern u8* C_sub_141BB08D0(u8*, u64); u8* sub_141BB08D0(u8* p, u8* q) { if (!p[0x70]) p[0x70] = 1; else A_sub_141BB08D0(p, 0x20); u8* a = B_sub_141BB08D0(p, q); A_sub_141BB08D0(a, 0x3d); A_sub_141BB08D0(a, 0x22); a = C_sub_141BB08D0(a, *reinterpret_cast<u64*>(q + 8)); A_sub_141BB08D0(a, 0x22); return a; }









extern u8* g_sub_141BB3E70; void* sub_141BB3E70() { return *reinterpret_cast<void**>(g_sub_141BB3E70 + 0x48); }


extern u8* g_sub_141BB9A90; void* sub_141BB9A90() { return *reinterpret_cast<void**>(g_sub_141BB9A90 + 0x40); }










extern void A_sub_141B9C910(u8*, u64, i32, u8*, u32, u8); void sub_141B9C910(u8* p, u8* q, u32 r, u64* s, u8 t) { signed char c = -1; if (s[0] != *reinterpret_cast<u64*>(q + 0x20) || s[1] != *reinterpret_cast<u64*>(q + 0x28)) c = *reinterpret_cast<signed char*>(q + 0x1c); A_sub_141B9C910(p, *reinterpret_cast<u64*>(q + 0x10), c, q, (r >> 0x19) & 4, t); }

void sub_141BAE800(u64* a, u32* b, u64 c, u64 d, u64* e, u32* f) { auto fn = reinterpret_cast<void (*)(u32, u64, u64, u64, u32)>(*a); fn(*b, c, d, *e, *f); }


extern void A_sub_141B99EE0(u8*); void sub_141B99EE0(u8* p) { u8* x = *reinterpret_cast<u8**>(p + 0x10); if (x) A_sub_141B99EE0(x); u8* a = *reinterpret_cast<u8**>(p); if (a) { u64 b = *reinterpret_cast<u64*>(p + 8); u8* dst = (!(b & 1) && b) ? reinterpret_cast<u8*>(b + (i32)((u32)(u64)p - *reinterpret_cast<u32*>(a + 8))) : reinterpret_cast<u8*>(b & ~1ULL); *reinterpret_cast<u8**>(dst) = a; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); } *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; }

extern u8 A_sub_141BA6060(); extern u64* B_sub_141BA6060(); extern signed char C_sub_141BA6060(); extern u8* D_sub_141BA6060(u64*, i32, u8*, u32); extern u8 g_sub_141BA6060; extern void E_sub_141BA6060(u8*); void sub_141BA6060(u8* p) { if (!A_sub_141BA6060()) return; u64* a = B_sub_141BA6060(); if (a[0] == *reinterpret_cast<u64*>(p + 0x430) && a[1] == *reinterpret_cast<u64*>(p + 0x438)) return; i32 b = C_sub_141BA6060(); u8* c = D_sub_141BA6060(B_sub_141BA6060(), b, &g_sub_141BA6060, 0x13df); if (c) E_sub_141BA6060(c); }

extern u8* g_sub_141BB2F80; extern u8* A_sub_141BB2F80(u8*); extern u8* B_sub_141BB2F80(u8*, u32*); extern u64 C_sub_141BB2F80(u8*); u64 sub_141BB2F80(u32 d) { u8* a = B_sub_141BB2F80(A_sub_141BB2F80(*reinterpret_cast<u8**>(g_sub_141BB2F80 + 0x10)), &d); if (a) return C_sub_141BB2F80(a); return 0; }

extern u8* g_sub_141BB3890; extern u8* A_sub_141BB3890(u8*); extern u8* B_sub_141BB3890(u8*, u8*); extern u64 C_sub_141BB3890(u8*); u64 sub_141BB3890(u8* p) { u8* a = B_sub_141BB3890(A_sub_141BB3890(*reinterpret_cast<u8**>(g_sub_141BB3890 + 0x10)), p); if (a) return C_sub_141BB3890(a); return 0; }

extern u8* g_sub_141BB1C60; extern void A_sub_141BB1C60(u8*, u32); void sub_141BB1C60(u32 d) { A_sub_141BB1C60(*reinterpret_cast<u8**>(g_sub_141BB1C60 + 0x28), d); }

extern u8* g_sub_141BB2C50; extern void A_sub_141BB2C50(u8*, u64); void sub_141BB2C50(u64 d) { A_sub_141BB2C50(*reinterpret_cast<u8**>(g_sub_141BB2C50 + 8), d); }

extern u8* g_sub_141BB2C70; extern void A_sub_141BB2C70(u8*, u64); void sub_141BB2C70(u64 d) { A_sub_141BB2C70(*reinterpret_cast<u8**>(g_sub_141BB2C70 + 8), d); }

extern u8* g_sub_141BB2C90; extern void A_sub_141BB2C90(u8*, u32); void sub_141BB2C90(u32 d) { A_sub_141BB2C90(*reinterpret_cast<u8**>(g_sub_141BB2C90 + 8), d); }

extern u8* g_sub_141BB2CB0; extern void A_sub_141BB2CB0(u8*, u32, u32, u64); void sub_141BB2CB0(u32 a, u32* b, u64 c) { A_sub_141BB2CB0(*reinterpret_cast<u8**>(g_sub_141BB2CB0 + 8), a, *b, c); }

extern u8* g_sub_141BB2CD0; extern void A_sub_141BB2CD0(u8*, u32, u64, u64); void sub_141BB2CD0(u32 a, u64 b, u64 c) { A_sub_141BB2CD0(*reinterpret_cast<u8**>(g_sub_141BB2CD0 + 8), a, b, c); }

extern u8* g_sub_141BB3610; extern void A_sub_141BB3610(u8*, u32, u64); void sub_141BB3610(u32 a, u64 b) { A_sub_141BB3610(*reinterpret_cast<u8**>(g_sub_141BB3610 + 8), a, b); }

extern u8* g_sub_141BB3E50; extern void A_sub_141BB3E50(u8*, u64); void sub_141BB3E50(u64 d) { A_sub_141BB3E50(*reinterpret_cast<u8**>(g_sub_141BB3E50 + 0x48), d); }

extern u8* g_sub_141BB4310; extern u8 h_sub_141BB4310; extern void A_sub_141BB4310(u8*, u8*); void sub_141BB4310() { A_sub_141BB4310(*reinterpret_cast<u8**>(g_sub_141BB4310 + 0xf8), &h_sub_141BB4310); }

void F1_sub_141BBEE30(u32);
void sub_141BBEE30() {
    F1_sub_141BBEE30(0x20);
}

struct E_sub_141B918A0 { u8 p[40]; };
void F1_sub_141B918A0(E_sub_141B918A0*, E_sub_141B918A0*, long long, u8);
void sub_141B918A0(E_sub_141B918A0* c, E_sub_141B918A0* d, u8 r8) { F1_sub_141B918A0(c, d, d - c, r8); }

struct E_sub_141B918E0 { u8 p[40]; };
void F1_sub_141B918E0(E_sub_141B918E0*, E_sub_141B918E0*, long long, u8);
void sub_141B918E0(E_sub_141B918E0* c, E_sub_141B918E0* d, u8 r8) { F1_sub_141B918E0(c, d, d - c, r8); }

u64 sub_141BAE7E0(u64* c, u32* d) { return (*(u64(__fastcall**)(u32))*c)(*d); }

} // namespace wow
