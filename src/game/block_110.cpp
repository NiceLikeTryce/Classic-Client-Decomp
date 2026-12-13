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
void sub_141BB4310() { T_sub_141BB4310(*reinterpret_cast<void**>(g1_sub_141BB4310 + 0xf8), &g2_sub_141BB4310); }

extern u8* g_sub_141BB3890; extern void* A_sub_141BB3890(void*); extern void* B_sub_141BB3890(void*, void*); extern void T_sub_141BB3890(void*);
void sub_141BB3890(void* p) { void* x = B_sub_141BB3890(A_sub_141BB3890(*reinterpret_cast<void**>(g_sub_141BB3890 + 0x10)), p); if (x) T_sub_141BB3890(x); }

extern u8* g_sub_141BB2F80; extern void* A_sub_141BB2F80(void*); extern void* B_sub_141BB2F80(void*, u32*); extern void C_sub_141BB2F80(void*);
void sub_141BB2F80(u32 a) { void* x = B_sub_141BB2F80(A_sub_141BB2F80(*reinterpret_cast<void**>(g_sub_141BB2F80 + 0x10)), &a); if (x) C_sub_141BB2F80(x); }

extern u8* g_sub_141BB2C90; extern void T_sub_141BB2C90(void*, u32);

extern u8* g_sub_141BB3610; extern void T_sub_141BB3610(void*, u32, void*);

extern u8* g_sub_141BB2C50; extern void T_sub_141BB2C50(void*, void*);

extern u8* g_sub_141BB2CD0; extern void T_sub_141BB2CD0(void*, u32, void*, void*);

extern void* A_sub_141BB08D0(void*, u8); extern void* B_sub_141BB08D0(void*, void*); extern void* C_sub_141BB08D0(void*, void*);
void* sub_141BB08D0(u8* p, void** b) { if (!p[0x70]) p[0x70] = 1; else A_sub_141BB08D0(p, 0x20); void* r = B_sub_141BB08D0(p, b); A_sub_141BB08D0(r, 0x3d); A_sub_141BB08D0(r, 0x22); r = C_sub_141BB08D0(r, b[1]); return A_sub_141BB08D0(r, 0x22); }

void sub_141B81200(u8* p) { p[0x27c] &= 0xf0; *reinterpret_cast<u64*>(p + 0x290) = 0; *reinterpret_cast<u64*>(p + 0x298) = 0; *reinterpret_cast<u64*>(p + 0x2a0) = 0; }

extern void A_sub_141B828C0(u8*); extern u8 g_sub_141B828C0; u8* sub_141B828C0(u8* p) { A_sub_141B828C0(p); *reinterpret_cast<void**>(p) = &g_sub_141B828C0; *reinterpret_cast<u32*>(p + 0x270) = 0; *reinterpret_cast<u64*>(p + 0x278) = 0; *reinterpret_cast<u32*>(p + 0x280) = 0; *reinterpret_cast<u32*>(p + 0x288) = 0; return p; }

extern u8 g1_sub_141B82900, g2_sub_141B82900; extern void A_sub_141B82900(void*, void*, i32, u32); extern void T_sub_141B82900(u8*); void sub_141B82900(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141B82900; void* q = *reinterpret_cast<void**>(p + 0x278); if (q) A_sub_141B82900(q, &g2_sub_141B82900, -2, 0); T_sub_141B82900(p); }

extern void A_sub_141B82940(u8*); extern void T_sub_141B82940(u8*); void sub_141B82940(u8* p) { A_sub_141B82940(p); T_sub_141B82940(p + 0x270); }

extern void A_sub_141BA6000(); extern void B_sub_141BA6000(); extern void C_sub_141BA6000(void*); extern void* g_sub_141BA6000; extern void T_sub_141BA6000(void*); void sub_141BA6000(u64, void* b) { A_sub_141BA6000(); B_sub_141BA6000(); C_sub_141BA6000(b); T_sub_141BA6000(g_sub_141BA6000); }

extern void A_sub_141BA6030(); extern void B_sub_141BA6030(); extern void C_sub_141BA6030(void*); extern void* g_sub_141BA6030; extern void T_sub_141BA6030(void*); void sub_141BA6030(u64, u64, void* c) { A_sub_141BA6030(); B_sub_141BA6030(); C_sub_141BA6030(c); T_sub_141BA6030(g_sub_141BA6030); }

void sub_141BAE7F0(void (**fn)(u32, void*), u32* a, void* b) { (*fn)(*a, b); }

void sub_141BAE8B0(void (**fn)(u32, void*, void*), u32* a, void* b, void* c) { (*fn)(*a, b, c); }

void sub_141BAE8D0(void (**fn)(u32, u32, u64), u32* a, u32* b, u64* c) { (*fn)(*a, *b, *c); }

extern u8* g_sub_141BB1C60; extern void T_sub_141BB1C60(void*, u32); void sub_141BB1C60(u32 a) { T_sub_141BB1C60(*reinterpret_cast<void**>(g_sub_141BB1C60 + 0x28), a); }

extern u8* g_sub_141BB2C50; extern void T_sub_141BB2C50(void*, void*); void sub_141BB2C50(void* a) { T_sub_141BB2C50(*reinterpret_cast<void**>(g_sub_141BB2C50 + 8), a); }

extern u8* g_sub_141BB2C70; extern void T_sub_141BB2C70(void*, void*); void sub_141BB2C70(void* a) { T_sub_141BB2C70(*reinterpret_cast<void**>(g_sub_141BB2C70 + 8), a); }

extern u8* g_sub_141BB2C90; extern void T_sub_141BB2C90(void*, u32); void sub_141BB2C90(u32 a) { T_sub_141BB2C90(*reinterpret_cast<void**>(g_sub_141BB2C90 + 8), a); }

extern u8* g_sub_141BB2CB0; extern void T_sub_141BB2CB0(void*, u32, u32, void*); void sub_141BB2CB0(u32 a, u32* b, void* c) { T_sub_141BB2CB0(*reinterpret_cast<void**>(g_sub_141BB2CB0 + 8), a, *b, c); }

extern u8* g_sub_141BB2CD0; extern void T_sub_141BB2CD0(void*, u32, void*, void*); void sub_141BB2CD0(u32 a, void* b, void* c) { T_sub_141BB2CD0(*reinterpret_cast<void**>(g_sub_141BB2CD0 + 8), a, b, c); }

extern u8* g_sub_141BB2D00; void* sub_141BB2D00() { return *reinterpret_cast<void**>(g_sub_141BB2D00 + 0x38); }

extern u8* g_sub_141BB3610; extern void T_sub_141BB3610(void*, u32, void*); void sub_141BB3610(u32 a, void* b) { T_sub_141BB3610(*reinterpret_cast<void**>(g_sub_141BB3610 + 8), a, b); }

extern u8* g_sub_141BB3E50; extern void T_sub_141BB3E50(void*, void*); void sub_141BB3E50(void* a) { T_sub_141BB3E50(*reinterpret_cast<void**>(g_sub_141BB3E50 + 0x48), a); }

} // namespace wow
