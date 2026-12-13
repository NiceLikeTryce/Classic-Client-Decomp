#include "wow/types.h"

namespace wow {

extern int try_get113(void* a1, void** out);
extern int use113_ret(void* obj, u32 a2, void* a3, u8 a4);

int sub_141C74160(void* a1, u32 a2, void* a3, u8 a4) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) {
        r = use113_ret(obj, a2, a3, a4);
    }
    return r;
}

extern int use113_ptr(void* obj, void* a2);
extern int use113_u32(void* obj, u32 a2);

int sub_141C737C0(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C76900(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C745B0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}
int sub_141C748C0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}

extern int try_get113_6a(void* a1, void** out);
extern int get_u32_113(void* obj, u32* out);

int sub_141C76200(void* a1, u32* out) {
    void* obj;
    int r = try_get113_6a(a1, &obj);
    if (r != 0) {
        if (out) *out = 0;
        return r;
    }
    return get_u32_113(obj, out);
}

bool sub_141C4C620(u8* a, void* b, u64* c) { *c = (u64)(*a != 0); return true; }

i32 sub_141C45E80(u8* a, u8* b) { i32 x = *reinterpret_cast<i32*>(a + 0x14); i32 y = *reinterpret_cast<i32*>(b + 0x14); if (x > y) return 1; return x >= y ? 0 : -1; }

extern u32 A_sub_141C76710(void*, void**); extern void B_sub_141C76710(void*, u64*);
void sub_141C76710(void* p, u64* b) { void* x; if (A_sub_141C76710(p, &x)) { if (b) *b = 0; return; } B_sub_141C76710(x, b); }

extern u32 A_sub_141C7A630(void*, void**); extern u32 B_sub_141C7A630(void*, u8, u8);
u32 sub_141C7A630(void* a, u8 b) { void* x; u32 r = A_sub_141C7A630(a, &x); if (!r) return B_sub_141C7A630(x, b, 1); return r; }

extern u32 A_sub_141C7A600(void*, void**); extern u32 B_sub_141C7A600(void*, u8, u8);
u32 sub_141C7A600(void* a, u8 b) { void* x; u32 r = A_sub_141C7A600(a, &x); if (!r) return B_sub_141C7A600(x, b, 1); return r; }

extern void* A_sub_141C4D900(void*); extern void B_sub_141C4D900(void*, void*, u32); extern void C_sub_141C4D900(void*);

extern u8 g_sub_141C43A10; extern void A_sub_141C43A10(void*, void*, u32); extern void B_sub_141C43A10(void*, void*, u32, u32);

extern u32 T_sub_141C771D0(void*);

i32 sub_141C45E60(i32* a, i32* b) { i32 x = a[2]; i32 y = b[2]; if (x > y) return 1; return (x >= y) ? 0 : -1; }

extern u32 A_sub_141C74F20(void*, void*, void*);

extern u32 T_sub_141C770E0(void*);
u32 sub_141C770E0(void* p) { if (!p) return 0x25; return T_sub_141C770E0(p); }

extern u32 T_sub_141C77240(void*);
u32 sub_141C77240(void* p) { if (!p) return 0x25; return T_sub_141C77240(p); }

extern u32 T_sub_141C772F0(void*);
u32 sub_141C772F0(void* p) { if (!p) return 0x25; return T_sub_141C772F0(p); }

extern u32 T_sub_141C77410(void*);
u32 sub_141C77410(void* p) { if (!p) return 0x25; return T_sub_141C77410(p); }

extern u32 T_sub_141C77780(void*);
u32 sub_141C77780(void* p) { if (!p) return 0x25; return T_sub_141C77780(p); }

extern u32 T_sub_141C77D80(void*);
u32 sub_141C77D80(void* p) { if (!p) return 0x25; return T_sub_141C77D80(p); }

extern u32 T_sub_141C78270(void*);
u32 sub_141C78270(void* p) { if (!p) return 0x25; return T_sub_141C78270(p); }

