#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void sub_142335430(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335560(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_142335580(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_142335BB0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335BD0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335EC0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x4, a3, a4);
}

void sub_142335EE0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

void sub_142335010(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335450(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335BF0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}

void sub_1423352E0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x10, a3, a4);
}
void sub_142335300(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}
void sub_1423357D0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x20, a3, a4);
}

void sub_1423352C0(void* a1, void* a2, void* a3, u64 a4) {
    helper_5(a1, a2, 0x8, a3, a4);
}

extern void A_sub_14233BC60(void*, void*, void*, void*, u32*);
u32 sub_14233BC60(void* a, void* b, void* c, void* d, u32* e) { A_sub_14233BC60(a, b, c, d, e); return *e; }

extern void T1_sub_142314F20(void*, void*, void*, i32); extern void T2_sub_142314F20(void*, void*, void*, i32);
void sub_142314F20(void* a, void* b, void* c, i32 d) { if (d > 1) T1_sub_142314F20(a, b, c, d); else T2_sub_142314F20(a, b, c, d); }

extern void T1_sub_1423159B0(void*, void*, void*, i32); extern void T2_sub_1423159B0(void*, void*, void*, i32);
void sub_1423159B0(void* a, void* b, void* c, i32 d) { if (d > 1) T1_sub_1423159B0(a, b, c, d); else T2_sub_1423159B0(a, b, c, d); }

extern void* g_sub_142307130; extern void* T_sub_142307130(u32); void* sub_142307130(u8* p) { if (p) return T_sub_142307130(*reinterpret_cast<u32*>(p + 0x10)); return &g_sub_142307130; }



extern u32 g_sub_142315C90[]; u32 sub_142315C90(i32 i) { return g_sub_142315C90[i]; }


u32 sub_142307D90(u8* p, u32** q) { u32* r = *q; if (!r) return 8; u8* s = *reinterpret_cast<u8**>(p + 0xf8); if (!s) return 1; *r = *reinterpret_cast<u32*>(s + 0x4834); return 0; }


extern void A_sub_142321EB0(u8*, u8*, u8*); extern void B_sub_142321EB0(u8*); void sub_142321EB0(u8* a, u8* b) { A_sub_142321EB0(a, b, a); B_sub_142321EB0(a); B_sub_142321EB0(b); }

void sub_142312B10(u64* p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; *reinterpret_cast<u32*>(p + 1) = 0; }

long long sub_1423159C0(i32 c, i32* d) { return ((long long)*d * c) >> 0xe; }

void F1_sub_1423212B0(u8*, i32);
void sub_1423212B0(u8* c) {
    i32 d = *(i32*)(c + 0x68);
    if (d > 0x60) d = 0x60;
    F1_sub_1423212B0(c, d);
}

} // namespace wow
