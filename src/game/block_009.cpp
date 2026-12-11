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

} // namespace wow