extern u32 T_sub_141C77090(void*);
u32 sub_141C77090(void* p) { if (!p) return 0x25; return T_sub_141C77090(p); }
extern u32 T_sub_141C770B0(void*);
u32 sub_141C770B0(void* p) { if (!p) return 0x25; return T_sub_141C770B0(p); }
extern u32 T_sub_141C770C0(void*);
u32 sub_141C770C0(void* p) { if (!p) return 0x25; return T_sub_141C770C0(p); }
extern u32 T_sub_141C77150(void*);
u32 sub_141C77150(void* p) { if (!p) return 0x25; return T_sub_141C77150(p); }
extern u32 T_sub_141C77170(void*);
u32 sub_141C77170(void* p) { if (!p) return 0x25; return T_sub_141C77170(p); }
extern u32 T_sub_141C771F0(void*);
u32 sub_141C771F0(void* p) { if (!p) return 0x25; return T_sub_141C771F0(p); }
extern u32 T_sub_141C77210(void*);
u32 sub_141C77210(void* p) { if (!p) return 0x25; return T_sub_141C77210(p); }
extern u32 T_sub_141C77220(void*);
u32 sub_141C77220(void* p) { if (!p) return 0x25; return T_sub_141C77220(p); }
extern u32 T_sub_141C77250(void*);
u32 sub_141C77250(void* p) { if (!p) return 0x25; return T_sub_141C77250(p); }
extern u32 T_sub_141C77280(void*);
u32 sub_141C77280(void* p) { if (!p) return 0x25; return T_sub_141C77280(p); }
extern u32 T_sub_141C77290(void*);
u32 sub_141C77290(void* p) { if (!p) return 0x25; return T_sub_141C77290(p); }
extern u32 T_sub_141C77300(void*);
u32 sub_141C77300(void* p) { if (!p) return 0x25; return T_sub_141C77300(p); }
extern u32 T_sub_141C77310(void*);
u32 sub_141C77310(void* p) { if (!p) return 0x25; return T_sub_141C77310(p); }
extern u32 T_sub_141C77330(void*);
u32 sub_141C77330(void* p) { if (!p) return 0x25; return T_sub_141C77330(p); }
extern u32 T_sub_141C77340(void*);
u32 sub_141C77340(void* p) { if (!p) return 0x25; return T_sub_141C77340(p); }
extern u32 T_sub_141C77350(void*);
u32 sub_141C77350(void* p) { if (!p) return 0x25; return T_sub_141C77350(p); }
extern u32 T_sub_141C77360(void*);
u32 sub_141C77360(void* p) { if (!p) return 0x25; return T_sub_141C77360(p); }
extern u32 T_sub_141C77370(void*);
u32 sub_141C77370(void* p) { if (!p) return 0x25; return T_sub_141C77370(p); }
extern u32 T_sub_141C773E0(void*);
u32 sub_141C773E0(void* p) { if (!p) return 0x25; return T_sub_141C773E0(p); }
extern u32 T_sub_141C773F0(void*);
u32 sub_141C773F0(void* p) { if (!p) return 0x25; return T_sub_141C773F0(p); }
extern u32 T_sub_141C77420(void*);
u32 sub_141C77420(void* p) { if (!p) return 0x25; return T_sub_141C77420(p); }
extern u32 T_sub_141C77430(void*);
u32 sub_141C77430(void* p) { if (!p) return 0x25; return T_sub_141C77430(p); }
extern u32 T_sub_141C77450(void*);
u32 sub_141C77450(void* p) { if (!p) return 0x25; return T_sub_141C77450(p); }
extern u32 T_sub_141C77460(void*);
u32 sub_141C77460(void* p) { if (!p) return 0x25; return T_sub_141C77460(p); }
extern u32 T_sub_141C77580(void*);
u32 sub_141C77580(void* p) { if (!p) return 0x25; return T_sub_141C77580(p); }
extern u32 T_sub_141C77590(void*);
u32 sub_141C77590(void* p) { if (!p) return 0x25; return T_sub_141C77590(p); }
extern u32 T_sub_141C775A0(void*);
u32 sub_141C775A0(void* p) { if (!p) return 0x25; return T_sub_141C775A0(p); }
extern u32 T_sub_141C77790(void*);
u32 sub_141C77790(void* p) { if (!p) return 0x25; return T_sub_141C77790(p); }
extern u32 T_sub_141C778E0(void*);
u32 sub_141C778E0(void* p) { if (!p) return 0x25; return T_sub_141C778E0(p); }
extern u32 T_sub_141C778F0(void*);
u32 sub_141C778F0(void* p) { if (!p) return 0x25; return T_sub_141C778F0(p); }
extern u32 T_sub_141C77900(void*);
u32 sub_141C77900(void* p) { if (!p) return 0x25; return T_sub_141C77900(p); }
extern u32 T_sub_141C77930(void*);
u32 sub_141C77930(void* p) { if (!p) return 0x25; return T_sub_141C77930(p); }
extern u32 T_sub_141C77940(void*);
u32 sub_141C77940(void* p) { if (!p) return 0x25; return T_sub_141C77940(p); }
extern u32 T_sub_141C77A50(void*);
u32 sub_141C77A50(void* p) { if (!p) return 0x25; return T_sub_141C77A50(p); }
extern u32 T_sub_141C77A60(void*);
u32 sub_141C77A60(void* p) { if (!p) return 0x25; return T_sub_141C77A60(p); }
extern u32 T_sub_141C77A70(void*);
u32 sub_141C77A70(void* p) { if (!p) return 0x25; return T_sub_141C77A70(p); }
extern u32 T_sub_141C77D90(void*);
u32 sub_141C77D90(void* p) { if (!p) return 0x25; return T_sub_141C77D90(p); }
extern u32 T_sub_141C77DA0(void*);
u32 sub_141C77DA0(void* p) { if (!p) return 0x25; return T_sub_141C77DA0(p); }
extern u32 T_sub_141C78030(void*);
u32 sub_141C78030(void* p) { if (!p) return 0x25; return T_sub_141C78030(p); }
extern u32 T_sub_141C78080(void*);
u32 sub_141C78080(void* p) { if (!p) return 0x25; return T_sub_141C78080(p); }
extern u32 T_sub_141C78090(void*);
u32 sub_141C78090(void* p) { if (!p) return 0x25; return T_sub_141C78090(p); }
extern u32 T_sub_141C780A0(void*);
u32 sub_141C780A0(void* p) { if (!p) return 0x25; return T_sub_141C780A0(p); }
extern u32 T_sub_141C781C0(void*);
u32 sub_141C781C0(void* p) { if (!p) return 0x25; return T_sub_141C781C0(p); }
extern u32 T_sub_141C781D0(void*);
u32 sub_141C781D0(void* p) { if (!p) return 0x25; return T_sub_141C781D0(p); }
extern u32 T_sub_141C78210(void*);
u32 sub_141C78210(void* p) { if (!p) return 0x25; return T_sub_141C78210(p); }
extern u32 T_sub_141C78280(void*);
u32 sub_141C78280(void* p) { if (!p) return 0x25; return T_sub_141C78280(p); }
extern u32 T_sub_141C78290(void*);
u32 sub_141C78290(void* p) { if (!p) return 0x25; return T_sub_141C78290(p); }
extern u32 T_sub_141C782A0(void*);
u32 sub_141C782A0(void* p) { if (!p) return 0x25; return T_sub_141C782A0(p); }
extern u32 T_sub_141C782B0(void*);
u32 sub_141C782B0(void* p) { if (!p) return 0x25; return T_sub_141C782B0(p); }
extern u32 T_sub_141C78330(void*);
u32 sub_141C78330(void* p) { if (!p) return 0x25; return T_sub_141C78330(p); }
extern u32 T_sub_141C78340(void*);
u32 sub_141C78340(void* p) { if (!p) return 0x25; return T_sub_141C78340(p); }
extern u32 T_sub_141C78370(void*);
u32 sub_141C78370(void* p) { if (!p) return 0x25; return T_sub_141C78370(p); }
extern u32 T_sub_141C78380(void*);
u32 sub_141C78380(void* p) { if (!p) return 0x25; return T_sub_141C78380(p); }
extern u32 T_sub_141C78390(void*);
u32 sub_141C78390(void* p) { if (!p) return 0x25; return T_sub_141C78390(p); }
extern u32 T_sub_141C783E0(void*);
u32 sub_141C783E0(void* p) { if (!p) return 0x25; return T_sub_141C783E0(p); }
extern u32 T_sub_141C783F0(void*);
u32 sub_141C783F0(void* p) { if (!p) return 0x25; return T_sub_141C783F0(p); }
extern u32 T_sub_141C78400(void*);
u32 sub_141C78400(void* p) { if (!p) return 0x25; return T_sub_141C78400(p); }

