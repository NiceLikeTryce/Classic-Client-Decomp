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


struct G_sub_141BB2C70 { u8 p[8]; void* x; };
extern G_sub_141BB2C70* g_sub_141BB2C70; extern void T_sub_141BB2C70(void*, void*);
void sub_141BB2C70(void* a) { G_sub_141BB2C70* o = g_sub_141BB2C70; T_sub_141BB2C70(o->x, a); }

struct G_sub_141BB2CB0 { u8 p[8]; void* x; };
extern G_sub_141BB2CB0* g_sub_141BB2CB0; extern void T_sub_141BB2CB0(void*, u32, u32, void*);
void sub_141BB2CB0(u32 a, u32* b, void* c) { G_sub_141BB2CB0* o = g_sub_141BB2CB0; T_sub_141BB2CB0(o->x, a, *b, c); }

struct G_sub_141BB3E50 { u8 p[0x48]; void* x; };
extern G_sub_141BB3E50* g_sub_141BB3E50; extern void T_sub_141BB3E50(void*, void*);
void sub_141BB3E50(void* a) { G_sub_141BB3E50* o = g_sub_141BB3E50; T_sub_141BB3E50(o->x, a); }

struct G_sub_141BB1C60 { u8 p[0x28]; void* x; };
extern G_sub_141BB1C60* g_sub_141BB1C60; extern void T_sub_141BB1C60(void*, u32);
void sub_141BB1C60(u32 a) { G_sub_141BB1C60* o = g_sub_141BB1C60; T_sub_141BB1C60(o->x, a); }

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
void sub_141BB2C90(u32 c) { T_sub_141BB2C90(*reinterpret_cast<void**>(g_sub_141BB2C90 + 8), c); }

extern u8* g_sub_141BB3610; extern void T_sub_141BB3610(void*, u32, void*);
void sub_141BB3610(u32 c, void* b) { T_sub_141BB3610(*reinterpret_cast<void**>(g_sub_141BB3610 + 8), c, b); }

extern u8* g_sub_141BB2C50; extern void T_sub_141BB2C50(void*, void*);
void sub_141BB2C50(void* p) { T_sub_141BB2C50(*reinterpret_cast<void**>(g_sub_141BB2C50 + 8), p); }

extern u8* g_sub_141BB2CD0; extern void T_sub_141BB2CD0(void*, u32, void*, void*);
void sub_141BB2CD0(u32 a, void* b, void* c) { T_sub_141BB2CD0(*reinterpret_cast<void**>(g_sub_141BB2CD0 + 8), a, b, c); }

extern void* A_sub_141BB08D0(void*, u8); extern void* B_sub_141BB08D0(void*, void*); extern void* C_sub_141BB08D0(void*, void*);
void* sub_141BB08D0(u8* p, void** b) { if (!p[0x70]) p[0x70] = 1; else A_sub_141BB08D0(p, 0x20); void* r = B_sub_141BB08D0(p, b); A_sub_141BB08D0(r, 0x3d); A_sub_141BB08D0(r, 0x22); r = C_sub_141BB08D0(r, b[1]); return A_sub_141BB08D0(r, 0x22); }

} // namespace wow
