#include "wow/types.h"

namespace wow {

extern int check9(void* c);
extern void set9(bool flag);

bool sub_140249B20(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249B60(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249740(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

extern void* g_sub_14024BFE0;
void sub_14024BFE0(void* a) { void* o = g_sub_14024BFE0; (*reinterpret_cast<void(***)(void*, void*)>(o))[46](o, a); }
extern void T_sub_1402753C0(void*, u32, void*);
void sub_1402753C0(void* a, void* b) { T_sub_1402753C0(a, 0x100, b); }

bool sub_140274400(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

extern u32 gi_sub_14027ADF0; extern void T_sub_14027ADF0(void*, double);
u32 sub_14027ADF0(void* a) { T_sub_14027ADF0(a, (double)(i32)gi_sub_14027ADF0); return 1; }

void sub_14024EF40(u8* a, void** b, u32* c) { reinterpret_cast<void (*)(void*, u32)>(*reinterpret_cast<void**>(a + 8))(*b, *c); }

extern u32 gi_sub_1402779E0; extern void T_sub_1402779E0(void*, double);
u32 sub_1402779E0(void* a) { T_sub_1402779E0(a, (double)(i32)gi_sub_1402779E0); return 1; }
extern u32 gi_sub_1416CF0E0; extern void T_sub_1416CF0E0(void*, double);
u32 sub_1416CF0E0(void* a) { T_sub_1416CF0E0(a, (double)(i32)gi_sub_1416CF0E0); return 1; }
extern u32 gi_sub_1416CF100; extern void T_sub_1416CF100(void*, double);
u32 sub_1416CF100(void* a) { T_sub_1416CF100(a, (double)(i32)gi_sub_1416CF100); return 1; }
extern u32 gi_sub_1418656A0; extern void T_sub_1418656A0(void*, double);
u32 sub_1418656A0(void* a) { T_sub_1418656A0(a, (double)(i32)gi_sub_1418656A0); return 1; }
extern u32 gi_sub_141866600; extern void T_sub_141866600(void*, double);
u32 sub_141866600(void* a) { T_sub_141866600(a, (double)(i32)gi_sub_141866600); return 1; }

u8* sub_140253E40(u8* p, i32 i) { u8* b = *reinterpret_cast<u8**>(p + 0x20); if (!b || (u32)i > 0x1c) return 0; return b - (long long)i + 0x1c; }

extern void A_sub_140247630(u32, void*, void*); extern void B_sub_140247630(void*);
void sub_140247630(u8* a, u8* b) { if (*reinterpret_cast<u32*>(a + 0x2f0) != *reinterpret_cast<u32*>(b) || *reinterpret_cast<u32*>(a + 0x2f4) != *reinterpret_cast<u32*>(b + 4)) { *reinterpret_cast<u64*>(a + 0x2f0) = *reinterpret_cast<u64*>(b); A_sub_140247630(0, a + 0xe38, a); B_sub_140247630(a); } }



extern u8 vt_sub_140253CE0; extern void A_sub_140253CE0(void*); extern void B_sub_140253CE0(void*, u32);
void* sub_140253CE0(void** p, u8 f) { *p = &vt_sub_140253CE0; A_sub_140253CE0(p); if (f & 1) B_sub_140253CE0(p, 0x28); return p; }

extern void* g_sub_14026F540; extern void T_sub_14026F540(void*);
void sub_14026F540(u8* p, u32 d) { if (d) { if (p[4] & 3) return; *reinterpret_cast<u32*>(p + 0x14) = d; if (d) T_sub_14026F540(g_sub_14026F540); } }

extern "C" __declspec(dllimport) u32 pf_sub_140251000(u16);
u32 sub_140251000(u16* p) { if (*p == 2 || *p == 0x17) return pf_sub_140251000(p[1]); return 0; }


extern void A_sub_140252710(void*); extern void* g_sub_140252710; extern void B_sub_140252710(void*, void*, u32); extern void C_sub_140252710(void*);
void sub_140252710(u8* p, u8 b) { A_sub_140252710(p + 0x1e8); u32 x = *reinterpret_cast<u32*>(p + 0xd4); void* g = g_sub_140252710; p[0x24c] = b; B_sub_140252710(g, p, x); C_sub_140252710(p + 0x1e8); }

extern u8 v1_sub_140253C80, v2_sub_140253C80; extern void A_sub_140253C80(u32, void*); extern void B_sub_140253C80(void*); extern void C_sub_140253C80(void*, u32);
u8* sub_140253C80(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &v1_sub_140253C80; i32 c = *reinterpret_cast<i32*>(p + 0x28); if (c != -1) A_sub_140253C80(c, *reinterpret_cast<void**>(p + 0x30)); *reinterpret_cast<void**>(p) = &v2_sub_140253C80; B_sub_140253C80(p); if (d & 1) C_sub_140253C80(p, 0x38); return p; }

} // namespace wow