extern u8 g_sub_141C6A630; extern void A_sub_141C6A630(void*, u32, void*, void*, void*, void*, void*, void*, void*, void*, void*);
void sub_141C6A630(u32 a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, void* i, void* j) { A_sub_141C6A630(&g_sub_141C6A630, a, b, c, d, e, f, g, h, i, j); }

extern u32 A_sub_141C75CB0(void*, void**); extern void B_sub_141C75CB0(void*, u32*, u32*, u32*);

extern u32 T_sub_141C772B0(void*, u8);
u32 sub_141C772B0(void* p, u32 d) { if (!p) return 0x25; return T_sub_141C772B0(p, d != 0); }



extern void T_sub_141C4D1A0(void*, u16); void sub_141C4D1A0(u16* p, void* q) { T_sub_141C4D1A0(q, *p); }

extern void T_sub_141C4D1B0(void*, u32); void sub_141C4D1B0(u32* p, void* q) { T_sub_141C4D1B0(q, *p); }

extern void T_sub_141C4D1D0(void*, u64); void sub_141C4D1D0(u64* p, void* q) { T_sub_141C4D1D0(q, *p); }


void sub_141C5BB00(u8* p, void* q) { *reinterpret_cast<void**>(p + 0xa0) = q; p[0x248] = 0; }

void sub_141C5BB10(u8* p, void* q) { *reinterpret_cast<void**>(p + 0xa0) = q; p[0x248] = 1; }

void sub_141C5BB20(u8* p, void* a, void* b) { *reinterpret_cast<void**>(p + 0xa8) = a; *reinterpret_cast<void**>(p + 0xb0) = b; }



extern u8 g1_sub_141C7BD50, g2_sub_141C7BD50, g3_sub_141C7BD50; extern void A_sub_141C7BD50(u8*); extern void T_sub_141C7BD50(u8*, void*, u32); void sub_141C7BD50(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141C7BD50; A_sub_141C7BD50(p + 0xa248); *reinterpret_cast<void**>(p + 0x9bb8) = &g2_sub_141C7BD50; T_sub_141C7BD50(p + 0x96a0, &g3_sub_141C7BD50, 0); }

u8 sub_141C40830(u8* p) { return !*reinterpret_cast<u32*>(p + 0x480) && !*reinterpret_cast<u32*>(p + 0x10); }








extern u32 A_sub_141C75CB0(u8*, u8**); extern u32 T_sub_141C75CB0(u8*, u32*, u32*, u32*); u32 sub_141C75CB0(u8* p, u32* b, u32* c, u32* d) { u8* q; u32 r = A_sub_141C75CB0(p, &q); if (r) { if (b) *b = 0; if (c) *c = 0; if (d) *d = 0; return r; } return T_sub_141C75CB0(q, b, c, d); }

extern u32 T_sub_141C771D0(u8*); u32 sub_141C771D0(u8* p) { if (!p) return 0x25; return T_sub_141C771D0(p); }

extern u32 T_sub_141C781E0(u8*); u32 sub_141C781E0(u8* p) { if (!p) return 0x25; return T_sub_141C781E0(p); }

extern u32 T_sub_141C78350(u8*); u32 sub_141C78350(u8* p) { if (!p) return 0x25; return T_sub_141C78350(p); }

extern u32 T_sub_141C783A0(u8*); u32 sub_141C783A0(u8* p) { if (!p) return 0x25; return T_sub_141C783A0(p); }



extern void T_sub_141C51FE0(u8*, u8*, u64); void sub_141C51FE0(u8* p, u8* q) { u64 i = 0; while (q[i]) ++i; T_sub_141C51FE0(*reinterpret_cast<u8**>(p + 8), q, i); }


void sub_141C5BC20(u8* p, u64 d, u64 e) { *reinterpret_cast<u64*>(p + 0xc8) = d; *reinterpret_cast<u64*>(p + 0xd0) = e; }

extern void A_sub_141C43A10(u8*, u8*, u32); extern u8 g_sub_141C43A10; extern void B_sub_141C43A10(u64, u8*, u32, u32); void sub_141C43A10(u8* p, u64* q, u32* r) { struct { u64 a, b; u32 c, d, e; } s = { *q, 0, *r, 0, 0 }; A_sub_141C43A10(*reinterpret_cast<u8**>(p + 8), reinterpret_cast<u8*>(&s), 1); B_sub_141C43A10(s.b, &g_sub_141C43A10, 0x22, 0); }

extern u8* A_sub_141C4D900(u8*); extern void B_sub_141C4D900(u8*, u8*, u32); extern void C_sub_141C4D900(u8*); u8 sub_141C4D900(u8* p) { u8 x[0x90]; B_sub_141C4D900(A_sub_141C4D900(x), p, 0x20); C_sub_141C4D900(x); return 1; }



extern void A_sub_141C51810(u8*, u64*, u32); extern u8 B_sub_141C51810(u8*, u64, u32); u8 sub_141C51810(u8* p, u8* q) { u32 n = *reinterpret_cast<u32*>(p + 0x18); u64 v = 0; A_sub_141C51810(p, &v, n); if (*reinterpret_cast<u32*>(p + 0x1c) <= *reinterpret_cast<u32*>(p + 0x18) && v) return B_sub_141C51810(q, v, n); return 0; }

extern u32 A_sub_141C74F20(u8*, u8**); u32 sub_141C74F20(u8* p, u8* q, u32 r) { u8* a; if (A_sub_141C74F20(p, &a)) return 0; u32 s = *reinterpret_cast<u32*>(a + 0x1b8); if (s != 0 && s != 7) return 0x36; auto vt = *reinterpret_cast<u32 (*const**)(u8*, u8*, u32)>(a); return vt[0xb0 / 8](a, q, r); }

extern u8 a_sub_141C4EB00, b_sub_141C4EB00; extern void A_sub_141C4EB00(u64, u8*, u32, u32); extern void B_sub_141C4EB00(u8*); void sub_141C4EB00(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_141C4EB00; for (u64 i = 0; i < 0x1e0; ++i) p[0x28 + i] = 0; A_sub_141C4EB00(*reinterpret_cast<u64*>(p + 0x230), &b_sub_141C4EB00, 0x3c, 0); B_sub_141C4EB00(p); }

extern u64 A_sub_141C51960(u8*, u32); u8 sub_141C51960(u8* p, u8* q) { auto vq = *reinterpret_cast<void (*const**)(u8*)>(q); vq[6](q); auto vp = *reinterpret_cast<u32 (*const**)(u8*)>(p); u64 x = A_sub_141C51960(q, vp[8](p)); auto vp2 = *reinterpret_cast<void (*const**)(u8*, u64)>(p); vp2[0xa](p, x); vq[7](q); return 1; }

u8* sub_141C588B0(u8* p) { *reinterpret_cast<u64*>(p + 8) = reinterpret_cast<u64>(p); *reinterpret_cast<u64*>(p + 0x50) = 0; u8* a = p + 0x28; *reinterpret_cast<u64*>(a) = 0; *reinterpret_cast<u8**>(a + 8) = a; *reinterpret_cast<u8**>(a + 0x10) = a; a[0x18] = 0; *reinterpret_cast<u64*>(a + 0x20) = 0; u8* b = p + 0x50; *reinterpret_cast<u8**>(b + 8) = b; *reinterpret_cast<u8**>(b + 0x10) = b; b[0x18] = 0; *reinterpret_cast<u64*>(b + 0x20) = 0; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u8**>(p + 0x10) = p; p[0x18] = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; p[0x78] = 0; *reinterpret_cast<u64*>(p + 0x80) = 0; return p; }

extern u32 A_sub_141C74ED0(u8*, u8**); u32 sub_141C74ED0(u8* p, u8* q) { u8* a; if (A_sub_141C74ED0(p, &a)) return 0; u32 s = *reinterpret_cast<u32*>(a + 0x1b8); if (s > 7 || !((0xa1 >> s) & 1)) return 0x36; auto vt = *reinterpret_cast<u32 (*const**)(u8*, u8*)>(a); return vt[0x188 / 8](a, q); }

void sub_141C43370(u8* p) { if (*p & 1) p = reinterpret_cast<u8*>(*reinterpret_cast<u64*>(p) & ~1ULL); (*reinterpret_cast<void (*const**)(u8*)>(p))[1](p); }

extern void A_sub_141C58200(u8*, u8*, u8*); void sub_141C58200(u8* p, u8* q) { u8 buf[0x28]; A_sub_141C58200(p, buf, reinterpret_cast<u8*>(&q)); }

u64 F1_sub_141C427D0(void*, u32, u32);
void sub_141C427D0(u8* c, u32 d, void* r8) {
    *(u64*)(c + (u64)d * 8 + 0x78) = F1_sub_141C427D0(r8, 0, 0);
}

void F1_sub_141C80DB0(u64, u64, u32);
void sub_141C80DB0(u64 c, u64 d, u32 r8) {
    F1_sub_141C80DB0(c, d, r8 | 0x80);
}

void F1_sub_141C7BFF0(u8*, u32);
void sub_141C7BFF0(u8* c) { F1_sub_141C7BFF0(c, 0); }

} // namespace wow
