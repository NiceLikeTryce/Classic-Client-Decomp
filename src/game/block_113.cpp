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

u64 F_141C401F0_sub_141C401E4(u64, u64, u64, u64);
extern u8 g_rip_1425E1D0C;
extern u8 g_rip_1425F46F8;
extern u8 g_rip_1425FB2D0;
extern u8 g_rip_14284E060;
extern u8 g_rip_14284E0D8;
extern u8 g_rip_14284E0F0;
extern u8 g_rip_14284E0F8;
extern u8 g_rip_14284E110;
extern u8 g_rip_142BCC398;
u64 F_14020B8F0_sub_141C40330(u64, u64, u64, u64);
u64 F_141C3F9F0_sub_141C40330(u64, u64, u64, u64);
u64 F_141C424A0_sub_141C40330(u64, u64, u64, u64);
u64 F_141C424A0_sub_141C404D7(u64, u64, u64, u64);
u64 F_140527954_sub_141C40730(u64, u64, u64, u64);
extern u8 g_rip_14284E040;
u64 F_14051D3E8_sub_141C40880(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141C42800(u64, u64, u64, u64);
extern u8 g_rip_1425E93B8;
extern u8 g_rip_142BE45A0;
u64 F_1401FE120_sub_141C437C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C437C0(u64, u64, u64, u64);
u64 F_141C436A0_sub_141C437C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141C439E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C439E0(u64, u64, u64, u64);
extern u8 g_rip_1425E9320;
u64 F_1402522E0_sub_141C44C40(u64, u64, u64, u64);
extern u8 g_rip_1426A3FB8;
u64 F_141C48D1E_sub_141C48D30(u64, u64, u64, u64);
extern u8 g_rip_14284E644;
extern u8 g_rip_14284E668;
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_14284E550;
u64 F_1405B8D10_sub_141C4A710(u64, u64, u64, u64);
u64 F_1405B8120_sub_141C4B838(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_141C4C2D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_141C4C2D0(u64, u64, u64, u64);
u64 F_141C4CC60_sub_141C4C2D0(u64, u64, u64, u64);
u64 F_141C4CF10_sub_141C4C2D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_141C4CC60(u64, u64, u64, u64);
u64 F_141C4CF10_sub_141C4CC60(u64, u64, u64, u64);
u64 F_1420F80B0_sub_141C4D520(u64, u64, u64, u64);
u64 F_1420F8260_sub_141C4D520(u64, u64, u64, u64);
extern u8 g_rip_142850688;
extern u8 g_rip_1428506A8;
u64 F_142101FA0_sub_141C4E920(u64, u64, u64, u64);
u64 F_19E4E32B1_sub_141C4E920(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C4EAE0(u64, u64, u64, u64);
u64 F_140254720_sub_141C4EAE0(u64, u64, u64, u64);
u64 F_142103260_sub_141C4ECB0(u64, u64, u64, u64);
u64 F_141C51F6C_sub_141C51F55(u64, u64, u64, u64);
extern u8 g_rip_142852441;
u64 F_14020ACA0_sub_141C524E0(u64, u64, u64, u64);
u64 F_141C5281F_sub_141C527C0(u64, u64, u64, u64);
u64 F_141C56300_sub_141C527C0(u64, u64, u64, u64);
extern u8 g_rip_142852560;
u64 F_141C52B20_sub_141C52E20(u64, u64, u64, u64);
extern u8 g_rip_1425E3CFC;
u64 F_141C52B20_sub_141C53D28(u64, u64, u64, u64);
u64 F_141C54530_sub_141C53D28(u64, u64, u64, u64);
extern u8 g_rip_142C4B958;
extern u8 g_rip_142C4B9D0;
u64 F_14020AD90_sub_141C57010(u64, u64, u64, u64);
extern u8 g_rip_142BA4458;
extern u8 g_rip_142BA4480;
u64 F_14020AD90_sub_141C570A0(u64, u64, u64, u64);
u64 F_141C57000_sub_141C570A0(u64, u64, u64, u64);
u64 F_141C58450_sub_141C570A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C58140(u64, u64, u64, u64);
u64 F_141C58450_sub_141C58140(u64, u64, u64, u64);
u64 F_141C58450_sub_141C581D2(u64, u64, u64, u64);
extern u8 g_rip_1425CD110;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1432548F8;
extern u8 g_rip_143254930;
u64 F_1404FD934_sub_141C58840(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141C58840(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141C58840(u64, u64, u64, u64);
u64 F_141C58900_sub_141C58A8C(u64, u64, u64, u64);
u64 F_141C58990_sub_141C58A8C(u64, u64, u64, u64);
u64 F_141C589F0_sub_141C58A8C(u64, u64, u64, u64);
u64 F_1408A69B0_sub_141C59711(u64, u64, u64, u64);
u64 F_141C59700_sub_141C59711(u64, u64, u64, u64);
u64 F_141C5A2D5_sub_141C5A0A0(u64, u64, u64, u64);
u64 F_141C61910_sub_141C5C570(u64, u64, u64, u64);
u64 F_141C62200_sub_141C5C570(u64, u64, u64, u64);
u64 F_141C62400_sub_141C5C570(u64, u64, u64, u64);
extern u8 g_rip_148CE105F;
extern u8 g_rip_141C60A60;
u64 F_141C5C990_sub_141C60C70(u64, u64, u64, u64);
u64 F_141C62820_sub_141C60C70(u64, u64, u64, u64);
u64 F_141C63FE0_sub_141C60C70(u64, u64, u64, u64);
u64 F_141C625FA_sub_141C62600(u64, u64, u64, u64);
u64 F_141C61740_sub_141C62A20(u64, u64, u64, u64);
u64 F_141C621A0_sub_141C62A20(u64, u64, u64, u64);
u64 F_141C627D0_sub_141C62A20(u64, u64, u64, u64);
u64 F_141C61910_sub_141C63220(u64, u64, u64, u64);
u64 F_141C62620_sub_141C63220(u64, u64, u64, u64);
u64 F_141C65560_sub_141C6560C(u64, u64, u64, u64);
u64 F_141C67941_sub_141C678D0(u64, u64, u64, u64);
u64 F_141C70D80_sub_141C678D0(u64, u64, u64, u64);
extern u8 g_rip_141C6C7C0;
u64 F_141C6C4A0_sub_141C6A610(u64, u64, u64, u64);
u64 F_141C70D80_sub_141C6AD60(u64, u64, u64, u64);
u64 F_147C87B0C_sub_141C6B450(u64, u64, u64, u64);
extern u8 g_rip_142BCD320;
extern u8 g_rip_142BCD330;
extern u8 g_rip_142BCD348;
extern u8 g_rip_142BCD2E8;
extern u8 g_rip_142BCD2F8;
extern u8 g_rip_142BCD308;
extern u8 g_rip_142BCD310;
extern u8 g_rip_14020A5C0;
extern u8 g_rip_141C71760;
extern u8 g_rip_141C717A0;
extern u8 g_rip_142857C8C;
extern u8 g_rip_141C71B20;
u64 F_141C81C60_sub_141C73400(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C73400(u64, u64, u64, u64);
u64 F_141C81FE0_sub_141C73590(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C73590(u64, u64, u64, u64);
u64 F_141C81FE0_sub_141C735C0(u64, u64, u64, u64);
u64 F_141C83410_sub_141C73A90(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C73A90(u64, u64, u64, u64);
u64 F_141C83410_sub_141C73AC0(u64, u64, u64, u64);
u64 F_141C84B80_sub_141C73FA0(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C73FA0(u64, u64, u64, u64);
u64 F_141C870C0_sub_141C74700(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C74700(u64, u64, u64, u64);
u64 F_141C87410_sub_141C74760(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C74760(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C748F0(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C74C30(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C75020(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C75A30(u64, u64, u64, u64);
u64 F_141C8B310_sub_141C76300(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C76300(u64, u64, u64, u64);
u64 F_141C8B310_sub_141C76340(u64, u64, u64, u64);
u64 F_141C91430_sub_141C76480(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C76480(u64, u64, u64, u64);
u64 F_141C94C40_sub_141C76F00(u64, u64, u64, u64);
u64 F_141C7AC10_sub_141C77A10(u64, u64, u64, u64);
u64 F_141C7AC80_sub_141C77A10(u64, u64, u64, u64);
u64 F_141C743C0_sub_141C79970(u64, u64, u64, u64);
extern u8 g_rip_142BCD3B0;
u64 F_141C9D430_sub_141C7AB10(u64, u64, u64, u64);
u64 F_141C9DCF0_sub_141C7ACA0(u64, u64, u64, u64);
u64 F_141C9DFD0_sub_141C7AD40(u64, u64, u64, u64);
u64 F_141C9E050_sub_141C7AD70(u64, u64, u64, u64);
u64 F_141C9E0F0_sub_141C7ADE0(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C7AF70(u64, u64, u64, u64);
u64 F_141CDD8A0_sub_141C7B370(u64, u64, u64, u64);
u64 F_141CA0D80_sub_141C7B460(u64, u64, u64, u64);
u64 F_141CDE0D0_sub_141C7B460(u64, u64, u64, u64);
u64 F_141C97100_sub_141C7CF80(u64, u64, u64, u64);
u64 F_141CD99C0_sub_141C7CF80(u64, u64, u64, u64);
u64 F_141CD9C50_sub_141C7CF80(u64, u64, u64, u64);

u64 sub_141C401E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C401F0_sub_141C401E4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C40330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdx));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r9);
    rax = F_14020B8F0_sub_141C40330(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C403A9;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F46F8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_141C40330(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C4038F;
    rax = F_141C3F9F0_sub_141C40330(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141C4038F:;
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)((u64)(&g_rip_14284E060));
    rcx = (u64)(rax);
    rax = F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    L_141C403A9:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C403CB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(0x1f4ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425FB2D0));
    rax = F_14020B8F0_sub_141C40330(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_141C403CB:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C403DB;
    rax = F_141C3F9F0_sub_141C40330(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    L_141C403DB:;
    r9 = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_14284E0D8));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rax);
    rax = F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_142BCC398));
    rbp = (u64)(u32)(0x16ULL);
    rdi = (u64)(rbx + 0x20);
    L_141C40402:;
    r9 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4041C;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_14284E0F0));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    L_141C4041C:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C40402;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4044D;
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4044D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E0F8));
    rax = F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    goto L_141C4045C;
    L_141C4044D:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E110));
    rax = F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    L_141C4045C:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C424A0_sub_141C40330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C404D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14284E0D8));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rax);
    rax = F_141C424A0_sub_141C404D7(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_142BCC398));
    rbp = (u64)(u32)(0x16ULL);
    rdi = (u64)(rbx + 0x20);
    L_141C40500:;
    r9 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4051A;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_14284E0F0));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141C424A0_sub_141C404D7(rcx, rdx, r8, r9);
    L_141C4051A:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C40500;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4054B;
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4054B;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E0F8));
    rax = F_141C424A0_sub_141C404D7(rcx, rdx, r8, r9);
    goto L_141C4055F;
    L_141C4054B:;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4055F;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E110));
    rax = F_141C424A0_sub_141C404D7(rcx, rdx, r8, r9);
    L_141C4055F:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C424A0_sub_141C404D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C406A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + rdx*8 + 0x4f0));
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C40730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4073A;
    r8 = (u64)(u32)(0xaULL);
    L_141C4073A:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = F_140527954_sub_141C40730(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r10));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C40880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r14 = (u64)(r8);
    rdi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141C40895:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C40895;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C408C2;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u32)(rbx));
    rbp = (u64)(u32)((u32)(rbx));
    rax = F_14051D3E8_sub_141C40880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C408C2;
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) + (rbp)));
    zf = ((u16)(((*(u16*)(r14)) + (rbp))) == 0); sf = ((u16)(((*(u16*)(r14)) + (rbp))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) - ((u32)(rbx))));
    zf = ((u16)(*(u16*)(rsi)) == (u16)((u32)(rbx))); cf = ((u16)(*(u16*)(rsi)) < (u16)((u32)(rbx))); sf = ((u16)(((*(u16*)(rsi)) - ((u32)(rbx)))) >> (15)) & 1; of = 0;
    goto L_141C40912;
    L_141C408C2:;
    *(u16*)(rdi + 0x480) = (u16)(3ULL);
    rax = (u64)(rdi + 0x80);
    *(u16*)(rdi + 0x7c) = (u16)(0x1f5ULL);
    rdx = (u64)((u64)(&g_rip_14284E040));
    r8 = (u64)(u32)(0x3ffULL);
    L_141C408F0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C40910;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C408F0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_141C40910:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C40912:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C40AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C40AC0:;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C40ACD;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141C40AC0;
    L_141C40ACD:;
    rax = (u64)(rbp*2);
    *(u8*)(rdx + r14 + 0x4e8) = (u8)(1ULL);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + r14 + 0x4f0) = (u16)(rsi);
    *(u16*)(r14 + rax*8 + 0x4f8) = (u16)((u32)(rdi));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C42800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_141C42800(rcx, rdx, r8, r9);
    *(u16*)(rdi + rbx*8 + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C42A4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x77) = (u16)((*(u16*)(rax - 0x77)) - 1); zf = ((u16)(*(u16*)(rax - 0x77)) == 0);
    return rax;
}

u64 sub_141C437C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141C437C0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(1ULL);
    rdi = (u64)(rbx + 0xc8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C437E1;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C437E4;
    L_141C437E1:;
    rcx = (u64)(rdi);
    L_141C437E4:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C43811;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4380A;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C437C0(rcx, rdx, r8, r9);
    L_141C4380A:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141C43811:;
    rcx = (u64)(rbx + 0x80);
    rax = F_141C436A0_sub_141C437C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C4383B;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C437C0(rcx, rdx, r8, r9);
    L_141C4383B:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C43859;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C437C0(rcx, rdx, r8, r9);
    L_141C43859:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4386C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C4386C:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4387F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C4387F:;
    rcx = (u64)(rbx + 8);
    rax = F_1401FE120_sub_141C437C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E93B8));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C439E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_141C439E0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1c) = (u16)(((*(u16*)(rdi + 0x1c)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + 0x1c)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1c)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_141C439E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C43A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdi = (u64)(rbx + 8);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141C44C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x34) = (u16)(rax);
    r8 = (u64)(u32)(rax + 1);
    rax = F_1402522E0_sub_141C44C40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_1425E9320));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(r9 + 0x22);
    return rax;
}

u64 sub_141C44C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x61ULL)));
    zf = ((u8)((((u8)(rax)) | (0x61ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x61ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx - 0x3b7cb73d) = (u8)((*(u8*)(rbx - 0x3b7cb73d)) - 1); zf = ((u8)(*(u8*)(rbx - 0x3b7cb73d)) == 0);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C45E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x10));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141C45E52;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_141C45E52:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
    return rax;
}

u64 sub_141C46980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x50));
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    *(u16*)(rbx) = (u16)((u16)(rdx));
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C47722(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax + rdx*8);
    rbx = (u64)(rsi);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C47C96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0xe) = (u16)((u16)(rcx));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C480B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rcx + r9) = (u16)(rax);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)((u32)(r11));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rcx + r9 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + r9 + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(r9));
    return rax;
}

u64 sub_141C48D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141C48D1E_sub_141C48D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C49510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4952E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4952E:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_14284E668));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_14284E644));
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(u32)(*(u8*)(rsp + 0x78));
    L_141C49562:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4956F;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_141C4956F:;
    rax = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r15));
    r8 = (u64)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r10 = (u64)(*(u16*)(rax + 0x88));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C495A7;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C49562;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141C495A9;
    L_141C495A7:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C495A9:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C495D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C495EE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C495EE:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_14284E668));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_14284E644));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x70));
    L_141C49617:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C49624;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_141C49624:;
    rax = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0xd0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C49657;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C49617;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141C49659;
    L_141C49657:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C49659:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C497D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rdi = (u64)(u32)(*(u8*)(r9));
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(0x777a7978ULL);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C49800:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C49837;
    r8 = (u64)(r14 + 0x284ea48);
    rax = (u64)(r9);
    r8 = (u64)(r8 + r11*8);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    L_141C49820:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C49833;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C49820;
    L_141C49833:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C49875;
    L_141C49837:;
    r10 = (u64)(u32)((((u32)(r10)) >> (8ULL)));
    zf = ((u32)((((u32)(r10)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C49800;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14284E550));
    L_141C4984C:;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C49875:;
    rax = (u64)(u32)(*(u8*)(r11 + r14 + 0x284ea88));
    rcx = (u64)(*(u16*)(r14 + r11*8 + 0x28504d0));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C4984C;
    return rax;
}

u64 sub_141C49E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rdi = (u64)(u32)(*(u8*)(r9));
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(0x737472ULL);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C49E80:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C49EB7;
    r8 = (u64)(r14 + 0x2850510);
    rax = (u64)(r9);
    r8 = (u64)(r8 + r11*8);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    L_141C49EA0:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C49EB3;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C49EA0;
    L_141C49EB3:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C49EF5;
    L_141C49EB7:;
    r10 = (u64)(u32)((((u32)(r10)) >> (8ULL)));
    zf = ((u32)((((u32)(r10)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C49E80;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14284E550));
    L_141C49ECC:;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C49EF5:;
    rax = (u64)(u32)(*(u8*)(r11 + r14 + 0x2850508));
    rcx = (u64)(*(u16*)(r14 + r11*8 + 0x28504f0));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C49ECC;
    return rax;
}

u64 sub_141C4A0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rdi = (u64)(u32)(*(u8*)(r9));
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(0x686cULL);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C4A120:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C4A157;
    r8 = (u64)(r14 + 0x2850530);
    rax = (u64)(r9);
    r8 = (u64)(r8 + r11*8);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    L_141C4A140:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141C4A153;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C4A140;
    L_141C4A153:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4A195;
    L_141C4A157:;
    r10 = (u64)(u32)((((u32)(r10)) >> (8ULL)));
    zf = ((u32)((((u32)(r10)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C4A120;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14284E550));
    L_141C4A16C:;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4A195:;
    rax = (u64)(u32)(*(u8*)(r11 + r14 + 0x284ea88));
    rcx = (u64)(*(u16*)(r14 + r11*8 + 0x28504d0));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C4A16C;
    return rax;
}

u64 sub_141C4A710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4A72B;
    rax = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r8);
    rdx = (u64)(u32)((u16)(rax));
    rax = F_1405B8D10_sub_141C4A710(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4A72B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rdx = (u64)(u32)((u16)(rax));
    rax = F_1405B8D10_sub_141C4A710(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C4B838(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4B84C;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4B84C:;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_141C4B838(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_141C4B8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C4C2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4C2E7;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4C2E7:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4C2FC;
    rdx = (u64)(rbx);
    rax = F_141C4CC60_sub_141C4C2D0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4C2FC:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1405B8120_sub_141C4C2D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = F_141C4CF10_sub_141C4C2D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rsp + 0x28);
    rax = F_1402C8CF0_sub_141C4C2D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141C4CA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C4CC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_141C4CC60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = F_141C4CF10_sub_141C4CC60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_141C4CD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4CDBF;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    L_141C4CD83:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4CD90;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_141C4CD90:;
    rax = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0xd0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4CDDE;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C4CD83;
    L_141C4CDBF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141C4CDC1:;
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4CDDE:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C4CDC1;
    return rax;
}

u64 sub_141C4D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141C4D301(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdi + rdi*8 - 1)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C4D520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_1420F8260_sub_141C4D520(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rsi);
    rax = F_1420F8260_sub_141C4D520(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_1420F80B0_sub_141C4D520(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x70);
    return rax;
}

u64 sub_141C4E920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_142850688));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x21cc));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe1ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x21cc) = (u8)((u8)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi + 0x20) = (u8)((u8)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x21c8) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x21dc) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x21e0) = (u16)(rcx);
    *(u16*)(rdi + 0x21e8) = (u16)(rcx);
    *(u16*)(rdi + 0x21f0) = (u16)(rcx);
    *(u16*)(rdi + 0x21f8) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x21cd) = (u16)(rax);
    *(u16*)(rdi + 0x21d5) = (u16)((u32)(rax));
    rax = (u64)(rdi - 8);
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x38);
    *(u16*)(rcx + 0x198) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rbx + 0x170);
    rax = F_142101FA0_sub_141C4E920(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2180) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x2200) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = F_19E4E32B1_sub_141C4E920(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1428506A8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x20c));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe1ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x20c) = (u8)((u8)(rax));
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x208) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x21c) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x220) = (u16)(rcx);
    *(u16*)(rdi + 0x228) = (u16)(rcx);
    *(u16*)(rdi + 0x230) = (u16)(rcx);
    *(u16*)(rdi + 0x238) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20d) = (u16)(rax);
    *(u16*)(rdi + 0x215) = (u16)((u32)(rax));
    rax = (u64)(rdi - 8);
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x38);
    *(u16*)(rcx + 0x198) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rbx + 0x170);
    rax = F_142101FA0_sub_141C4E920(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c0) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x240) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C4EAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020AD90_sub_141C4EAE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140254720_sub_141C4EAE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4ECB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(r11 - 0x18);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(r11 - 0x48) = (u16)(r8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142103260_sub_141C4ECB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4ECE6;
    L_141C4ECCE:;
    *(u16*)(rbx + 0x21e0) = (u16)((*(u16*)(rbx + 0x21e0)) + 1); zf = ((u16)(*(u16*)(rbx + 0x21e0)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(((rax) | (*(u16*)(r9))));
    zf = ((u64)(((rax) | (*(u16*)(r9)))) == 0); sf = ((u64)(((rax) | (*(u16*)(r9)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C4ECCE;
    L_141C4ECE6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C50090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
}

u64 sub_141C51F55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C51F65;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C51F6C_sub_141C51F55(rcx, rdx, r8, r9);
    L_141C51F65:;
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_141C520A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C523AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141C52480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)((u64)(&g_rip_142852441));
    r10 = (u64)(u32)((((u32)(r10)) >> (1ULL)));
    zf = ((u32)((((u32)(r10)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141C524E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0xca8b4100ULL);
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x10fULL);
    rax = F_14020ACA0_sub_141C524E0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C527C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C527C0:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C527C0;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = F_141C56300_sub_141C527C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)((u8)(rax));
    return F_141C5281F_sub_141C527C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C52C46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14 - 0x18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)((u64)(&g_rip_142852560));
    r8 = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    r8 = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(*(u16*)(r14 - 8));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141C52D65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3cULL)));
    zf = ((u8)((((u8)(rax)) & (0x3cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3cULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r12 + 0x20));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax + rdx*8) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r12 + 0x20));
    return rax;
}

u64 sub_141C52E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C52B20_sub_141C52E20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C52E35;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x2fULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141C52E35:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x39) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C531CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141C531D5;
    *(u16*)(rbx + 0x108) = (u16)(r13);
    L_141C531D5:;
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141C539E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    r11 = (u64)(rsp + 0xa0);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C53D28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141C54530_sub_141C53D28(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x3a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C53D52;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_141C53D90;
    L_141C53D52:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C53D76;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C53D67;
    rcx = (u64)(rbx);
    rax = F_141C52B20_sub_141C53D28(rcx, rdx, r8, r9);
    L_141C53D67:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x39) = (u8)(0ULL);
    L_141C53D76:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x3b) = (u8)(1ULL);
    L_141C53D90:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C54530_sub_141C53D28(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C55880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r8 + rsi));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r8 + rsi + 8));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + rsi + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141C55B51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rcx + 0x50);
    *(u16*)(rcx + rax - 0x48) = (u16)(r8);
    *(u16*)(rcx + rax - 0x40) = (u16)((u32)(r8));
    *(u16*)(rcx + rax - 0x38) = (u16)(r8);
    *(u16*)(rcx + rax - 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + rax - 0x28) = (u16)(r8);
    *(u16*)(rcx + rax - 0x20) = (u16)((u32)(r8));
    *(u16*)(rcx + rax - 0x18) = (u16)(r8);
    return rax;
}

u64 sub_141C56450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C567C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    r10 = (u64)(rsp + 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C57010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C57088;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C57065;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141C57023:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C57055;
    L_141C57030:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4B958));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C57010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C57030;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_141C57055:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C57023;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_141C57065:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4B9D0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C57010(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141C57088:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C57090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C570A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C570AD;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C570E4;
    goto L_141C570B4;
    L_141C570AD:;
    rcx = (u64)((u64)(&g_rip_142BA4458));
    L_141C570B4:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA4458));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C570D9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C570A0(rcx, rdx, r8, r9);
    L_141C570D9:;
    *(u16*)(&g_rip_142BA4458) = (u16)(1ULL);
    L_141C570E4:;
    rcx = (u64)(*(u16*)(&g_rip_142BA4480));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C570F8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C5712F;
    goto L_141C570FF;
    L_141C570F8:;
    rcx = (u64)((u64)(&g_rip_142BA4480));
    L_141C570FF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA4480));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C57124;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C570A0(rcx, rdx, r8, r9);
    L_141C57124:;
    *(u16*)(&g_rip_142BA4480) = (u16)(1ULL);
    L_141C5712F:;
    rcx = (u64)(rbx + 0x20);
    rax = F_141C58450_sub_141C570A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C57000_sub_141C570A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C57488(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(r15 + 4);
    return rax;
}

u64 sub_141C57CC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u8)(rbp));
    rcx = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_141C58115(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_141C58140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142BA4458));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5815D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C58194;
    goto L_141C58164;
    L_141C5815D:;
    rcx = (u64)((u64)(&g_rip_142BA4458));
    L_141C58164:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA4458));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C58189;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C58140(rcx, rdx, r8, r9);
    L_141C58189:;
    *(u16*)(&g_rip_142BA4458) = (u16)(1ULL);
    L_141C58194:;
    rcx = (u64)(*(u16*)(&g_rip_142BA4480));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C581A8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C581DF;
    goto L_141C581AF;
    L_141C581A8:;
    rcx = (u64)((u64)(&g_rip_142BA4480));
    L_141C581AF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA4480));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C581D4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C58140(rcx, rdx, r8, r9);
    L_141C581D4:;
    *(u16*)(&g_rip_142BA4480) = (u16)(1ULL);
    L_141C581DF:;
    rcx = (u64)(rbx + 0x20);
    *(u8*)(rbx + 0x38) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C58450_sub_141C58140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C581D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x39) = (u8)((*(u8*)(rax - 0x39)) - 1); zf = ((u8)(*(u8*)(rax - 0x39)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0xf4c2a1ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf4c2a1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf4c2a1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x20);
    *(u8*)(rbx + 0x38) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C58450_sub_141C581D2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C587AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xc8) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_141C58840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_143254930)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141C58873;
    L_141C58867:;
    rax = (u64)((u64)(&g_rip_1432548F8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C58873:;
    rcx = (u64)((u64)(&g_rip_143254930));
    rax = F_1404FDC3C_sub_141C58840(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_143254930)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C58867;
    rcx = (u64)((u64)(&g_rip_1425CD110));
    rax = F_1404FD934_sub_141C58840(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143254930));
    rax = F_1404FDBDC_sub_141C58840(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1432548F8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C58A8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = F_141C58990_sub_141C58A8C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_141C589F0_sub_141C58A8C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C58900_sub_141C58A8C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C59711(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_1408A69B0_sub_141C59711(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    return F_141C59700_sub_141C59711(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C5A0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x10) = (u16)(r14);
    *(u16*)(r15) = (u16)(r14);
    return F_141C5A2D5_sub_141C5A0A0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141C5B120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C5B610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C5B610:;
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdi = (u64)(*(u16*)(rsi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B610;
    return rax;
}

u64 sub_141C5C570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + 8));
    r14 = (u64)(rdx);
    r13 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r15 = (u64)(u32)((u32)(r12));
    rbp = (u64)(rbx + rax*8);
    L_141C5C5A3:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5C5C1;
    L_141C5C5B0:;
    rdi = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5C5E3;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5C5B0;
    L_141C5C5C1:;
    rax = (u64)(u32)(1ULL);
    L_141C5C5C6:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C5C5E3:;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_141C62200_sub_141C5C570(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rax);
    rcx = (u64)(r13);
    rax = F_141C61910_sub_141C5C570(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(r14);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C67C;
    rax = F_141C62200_sub_141C5C570(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C660;
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5C646;
    *(u16*)(rsi + 0x20) = (u16)(r15);
    goto L_141C5C660;
    L_141C5C646:;
    rdx = (u64)(rax);
    rcx = (u64)(r14);
    r12 = (u64)(rax);
    rax = F_141C62200_sub_141C5C570(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    *(u16*)(rsi + 0x20) = (u16)(rax);
    L_141C5C660:;
    rdx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C698;
    rcx = (u64)(r14);
    rax = F_141C62200_sub_141C5C570(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    *(u16*)(rsi + 0x28) = (u16)(rax);
    goto L_141C5C698;
    L_141C5C67C:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = F_141C62400_sub_141C5C570(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    L_141C5C698:;
    rdx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6B2;
    rcx = (u64)(r14);
    rax = F_141C62200_sub_141C5C570(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5C6C5;
    *(u16*)(rsi + 0x30) = (u16)(rax);
    L_141C5C6B2:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x39));
    *(u8*)(rsi + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3a));
    *(u8*)(rsi + 0x3a) = (u8)((u8)(rax));
    goto L_141C5C5A3;
    L_141C5C6C5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C5C5C6;
    return rax;
}

u64 sub_141C600C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C60A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax + rcx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax + rcx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax + rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_148CE105F) = (u8)(((*(u8*)(&g_rip_148CE105F)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(&g_rip_148CE105F)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_148CE105F)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C60C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x120));
    rsi = (u64)(r9);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    r9 = (u64)(rsp + 0x40);
    rcx = (u64)(rax);
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C60D32;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C60D28;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C60CD6;
    r9 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(rax - 0xb);
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141C62820_sub_141C60C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60D4A;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_141C60CD6:;
    r8 = (u64)(*(u16*)(rdi + 0x120));
    rax = (u64)((u64)(&g_rip_141C60A60));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(rbx);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x218) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x24c) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_141C5C990_sub_141C60C70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60D24;
    rcx = (u64)(rdi);
    rax = F_141C63FE0_sub_141C60C70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_141C60D24:;
    rax = (u64)(u32)((u32)(rcx));
    goto L_141C60D4A;
    L_141C60D28:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60D37;
    rax = (u64)(u32)(rsi + 5);
    goto L_141C60D43;
    L_141C60D32:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60D3E;
    L_141C60D37:;
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C60D4A;
    L_141C60D3E:;
    rax = (u64)(u32)(6ULL);
    L_141C60D43:;
    *(u16*)(rdi + 0x228) = (u16)(rbx);
    L_141C60D4A:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C6134B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x4bc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141C62600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141C625FA_sub_141C62600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C62A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C62A81;
    rax = (u64)(*(u16*)(rbx + 0x120));
    rcx = (u64)(u32)(*(u16*)(rax + 0x88));
    { u16 _a = (u16)(*(u16*)(rdx + 0x88)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C62A49;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(u32)(0x13ULL);
    goto L_141C62A68;
    L_141C62A49:;
    *(u16*)(rbx + 0x120) = (u16)(rdx);
    L_141C62A50:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C62A5A;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C62A66;
    L_141C62A5A:;
    rcx = (u64)(rbx + 0x480);
    rax = F_141C621A0_sub_141C62A20(rcx, rdx, r8, r9);
    L_141C62A66:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C62A68:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C62A81:;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C62A50;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C62ACA;
    rax = (u64)(*(u16*)(rbx + 0x120));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx + 0x480);
    rdx = (u64)(*(u16*)(rbx + 0x120));
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(((r9) + (r8)));
    zf = ((u64)(((r9) + (r8))) == 0); sf = ((u64)(((r9) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C627D0_sub_141C62A20(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C62ACA;
    rax = (u64)(u32)(1ULL);
    goto L_141C62A68;
    L_141C62ACA:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141C61740_sub_141C62A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x480);
    r9 = (u64)(u32)((u32)(rax));
    rax = F_141C621A0_sub_141C62A20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C62AF2;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14) = (u16)(rcx);
    L_141C62AF2:;
    rax = (u64)(u32)((u32)(r9));
    goto L_141C62A68;
    return rax;
}

u64 sub_141C63220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rdx));
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6332F;
    L_141C63250:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C63320;
    rdi = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C632A6;
    rax = (u64)(*(u16*)(rbx + 0x358));
    L_141C63267:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x350)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C63284;
    rcx = (u64)(rbx + 0x340);
    rax = F_141C62620_sub_141C63220(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6334A;
    L_141C63284:;
    rax = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x358));
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x358) = (u16)((*(u16*)(rbx + 0x358)) + 1); zf = ((u16)(*(u16*)(rbx + 0x358)) == 0);
    rax = (u64)(*(u16*)(rbx + 0x358));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C63267;
    L_141C632A6:;
    rax = (u64)(*(u16*)(rbx + 0x350));
    { u16 _a = (u16)(*(u16*)(rbx + 0x358)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C632CA;
    rcx = (u64)(rbx + 0x340);
    rax = F_141C62620_sub_141C63220(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6334A;
    L_141C632CA:;
    rax = (u64)(*(u16*)(rbx + 0x358));
    rcx = (u64)(rbx + 0x318);
    r8 = (u64)(u32)(0x10ULL);
    *(u8*)(rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rbx + 0x360));
    *(u16*)(rbx + 0x358) = (u16)((*(u16*)(rbx + 0x358)) + 1); zf = ((u16)(*(u16*)(rbx + 0x358)) == 0);
    rax = F_141C61910_sub_141C63220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6334A;
    rcx = (u64)(*(u16*)(rbx + 0x360));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C63315;
    rcx = (u64)(*(u16*)(rbx + 0x358));
    *(u16*)(rbx + 0x360) = (u16)(rcx);
    goto L_141C6331C;
    L_141C63315:;
    *(u16*)(rbx + 0x358) = (u16)(rcx);
    L_141C6331C:;
    *(u16*)(r14 + 8) = (u16)(rax);
    L_141C63320:;
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C63250;
    L_141C6332F:;
    rax = (u64)(u32)(1ULL);
    L_141C63334:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6334A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C63334;
    return rax;
}

u64 sub_141C6560C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) goto L_141C65616;
    *(u16*)(r9) = (u16)(rdx);
    *(u8*)(r9 + 0x18) = (u8)(1ULL);
    L_141C65616:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r10 = (u64)(u32)(1ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_141C65560_sub_141C6560C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C66B22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    r11 = (u64)(r8);
    r10 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_141C678D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((long long)(i32)((u32)(r8)));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rdx + 2);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rbx = (u64)(r9);
    r13 = (u64)(rcx);
    r11 = (u64)(u32)(1ULL);
    rsi = (u64)(u32)(*(u8*)(r10 + 1));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C67929;
    r9 = (u64)(u32)(*(u8*)(r10));
    rax = (u64)(u32)(*(u8*)(r9 + r13 + 0x90));
    return F_141C67941_sub_141C678D0(rcx, rdx, r8, r9);
    L_141C67929:;
    r9 = (u64)(u32)(*(u8*)(r10));
    rcx = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)((u8)(r9));
    rax = F_141C70D80_sub_141C678D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_141C681D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C69E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C6A610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x48) = (u16)((u32)(rcx));
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_141C6C7C0));
    rax = F_141C6C4A0_sub_141C6A610(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C6AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(r8);
    r10 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6AE11;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6AE2E;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x78ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C6AE1C;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6AE11;
    rcx = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6ADAD;
    rax = (u64)(u32)(*(u8*)(r10 + 1));
    rax = (u64)(u32)(*(u8*)(rax + rbx + 0x90));
    goto L_141C6ADB7;
    L_141C6ADAD:;
    rdx = (u64)(u32)(*(u8*)(r10 + 1));
    rax = F_141C70D80_sub_141C6AD60(rcx, rdx, r8, r9);
    L_141C6ADB7:;
    rax = (u64)(u32)((((u32)(rax)) - (0x18ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x18ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x18ULL)); sf = ((u32)((((u32)(rax)) - (0x18ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6ADC1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C6AE3C;
    L_141C6ADC1:;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6AE11;
    L_141C6ADD0:;
    rcx = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6ADE7;
    rax = (u64)(u32)(*(u8*)(r10 + 1));
    rax = (u64)(u32)(*(u8*)(rax + rbx + 0x90));
    goto L_141C6ADF1;
    L_141C6ADE7:;
    rdx = (u64)(u32)(*(u8*)(r10 + 1));
    rax = F_141C70D80_sub_141C6AD60(rcx, rdx, r8, r9);
    L_141C6ADF1:;
    rax = (u64)(u32)((((u32)(rax)) - (0x12ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x12ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x12ULL)); sf = ((u32)((((u32)(rax)) - (0x12ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6AE9A;
    rax = (u64)(u32)((((u32)(rax)) - (6ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(6ULL)); cf = ((u32)((u32)(rax)) < (u32)(6ULL)); sf = ((u32)((((u32)(rax)) - (6ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6AE08;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C6AE8F;
    L_141C6AE08:;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6ADD0;
    L_141C6AE11:;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6AE1C:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6AE2E;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rax = (u64)(u32)(*(u8*)(rax + rbx + 0x90));
    goto L_141C6AE37;
    L_141C6AE2E:;
    rdx = (u64)(u32)(*(u8*)(rdx + 1));
    rax = F_141C70D80_sub_141C6AD60(rcx, rdx, r8, r9);
    L_141C6AE37:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6AE47;
    L_141C6AE3C:;
    *(u16*)(r9) = (u16)(r10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6AE47:;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6AE11;
    L_141C6AE50:;
    rcx = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6AE67;
    rax = (u64)(u32)(*(u8*)(r10 + 1));
    rax = (u64)(u32)(*(u8*)(rax + rbx + 0x90));
    goto L_141C6AE71;
    L_141C6AE67:;
    rdx = (u64)(u32)(*(u8*)(r10 + 1));
    rax = F_141C70D80_sub_141C6AD60(rcx, rdx, r8, r9);
    L_141C6AE71:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6AE9A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C6AE8F;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6AE50;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6AE8F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6AE9A:;
    rax = (u64)(r10 + 2);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(u32)(0xaULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C6B450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_147C87B0C_sub_141C6B450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x1c6ULL);
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C6C7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x30);
    rbx = (u64)(r8);
    *(u16*)(r11 + 8) = (u16)(rax);
    r9 = (u64)(r11 + 8);
    rax = (u64)(r11 - 0x19);
    rsi = (u64)(rcx);
    rdx = (u64)(r11 + 0x10);
    return rax;
}

u64 sub_141C6CE4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 3);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD330));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u8*)(r10 + 0x8d));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(3ULL)); cf = ((u8)((u8)(rax)) < (u8)(3ULL)); sf = ((u8)((((u8)(rax)) - (3ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_141C6CEA0;
    rax = (u64)(*(u16*)(&g_rip_142BCD348));
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r11);
    rax = (u64)(*(u16*)(&g_rip_142BCD348));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141C6CEA0:;
    rax = (u64)((long long)(signed char)(*(u8*)(r10 + 0x8d)));
    r10 = (u64)((u64)(&g_rip_142BCD320));
    r10 = (u64)(*(u16*)(r10 + rax*8));
    *(u16*)(r8) = (u16)(r10);
    rcx = (u64)(r10);
    r8 = (u64)(r11);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C6CEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx + 1);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6CF45;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 0x8d)));
    rcx = (u64)(u32)((((u32)(rcx)) - (3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rcx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CF36;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CF36;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CF36;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6CF36;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x3cULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x3cULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x3cULL)); sf = ((u32)((((u32)(rcx)) - (0x3cULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CF36;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xb3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xb3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xb3ULL)); sf = ((u32)((((u32)(rcx)) - (0xb3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CF36;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xfULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xfULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xfULL)); sf = ((u32)((((u32)(rcx)) - (0xfULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CF36;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C6D036;
    L_141C6CF36:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CF45:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rbx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3c00ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CFA1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xefbbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6D004;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfeffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CFE4;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfffeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CFC4;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6CF99;
    rax = (u64)(*(u16*)(&g_rip_142BCD308));
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r11);
    rax = (u64)(*(u16*)(&g_rip_142BCD308));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C6CF99:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6D036;
    L_141C6CFA1:;
    rax = (u64)(*(u16*)(&g_rip_142BCD310));
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r11);
    rax = (u64)(*(u16*)(&g_rip_142BCD310));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141C6CFC4:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 2);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD310));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CFE4:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 2);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD308));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6D004:;
    rax = (u64)(rdx + 2);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6CF36;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xbfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C6D036;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 3);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD2F8));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6D036:;
    rax = (u64)((long long)(signed char)(*(u8*)(r10 + 0x8d)));
    r10 = (u64)((u64)(&g_rip_142BCD2E8));
    r10 = (u64)(*(u16*)(r10 + rax*8));
    *(u16*)(r8) = (u16)(r10);
    rcx = (u64)(r10);
    r8 = (u64)(r11);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C716DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C71716;
    rax = (u64)((u64)(&g_rip_141C71760));
    L_141C716F6:;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C716FB:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141C71700:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C71716:;
    r9 = (u64)((u64)(&g_rip_142857C8C));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C71736;
    rax = (u64)((u64)(&g_rip_141C717A0));
    goto L_141C716F6;
    L_141C71736:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C71746;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C71746;
    rax = (u64)(u32)(rdi + 0x1f);
    goto L_141C716FB;
    L_141C71746:;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141C716FB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C71700;
    return rax;
}

u64 sub_141C71A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    return rax;
}

u64 sub_141C71B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_141C71B20));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x28ULL);
    return rax;
    return rax;
}

u64 sub_141C71D07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rax + 0x34))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x34)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x34)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C73370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C73400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_141C89F50_sub_141C73400(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7341E;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_141C81C60_sub_141C73400(rcx, rdx, r8, r9);
    L_141C7341E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C73590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rax = F_141C89F50_sub_141C73590(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C735EC;
    rax = (u64)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C81FE0_sub_141C73590(rcx, rdx, r8, r9);
    L_141C735EC:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C735C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C81FE0_sub_141C735C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C73A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rax = F_141C89F50_sub_141C73A90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C73AEC;
    rax = (u64)(*(u16*)(rsp + 0x90));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C83410_sub_141C73A90(rcx, rdx, r8, r9);
    L_141C73AEC:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C73AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C83410_sub_141C73AC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C73CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(0x10ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx) = (u16)(0x18ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C73CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(0x20ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C73FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x48);
    rax = F_141C89F50_sub_141C73FA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C73FBC;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_141C84B80_sub_141C73FA0(rcx, rdx, r8, r9);
    L_141C73FBC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp - 0x35) = (u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C74700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C89F50_sub_141C74700(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74727;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141C870C0_sub_141C74700(rcx, rdx, r8, r9);
    L_141C74727:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_141C89F50_sub_141C74760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C747A7;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141C87410_sub_141C74760(rcx, rdx, r8, r9);
    L_141C747A7:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C748F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x40);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_141C8F030_sub_141C748F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7496D;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7493E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C7493E;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C7493E:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(0xffffffffULL);
    rdx = (u64)(u32)((u32)(rsi));
    r10 = (u64)(*(u16*)(rax + 0x120));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    L_141C7496D:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C74C30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74C71;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C74C62;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C74C62;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74C62:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    L_141C74C71:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74D3D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C74D1F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C74D1F;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74D1F:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rax + 0x160));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    L_141C74D3D:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x36ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C75020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C75020(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C75071;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75062;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C75062;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C75062:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd0)))(rcx, rdx, r8, r9);
    L_141C75071:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C75150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1b0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75166;
    rdx = (u64)(u32)(*(u16*)(rax + 0x914));
    goto L_141C75168;
    L_141C75166:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C75168:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1b8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C75186;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C75186;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C75186:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C753D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C75420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    r10 = (u64)(*(u16*)(rax + 0x38));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(0x4e92f64cULL);
    return rax;
}

u64 sub_141C75A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)((u32)(r8));
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C75A30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C75A81;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75A72;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C75A72;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C75A72:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa8)))(rcx, rdx, r8, r9);
    L_141C75A81:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C75C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141C76300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_141C966A0_sub_141C76300(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C76340;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7635C;
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C76340:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C8B310_sub_141C76300(rcx, rdx, r8, r9);
    L_141C7635C:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C8B310_sub_141C76340(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_141C966A0_sub_141C76480(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C764A4;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C764B4;
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C764A4:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rbx);
    rax = F_141C91430_sub_141C76480(rcx, rdx, r8, r9);
    L_141C764B4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x481775c0) = (u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141C94C40_sub_141C76F00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C77A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77A1B;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C77A1B:;
    return F_141C7AC10_sub_141C77A10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77A29;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77A29:;
    return F_141C7AC80_sub_141C77A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C79970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    return F_141C743C0_sub_141C79970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C799D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C7AB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AB27;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141C9D430_sub_141C7AB10(rcx, rdx, r8, r9);
    L_141C7AB27:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7ACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x481775c0) = (u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141C9DCF0_sub_141C7ACA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7AD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AD57;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rax = F_141C9DFD0_sub_141C7AD40(rcx, rdx, r8, r9);
    L_141C7AD57:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7AD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AD87;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rax = F_141C9E050_sub_141C7AD70(rcx, rdx, r8, r9);
    L_141C7AD87:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7ADE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x481775c0) = (u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x481775c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141C9E0F0_sub_141C7ADE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C7AF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C7AF70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF98;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x98)))(rcx, rdx, r8, r9);
    L_141C7AF98:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7B300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(rbx + 0x18b8);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(rbx + 0x20d8);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_141C7B370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rbp));
    rax = (u64)(rbx + 0x9150);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    L_141C7B385:;
    rcx = (u64)(rdi);
    rax = F_141CDD8A0_sub_141C7B370(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x70ULL)));
    zf = ((u64)(((rdi) + (0x70ULL))) == 0); sf = ((u64)(((rdi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C7B385;
    rcx = (u64)(rbx + 0x9560);
    return rax;
}

u64 sub_141C7B3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000095ULL);
    rax = (u64)(u32)(rbx + 0x9610);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(rbx + 0x9668);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    return rax;
}

u64 sub_141C7B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141CDE0D0_sub_141C7B460(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x9b78);
    *(u16*)(rax) = (u16)(rax);
    rcx = (u64)(rbx + 0x9bb8);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(rbx + 0x9ba0);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = F_141CA0D80_sub_141C7B460(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C7B550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x96b8) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0x7ec) = (u16)(0x400ULL);
    *(u16*)(rbx + 0x7f0) = (u16)(0x1000ULL);
    *(u16*)(rbx + 0x7e0) = (u16)(rbp);
    *(u16*)(rbx + 0x7f8) = (u16)(rbp);
    *(u16*)(rbx + 0x800) = (u16)(rbp);
    *(u16*)(rbx + 0x808) = (u16)(rbp);
    return rax;
}

u64 sub_141C7B590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x818) = (u16)(rbp);
    *(u16*)(rbx + 0x820) = (u16)(rbp);
    *(u16*)(rbx + 0x828) = (u16)(rbp);
    *(u16*)(rbx + 0x830) = (u16)(rbp);
    *(u16*)(rbx + 0x838) = (u16)(rbp);
    *(u16*)(rbx + 0x840) = (u16)(rbp);
    *(u16*)(rbx + 0x848) = (u16)(rbp);
    *(u16*)(rbx + 0x850) = (u16)(rbp);
    *(u16*)(rbx + 0x858) = (u16)(rbp);
    *(u16*)(rbx + 0x860) = (u16)(rbp);
    *(u16*)(rbx + 0x868) = (u16)(rbp);
    *(u16*)(rbx + 0x870) = (u16)(rbp);
    return rax;
}

u64 sub_141C7CF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = F_141C97100_sub_141C7CF80(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CF97;
    rax = (u64)(u32)(0x2bULL);
    goto L_141C7CFF7;
    L_141C7CF97:;
    rdx = (u64)(rdi + 0xa248);
    rcx = (u64)(rax);
    rax = F_141CD99C0_sub_141C7CF80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141CD9C50_sub_141C7CF80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CFF7;
    rcx = (u64)(*(u16*)(rdi + 0xa240));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7CFE4;
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    L_141C7CFE4:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdi + 0xa240) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C7CFF7;
    rax = (u64)(u32)(0x25ULL);
    L_141C7CFF7:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1425E9890;
extern u8 g_rip_1425E9898;
extern u8 g_rip_14284DF20;
extern u8 g_rip_14284DF21;
extern u8 g_rip_14284DF78;
extern u8 g_rip_143254810;
u64 F_14020ACA0_sub_141C40750(u64, u64, u64, u64);
u64 F_1411F6A50_sub_141C40750(u64, u64, u64, u64);
u64 F_1411F7980_sub_141C40750(u64, u64, u64, u64);
extern u8 g_rip_142BCC7C0;
extern u8 g_rip_142BCC7C8;
u64 F_1401FE710_sub_141C431F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C431F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C431F0(u64, u64, u64, u64);
u64 F_1401FE120_sub_141C436A0(u64, u64, u64, u64);
u64 F_14234A394_sub_141C46100(u64, u64, u64, u64);
u64 F_1411CCFC0_sub_141C46580(u64, u64, u64, u64);
u64 F_141C45A80_sub_141C46580(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C4B390(u64, u64, u64, u64);
u64 F_1405B88B0_sub_141C4B390(u64, u64, u64, u64);
u64 F_141C4B3C9_sub_141C4B390(u64, u64, u64, u64);
u64 F_141C4B3CB_sub_141C4B390(u64, u64, u64, u64);
extern u8 g_rip_14284EB40;
u64 F_1405B8C70_sub_141C4D160(u64, u64, u64, u64);
u64 F_142103350_sub_141C4ED20(u64, u64, u64, u64);
u64 F_141C566E0_sub_141C54500(u64, u64, u64, u64);
u64 F_141C566E0_sub_141C54660(u64, u64, u64, u64);
extern u8 g_rip_1425E1618;
extern u8 g_rip_1428524B8;
u64 F_141C52B20_sub_141C54EF0(u64, u64, u64, u64);
u64 F_141C54930_sub_141C54EF0(u64, u64, u64, u64);
u64 F_141C55B10_sub_141C54EF0(u64, u64, u64, u64);
u64 F_141C55E20_sub_141C54EF0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_141C55470(u64, u64, u64, u64);
u64 F_174E1FD0C_sub_141C55470(u64, u64, u64, u64);
extern u8 g_rip_1428523D0;
extern u8 g_rip_142852440;
u64 F_14020ACA0_sub_141C55980(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C55980(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C55980(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C559A1(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C559A1(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C559A1(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C58620(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C58620(u64, u64, u64, u64);
u64 F_1404FF610_sub_141C58620(u64, u64, u64, u64);
u64 F_141C5B580_sub_141C5B540(u64, u64, u64, u64);
u64 F_141C6A110_sub_141C5B540(u64, u64, u64, u64);
u64 F_141C5C570_sub_141C5FCE0(u64, u64, u64, u64);
u64 F_141C61910_sub_141C5FCE0(u64, u64, u64, u64);
u64 F_141C62200_sub_141C5FCE0(u64, u64, u64, u64);
u64 F_141C62620_sub_141C5FCE0(u64, u64, u64, u64);
extern u8 g_rip_142BCD340;
u64 F_141C8F030_sub_141C74AD0(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C74DD0(u64, u64, u64, u64);
u64 F_141C915D0_sub_141C76530(u64, u64, u64, u64);
u64 F_141C91790_sub_141C76530(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C76530(u64, u64, u64, u64);
u64 F_141C915D0_sub_141C76570(u64, u64, u64, u64);
u64 F_141C91790_sub_141C76570(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C76570(u64, u64, u64, u64);
u64 F_141C72EB0_sub_141C786C0(u64, u64, u64, u64);
u64 F_141C73210_sub_141C789C0(u64, u64, u64, u64);
u64 F_141C73270_sub_141C789C0(u64, u64, u64, u64);
u64 F_141C732A0_sub_141C78A85(u64, u64, u64, u64);
u64 F_141C73690_sub_141C78DC0(u64, u64, u64, u64);
u64 F_141C736C0_sub_141C78DF0(u64, u64, u64, u64);
u64 F_141C74420_sub_141C79990(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C7AF00(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C7AF30(u64, u64, u64, u64);
extern u8 g_rip_142858D70;
u64 F_141C7D10F_sub_141C7D010(u64, u64, u64, u64);
u64 F_141C7D114_sub_141C7D010(u64, u64, u64, u64);
u64 F_141C97100_sub_141C7D010(u64, u64, u64, u64);
u64 F_141C97620_sub_141C7D010(u64, u64, u64, u64);
u64 F_141CDE0D0_sub_141C7D010(u64, u64, u64, u64);
u64 F_141CDE9C0_sub_141C7D010(u64, u64, u64, u64);
u64 F_141CDF0C0_sub_141C7D010(u64, u64, u64, u64);

u64 sub_141C40750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14284DF21));
    rax = (u64)(u32)(0x44ULL);
    L_141C40770:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C40770;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14284DF20));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(u32)(rax + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(0x8cULL);
    rax = F_14020ACA0_sub_141C40750(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1425E9890));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rax = F_1411F7980_sub_141C40750(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx + 0x28) = (u16)(0xffffffffULL);
    r8 = (u64)((u64)(&g_rip_14284DF78));
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(0x80ULL);
    *(u16*)(rbx + 0x20) = (u16)(r8);
    rcx = (u64)(u32)(0x80004ULL);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    r9 = (u64)(u32)(rdi + 3);
    *(u16*)(rbx + 8) = (u16)(0x80004ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_1411F6A50_sub_141C40750(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1425E9898));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    *(u16*)(&g_rip_143254810) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C42BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14284DF21));
    rax = (u64)(u32)(0x44ULL);
    L_141C42BE1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C42BE1;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141C431F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)(rbx);
    r14 = (u64)(r12);
    rcx = (u64)(rsi);
    r14 = (u64)(((r14) - (*(u16*)(rsi))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rsi))); cf = ((u64)(r14) < (u64)(*(u16*)(rsi))); sf = ((u64)(((r14) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_141C431F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4322A;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C43222;
    rdx = (u64)(rcx + r14);
    rax = F_1404FEE30_sub_141C431F0(rcx, rdx, r8, r9);
    goto L_141C4322A;
    L_141C43222:;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141C431F0(rcx, rdx, r8, r9);
    L_141C4322A:;
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    r13 = (u64)(*(u16*)(rbp - 9));
    rcx = (u64)(*(u16*)(rbp - 0x19));
    cf = ((u64)(r13) >> ((0x3fULL) & 63)) & 1;
    *(u16*)(rsi + 8) = (u16)(rbx);
    if (cf) goto L_141C43257;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C431F0(rcx, rdx, r8, r9);
    L_141C43257:;
    { u8 _a = (u8)(*(u8*)(r15)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp - 0x39) = (u16)(r15);
    if (zf) goto L_141C4326D;
    L_141C43261:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C43261;
    goto L_141C4326F;
    L_141C4326D:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C4326F:;
    rax = (u64)(*(u16*)(&g_rip_142BCC7C0));
    r8 = (u64)(rbp - 0x39);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    rdx = (u64)(rbp - 0x29);
    rax = (u64)(*(u16*)(&g_rip_142BCC7C8));
    rcx = (u64)(rsi);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)(rdi);
    return rax;
}

u64 sub_141C436A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x40));
    rsi = (u64)(rcx);
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C436EA;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C436EA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C436EA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_141C436EA:;
    rbx = (u64)(*(u16*)(rsi + 0x30));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4371D;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C4371D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C4371D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_141C4371D:;
    rbx = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C43750;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C43750;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C43750;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_141C43750:;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_141C436A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4424E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    rdi = (u64)(u32)(0xc7000001ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C46100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x448964c1) = (u16)(((*(u16*)(rbx + 0x448964c1)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x448964c1)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x448964c1)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2cULL)));
    zf = ((u8)((((u8)(rax)) & (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C46129;
    rcx = (u64)(u32)(*(u16*)(r8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    if (!sf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    L_141C46129:;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0xffffffffULL);
    rax = F_14234A394_sub_141C46100(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C46580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1411CCFC0_sub_141C46580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x22));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rsp + 0x26));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((((u32)(rax)) - (0x7d0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x7d0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x7d0ULL)); sf = ((u32)((((u32)(rax)) - (0x7d0ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2a));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_141C45A80_sub_141C46580(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xe96ba4bd19dd6551));
    rax = (u64)(u32)((((u32)(rax)) - (0x786098e5ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141C47798(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_141C47CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    r9 = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141C47CC4;
    rax = (u64)(u32)(0xfffffffeULL);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C47CC4:;
    { u64 _a = (u64)(r9), _b = (u64)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_141C47D6E;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + 0x10));
    r11 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)((u32)(rdi));
    r10 = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C47D3A;
    L_141C47D00:;
    r8 = (u64)(r10);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 + r8*2);
    { u16 _a = (u16)(*(u16*)(r11 + rcx*4)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(r8 + 1);
    if ((sf == of)) { rcx = (u64)(rax); }
    if ((sf == of)) { r10 = (u64)(r8); }
    rax = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C47D00;
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C47D3A;
    rcx = (u64)(rcx + rcx*2);
    { u16 _a = (u16)(*(u16*)(r11 + rcx*4)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C47D3F;
    L_141C47D3A:;
    rdi = (u64)(u32)(1ULL);
    L_141C47D3F:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)((long long)(short)(*(u16*)(r11 + rcx*4 + 4)));
    rax = (u64)(((rax) - (r9)));
    zf = ((u64)(rax) == (u64)(r9)); cf = ((u64)(rax) < (u64)(r9)); sf = ((u64)(((rax) - (r9))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C47D6E;
    rax = (u64)(rdx + r9);
    { u64 _a = (u64)(rax), _b = (u64)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_141C47D75;
    L_141C47D6E:;
    rax = (u64)(u32)(0xffffffffULL);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C47D75:;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C4B390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx));
    *(u8*)(rax + rax*8 - 0x7434bbf1) = (u8)((((u8)(*(u8*)(rax + rax*8 - 0x7434bbf1)) << ((0xf1ULL) & 7)) | ((u8)(*(u8*)(rax + rax*8 - 0x7434bbf1)) >> ((8 - ((0xf1ULL) & 7)) & 7))));
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141C4B3A3;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141C4B3CB_sub_141C4B390(rcx, rdx, r8, r9);
    L_141C4B3A3:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4B3B9;
    r8 = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_141C4B390(rcx, rdx, r8, r9);
    *(u8*)(rsi + rdi) = (u8)(0ULL);
    return F_141C4B3C9_sub_141C4B390(rcx, rdx, r8, r9);
    L_141C4B3B9:;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsp + 0x28);
    rcx = (u64)(rbp);
    rax = F_1405B88B0_sub_141C4B390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4BA73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rax = (u64)((u64)(&g_rip_14284EB40));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x18);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141C4D160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4D186;
    L_141C4D170:;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(rdx + 1);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C4D170;
    L_141C4D186:;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    rdx = (u64)(u32)(0x7ba4819ULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x48ULL);
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rax);
    return F_1405B8C70_sub_141C4D160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4ED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x544e4c43ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(r11 - 0x30) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x240));
    r9 = (u64)(rdx);
    *(u16*)(r11 - 0x38) = (u16)(0xcULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(r11 - 0x18);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    *(u16*)(r11 - 0x48) = (u16)(r8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142103350_sub_141C4ED20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4ED76;
    L_141C4ED5E:;
    *(u16*)(rbx + 0x220) = (u16)((*(u16*)(rbx + 0x220)) + 1); zf = ((u16)(*(u16*)(rbx + 0x220)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    rax = (u64)(((rax) | (*(u16*)(r9))));
    zf = ((u64)(((rax) | (*(u16*)(r9)))) == 0); sf = ((u64)(((rax) | (*(u16*)(r9)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141C4ED5E;
    L_141C4ED76:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C53760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsi = (u64)(u32)((((u32)(rsi)) | (*(u16*)(rdx + 0x18b483a))));
    zf = ((u32)((((u32)(rsi)) | (*(u16*)(rdx + 0x18b483a)))) == 0); sf = ((u32)((((u32)(rsi)) | (*(u16*)(rdx + 0x18b483a)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18));
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3c) = (u16)((*(u16*)(rbx + 0x3c)) + 1); zf = ((u16)(*(u16*)(rbx + 0x3c)) == 0);
    *(u8*)(rbx + 0x39) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C54500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3f7bba30) = (u8)(((*(u8*)(rbx - 0x3f7bba30)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3f7bba30)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3f7bba30)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141C5450B;
    rdx = (u64)(u32)(rax - 1);
    L_141C5450B:;
    rcx = (u64)(rsp + 0x2a);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rax - 1);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r10);
    if (!zf) { rdx = (u64)(rax); }
    rax = F_141C566E0_sub_141C54500(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C54660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rax = (u64)(u32)((u32)(rax)); }
    rax = (u64)(rsp + 0x2a);
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C54696;
    rcx = (u64)(u32)(1ULL);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    L_141C54680:;
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(rsp + 0x2a);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u8*)(rdx) = (u8)(0x30ULL);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C54680;
    L_141C54696:;
    r8 = (u64)(rsp + 0x2a);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = F_141C566E0_sub_141C54660(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C54EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C54EF0:;
    rdx = (u64)(*(u16*)(r9));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(((r8) + (*(u16*)(rax + 8))));
    zf = ((u64)(((r8) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x40));
    rcx = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rax + rcx*4) = (u16)(0xffffffffULL);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x1c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141C54EF0;
    rcx = (u64)((long long)(short)(*(u16*)(r12 + 0x18)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C54F41;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xf8) = (u16)(rcx);
    *(u16*)(rdx + 0x28) = (u16)(0ULL);
    goto L_141C54F79;
    L_141C54F41:;
    rdx = (u64)(*(u16*)(r9));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0xf8) = (u16)(rcx);
    *(u16*)(rdx + 0x28) = (u16)(rcx);
    goto L_141C54F79;
    rax = (u64)(u32)(*(u16*)(rbx + 0x100));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C54F67;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x100) = (u16)((u32)(rax));
    goto L_141C54F79;
    L_141C54F67:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428524B8));
    rcx = (u64)(rbx);
    rax = F_141C55E20_sub_141C54EF0(rcx, rdx, r8, r9);
    L_141C54F79:;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x60));
    r11 = (u64)((long long)(short)(*(u16*)(rbx + 0xb0)));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    *(u16*)(rbx + 0x60) = (u16)((u32)(r10));
    r9 = (u64)(r11);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C54FD8;
    r8 = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(r11 + r11*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + ((u64)(long long)(-0x50LL))));
    zf = ((u64)(((r8) + ((u64)(long long)(-0x50LL)))) == 0); sf = ((u64)(((r8) + ((u64)(long long)(-0x50LL)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    L_141C54FB0:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C54FC4;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(((r8) - (0x50ULL)));
    zf = ((u64)(r8) == (u64)(0x50ULL)); cf = ((u64)(r8) < (u64)(0x50ULL)); sf = ((u64)(((r8) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141C54FB0;
    L_141C54FC4:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141C54FD8;
    rdx = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(rbx + 0xb0);
    rax = F_141C55B10_sub_141C54EF0(rcx, rdx, r8, r9);
    L_141C54FD8:;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C54FEA;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C54FEA;
    rcx = (u64)(rbx);
    rax = F_141C54930_sub_141C54EF0(rcx, rdx, r8, r9);
    L_141C54FEA:;
    rsp = (u64)(rbp + 0x18);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)(0x5eULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_141C55054;
    { u8 _a = (u8)(*(u8*)(rcx + 0x3a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C55036;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1425E1618));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x3a) = (u8)(0ULL);
    L_141C55036:;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C55045;
    rcx = (u64)(rbx);
    rax = F_141C52B20_sub_141C54EF0(rcx, rdx, r8, r9);
    L_141C55045:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x39) = (u8)(0ULL);
    L_141C55054:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C55062;
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_141C55062:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C55470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = F_174E1FD0C_sub_141C55470(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x57415641) = (u8)(((*(u8*)(rbx + 0x57415641)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x57415641)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x57415641)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x38ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x38ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x38ULL)); sf = ((u32)((((u32)(rsp)) - (0x38ULL))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0xb0)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C55573;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    L_141C554C0:;
    rax = (u64)(*(u16*)(r15 + 0xb8));
    rdx = (u64)(r14 + r14*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x48) = (u16)(0ULL);
    rbp = (u64)(*(u16*)(r15 + 0xf0));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C55545;
    r12 = (u64)(*(u16*)(rbp + 0x10));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C55545;
    rdi = (u64)(u32)(*(u16*)(r12));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C55545;
    r13 = (u64)(*(u16*)(r15 + 0xb8));
    r13 = (u64)(((r13) + (rdx)));
    zf = ((u64)(((r13) + (rdx))) == 0); sf = ((u64)(((r13) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_141C55501:;
    rcx = (u64)(rbx + rbx*4);
    rsi = (u64)(rcx*8);
    rcx = (u64)(*(u16*)(r12 + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rsi + 0x20));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r13 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C55531;
    rdx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rcx + rsi + 0x18));
    rax = F_1404FFC70_sub_141C55470(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C55539;
    L_141C55531:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C55501;
    goto L_141C55545;
    L_141C55539:;
    rcx = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x48) = (u16)(rcx);
    L_141C55545:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(r15 + 0xb0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C554C0;
    r13 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_141C55573:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C55980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141C55A1C;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1428523D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x9fULL);
    rax = F_14020AD90_sub_141C55980(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142852441));
    *(u16*)(rbx) = (u16)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rbx + 8) = (u16)(rdx);
    rax = (u64)(u32)(0x44ULL);
    L_141C559E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C559E0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142852440));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x42ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(rdi);
    rax = F_14020ACA0_sub_141C55980(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    goto L_141C55A1F;
    L_141C55A1C:;
    rsi = (u64)(rdi);
    L_141C55A1F:;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_141C55980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C559A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) goto L_141C55A1C;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1428523D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x9fULL);
    rax = F_14020AD90_sub_141C559A1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142852441));
    *(u16*)(rbx) = (u16)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rbx + 8) = (u16)(rdx);
    rax = (u64)(u32)(0x44ULL);
    L_141C559E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C559E0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142852440));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x42ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(rdi);
    rax = F_14020ACA0_sub_141C559A1(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    goto L_141C55A1F;
    L_141C55A1C:;
    rsi = (u64)(rdi);
    L_141C55A1F:;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_141C559A1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C5691F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (8ULL)));
    zf = ((u32)((((u32)(rsp)) + (8ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x894835841fb6552f) = (u8)((u8)(rax));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_141C57400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)(((*(u16*)(rcx - 0x75)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x75)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x75)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x8d480000ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x8d480000ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x8d480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfc83d9ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C58620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C58620:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C58620;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C4B9D0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_141C58620(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C58677;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_141C58620(rcx, rdx, r8, r9);
    L_141C58677:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C58710;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C58710;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141C586B0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C58708;
    r9 = (u64)(rbx - 1);
    L_141C586C0:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C586C0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_141C58708:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C586B0;
    L_141C58710:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4B9D0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C58620(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C58740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x40);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x70);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(r8);
    *(u16*)(rcx + 0x68) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    return rax;
}

u64 sub_141C597B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x58));
    r9 = (u64)(rcx + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5981C;
    L_141C597C0:;
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rax + 0x24))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rax + 0x24)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rax + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C597EE;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C59817;
    L_141C597E0:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C597E0;
    goto L_141C59817;
    L_141C597EE:;
    rcx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5980C;
    L_141C59800:;
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C59800;
    L_141C5980C:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rdx);
    if (!zf) { rax = (u64)(rcx); }
    L_141C59817:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C597C0;
    L_141C5981C:;
    rax = (u64)(u32)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_141C5B540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x31) = (u8)(((*(u8*)(rbp + 0x31)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x31)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x31)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141C5B580_sub_141C5B540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C5B54D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_141C6A110_sub_141C5B540(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c0) = (u16)(rax);
    rax = (u64)(rbx);
    goto L_141C5B54D;
    return rax;
}

u64 sub_141C5BC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x80) = (u16)(rdx);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rdx = (u64)(u32)(((i32)(*(u16*)(rax + 0x76475f66)) * (i32)(0x58d48c6ULL)));
    *(u16*)(rsi) = (u16)((u32)(rbp));
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0x75000002ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rbp - 0x3f6af02e))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rbp - 0x3f6af02e)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rbp - 0x3f6af02e)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x1d1) = (u8)((u8)(rax));
    return rax;
    return rax;
}

u64 sub_141C5BD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C5BD6C;
    rax = (u64)(r9);
    L_141C5BD60:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(rax + 1);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C5BD60;
    L_141C5BD6C:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x4bc)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(u32)(r10 + 1);
    rbx = (u64)(*(u16*)(rcx + 0x428));
    if (zf) { rbp = (u64)(u32)((u32)(r10)); }
    *(u16*)(rsp + 0x50) = (u16)(r12);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C5FCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 0x78));
    r15 = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx + 0x80));
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rdi = (u64)(rbx + rax*8);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    L_141C5FD20:;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5FD45;
    L_141C5FD30:;
    rdx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5FE79;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5FD30;
    L_141C5FD45:;
    rbx = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(*(u16*)(r15 + 0x58));
    r14 = (u64)(rbx + rax*8);
    L_141C5FD51:;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5FD75;
    L_141C5FD60:;
    rdi = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5FEC8;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5FD60;
    L_141C5FD75:;
    rsi = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(*(u16*)(r15 + 0x30));
    r12 = (u64)(rsi + rax*8);
    L_141C5FD81:;
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5FDA5;
    L_141C5FD90:;
    r14 = (u64)(*(u16*)(rsi));
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5FF79;
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5FD90;
    L_141C5FDA5:;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbp + 0xa0);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r9 = (u64)(rdi);
    r8 = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_141C5C570_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    r8 = (u64)(rbx + 0x108);
    r9 = (u64)(rdi);
    rcx = (u64)(rbp + 0x108);
    rdx = (u64)(rbp + 0xa0);
    rax = F_141C5C570_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rax = (u64)(u32)(*(u8*)(rbx + 0x103));
    *(u8*)(rbp + 0x103) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x100));
    *(u8*)(rbp + 0x100) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x101));
    *(u8*)(rbp + 0x101) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x102));
    *(u8*)(rbp + 0x102) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x140));
    *(u8*)(rbp + 0x140) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x148));
    *(u16*)(rbp + 0x148) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x150));
    *(u16*)(rbp + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x154));
    *(u16*)(rbp + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x15c));
    *(u16*)(rbp + 0x15c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x160));
    *(u16*)(rbp + 0x160) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    goto L_141C5FEAA;
    L_141C5FE79:;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0xa0);
    rax = F_141C62200_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rcx = (u64)(rbp + 0x78);
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rax);
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5FD20;
    L_141C5FEA8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C5FEAA:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C5FEC8:;
    rax = (u64)(*(u16*)(rbp + 0xb0));
    { u16 _a = (u16)(*(u16*)(rbp + 0xb8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C5FEE8;
    rcx = (u64)(rbp + 0xa0);
    rax = F_141C62620_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    L_141C5FEE8:;
    rax = (u64)(*(u16*)(rbp + 0xb8));
    rcx = (u64)(rbp + 0xa0);
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbp + 0xb8) = (u16)((*(u16*)(rbp + 0xb8)) + 1); zf = ((u16)(*(u16*)(rbp + 0xb8)) == 0);
    rdx = (u64)(*(u16*)(rdi));
    rax = F_141C62200_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rdx = (u64)(rax + 1);
    r8 = (u64)(u32)(0x18ULL);
    rcx = (u64)(rbp + 0x50);
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x10));
    *(u8*)(rax + 0x10) = (u8)((u8)(rcx));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C5FD51;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x11));
    *(u8*)(rax + 0x11) = (u8)((u8)(rcx));
    rcx = (u64)(r15 + 0x130);
    rdx = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5FF61;
    rax = (u64)(rbp + 0x130);
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_141C5FD51;
    L_141C5FF61:;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x78);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_141C5FD51;
    L_141C5FF79:;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rbp + 0xa0);
    rax = F_141C62200_sub_141C5FCE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rcx = (u64)(rbp + 0x28);
    r8 = (u64)(u32)(0x28ULL);
    rdx = (u64)(rax);
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FEA8;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x18)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FFD4;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C600B4;
    L_141C5FFD4:;
    rdx = (u64)(*(u16*)(r14 + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5FFF0;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_141C5FFF0:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60019;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x78);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    L_141C60019:;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141C5FD81;
    rcx = (u64)(rbp + 0x50);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C60030:;
    rax = (u64)(*(u16*)(r14 + 0x20));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + rax));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_141C61910_sub_141C5FCE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u8*)(rbx + rax + 8));
    *(u8*)(rbx + rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(*(u16*)(rbx + rax + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60091;
    rcx = (u64)(rbp + 0xa0);
    rax = F_141C62200_sub_141C5FCE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x20));
    { u16 _a = (u16)(*(u16*)(rbx + rax + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C5FEA8;
    goto L_141C6009E;
    L_141C60091:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + rax + 0x10) = (u16)(0ULL);
    L_141C6009E:;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rcx = (u64)(rbp + 0x50);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(rdi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C60030;
    goto L_141C5FD81;
    L_141C600B4:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    goto L_141C5FEA8;
    return rax;
}

u64 sub_141C600E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(rdi + rax*8);
    L_141C600E6:;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C60105;
    L_141C600F0:;
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60323;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C600F0;
    L_141C60105:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C6012C;
    L_141C60110:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60123;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C60123:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C60110;
    L_141C6012C:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6013B;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C6013B:;
    rdi = (u64)(rsi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x110)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C60176;
    L_141C60150:;
    rax = (u64)(*(u16*)(rbx + 0x108));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6016A;
    rax = (u64)(*(u16*)(rbx + 0x128));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C6016A:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x110)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C60150;
    L_141C60176:;
    rcx = (u64)(*(u16*)(rbx + 0x108));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6018C;
    rax = (u64)(*(u16*)(rbx + 0x128));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C6018C:;
    rdi = (u64)(rsi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C601BD;
    L_141C601A0:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C601B4;
    rax = (u64)(*(u16*)(rbx + 0x48));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C601B4:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C601A0;
    L_141C601BD:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C601CD;
    rax = (u64)(*(u16*)(rbx + 0x48));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C601CD:;
    rdi = (u64)(rsi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C601FD;
    L_141C601E0:;
    rax = (u64)(*(u16*)(rbx + 0x50));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C601F4;
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C601F4:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C601E0;
    L_141C601FD:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6020D;
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C6020D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x80)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C60243;
    L_141C60220:;
    rax = (u64)(*(u16*)(rbx + 0x78));
    rcx = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60237;
    rax = (u64)(*(u16*)(rbx + 0x98));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C60237:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C60220;
    L_141C60243:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60256;
    rax = (u64)(*(u16*)(rbx + 0x98));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141C60256:;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60277;
    L_141C60262:;
    rax = (u64)(*(u16*)(rbx + 0xc8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60262;
    L_141C60277:;
    rcx = (u64)(*(u16*)(rbx + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60298;
    L_141C60283:;
    rax = (u64)(*(u16*)(rbx + 0xc8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C60283;
    L_141C60298:;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C602C5;
    L_141C602B0:;
    rax = (u64)(*(u16*)(rbx + 0xf8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C602B0;
    L_141C602C5:;
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C602E6;
    L_141C602D1:;
    rax = (u64)(*(u16*)(rbx + 0xf8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C602D1;
    L_141C602E6:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x4c0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C6030E;
    rcx = (u64)(*(u16*)(rbx + 0x160));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C602FF;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x28)))(rcx, rdx, r8, r9);
    L_141C602FF:;
    rcx = (u64)(*(u16*)(rbx + 0x148));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6030E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x28)))(rcx, rdx, r8, r9);
    L_141C6030E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C60323:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C600E6;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x28)))(rcx, rdx, r8, r9);
    goto L_141C600E6;
    return rax;
}

u64 sub_141C61CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rdx + r10 + 0x18) = (u16)(rdi);
    *(u16*)(rdx + r10 + 0x10) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C66670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(u32)(4ULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    rax = (u64)(u32)(rcx + 5);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141C6BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u8*)(rcx) = (u8)(0xffULL);
    rsi = (u64)(u32)((((u32)((u32)(rsi)) << ((1ULL) & 31)) | ((u32)((u32)(rsi)) >> ((32 - ((1ULL) & 31)) & 31))));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u8*)(rcx) = (u8)(0xffULL);
    rsi = (u64)(u32)((((u32)((u32)(rsi)) << ((1ULL) & 31)) | ((u32)((u32)(rsi)) >> ((32 - ((1ULL) & 31)) & 31))));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u8*)(rcx) = (u8)(0x45ULL);
    return rax;
    return rax;
}

u64 sub_141C6CD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx + 1);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6CD5F;
    rbx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 0x8d)));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - (3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rcx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CD50;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CD50;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CD50;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6CD50;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x3cULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x3cULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x3cULL)); sf = ((u32)((((u32)(rcx)) - (0x3cULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CD50;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xb3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xb3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xb3ULL)); sf = ((u32)((((u32)(rcx)) - (0xb3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CD48;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xfULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xfULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xfULL)); sf = ((u32)((((u32)(rcx)) - (0xfULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6CD48;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C6CEA0;
    L_141C6CD48:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6CEA0;
    L_141C6CD50:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CD5F:;
    rbx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3c00ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CE6E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xefbbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CE2A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfeffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CDFC;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfffeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6CDCE;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6CEA0;
    { u8 _a = (u8)(*(u8*)(r10 + 0x8d)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C6CEA0;
    rax = (u64)(*(u16*)(&g_rip_142BCD340));
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r11);
    rax = (u64)(*(u16*)(&g_rip_142BCD340));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141C6CDCE:;
    { u8 _a = (u8)(*(u8*)(r10 + 0x8d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C6CEA0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 2);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD348));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CDFC:;
    { u8 _a = (u8)(*(u8*)(r10 + 0x8d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C6CEA0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 2);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD340));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CE2A:;
    rax = (u64)(u32)(*(u8*)(r10 + 0x8d));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C6CEA0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(3ULL)); cf = ((u8)((u8)(rax)) < (u8)(3ULL)); sf = ((u8)((((u8)(rax)) - (3ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_141C6CEA0;
    rax = (u64)(rdx + 2);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6CD50;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xbfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C6CEA0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx + 3);
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BCD330));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CE6E:;
    rax = (u64)(u32)(*(u8*)(r10 + 0x8d));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(3ULL)); cf = ((u8)((u8)(rax)) < (u8)(3ULL)); sf = ((u8)((((u8)(rax)) - (3ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_141C6CEA0;
    rax = (u64)(*(u16*)(&g_rip_142BCD348));
    *(u16*)(r8) = (u16)(rax);
    r8 = (u64)(r11);
    rax = (u64)(*(u16*)(&g_rip_142BCD348));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141C6CEA0:;
    rax = (u64)((long long)(signed char)(*(u8*)(r10 + 0x8d)));
    r10 = (u64)((u64)(&g_rip_142BCD320));
    r10 = (u64)(*(u16*)(r10 + rax*8));
    *(u16*)(r8) = (u16)(r10);
    rcx = (u64)(r10);
    r8 = (u64)(r11);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C74AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C74AD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74B14;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C74B0F;
    rdx = (u64)(u32)(0xa1ULL);
    cf = ((u32)((u32)(rdx)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_141C74B0F;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74B0F:;
    rax = (u64)(u32)(0x36ULL);
    L_141C74B14:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C74DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C74DD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74E12;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C74E06;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C74E06;
    rax = (u64)(u32)(0x36ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74E06:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    L_141C74E12:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(((i32)(*(u16*)(rsi)) * (i32)(0x76f819c8ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x14ULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C74DD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74E75;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C74E70;
    rdx = (u64)(u32)(0xa1ULL);
    cf = ((u32)((u32)(rdx)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_141C74E70;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74E70:;
    rax = (u64)(u32)(0x36ULL);
    L_141C74E75:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C75AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C75AD8;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C75AD3;
    rdx = (u64)(u32)(0xa1ULL);
    cf = ((u32)((u32)(rdx)) >> (((u32)(rax)) & 31)) & 1;
    if (!cf) goto L_141C75AD3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C75AD3:;
    rax = (u64)(u32)(0x36ULL);
    L_141C75AD8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(r8);
    rax = F_141C966A0_sub_141C76530(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C76570;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C76582;
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C76570:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141C915D0_sub_141C76530(rcx, rdx, r8, r9);
    L_141C76582:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + rbx*4 - 0x5b04fc9a) = (u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (0x4190722cULL)));
    zf = ((u32)((((u32)(rax)) | (0x4190722cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x4190722cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x50);
    rdi = (u64)(r8);
    rax = F_141C966A0_sub_141C76530(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7663C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765D1;
    *(u16*)(rsi) = (u16)((u32)(rdx));
    L_141C765D1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765D8;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    L_141C765D8:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765DF;
    *(u16*)(rbx) = (u16)((u32)(rdx));
    L_141C765DF:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765EE;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C765EE:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765FD;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C765FD:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7660C;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7660C:;
    rax = (u64)(*(u16*)(rsp + 0xa8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7661B;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7661B:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7662A;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7662A:;
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C7663C:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C91790_sub_141C76530(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141C915D0_sub_141C76570(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + rbx*4 - 0x5b04fc9a) = (u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rbx*4 - 0x5b04fc9a)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (0x4190722cULL)));
    zf = ((u32)((((u32)(rax)) | (0x4190722cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x4190722cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x50);
    rdi = (u64)(r8);
    rax = F_141C966A0_sub_141C76570(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7663C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765D1;
    *(u16*)(rsi) = (u16)((u32)(rdx));
    L_141C765D1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765D8;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    L_141C765D8:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765DF;
    *(u16*)(rbx) = (u16)((u32)(rdx));
    L_141C765DF:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765EE;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C765EE:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C765FD;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C765FD:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7660C;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7660C:;
    rax = (u64)(*(u16*)(rsp + 0xa8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7661B;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7661B:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7662A;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7662A:;
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C7663C:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C91790_sub_141C76570(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C76600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + rax - 0x77) = (u8)(((*(u8*)(rdx + rax - 0x77)) << (0x10ULL)));
    zf = ((u8)(((*(u8*)(rdx + rax - 0x77)) << (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + rax - 0x77)) << (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xa8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7661B;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7661B:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7662A;
    *(u16*)(rax) = (u16)((u32)(rdx));
    L_141C7662A:;
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C786C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r10 = (u64)(rcx + 8);
    r9 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r10 = (u64)(rax); }
    rax = (u64)(*(u16*)(r9));
    L_141C786E0:;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C786F3;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C786E0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C786F3:;
    return F_141C72EB0_sub_141C786C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C789C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r11 = (u64)(rcx + 8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r11 = (u64)(rbx); }
    L_141C789E5:;
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C789FD;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C789E5;
    rax = (u64)(u32)(0x25ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C789FD:;
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C73210_sub_141C789C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C78A23;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C78A23;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rcx) = (u16)((u32)(rbx));
    L_141C78A23:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r14 = (u64)(r8 - 0x7fcfb214);
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r9 = (u64)(rax); }
    rax = (u64)(*(u16*)(r8));
    L_141C78A50:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C78A63;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C78A50;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C78A63:;
    return F_141C73270_sub_141C789C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C78A85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r11 = (u64)(rax); }
    rax = (u64)(*(u16*)(r10));
    L_141C78A90:;
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C78AA3;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C78A90;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C78AA3:;
    return F_141C732A0_sub_141C78A85(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C78DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r9 = (u64)(rax); }
    rax = (u64)(*(u16*)(r8));
    L_141C78DD0:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C78DE3;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C78DD0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C78DE3:;
    return F_141C73690_sub_141C78DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C78DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r9 = (u64)(rax); }
    rax = (u64)(*(u16*)(r8));
    L_141C78E10:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C78E23;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C78E10;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C78E23:;
    return F_141C736C0_sub_141C78DF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C79990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r9 = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r9 = (u64)(rax); }
    rax = (u64)(*(u16*)(r8));
    L_141C799B0:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C799C3;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C799B0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C799C3:;
    return F_141C74420_sub_141C79990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C7AF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    rax = F_141C8F030_sub_141C7AF00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF30;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rax + 0x48));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rdi)) & 31)) & 1;
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C7AF30:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x423a5221ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C7AF00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF65;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    L_141C7AF65:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rbx + rcx*4 - 0x47)) * (i32)(0x485340c0ULL)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C7AF00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF98;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x98)))(rcx, rdx, r8, r9);
    L_141C7AF98:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7AF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x423a5221ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C7AF30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF65;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    L_141C7AF65:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rbx + rcx*4 - 0x47)) * (i32)(0x485340c0ULL)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C8F030_sub_141C7AF30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7AF98;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x98)))(rcx, rdx, r8, r9);
    L_141C7AF98:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7B080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (2ULL)));
    zf = ((u32)((((u32)(rcx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 0x1c0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7B0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x1c08a) = (u8)((((u8)(*(u8*)(rcx + 0x1c08a)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x1c08a)) << ((8 - ((0ULL) & 7)) & 7))));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C7D010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142858D70));
    r14 = (u64)(rdx);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0x27cdULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    rcx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(u32)(0x260ULL);
    rax = F_141C97100_sub_141C7D010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141CDE0D0_sub_141C7D010(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7D070;
    rax = (u64)(u32)(rbp + 0x2b);
    return F_141C7D114_sub_141C7D010(rcx, rdx, r8, r9);
    L_141C7D070:;
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141CDE9C0_sub_141C7D010(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7D0B3;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142858D70));
    r9 = (u64)(u32)(0x27d9ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141C7D010(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    return F_141C7D10F_sub_141C7D010(rcx, rdx, r8, r9);
    L_141C7D0B3:;
    rdx = (u64)(rdi + 8);
    rax = (u64)(rbx + 0xa6b0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx + 0xa6b8);
    if (zf) { rcx = (u64)(rbp); }
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(rdx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7D0EA;
    *(u16*)(r14) = (u16)(rdi);
    L_141C7D0EA:;
    rcx = (u64)(rbx + 0x9910);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CDF0C0_sub_141C7D010(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa450);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141CDF0C0_sub_141C7D010(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1425F36C0;
u64 F_140254380_sub_141C4C1A0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_141C4C1A0(u64, u64, u64, u64);
u64 F_141C4C208_sub_141C4C1A0(u64, u64, u64, u64);
u64 F_141C4CF10_sub_141C4C1A0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_141C4D1C0(u64, u64, u64, u64);
extern u8 g_rip_142850980;
u64 F_141C50B20_sub_141C509C0(u64, u64, u64, u64);
u64 F_142506780_sub_141C509C0(u64, u64, u64, u64);
u64 F_142508F60_sub_141C509C0(u64, u64, u64, u64);
u64 F_142508FE0_sub_141C509C0(u64, u64, u64, u64);
u64 F_142509070_sub_141C509C0(u64, u64, u64, u64);
u64 F_14250A280_sub_141C509C0(u64, u64, u64, u64);
u64 F_141C50B20_sub_141C50A1E(u64, u64, u64, u64);
u64 F_142506780_sub_141C50A1E(u64, u64, u64, u64);
u64 F_142508F60_sub_141C50A1E(u64, u64, u64, u64);
u64 F_142509070_sub_141C50A1E(u64, u64, u64, u64);
u64 F_14250A280_sub_141C50A1E(u64, u64, u64, u64);
u64 F_140286F90_sub_141C51021(u64, u64, u64, u64);
u64 F_141C50310_sub_141C51021(u64, u64, u64, u64);
u64 F_141C510E0_sub_141C51021(u64, u64, u64, u64);
u64 F_141C51600_sub_141C51021(u64, u64, u64, u64);
u64 F_141C600C0_sub_141C5B630(u64, u64, u64, u64);
u64 F_141C7A490_sub_141C77260(u64, u64, u64, u64);
u64 F_141C99560_sub_141C7A500(u64, u64, u64, u64);
u64 F_141C7CA10_sub_141C7CE10(u64, u64, u64, u64);
u64 F_141C9FBE0_sub_141C7CE10(u64, u64, u64, u64);
u64 F_141CD5600_sub_141C7CE10(u64, u64, u64, u64);
u64 F_141CD5F80_sub_141C7CE10(u64, u64, u64, u64);
u64 F_141CD5FF0_sub_141C7CE10(u64, u64, u64, u64);
u64 F_141CD6210_sub_141C7CE10(u64, u64, u64, u64);

u64 sub_141C46C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141C46C71;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    L_141C46C71:;
    rdx = (u64)(*(u16*)(rbp - 0x20));
    r8 = (u64)(*(u16*)(rbp - 0x28));
    r9 = (u64)(u32)(*(u16*)(rbp - 0x20));
    rbx = (u64)(u32)(*(u16*)(rbp - 0x18));
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x64ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x64ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x64ULL)); sf = ((u32)((((u32)(rdx)) - (0x64ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x60);
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0xfULL)));
    zf = ((u32)((((u32)(r9)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) & (0x3fULL)));
    zf = ((u32)((((u32)(r14)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r14)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rdx));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C4C1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rbx = (u64)(rcx);
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    r14 = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rsi));
    r8 = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    rcx = (u64)(rbp - 0x30);
    r9 = (u64)(rbp - 0x1c);
    rdx = (u64)(rbp - 0x28);
    rax = F_140254380_sub_141C4C1A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = F_141C4CF10_sub_141C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbp - 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C4C1EC;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405B8DB0_sub_141C4C1A0(rcx, rdx, r8, r9);
    return F_141C4C208_sub_141C4C1A0(rcx, rdx, r8, r9);
    L_141C4C1EC:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_141C4C630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141C4D1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rdx);
    return F_1405B8E50_sub_141C4D1C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C509C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(r8));
    r14 = (u64)(u32)((u8)(r9));
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C50A09;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C50AED;
    *(u16*)(r8 + 8) = (u16)(0ULL);
    rsi = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(r8 + 0x10) = (u16)(0ULL);
    L_141C50A09:;
    rdx = (u64)(rbp + 0x77);
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    rcx = (u64)(rbp + 0x6f);
    rax = F_142508FE0_sub_141C509C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x41);
    rcx = (u64)(rbp + 0x6f);
    rax = F_142509070_sub_141C509C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x77));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp - 0x41)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C50ABC;
    r15 = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(*(u16*)(rdi + 8));
    L_141C50A41:;
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rax = F_142508F60_sub_141C509C0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rcx = (u64)(rbp - 1);
    r8 = (u64)(r15);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x28)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 1));
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xf));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rax = F_14250A280_sub_141C509C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    r9 = (u64)(u32)((u8)(r14));
    r8 = (u64)(rbp + 0x17);
    rcx = (u64)(rbp - 0x31);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp + 0x27) = (u16)(xmm[0]);
    rax = F_141C50B20_sub_141C509C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x31)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C50B07;
    rcx = (u64)(rbp + 0x77);
    rax = F_142506780_sub_141C509C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x77));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp - 0x41)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C50A41;
    L_141C50ABC:;
    rax = (u64)((u64)(&g_rip_142850980));
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(0xb7ULL);
    L_141C50AD4:;
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    L_141C50ADC:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C50AED:;
    rax = (u64)((u64)(&g_rip_142850980));
    *(u16*)(rcx) = (u16)(2ULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(0xabULL);
    goto L_141C50ADC;
    L_141C50B07:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x31));
    xmm[1] = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    goto L_141C50AD4;
    return rax;
}

u64 sub_141C50A1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x41);
    rcx = (u64)(rbp + 0x6f);
    rax = F_142509070_sub_141C50A1E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x77));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp - 0x41)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C50ABC;
    r15 = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(*(u16*)(rdi + 8));
    L_141C50A41:;
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rax = F_142508F60_sub_141C50A1E(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rcx = (u64)(rbp - 1);
    r8 = (u64)(r15);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x28)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 1));
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xf));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rax = F_14250A280_sub_141C50A1E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    r9 = (u64)(u32)((u8)(r14));
    r8 = (u64)(rbp + 0x17);
    rcx = (u64)(rbp - 0x31);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp + 0x27) = (u16)(xmm[0]);
    rax = F_141C50B20_sub_141C50A1E(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x31)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C50B07;
    rcx = (u64)(rbp + 0x77);
    rax = F_142506780_sub_141C50A1E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x77));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp - 0x41)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C50A41;
    L_141C50ABC:;
    rax = (u64)((u64)(&g_rip_142850980));
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(0xb7ULL);
    L_141C50AD4:;
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    L_141C50ADC:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_142850980));
    *(u16*)(rcx) = (u16)(2ULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(0xabULL);
    goto L_141C50ADC;
    L_141C50B07:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x31));
    xmm[1] = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    goto L_141C50AD4;
    return rax;
}

u64 sub_141C50F07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    *(u16*)(r11 + 0x18) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x18) = (u16)(r15);
    return rax;
}

u64 sub_141C51021(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140286F90_sub_141C51021(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x5dULL);
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C510B5;
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    goto L_141C510B5;
    xmm[0] = (u64)(*(u16*)(rcx));
    rdx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_141C51600_sub_141C51021(rcx, rdx, r8, r9);
    goto L_141C510B5;
    xmm[0] = (u64)(*(u16*)(rcx));
    rdx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_141C510E0_sub_141C51021(rcx, rdx, r8, r9);
    goto L_141C510B5;
    rcx = (u64)(rdi);
    rax = F_141C50310_sub_141C51021(rcx, rdx, r8, r9);
    L_141C510B5:;
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141C5B630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B64E;
    L_141C5B635:;
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdi = (u64)(*(u16*)(rsi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B635;
    L_141C5B64E:;
    rcx = (u64)(*(u16*)(rbx + 0x450));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B675;
    L_141C5B660:;
    rax = (u64)(*(u16*)(rbx + 0x478));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B660;
    L_141C5B675:;
    rcx = (u64)(*(u16*)(rbx + 0x458));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B696;
    L_141C5B681:;
    rax = (u64)(*(u16*)(rbx + 0x478));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B681;
    L_141C5B696:;
    rcx = (u64)(*(u16*)(rbx + 0x480));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B6B7;
    L_141C5B6A2:;
    rax = (u64)(*(u16*)(rbx + 0x4a8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B6A2;
    L_141C5B6B7:;
    rcx = (u64)(*(u16*)(rbx + 0x488));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B6D8;
    L_141C5B6C3:;
    rax = (u64)(*(u16*)(rbx + 0x4a8));
    rdi = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5B6C3;
    L_141C5B6D8:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x4c8)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C5B8C9;
    rdx = (u64)(*(u16*)(rbx + 0x4c0));
    rax = (u64)(rbx + 0x2a0);
    r8 = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(((rdx) + (0x2a0ULL)));
    zf = ((u64)(((rdx) + (0x2a0ULL))) == 0); sf = ((u64)(((rdx) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    L_141C5B710:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C5B710;
    xmm[0] = (u64)(*(u16*)(rax));
    r9 = (u64)(r8);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rcx = (u64)(rbx + 0x2a0);
    rax = (u64)(rdx);
    L_141C5B7A6:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C5B7A6;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = (u64)(rsp + 0x20);
    L_141C5B840:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C5B840;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x60) = (u16)(rax);
    L_141C5B8C9:;
    rdx = (u64)(rbx);
    rcx = (u64)(rbx + 0x2a0);
    rax = F_141C600C0_sub_141C5B630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x440));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x4b0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B8F1;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    L_141C5B8F1:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B8FD;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    L_141C5B8FD:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1d8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B913;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    L_141C5B913:;
    rax = (u64)(*(u16*)(rbx + 0x1f0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5B928;
    rcx = (u64)(*(u16*)(rbx + 0x1e0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141C5B928:;
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx + 0x28));
    r11 = (u64)(rsp + 0x190);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C77260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(xmm[1]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7726C;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C7726C:;
    xmm[1] = (u64)(xmm[4]);
    return F_141C7A490_sub_141C77260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C7A500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141C99560_sub_141C7A500(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_141C7CE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    rax = F_141C9FBE0_sub_141C7CE10(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_141C7CA10_sub_141C7CE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CEF0;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rax + 0x15c) = (u16)((u32)(rsi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C7CEF0;
    rcx = (u64)(*(u16*)(rcx + 0x93c0));
    rdx = (u64)(rsp + 0xe0);
    rax = F_141CD6210_sub_141C7CE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CEF0;
    *(u16*)(rsp + 0xe8) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rsp + 0xe0)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141C7CEE3;
    L_141C7CE90:;
    rcx = (u64)(*(u16*)(rdi + 0x93c0));
    r8 = (u64)(rsp + 0xf8);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_141CD5FF0_sub_141C7CE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CED8;
    rdx = (u64)(u32)(*(u16*)(rsp + 0xf8));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rdi + 0x93c0));
    rax = F_141CD5F80_sub_141C7CE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7CED8;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(rdx + 0xa4)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C7CF04;
    L_141C7CED8:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + 0xe0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141C7CE90;
    L_141C7CEE3:;
    rax = (u64)(u32)(0x42ULL);
    L_141C7CEE8:;
    rbx = (u64)(*(u16*)(rsp + 0xe8));
    L_141C7CEF0:;
    rbp = (u64)(*(u16*)(rsp + 0xf0));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C7CF04:;
    rcx = (u64)(*(u16*)(rdi + 0x93c0));
    r8 = (u64)(r14);
    rax = F_141CD5600_sub_141C7CE10(rcx, rdx, r8, r9);
    goto L_141C7CEE8;
    return rax;
}

u64 F_141C40162_sub_141C40200(u64, u64, u64, u64);
u64 F_14020B8F0_sub_141C4034A(u64, u64, u64, u64);
u64 F_141C3F9F0_sub_141C4034A(u64, u64, u64, u64);
u64 F_141C424A0_sub_141C4034A(u64, u64, u64, u64);
u64 F_141C41970_sub_141C40B10(u64, u64, u64, u64);
u64 F_141C40ED2_sub_141C40EF8(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141C42C00(u64, u64, u64, u64);
u64 F_140227DE0_sub_141C43294(u64, u64, u64, u64);
extern u8 g_rip_14284E1B8;
extern u8 g_rip_1425E76D8;
u64 F_1401FE710_sub_141C450CA(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C450CA(u64, u64, u64, u64);
u64 F_1401FE710_sub_141C4522D(u64, u64, u64, u64);
u64 F_14054F1F0_sub_141C45A50(u64, u64, u64, u64);
u64 F_141C45810_sub_141C45A50(u64, u64, u64, u64);
u64 F_141C45990_sub_141C45A50(u64, u64, u64, u64);
u64 F_14234A394_sub_141C45A50(u64, u64, u64, u64);
u64 F_14053EA0C_sub_141C46480(u64, u64, u64, u64);
u64 F_14054F1F0_sub_141C46AB0(u64, u64, u64, u64);
u64 F_14234A394_sub_141C46AB0(u64, u64, u64, u64);
extern u8 g_rip_1425FC614;
extern u8 g_rip_14284E400;
extern u8 g_rip_142BCC7E8;
extern u8 g_rip_142BCC7EC;
u64 F_14020C130_sub_141C46CE0(u64, u64, u64, u64);
extern u8 g_rip_14284E430;
extern u8 g_rip_142BCC840;
extern u8 g_rip_142BCC848;
extern u8 g_rip_142BCC850;
u64 F_14020ACA0_sub_141C47690(u64, u64, u64, u64);
u64 F_14020BAA0_sub_141C47690(u64, u64, u64, u64);
u64 F_141C47E90_sub_141C47690(u64, u64, u64, u64);
extern u8 g_rip_142C4B650;
u64 F_1411CCF60_sub_141C479E0(u64, u64, u64, u64);
u64 F_1411CD4D0_sub_141C479E0(u64, u64, u64, u64);
extern u8 g_rip_1425F1A50;
extern u8 g_rip_14284E4F8;
extern u8 g_rip_1425F1AC8;
extern u8 g_rip_1426A3FC8;
extern u8 g_rip_14284E4F0;
u64 F_141C48150_sub_141C48230(u64, u64, u64, u64);
extern u8 g_rip_1425E161C;
extern u8 g_rip_14284E508;
u64 F_1402AFD60_sub_141C483E9(u64, u64, u64, u64);
u64 F_14031B4B0_sub_141C483E9(u64, u64, u64, u64);
u64 F_140A02A90_sub_141C483E9(u64, u64, u64, u64);
u64 F_141C48760_sub_141C483E9(u64, u64, u64, u64);
extern u8 g_rip_14284E518;
u64 F_140414C40_sub_141C48D40(u64, u64, u64, u64);
extern u8 g_rip_1426A4034;
u64 F_1405B8DB0_sub_141C4AA60(u64, u64, u64, u64);
u64 F_1405278A4_sub_141C4AB00(u64, u64, u64, u64);
u64 F_1405B9730_sub_141C4B690(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_141C4B6B0(u64, u64, u64, u64);
u64 F_1403E94F0_sub_141C4B6F0(u64, u64, u64, u64);
u64 F_14020C040_sub_141C4B7E0(u64, u64, u64, u64);
extern u8 g_rip_1425F3668;
u64 F_14020BDD0_sub_141C4C020(u64, u64, u64, u64);
u64 F_140253E60_sub_141C4C020(u64, u64, u64, u64);
u64 F_140254380_sub_141C4C020(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_141C4C020(u64, u64, u64, u64);
u64 F_1405B8120_sub_141C4C020(u64, u64, u64, u64);
u64 F_1405B87B0_sub_141C4C020(u64, u64, u64, u64);
u64 F_1405B9740_sub_141C4C020(u64, u64, u64, u64);
u64 F_141C4CF10_sub_141C4C020(u64, u64, u64, u64);
u64 F_1405B8B60_sub_141C4C290(u64, u64, u64, u64);
u64 F_1402ADAA0_sub_141C4C650(u64, u64, u64, u64);
u64 F_1402AA790_sub_141C4C7C0(u64, u64, u64, u64);
u64 F_140254380_sub_141C4CB90(u64, u64, u64, u64);
extern u8 g_rip_142850628;
u64 F_142100100_sub_141C4D5E0(u64, u64, u64, u64);
u64 F_142100350_sub_141C4D5E0(u64, u64, u64, u64);
extern u8 g_rip_1426A3C10;
extern u8 g_rip_1426A3C20;
extern u8 g_rip_142850678;
u64 F_1420F80B0_sub_141C4D940(u64, u64, u64, u64);
u64 F_1420F8260_sub_141C4D940(u64, u64, u64, u64);
u64 F_1420F84E0_sub_141C4D940(u64, u64, u64, u64);
extern u8 g_rip_142850658;
u64 F_1420F8260_sub_141C4DD40(u64, u64, u64, u64);
u64 F_1420F84E0_sub_141C4DD40(u64, u64, u64, u64);
u64 F_141C50CEA_sub_141C50BF2(u64, u64, u64, u64);
u64 F_141C50DB7_sub_141C50DC0(u64, u64, u64, u64);
u64 F_141C50E92_sub_141C50DC0(u64, u64, u64, u64);
u64 F_140286F90_sub_141C50F20(u64, u64, u64, u64);
u64 F_140287040_sub_141C50F20(u64, u64, u64, u64);
u64 F_141C00860_sub_141C50F20(u64, u64, u64, u64);
u64 F_140286F90_sub_141C512C0(u64, u64, u64, u64);
u64 F_1402543A0_sub_141C514E0(u64, u64, u64, u64);
u64 F_1405B8B00_sub_141C514E0(u64, u64, u64, u64);
u64 F_141C00860_sub_141C514E0(u64, u64, u64, u64);
u64 F_141C50310_sub_141C514E0(u64, u64, u64, u64);
u64 F_141C505C0_sub_141C514E0(u64, u64, u64, u64);
extern u8 g_rip_142850B00;
extern u8 g_rip_142C4B7A0;
u64 F_14020AD90_sub_141C51AB7(u64, u64, u64, u64);
u64 F_141C5281F_sub_141C526D0(u64, u64, u64, u64);
extern u8 g_rip_142850C00;
extern u8 g_rip_142850E00;
extern u8 g_rip_1425EC288;
u64 F_141C52B20_sub_141C53B90(u64, u64, u64, u64);
u64 F_141C53BD8_sub_141C53B90(u64, u64, u64, u64);
u64 F_141C52B20_sub_141C53DF8(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C55A50(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425E38D8;
u64 F_14020ACA0_sub_141C55F10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141C5614F(u64, u64, u64, u64);
u64 F_141C58520_sub_141C5693A(u64, u64, u64, u64);
extern u8 g_rip_142855491;
extern u8 g_rip_1432548D0;
u64 F_1402240A0_sub_141C56D30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C57412(u64, u64, u64, u64);
u64 F_141C57650_sub_141C575C0(u64, u64, u64, u64);
u64 F_141C57CA0_sub_141C57C70(u64, u64, u64, u64);
u64 F_14020AD90_sub_141C58161(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141C58850(u64, u64, u64, u64);
u64 F_141C58C30_sub_141C58E05(u64, u64, u64, u64);
u64 F_141C5A010_sub_141C59703(u64, u64, u64, u64);
extern u8 g_rip_1425FC2C0;
extern u8 g_rip_1425E2C80;
extern u8 g_rip_1425F0FE4;
extern u8 g_rip_1425F1A48;
u64 F_1402AFD60_sub_141C5A4B8(u64, u64, u64, u64);
u64 F_1402B6160_sub_141C5A4B8(u64, u64, u64, u64);
u64 F_140A03050_sub_141C5A4B8(u64, u64, u64, u64);
u64 F_140C8A650_sub_141C5A4B8(u64, u64, u64, u64);
u64 F_141C5BE73_sub_141C5BD8A(u64, u64, u64, u64);
extern u8 g_rip_141C62BA0;
u64 F_141A09B0D_sub_141C60FC0(u64, u64, u64, u64);
u64 F_141C5D890_sub_141C60FC0(u64, u64, u64, u64);
u64 F_141C5D890_sub_141C62BD0(u64, u64, u64, u64);
u64 F_129C80906_sub_141C640A0(u64, u64, u64, u64);
u64 F_141C70690_sub_141C64FA0(u64, u64, u64, u64);
u64 F_141C653D2_sub_141C6542A(u64, u64, u64, u64);
u64 F_141C653E0_sub_141C6542A(u64, u64, u64, u64);
u64 F_141C65560_sub_141C6562B(u64, u64, u64, u64);
u64 F_141C65560_sub_141C656C0(u64, u64, u64, u64);
u64 F_141C68D35_sub_141C68B90(u64, u64, u64, u64);
u64 F_141C6BFE0_sub_141C68B90(u64, u64, u64, u64);
u64 F_141C6D27C_sub_141C6D22A(u64, u64, u64, u64);
u64 F_141C70D80_sub_141C6D2D0(u64, u64, u64, u64);
extern u8 g_rip_18AC6D5CD;
extern u8 g_rip_141C71270;
extern u8 g_rip_141C71440;
u64 F_141C712BB_sub_141C71330(u64, u64, u64, u64);
u64 F_141C712C0_sub_141C71330(u64, u64, u64, u64);
extern u8 g_rip_141C71200;
extern u8 g_rip_141C71FB0;
u64 F_141C81950_sub_141C731E0(u64, u64, u64, u64);
u64 F_136828237_sub_141C73870(u64, u64, u64, u64);
u64 F_141C82F20_sub_141C73870(u64, u64, u64, u64);
u64 F_141C83020_sub_141C738D0(u64, u64, u64, u64);
u64 F_141C83040_sub_141C738D0(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C738D0(u64, u64, u64, u64);
u64 F_141C839B0_sub_141C73F00(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C73F00(u64, u64, u64, u64);
u64 F_141C85AC0_sub_141C741F0(u64, u64, u64, u64);
u64 F_141C89F50_sub_141C741F0(u64, u64, u64, u64);
u64 F_141C85E30_sub_141C742C0(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C75AE0(u64, u64, u64, u64);
u64 F_141C90520_sub_141C75D20(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C75D20(u64, u64, u64, u64);
u64 F_141C91790_sub_141C76640(u64, u64, u64, u64);
u64 F_141C918F0_sub_141C767F0(u64, u64, u64, u64);
u64 F_141C92290_sub_141C768C0(u64, u64, u64, u64);
u64 F_141C966A0_sub_141C768C0(u64, u64, u64, u64);
u64 F_141C93980_sub_141C76D00(u64, u64, u64, u64);
u64 F_141C94FC0_sub_141C76FB0(u64, u64, u64, u64);
u64 F_141C7A3E0_sub_141C77230(u64, u64, u64, u64);
u64 F_141C7A710_sub_141C77320(u64, u64, u64, u64);
u64 F_141C75E40_sub_141C773D0(u64, u64, u64, u64);
u64 F_141C75F40_sub_141C77400(u64, u64, u64, u64);
u64 F_141C7AAC0_sub_141C77950(u64, u64, u64, u64);
u64 F_141C96E60_sub_141C77DB0(u64, u64, u64, u64);
u64 F_141C96F70_sub_141C78040(u64, u64, u64, u64);
u64 F_141C731C0_sub_141C78990(u64, u64, u64, u64);
u64 F_141C9A240_sub_141C7A7E0(u64, u64, u64, u64);
u64 F_141C9A000_sub_141C7A820(u64, u64, u64, u64);
u64 F_141C9A260_sub_141C7A820(u64, u64, u64, u64);
u64 F_141C8F030_sub_141C7B160(u64, u64, u64, u64);
extern u8 g_rip_142858D10;
extern u8 g_rip_142858D20;
u64 F_141C89FA0_sub_141C7B270(u64, u64, u64, u64);
u64 F_141C8F110_sub_141C7B270(u64, u64, u64, u64);
u64 F_141CA18B0_sub_141C7B270(u64, u64, u64, u64);
extern u8 g_rip_142858CF0;
u64 F_141CA18B0_sub_141C7B4A0(u64, u64, u64, u64);
u64 F_141CDE0D0_sub_141C7B4A0(u64, u64, u64, u64);
u64 F_141CDFB60_sub_141C7B4A0(u64, u64, u64, u64);
u64 F_141CDEC20_sub_141C7C1B0(u64, u64, u64, u64);
u64 F_141CDEE40_sub_141C7C1B0(u64, u64, u64, u64);
u64 F_141C9FCF0_sub_141C7DB50(u64, u64, u64, u64);
u64 F_141C82190_sub_141C7DFB7(u64, u64, u64, u64);

u64 sub_141C401E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_141C40200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rcx + rcx*4 + 0x6a))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rcx + rcx*4 + 0x6a))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rcx + rcx*4 + 0x6a))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rcx + rcx*4 + 0x6a)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    r8 = (u64)(r9);
    *(u16*)(rsi + 0x58) = (u16)(rdx);
    return F_141C40162_sub_141C40200(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x28));
    return rax;
}

u64 sub_141C4034A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r9);
    rax = F_14020B8F0_sub_141C4034A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C403A9;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F46F8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_141C4034A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C4038F;
    rax = F_141C3F9F0_sub_141C4034A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141C4038F:;
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)((u64)(&g_rip_14284E060));
    rcx = (u64)(rax);
    rax = F_141C424A0_sub_141C4034A(rcx, rdx, r8, r9);
    L_141C403A9:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C403CB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(0x1f4ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425FB2D0));
    rax = F_14020B8F0_sub_141C4034A(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_141C403CB:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C403DB;
    rax = F_141C3F9F0_sub_141C4034A(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    L_141C403DB:;
    r9 = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_14284E0D8));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rax);
    rax = F_141C424A0_sub_141C4034A(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_142BCC398));
    rbp = (u64)(u32)(0x16ULL);
    rdi = (u64)(rbx + 0x20);
    L_141C40402:;
    r9 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4041C;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_14284E0F0));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141C424A0_sub_141C4034A(rcx, rdx, r8, r9);
    L_141C4041C:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C40402;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4044D;
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4044D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E0F8));
    rax = F_141C424A0_sub_141C4034A(rcx, rdx, r8, r9);
    goto L_141C4045C;
    L_141C4044D:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14284E110));
    rax = F_141C424A0_sub_141C4034A(rcx, rdx, r8, r9);
    L_141C4045C:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141C406CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r9 + 0x4e8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141C40B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(rsp + 0x68);
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    r12 = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = F_141C41970_sub_141C40B10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C40B43;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C40B43:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    return rax;
}

u64 sub_141C40EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xcfULL)));
    zf = ((u8)((((u8)(rax)) + (0xcfULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xcfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsi)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsi)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsi)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141C40ED2_sub_141C40EF8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_141C41130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x3ffULL);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C42C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14284DF20));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0xd8ULL);
    rax = F_14020ACA0_sub_141C42C00(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C42DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C42FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rsi = (u64)(r8);
    rcx = (u64)(u32)(0x110ULL);
    r15 = (u64)(rdx);
    r9 = (u64)(*(u16*)(rax + r9*8));
    rax = (u64)(u32)(*(u16*)(rcx + r9));
    return rax;
}

u64 sub_141C43040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142BCC7C8));
    rax = (u64)(rbp - 1);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rbp + 0x17)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rbp - 0x19);
    rdi = (u64)(*(u16*)(rbp + 0xf));
    r13 = (u64)(0x800000000000000fULL);
    if (!cf) { rbx = (u64)(*(u16*)(rbp + 0x17)); }
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x11) = (u16)(0ULL);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rbp - 9) = (u16)(r13);
    *(u8*)(rbp - 1) = (u8)(0ULL);
    return rax;
}

u64 sub_141C431A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_141C43294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140227DE0_sub_141C43294(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_141C4329F;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C4329F:;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141C433B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x6aa666e3eb28c4c8));
    { u16 _a = (u16)(*(u16*)(rdx + 0x65)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141C433C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14284E1B8));
    return rax;
}

u64 sub_141C44558(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx + rcx*4 - 0x20) = (u8)((*(u8*)(rbx + rcx*4 - 0x20)) - 1); zf = ((u8)(*(u8*)(rbx + rcx*4 - 0x20)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C44829(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 8) = (u16)(r8);
    return rax;
}

u64 sub_141C44E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)(0xaULL);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    *(u16*)(rsp + 0x34) = (u16)(r8);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141C450CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141C450CA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rax) = (u8)(0x2fULL);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + 1) = (u8)((u8)(rbx));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x68);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rbp - 0x70) = (u16)(rsi);
    *(u16*)(rbp - 0x48) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_1425E76D8));
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x78) = (u16)(rbx);
    *(u8*)(rbp - 0x68) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x50) = (u16)(rbx);
    *(u8*)(rbp - 0x40) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    rax = F_1401FE710_sub_141C450CA(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C4518E;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rsi));
    *(u8*)(rcx) = (u8)((u8)(rax));
    goto L_141C45196;
    L_141C4518E:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax) = (u8)(0x2fULL);
    L_141C45196:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + 1) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    { u8 _a = (u8)(*(u8*)(rbp + 0x70)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C45200;
    rax = (u64)(rbp + 0x70);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141C451B7:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C451B7;
    rsi = (u64)(rbp + 0x70);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x58))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x58))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x58))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x58)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x58);
    rax = F_1401FE710_sub_141C450CA(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4520D;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C451F5;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141C450CA(rcx, rdx, r8, r9);
    goto L_141C4520D;
    L_141C451F5:;
    rdx = (u64)(rbp + 0x70);
    rax = F_1404FEE30_sub_141C450CA(rcx, rdx, r8, r9);
    goto L_141C4520D;
    L_141C45200:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x58);
    rax = F_1401FE710_sub_141C450CA(rcx, rdx, r8, r9);
    L_141C4520D:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rbp - 0x80);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r14 = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rsi = (u64)(r14);
    rbx = (u64)(*(u16*)(rdi + 0x60));
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x80))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x80))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x80))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x80)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C4522D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0xd3ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0xd3ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0xd3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FE710_sub_141C4522D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C45A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C45A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C45810_sub_141C45A50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C45A73;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141C45990_sub_141C45A50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C45A73;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C45A73:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    rsi = (u64)(u32)((u8)(r8));
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C45B8D;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C45B8D;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C45B8D;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x64ULL)));
    zf = ((u32)((((u32)(rax)) + (0x64ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x64ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(r8);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)((u32)(r8));
    *(u16*)(rbp - 0x18) = (u16)(r8);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C45B09;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rax));
    rax = F_14234A394_sub_141C45A50(rcx, rdx, r8, r9);
    rdx = (u64)(((long long)(rdi) * (long long)(0x15180ULL)));
    goto L_141C45B1C;
    L_141C45B09:;
    rax = F_14234A394_sub_141C45A50(rcx, rdx, r8, r9);
    rdx = (u64)(((long long)(rdi) * (long long)(0x15180ULL)));
    rdx = (u64)(((rdx) + (0xe10ULL)));
    zf = ((u64)(((rdx) + (0xe10ULL))) == 0); sf = ((u64)(((rdx) + (0xe10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141C45B1C:;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    rax = F_14054F1F0_sub_141C45A50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C45B3E;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    goto L_141C45B4D;
    L_141C45B3E:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    L_141C45B4D:;
    rax = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x64ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x64ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x64ULL)); sf = ((u32)((((u32)(rax)) - (0x64ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x20));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x18));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C45B89;
    rax = (u64)(u32)(*(u16*)(rbp - 0x28));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_141C45B89:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141C45B8F;
    L_141C45B8D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C45B8F:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_141C46480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14053EA0C_sub_141C46480(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x34));
    rax = (u64)(u32)(0x51eb851fULL);
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-0x64LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-0x64LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-0x64LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141C469A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)((((u32)(r9)) & (7ULL)));
    zf = ((u32)((((u32)(r9)) & (7ULL))) == 0); sf = ((u32)((((u32)(r9)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    r10 = (u64)(u32)((((u32)(r10)) & (3ULL)));
    zf = ((u32)((((u32)(r10)) & (3ULL))) == 0); sf = ((u32)((((u32)(r10)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (5ULL)));
    zf = ((u32)((((u32)(r10)) << (5ULL))) == 0); sf = ((u32)((((u32)(r10)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1fULL)));
    zf = ((u32)((((u32)(rax)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x1fULL)));
    zf = ((u32)((((u32)(r8)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (4ULL)));
    zf = ((u32)((((u32)(r10)) << (4ULL))) == 0); sf = ((u32)((((u32)(r10)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    r10 = (u64)(u32)((((u32)(r10)) << (6ULL)));
    zf = ((u32)((((u32)(r10)) << (6ULL))) == 0); sf = ((u32)((((u32)(r10)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (3ULL)));
    zf = ((u32)((((u32)(r10)) << (3ULL))) == 0); sf = ((u32)((((u32)(r10)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C46AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C46B46;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(r8 + 0x64);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r11));
    rax = F_14234A394_sub_141C46AB0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (0xe10ULL)));
    zf = ((u64)(((rax) + (0xe10ULL))) == 0); sf = ((u64)(((rax) + (0xe10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_14054F1F0_sub_141C46AB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C46B12;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    goto L_141C46B23;
    L_141C46B12:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    L_141C46B23:;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (0x64ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(0x64ULL)); cf = ((u32)((u32)(r8)) < (u32)(0x64ULL)); sf = ((u32)((((u32)(r8)) - (0x64ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    L_141C46B46:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(u32)((((u32)(r8)) & (0x1fULL)));
    zf = ((u32)((((u32)(r8)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (4ULL)));
    zf = ((u32)((((u32)(r8)) << (4ULL))) == 0); sf = ((u32)((((u32)(r8)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (0xfULL)));
    zf = ((u32)((((u32)(r10)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r10)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0x3fULL)));
    zf = ((u32)((((u32)(r9)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r9)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & (7ULL)));
    zf = ((u32)((((u32)(r11)) & (7ULL))) == 0); sf = ((u32)((((u32)(r11)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (6ULL)));
    zf = ((u32)((((u32)(r8)) << (6ULL))) == 0); sf = ((u32)((((u32)(r8)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x3fULL)));
    zf = ((u32)((((u32)(rsi)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (3ULL)));
    zf = ((u32)((((u32)(r8)) << (3ULL))) == 0); sf = ((u32)((((u32)(r8)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (5ULL)));
    zf = ((u32)((((u32)(r8)) << (5ULL))) == 0); sf = ((u32)((((u32)(r8)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_141C46CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    r11 = (u64)(u32)((u32)(rcx));
    rbx = (u64)(rdx);
    r11 = (u64)(u32)((((u32)(r11)) & (0x1fULL)));
    zf = ((u32)((((u32)(r11)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r11)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { r11 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(&g_rip_142BCC7EC));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C46D18;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C46D18;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C46D21;
    L_141C46D18:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BCC7E8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141C46D44;
    L_141C46D21:;
    rdx = (u64)(rdi);
    r8 = (u64)((u64)(&g_rip_14284E400));
    rcx = (u64)(rbx);
    rax = F_14020C130_sub_141C46CE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C46D44:;
    rdx = (u64)((u64)(&g_rip_1425FC614));
    r9 = (u64)(u32)(7ULL);
    r8 = (u64)(rdx);
    rcx = (u64)(rsp + 0x58);
    r10 = (u64)(u32)((u32)(r9));
    L_141C46D60:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C46D80;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C46D60;
    *(u8*)(rcx) = (u8)((u8)(r10));
    L_141C46D80:;
    rcx = (u64)(rsp + 0x68);
    r8 = (u64)(rdx);
    r10 = (u64)(r9);
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C47690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x44ea75c0) = (u16)((*(u16*)(r13 + 0x44ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x44ea75c0)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsp));
    r8 = (u64)((u64)(&g_rip_14284E430));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x37ULL);
    rcx = (u64)(u32)(rax + 8);
    rax = F_14020ACA0_sub_141C47690(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    *(u16*)(rax) = (u16)(r15);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BCC850)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C476DC;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BCC848)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C476DC;
    rcx = (u64)(*(u16*)(r15));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_14020BAA0_sub_141C47690(rcx, rdx, r8, r9);
    L_141C476DC:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BCC848)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(r14));
    if (!zf) goto L_141C476FB;
    rdx = (u64)(*(u16*)(&g_rip_142BCC840));
    rcx = (u64)((u64)(&g_rip_142BCC840));
    rax = F_141C47E90_sub_141C47690(rcx, rdx, r8, r9);
    L_141C476FB:;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    return rax;
}

u64 sub_141C477A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C4B650));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_141C479E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141C479ED;
    rax = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141C479ED:;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(r9);
    rcx = (u64)(r9);
    rax = F_1411CD4D0_sub_141C479E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x58);
    rax = F_1411CCF60_sub_141C479E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14 + 0xe));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C48070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rdx);
    r9 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C480A1;
    rax = (u64)((u64)(&g_rip_14284E4F8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A50));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(r11);
    *(u16*)(rcx + 0x88) = (u16)((u32)(r11));
    L_141C480A1:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rcx + 8);
    return rax;
}

u64 sub_141C48162(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rax)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x9a98e1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x9a98e1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x9a98e1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x78) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(r11);
    *(u16*)(rcx + 0x88) = (u16)((u32)(r11));
    return rax;
}

u64 sub_141C48180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)((((u8)(*(u8*)(rax + 0x63)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax + 0x63)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rcx + r9) = (u16)(rax);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)((u32)(r11));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rcx + r9 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + r9 + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rcx + r9) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(rdx + 0x50);
    *(u16*)(rdx + 8) = (u16)(r11);
    *(u16*)(rdx + 0x38) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r11);
    *(u16*)(rdx + 0x18) = (u16)(r11);
    *(u16*)(rdx + 0x20) = (u16)(r11);
    *(u16*)(rdx + 0x28) = (u16)(r11);
    *(u16*)(rdx + 0x30) = (u16)(r11);
    *(u16*)(rdx + 0x40) = (u16)(r11);
    *(u16*)(rdx + 0x48) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(r11));
    rax = (u64)(*(u16*)(r9));
    *(u16*)(rdx + 0x60) = (u16)(0x10ULL);
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_14284E4F0));
    *(u16*)(rcx + r9) = (u16)(rax);
    rax = (u64)(r9);
    *(u8*)(r9 + 0x70) = (u8)((u8)(r11));
    *(u16*)(r9 + 0x74) = (u16)((u32)(r10));
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x78)) + (cf ? 1 : 0)));
    *(u8*)(rdx - 0x44) = (u8)(((*(u8*)(rdx - 0x44)) + (0xccULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141C48230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x50));
    r12 = (u64)(rdx);
    r15 = (u64)(u32)(*(u16*)(rbp + 0x60));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(rcx) = (u16)((u32)(r8));
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + 4) = (u16)((u32)(r9));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C48150_sub_141C48230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C483E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rcx = (u64)(r14 + 0x18);
    rax = F_140A02A90_sub_141C483E9(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)((u64)(&g_rip_1425E161C));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141C483E9(rcx, rdx, r8, r9);
    rax = F_14031B4B0_sub_141C483E9(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x13c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rbp - 0x10);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_14284E508));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp - 8) = (u16)(rax);
    if (zf) goto L_141C4843D;
    rcx = (u64)(r14 + 0x18);
    L_141C4843D:;
    rax = F_141C48760_sub_141C483E9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4843F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x10);
    { u16 _a = (u16)(*(u16*)(r14 + 0x13c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)(0xa8ULL);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14284E518));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = (u64)(rbp + 0x50);
    return rax;
}

u64 sub_141C48468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    *(u16*)(rbp - 8) = (u16)(rax);
    rax = (u64)(u32)(0x18ULL);
    return rax;
}

u64 sub_141C48D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(u32)((u32)(r9));
    r15 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C48D70;
    rcx = (u64)(r14);
    rax = F_140414C40_sub_141C48D40(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_141C48D70:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C48D83;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C48D83:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_141C4913B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u64)(&g_rip_14284E668));
    return rax;
}

u64 sub_141C49242(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + rdx - 1) = (u8)(((*(u8*)(rdx + rdx - 1)) << (0xc3ULL)));
    zf = ((u8)(((*(u8*)(rdx + rdx - 1)) << (0xc3ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + rdx - 1)) << (0xc3ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C49F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C49F19;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141C49F19:;
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141C4A660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4A671;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4A671:;
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_141C4A860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdx = (u64)((u64)(&g_rip_1426A4034));
    r8 = (u64)(u32)(*(u16*)(rcx));
    return rax;
}

u64 sub_141C4AA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4AA71;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4AA71:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4AA87;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r8);
    rax = F_1405B8DB0_sub_141C4AA60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4AA87:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = F_1405B8DB0_sub_141C4AA60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4AB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C4AB30;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C4AB19;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)(u32)(0x10ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4AB1F;
    L_141C4AB19:;
    r8 = (u64)(u32)(0xaULL);
    L_141C4AB1F:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = F_1405278A4_sub_141C4AB00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C4AB38;
    L_141C4AB30:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4AB38:;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C4B690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rbp + 0x482a74db) = (u8)((*(u8*)(rbp + 0x482a74db)) + 1); zf = ((u8)(*(u8*)(rbp + 0x482a74db)) == 0);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B9730_sub_141C4B690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141C4B6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_141C4B6B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141C4B6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rcx);
    rax = F_1403E94F0_sub_141C4B6F0(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_141C4B7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(r15));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_14020C040_sub_141C4B7E0(rcx, rdx, r8, r9);
    goto L_141C4B7FD;
    *(u8*)(rsi) = (u8)(0ULL);
    L_141C4B7FD:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4BA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc030ebULL)));
    zf = ((u32)((((u32)(rax)) + (0xc030ebULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc030ebULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x10);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rax = (u64)((u64)(&g_rip_14284EB40));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_141C4C020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    r14 = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141C4C040:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C4C040;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4C062;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4C062:;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    r9 = (u64)(rbp - 0x1c);
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r8 = (u64)(rbp - 0x20);
    *(u16*)(rsp + 0x80) = (u16)(r15);
    r12 = (u64)((u64)(&g_rip_1425F36C0));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x14) = (u16)(0xffffffffULL);
    rdx = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x28) = (u16)(r15);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x20) = (u16)(r15);
    *(u16*)(rbp - 0x18) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x30) = (u16)(r12);
    rax = F_140254380_sub_141C4C020(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) >> (1ULL)));
    zf = ((u64)(((rbx) >> (1ULL))) == 0); sf = ((u64)(((rbx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1405B9740_sub_141C4C020(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_14020BDD0_sub_141C4C020(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    *(u16*)(rbp - 0x14) = (u16)((u32)(r15));
    rcx = (u64)(rbp - 0x30);
    rsi = (u64)(rax);
    rax = F_1405B8120_sub_141C4C020(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = F_141C4CF10_sub_141C4C020(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(r14 + 8);
    rax = F_1402C8CF0_sub_141C4C020(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B87B0_sub_141C4C020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x1c));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rbp - 0x30) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x78));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4C141;
    r9 = (u64)(rbp - 0x1c);
    r8 = (u64)(rbp - 0x20);
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rbp - 0x30);
    rax = F_140253E60_sub_141C4C020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x1c));
    L_141C4C141:;
    rcx = (u64)((u64)(&g_rip_1425F3668));
    return rax;
}

u64 sub_141C4C290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4C2AA;
    r9 = (u64)(rbp - 0x1c);
    r8 = (u64)(rbp - 0x20);
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rbp - 0x30);
    rax = F_1405B8B60_sub_141C4C290(rcx, rdx, r8, r9);
    L_141C4C2AA:;
    r11 = (u64)(rsp + 0x60);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x336beb62ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x336beb62ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x336beb62ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C4C650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rdi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141C4C670:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C4C670;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rax);
    rax = F_1402ADAA0_sub_141C4C650(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C4C6AC;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C4C69F;
    rax = (u64)(0x400000000000000ULL);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C4C6AC;
    L_141C4C69F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C4C6AC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (0xd82cf02eULL)));
    zf = ((u32)((((u32)(rax)) & (0xd82cf02eULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xd82cf02eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x100f4123ULL);
    return rax;
}

u64 sub_141C4C7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C4C7D1;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4C7D1:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C4C7E8;
    rdx = (u64)(rcx);
    rcx = (u64)(r8);
    rax = F_1402AA790_sub_141C4C7C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C4C7E8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(r8);
    return rax;
}

u64 sub_141C4CB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    r14 = (u64)((u64)(&g_rip_1425F36C0));
    r8 = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(rbp - 0x30);
    r9 = (u64)(rbp - 0x1c);
    rax = F_140254380_sub_141C4CB90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_141C4D3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xa5684bULL)));
    zf = ((u32)((((u32)(rax)) | (0xa5684bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xa5684bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    rcx = (u64)(u32)((u32)(rbx));
    r14 = (u64)(r9);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    r15 = (u64)(r8);
    rdx = (u64)((u64)(&g_rip_142850628));
    return rax;
}

u64 sub_141C4D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    *(u8*)(rbp + rcx - 0x60) = (u8)(((*(u8*)(rbp + rcx - 0x60)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + rcx - 0x60)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx - 0x60)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C4D5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x110);
    rax = F_142100100_sub_141C4D5E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    r8 = (u64)(rbp + 0x20);
    rdx = (u64)(rbp + 0xe0);
    rcx = (u64)(rbp + 0x110);
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    rax = F_142100350_sub_141C4D5E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C4D940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0xa0);
    rsp = (u64)(((rsp) - (0x1a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1a0ULL)); cf = ((u64)(rsp) < (u64)(0x1a0ULL)); sf = ((u64)(((rsp) - (0x1a0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A3C10));
    rbx = (u64)(rcx);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A3C20));
    rcx = (u64)(rbp - 0x70);
    r9 = (u64)(rdx);
    *(u8*)(rbp + 0xc0) = (u8)((u8)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xffffffffffffffffULL);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(xmm[1]);
    L_141C4D9B0:;
    rdx = (u64)(rbp - 0x70);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(u32)(*(u8*)(r9 + rdx));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x40) = (u8)(((*(u8*)(rdx + 0x40)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x40)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x40)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C4D9B0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F84E0_sub_141C4D940(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp - 0x70);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F8260_sub_141C4D940(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp + 0xc0);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F8260_sub_141C4D940(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_142850678));
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F8260_sub_141C4D940(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rsp + 0x20);
    rax = F_1420F80B0_sub_141C4D940(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)(0xffffffffffffffffULL);
    rax = F_1420F84E0_sub_141C4D940(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_141C4DCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x24));
    *(u8*)(rbp - 0x4c) = (u8)(((*(u8*)(rbp - 0x4c)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x4c)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x4c)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0xc) = (u8)(((*(u8*)(rbp - 0xc)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0xc)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0xc)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x25));
    *(u8*)(rbp - 0x4b) = (u8)(((*(u8*)(rbp - 0x4b)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x4b)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x4b)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0xb) = (u8)(((*(u8*)(rbp - 0xb)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0xb)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0xb)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x26));
    *(u8*)(rbp - 0x4a) = (u8)(((*(u8*)(rbp - 0x4a)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x4a)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x4a)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0xa) = (u8)(((*(u8*)(rbp - 0xa)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0xa)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0xa)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x27));
    *(u8*)(rbp - 0x49) = (u8)(((*(u8*)(rbp - 0x49)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x49)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x49)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 9) = (u8)(((*(u8*)(rbp - 9)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 9)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 9)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rbp - 0x48) = (u8)(((*(u8*)(rbp - 0x48)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x48)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x48)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)(((*(u8*)(rbp - 8)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 8)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 8)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x29));
    return rax;
}

u64 sub_141C4DD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x41) = (u8)(((*(u8*)(rbp - 0x41)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x41)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x41)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 1) = (u8)(((*(u8*)(rbp - 1)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 1)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 1)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    *(u8*)(rbp - 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rsp + 0x30)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x31));
    *(u8*)(rbp - 0x3f) = (u8)(((*(u8*)(rbp - 0x3f)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3f)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3f)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 1) = (u8)(((*(u8*)(rbp + 1)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 1)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 1)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x32));
    *(u8*)(rbp - 0x3e) = (u8)(((*(u8*)(rbp - 0x3e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 2) = (u8)(((*(u8*)(rbp + 2)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 2)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 2)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x33));
    *(u8*)(rbp - 0x3d) = (u8)(((*(u8*)(rbp - 0x3d)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 3) = (u8)(((*(u8*)(rbp + 3)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 3)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 3)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    *(u8*)(rbp - 0x3c) = (u8)(((*(u8*)(rbp - 0x3c)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3c)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3c)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 4) = (u8)(((*(u8*)(rbp + 4)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 4)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 4)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x35));
    *(u8*)(rbp - 0x3b) = (u8)(((*(u8*)(rbp - 0x3b)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3b)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3b)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 5) = (u8)(((*(u8*)(rbp + 5)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 5)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 5)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x36));
    *(u8*)(rbp - 0x3a) = (u8)(((*(u8*)(rbp - 0x3a)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3a)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3a)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 6) = (u8)(((*(u8*)(rbp + 6)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 6)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 6)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x37));
    *(u8*)(rbp - 0x39) = (u8)(((*(u8*)(rbp - 0x39)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x39)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x39)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 7) = (u8)(((*(u8*)(rbp + 7)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 7)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 7)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    *(u8*)(rbp - 0x38) = (u8)(((*(u8*)(rbp - 0x38)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x38)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x38)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 8) = (u8)(((*(u8*)(rbp + 8)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 8)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 8)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x39));
    *(u8*)(rbp - 0x37) = (u8)(((*(u8*)(rbp - 0x37)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x37)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x37)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 9) = (u8)(((*(u8*)(rbp + 9)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 9)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 9)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3a));
    *(u8*)(rbp - 0x36) = (u8)(((*(u8*)(rbp - 0x36)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x36)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x36)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xa) = (u8)(((*(u8*)(rbp + 0xa)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xa)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xa)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3b));
    *(u8*)(rbp - 0x35) = (u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x35)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xb) = (u8)(((*(u8*)(rbp + 0xb)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xb)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xb)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3c));
    *(u8*)(rbp - 0x34) = (u8)(((*(u8*)(rbp - 0x34)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x34)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x34)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xc) = (u8)(((*(u8*)(rbp + 0xc)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xc)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xc)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3d));
    *(u8*)(rbp - 0x33) = (u8)(((*(u8*)(rbp - 0x33)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x33)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x33)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xd) = (u8)(((*(u8*)(rbp + 0xd)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xd)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xd)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3e));
    *(u8*)(rbp - 0x32) = (u8)(((*(u8*)(rbp - 0x32)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x32)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x32)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xe) = (u8)(((*(u8*)(rbp + 0xe)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xe)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xe)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x3f));
    *(u8*)(rbp - 0x31) = (u8)(((*(u8*)(rbp - 0x31)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x31)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x31)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xf)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xf)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1420F84E0_sub_141C4DD40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rsp + 0x40);
    rax = F_1420F8260_sub_141C4DD40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x1f0));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0x10ULL);
    rax = F_1420F8260_sub_141C4DD40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x10ULL);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rsi);
    rax = F_1420F8260_sub_141C4DD40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_142850658));
    rcx = (u64)(rsp + 0x40);
    rax = F_1420F8260_sub_141C4DD40(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x130);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141C50BF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142850980));
    *(u16*)(rdi) = (u16)(3ULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(0xc1ULL);
    return F_141C50CEA_sub_141C50BF2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    r12 = (u64)(*(u16*)(rbp - 0x51));
    return rax;
}

u64 sub_141C50DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    return F_141C50E92_sub_141C50DC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(xmm[1]);
    *(u16*)(rbp - 0x59) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    { u8 _r = (u8)(*(u8*)(rax + 2)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C50E09;
    rax = (u64)(*(u16*)(rax + 0x78));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(*(u16*)(rbp - 0x51));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C50E09;
    rcx = (u64)(u32)(0xddULL);
    rsi = (u64)(u32)(4ULL);
    return F_141C50DB7_sub_141C50DC0(rcx, rdx, r8, r9);
    L_141C50E09:;
    rcx = (u64)(u32)(0xdeULL);
    return rax;
}

u64 sub_141C50F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C00860_sub_141C50F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C50F48;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi + 8);
    rax = F_140287040_sub_141C50F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    L_141C50F48:;
    rax = (u64)(rcx + 0x10);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbx);
    *(u8*)(rcx + 8) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C50F7C;
    rdx = (u64)(u32)(rbx + 1);
    rcx = (u64)(rsi);
    rax = F_140286F90_sub_141C50F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    L_141C50F7C:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rcx + 1);
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rbp);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rcx) = (u8)(0x5bULL);
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rsi + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C510E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0xfa0);
    return rax;
}

u64 sub_141C510FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp + 0xfd0);
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rdx);
    r14 = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C512C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C512C0:;
    rbx = (u64)(*(u16*)(rdi));
    r14 = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C512E9;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140286F90_sub_141C512C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    L_141C512E9:;
    rax = (u64)(rcx + 1);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(r14));
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C512C0;
    rax = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_141C514E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x70) = (u16)(0x1000ULL);
    rax = F_1402543A0_sub_141C514E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x90));
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C51586;
    rdx = (u64)(rbp + 0xfe8);
    rcx = (u64)(rsp + 0x48);
    rax = F_1405B8B00_sub_141C514E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0xfe8));
    rbx = (u64)(0xffffffffffffffffULL);
    L_141C51536:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C51536;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rdi);
    rax = F_141C00860_sub_141C514E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_141C505C0_sub_141C514E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C5158E;
    rbx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x10)))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    goto L_141C5158E;
    L_141C51586:;
    rcx = (u64)(rdi);
    rax = F_141C50310_sub_141C514E0(rcx, rdx, r8, r9);
    L_141C5158E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x5c));
    *(u16*)(rsp + 0x48) = (u16)(r15);
    return rax;
}

u64 sub_141C519EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x41893841)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141C51A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x64) = (u16)(1ULL);
    return rax;
}

u64 sub_141C51A09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(rcx + 0x40);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142850B00));
    *(u16*)(rcx + 0x108) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x18) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x80) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x88) = (u16)(rdx);
    *(u16*)(rcx + 0x90) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xa0) = (u16)(rdx);
    *(u16*)(rcx + 0xa8) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xb0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xb8) = (u16)(rdx);
    *(u16*)(rcx + 0xc0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xd0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xd8) = (u16)(rdx);
    *(u16*)(rcx + 0xe0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x50) = (u16)(rdx);
    *(u16*)(rcx + 0x58) = (u16)(rdx);
    *(u16*)(rcx + 0x60) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x70) = (u16)((u16)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x78) = (u16)(rdx);
    *(u16*)(rcx + 0xf0) = (u16)(rdx);
    *(u16*)(rcx + 0xf8) = (u16)(rdx);
    *(u16*)(rcx + 0x100) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x110) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_141C51AB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)(0x10000ULL);
    *(u16*)(rcx + 0xc) = (u16)(0x8000ULL);
    *(u16*)(rcx + 8) = (u16)(0xe000ULL);
    *(u16*)(rcx + 0xe8) = (u16)(8ULL);
    *(u16*)(rcx + 0x98) = (u16)(0x10ULL);
    *(u16*)(rcx + 0xc8) = (u16)(0x10ULL);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141C51B55;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141C51B10:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rsi + rsi*4);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428523D0));
    rbx = (u64)(((rbx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x76);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_14020AD90_sub_141C51AB7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_1428523D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x76);
    rax = F_14020AD90_sub_141C51AB7(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141C51B10;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141C51B55:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C51B7F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4B7A0));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_141C51AB7(rcx, rdx, r8, r9);
    L_141C51B7F:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _a = (u8)(*(u8*)(rbx + 4)), _b = (u8)(0x42ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141C51D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x17) = (u8)(((*(u8*)(rdi - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xccfffffeULL);
    return rax;
}

u64 sub_141C51EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    return rax;
}

u64 sub_141C51F68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi) = (u16)(r15);
    *(u16*)(rdi + 8) = (u16)(r15);
    rcx = (u64)(*(u16*)(rsi + 0x40));
    return rax;
}

u64 sub_141C52209(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(r9 + 8));
    r9 = (u64)(*(u16*)(r9 + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x20));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141C5224D;
    L_141C52221:;
    rdx = (u64)(*(u16*)(rbx + 0xf0));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(((r8) + (*(u16*)(rax + 8))));
    zf = ((u64)(((r8) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x40));
    rcx = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rax + rcx*4) = (u16)(0xffffffffULL);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x1c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141C52221;
    L_141C5224D:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x18)));
    rdx = (u64)(*(u16*)(rbx + 0xf0));
    return rax;
}

u64 sub_141C526D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C526D0:;
    rax = (u64)(u32)(*(u8*)(rdx + rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rcx + rbp - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C526EC;
    { u64 _a = (u64)(rcx), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C526D0;
    *(u8*)(rbx + rsi) = (u8)(0x26ULL);
    return F_141C5281F_sub_141C526D0(rcx, rdx, r8, r9);
    L_141C526EC:;
    rax = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x82));
    return rax;
}

u64 sub_141C52DC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C52EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3ee95c73) = (u8)(((*(u8*)(rcx + 0x3ee95c73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3ee95c73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3ee95c73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x33000000));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)((u64)(&g_rip_142850C00));
    *(u16*)(rbx + 0x68) = (u16)(r12);
    r11 = (u64)((u64)(&g_rip_142850E00));
    *(u16*)(rbx + 0x108) = (u16)(r15);
    return rax;
}

u64 sub_141C53A58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C53B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return F_141C53BD8_sub_141C53B90(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C53BBE;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C53BAF;
    rcx = (u64)(rbx);
    rax = F_141C52B20_sub_141C53B90(rcx, rdx, r8, r9);
    L_141C53BAF:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x39) = (u8)(0ULL);
    L_141C53BBE:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425EC288));
    return rax;
}

u64 sub_141C53DF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C53E06;
    rcx = (u64)(rbx);
    rax = F_141C52B20_sub_141C53DF8(rcx, rdx, r8, r9);
    L_141C53E06:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(0x3eULL);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141C544A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + r8 + 1));
    *(u8*)(rsp + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + r8 + 2));
    *(u8*)(rsp + 0x26) = (u8)((u8)(rax));
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3e8ULL)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r9*4);
    rax = (u64)(u32)(*(u8*)(rcx + r8));
    *(u8*)(rsp + 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + r8 + 1));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + r8 + 2));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x2a) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C544FD;
    L_141C544F5:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C544F5;
    L_141C544FD:;
    r8 = (u64)(u32)(*(u8*)(rax));
    return rax;
}

u64 sub_141C54D24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76bee7be) = (u8)(((*(u8*)(rbx - 0x76bee7be)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C55A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1428523D0));
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(0x81ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020AD90_sub_141C55A50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)((u64)(&g_rip_142852441));
    *(u16*)(rdi) = (u16)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rdi + 8) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_141C55B7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax - 0x10) = (u16)((u32)(r8));
    *(u16*)(rcx + rax - 0x50) = (u16)((u32)(r8));
    return rax;
}

u64 sub_141C55CDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax - 0x38) = (u16)(r8);
    *(u16*)(rcx + rax - 0x30) = (u16)(r8);
    return rax;
}

u64 sub_141C55F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141C55F10:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C55F2B;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C55F10;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_141C55F2B:;
    rax = (u64)(rsp + 0x80);
    L_141C55F33:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C55F33;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142852441));
    rax = (u64)(u32)(0x44ULL);
    L_141C55F51:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C55F51;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 1);
    r8 = (u64)((u64)(&g_rip_142852440));
    *(u16*)(rsp + 0x20) = (u16)(0x5a0ULL);
    rdx = (u64)(u32)(rax + 3);
    rax = F_14020ACA0_sub_141C55F10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x78));
    r8 = (u64)((u64)(&g_rip_1425E38D8));
    r10 = (u64)(u32)(*(u16*)(rbp + 0x64));
    r9 = (u64)((u64)(&g_rip_1425E1615));
    rdi = (u64)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rsp + 0x80);
    return rax;
}

u64 sub_141C56009(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsp = (u64)(u32)((u32)(rbx));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rcx + 0x10);
    return rax;
}

u64 sub_141C5614F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_141C5614F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + rbx + 0x20) = (u8)(0ULL);
    return rax;
}

u64 sub_141C56700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rcx + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141C567B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C567D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(rsp + 0x30);
    rdi = (u64)(u32)(0xffffffffULL);
    rbx = (u64)(u32)((u32)(r9));
    if (!zf) { r10 = (u64)(rcx); }
    if (!zf) { rdi = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)((0 - (rcx)));
    r14 = (u64)(r8);
    return rax;
}

u64 sub_141C5684F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x453174c0) = (u8)(((*(u8*)(rbp + 0x453174c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x453174c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x453174c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsi));
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(u32)((u8)(r9));
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C56867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141C56910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C5693A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r10 = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5696D;
    rdx = (u64)(*(u16*)(rcx));
    rax = F_141C58520_sub_141C5693A(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 8));
    r10 = (u64)(r9);
    L_141C5696D:;
    r8 = (u64)(*(u16*)(rbp));
    r13 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(*(u16*)(rdi));
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r13)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    return rax;
}

u64 sub_141C56AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(rbp))));
    zf = ((u64)(((rcx) ^ (*(u16*)(rbp)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(rbp)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r13)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r8 + rcx*8);
    goto L_141C56B1B;
    r8 = (u64)(*(u16*)(rdi + 8));
    L_141C56B1B:;
    *(u16*)(rbx) = (u16)(rsi);
    rax = (u64)(r8 + rdx*8);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(8ULL);
    rax = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_141C56B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1432548D0));
    r8 = (u64)((u64)(&g_rip_142855491));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdi = (u64)(rdx);
    *(u16*)(&g_rip_1432548D0) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    return rax;
}

u64 sub_141C56D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402240A0_sub_141C56D30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    rcx = (u64)(r14 + 0x44);
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(r14 + 0x34));
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14 + 0x38));
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + 0x40));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rsi + 0x44);
    L_141C56D70:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x70));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141C56D70;
    rax = (u64)(u32)(*(u8*)(r14 + 0x144));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u8*)(rsi + 0x144) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x148));
    *(u16*)(rsi + 0x148) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x14c));
    *(u16*)(rsi + 0x14c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x150));
    *(u16*)(rsi + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x154));
    return rax;
}

u64 sub_141C57412(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C57412(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x35c0) = (u16)(r13);
    return rax;
}

u64 sub_141C575C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x7b) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7b)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7b)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7b)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C57632;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(r8);
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5761B;
    rcx = (u64)(r8 + 8);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141C5761B;
    L_141C57600:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C57616;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141C57600;
    L_141C57616:;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    L_141C5761B:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    r13 = (u64)(*(u16*)(rsp + 0x48));
    return F_141C57650_sub_141C575C0(rcx, rdx, r8, r9);
    L_141C57632:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x48) = (u16)(r13);
    return rax;
}

u64 sub_141C57650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141C57A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    r11 = (u64)(rcx + 0x20);
    r10 = (u64)(rdx);
    return rax;
}

u64 sub_141C57C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    return F_141C57CA0_sub_141C57C70(rcx, rdx, r8, r9);
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C57D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x38) = (u8)(1ULL);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141C58161(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA4458));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C58189;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141C58161(rcx, rdx, r8, r9);
    L_141C58189:;
    *(u16*)(&g_rip_142BA4458) = (u16)(1ULL);
    rcx = (u64)(*(u16*)(&g_rip_142BA4480));
    return rax;
}

u64 sub_141C58390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C58790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x7f) = (u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x90) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0xb8) = (u16)(r8);
    return rax;
}

u64 sub_141C58845(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_141C58850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(rdx + 0x110) = (u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_143254930)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141C58873;
    rax = (u64)((u64)(&g_rip_1432548F8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C58873:;
    rcx = (u64)((u64)(&g_rip_143254930));
    rax = F_1404FDC3C_sub_141C58850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C58900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C589F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141C58B34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rbx - 4)) * (i32)(0x6c894800ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_141C58DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C58DE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141C58DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    return rax;
}

u64 sub_141C58E05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rsi = (u64)(r8);
    rax = F_141C58C30_sub_141C58E05(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r9 = (u64)(rax);
    r8 = (u64)(rsi);
    r10 = (u64)(u32)(2ULL);
    r9 = (u64)(r9 + 0x80);
    xmm[0] = (u64)(*(u16*)(r8));
    r8 = (u64)(r8 + 0x80);
    *(u16*)(r9 - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x70));
    *(u16*)(r9 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x60));
    *(u16*)(r9 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x50));
    *(u16*)(r9 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x40));
    *(u16*)(r9 - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x30));
    *(u16*)(r9 - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141C58E67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0xf) = (u8)((((u8)(*(u8*)(r9 + 0xf)) << ((1ULL) & 7)) | ((u8)(*(u8*)(r9 + 0xf)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x20) = (u8)(((*(u8*)(rax - 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r9 - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141C58E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x63) = (u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rcx = (u64)(((rcx) + (0x138ULL)));
    zf = ((u64)(((rcx) + (0x138ULL))) == 0); sf = ((u64)(((rcx) + (0x138ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    *(u16*)(r9) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(r9 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(r9 + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141C59012(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141C59430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x488d4848ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x49894850ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rcx);
    *(u8*)(rcx + 0x18) = (u8)((u8)(rbp));
    *(u16*)(rcx + 0x20) = (u16)(rbp);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rbp));
    *(u16*)(rax + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_141C59703(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    rax = F_141C5A010_sub_141C59703(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141C59997(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rbx - 2)) + (cf ? 1 : 0)));
    rbx = (u64)(rax);
    return rax;
}

u64 sub_141C59B1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x18c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)((u64)(&g_rip_1425FC2C0));
    return rax;
}

u64 sub_141C5A4B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5A4CE;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x39) = (u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141C5A4CE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x13c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0xf0));
    if (!zf) goto L_141C5A51D;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rcx - 0x39)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C5A518;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x41));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5A5F7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x5dULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C5A51D;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    L_141C5A518:;
    *(u16*)(rbp + rcx - 0x39) = (u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141C5A51D:;
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rbx + 0xb8)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5A560;
    rcx = (u64)(*(u16*)(rcx + rbx + 0xb0));
    rdx = (u64)(rbp + 0x47);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x47)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141C5A660;
    L_141C5A560:;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rcx - 0x39)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C5A599;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x41));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5A603;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x20ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C5A59E;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    L_141C5A599:;
    *(u16*)(rbp + rcx - 0x39) = (u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141C5A59E:;
    rcx = (u64)(*(u16*)(rbx + 0xd8));
    rcx = (u64)(((rcx) - (*(u16*)(rbx + 0xd0))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbx + 0xd0))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbx + 0xd0))); sf = ((u64)(((rcx) - (*(u16*)(rbx + 0xd0)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0xf0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141C5A5C7;
    rax = (u64)(*(u16*)(rbx + 0xe8));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    *(u16*)(rbx + 0xf0) = (u16)(rcx);
    L_141C5A5C7:;
    rdx = (u64)(*(u16*)(rbx + 0xe8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5A61C;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C5A60C;
    L_141C5A5E0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C5A5E0;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x49);
    rax = F_1402AFD60_sub_141C5A4B8(rcx, rdx, r8, r9);
    goto L_141C5A660;
    L_141C5A5F7:;
    *(u8*)(rax) = (u8)(0x5dULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_141C5A51D;
    L_141C5A603:;
    *(u8*)(rax) = (u8)(0x20ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_141C5A59E;
    L_141C5A60C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x49);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1402AFD60_sub_141C5A4B8(rcx, rdx, r8, r9);
    goto L_141C5A660;
    L_141C5A61C:;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rbp + rcx - 0x39));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5A659;
    rcx = (u64)(*(u16*)(rbp + rcx - 0x41));
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    r8 = (u64)(u32)(6ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C5A660;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x39) = (u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x39)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141C5A660;
    L_141C5A659:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rcx - 0x39) = (u16)((u32)(rax));
    L_141C5A660:;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x21))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x21))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x21))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x21)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbp - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141C5A67A;
    rax = (u64)(*(u16*)(rbp - 9));
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rbp - 1) = (u16)(rcx);
    L_141C5A67A:;
    rax = (u64)(*(u16*)(rbp - 9));
    r8 = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E2C80));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140C8A650_sub_141C5A4B8(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x27);
    rax = F_140A03050_sub_141C5A4B8(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x138)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C5A6C3;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1402B6160_sub_141C5A4B8(rcx, rdx, r8, r9);
    L_141C5A6C3:;
    rcx = (u64)(rbx + 0x118);
    rax = F_140A03050_sub_141C5A4B8(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1425F1A48));
    return rax;
}

u64 sub_141C5A84F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x90));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x98));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xa0));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xb8));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xc0));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xc8));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xd0));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xd8));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xe0));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xf0));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0xf8));
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    return rax;
}

u64 sub_141C5B320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1d0) = (u16)((u16)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    *(u16*)(rbx + 0x428) = (u16)(rsi);
    *(u16*)(rbx + 0x418) = (u16)(rsi);
    *(u16*)(rbx + 0x4b8) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x4b0) = (u16)(rsi);
    *(u16*)(rbx + 0xf8) = (u16)(rsi);
    *(u16*)(rbx + 0x1e8) = (u16)(rsi);
    *(u16*)(rbx + 0x450) = (u16)(rsi);
    *(u16*)(rbx + 0x458) = (u16)(rsi);
    *(u16*)(rbx + 0x470) = (u16)(rsi);
    return rax;
}

u64 sub_141C5B950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_141C5B977;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C5B977:;
    r9 = (u64)(*(u16*)(rcx + 0x410));
    return rax;
}

u64 sub_141C5BD8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C5BDB9;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141C5BDAC;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    r12 = (u64)(u32)(rbp + 0x18);
    rdx = (u64)((long long)(i32)((u32)(r12)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x20)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5BDE2;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r12));
    L_141C5BDAC:;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x428) = (u16)(rax);
    goto L_141C5BDED;
    L_141C5BDB9:;
    rcx = (u64)(u32)(0x30ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C5BDE2;
    r12 = (u64)(u32)(rbp + 0x18);
    rcx = (u64)((long long)(i32)((u32)(r12)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C5BDE9;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x28)))(rcx, rdx, r8, r9);
    L_141C5BDE2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141C5BE73_sub_141C5BD8A(rcx, rdx, r8, r9);
    L_141C5BDE9:;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r12));
    L_141C5BDED:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(r14);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rbp));
    rbp = (u64)((long long)(i32)((u32)(rbp)));
    return rax;
}

u64 sub_141C5C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(r9);
    rax = (u64)(*(u16*)(r8));
    r15 = (u64)(r8);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 0x120)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C5C711;
    rsi = (u64)(rcx + 0x228);
    *(u16*)(rsi) = (u16)(rax);
    r14 = (u64)(rcx + 0x230);
    goto L_141C5C71C;
    L_141C5C711:;
    rsi = (u64)(*(u16*)(rcx + 0x240));
    r14 = (u64)(rsi + 8);
    L_141C5C71C:;
    *(u16*)(rsi) = (u16)(rax);
    r9 = (u64)(rbp + 0x48);
    rdx = (u64)(*(u16*)(rbp + 0x50));
    rcx = (u64)(rdi);
    *(u16*)(r8) = (u16)(0ULL);
    return rax;
}

u64 sub_141C60FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141A09B0D_sub_141C60FC0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rcx*4 - 0x30) = (u8)(((*(u8*)(rbx + rcx*4 - 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141C61000;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60FDD;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C60FEB;
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C6105B;
    L_141C60FDD:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C60FF9;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C60FF2;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C61024;
    L_141C60FEB:;
    rax = (u64)(u32)(4ULL);
    goto L_141C6105B;
    L_141C60FF2:;
    rax = (u64)(u32)(5ULL);
    goto L_141C6105B;
    L_141C60FF9:;
    rax = (u64)(u32)(6ULL);
    goto L_141C6105B;
    L_141C61000:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C61024;
    rax = (u64)(*(u16*)(rsi + 0x120));
    r9 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    L_141C61024:;
    rdx = (u64)(*(u16*)(rsi + 0x120));
    rax = (u64)((u64)(&g_rip_141C62BA0));
    *(u16*)(rsi + 0x218) = (u16)(rax);
    r9 = (u64)(rbp);
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_141C5D890_sub_141C60FC0(rcx, rdx, r8, r9);
    L_141C6105B:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C6133F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x468));
    rax = (u64)(*(u16*)(rbx + 0x3d8));
    return rax;
}

u64 sub_141C61357(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x468) = (u16)(rdx);
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    rax = (u64)(u32)(rcx - 1);
    return rax;
}

u64 sub_141C62BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsi = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbp + 0x120));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(r9);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141C5D890_sub_141C62BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x37ec0f60) = (u16)(((*(u16*)(rsi + 0x37ec0f60)) & ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi + 0x37ec0f60)) & ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x37ec0f60)) & ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C640A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C640D1;
    rax = (u64)(u32)(0xfffffffcULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C640D1:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u8*)(rax + rcx + 0x90));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C641EF;
    rcx = (u64)(u32)(*(u16*)(r15 + rcx*4 + 0x1c646bc));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C64144;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C641FB;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C64144;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C6412C;
    rbx = (u64)(rax);
    goto L_141C641FB;
    L_141C6412C:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = (u64)(u32)(0x28ULL);
    *(u16*)(r9) = (u16)(rbx);
    goto L_141C642A4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6414E;
    L_141C64144:;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141C642A4;
    L_141C6414E:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + rbp + 0x90)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(7ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    goto L_141C642A4;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = (u64)(u32)(7ULL);
    *(u16*)(r9) = (u16)(rbx);
    goto L_141C642A4;
    rax = (u64)(rsi);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C641CB;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1c0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C641E8;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C641F2;
    rax = (u64)(rsi);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C641CB;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1c8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C641E8;
    rbx = (u64)(((rbx) + (3ULL)));
    zf = ((u64)(((rbx) + (3ULL))) == 0); sf = ((u64)(((rbx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C641F2;
    rax = (u64)(rsi);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C641D5;
    L_141C641CB:;
    rax = (u64)(u32)(0xfffffffeULL);
    goto L_141C642A4;
    L_141C641D5:;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1d0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C641E8;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141C641F2;
    L_141C641E8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141C642A1;
    L_141C641EF:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_141C641F2:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6429C;
    L_141C641FB:;
    rdi = (u64)(rsi);
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_141C64210:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rcx = (u64)(u32)(*(u8*)(rax + rbp + 0x90));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C6428D;
    rcx = (u64)(u32)(*(u16*)(r15 + rcx*4 + 0x1c646e8));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdi), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C6429C;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1c0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6429C;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (2ULL)));
    zf = ((u64)(rdi) == (u64)(2ULL)); cf = ((u64)(rdi) < (u64)(2ULL)); sf = ((u64)(((rdi) - (2ULL))) >> (63)) & 1; of = 0;
    goto L_141C64293;
    { u64 _a = (u64)(rdi), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C6429C;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1c8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6429C;
    rbx = (u64)(((rbx) + (3ULL)));
    zf = ((u64)(((rbx) + (3ULL))) == 0); sf = ((u64)(((rbx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (3ULL)));
    zf = ((u64)(rdi) == (u64)(3ULL)); cf = ((u64)(rdi) < (u64)(3ULL)); sf = ((u64)(((rdi) - (3ULL))) >> (63)) & 1; of = 0;
    goto L_141C64293;
    { u64 _a = (u64)(rdi), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141C6429C;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x1d0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C6429C;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (4ULL)));
    zf = ((u64)(rdi) == (u64)(4ULL)); cf = ((u64)(rdi) < (u64)(4ULL)); sf = ((u64)(((rdi) - (4ULL))) >> (63)) & 1; of = 0;
    goto L_141C64293;
    L_141C6428D:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    L_141C64293:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C64210;
    L_141C6429C:;
    rax = (u64)(u32)(6ULL);
    L_141C642A1:;
    *(u16*)(r14) = (u16)(rbx);
    L_141C642A4:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_129C80906_sub_141C640A0(rcx, rdx, r8, r9);
    *(u8*)(r9) = (u8)(0xefULL);
    *(u8*)(r9) = (u8)(0xefULL);
    *(u8*)(r9) = (u8)(3ULL);
    *(u8*)(r9) = (u8)(0x81ULL);
    *(u8*)(r9) = (u8)(0xa0ULL);
    *(u8*)(r9) = (u8)(0xbfULL);
    *(u8*)(r9) = (u8)(0xe8ULL);
    *(u8*)(r9) = (u8)(0x3cULL);
    *(u8*)(r9) = (u8)(0x71ULL);
    *(u8*)(r9) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0x8dULL);
    *(u8*)(rcx) = (u8)(0x8dULL);
    *(u8*)(rcx) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0x2dULL);
    *(u8*)(rcx) = (u8)(0x4dULL);
    *(u8*)(rcx) = (u8)(0x6dULL);
    *(u8*)(rcx) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0x9cULL);
    *(u8*)(rcx) = (u8)(0xccULL);
    return rax;
}

u64 sub_141C64320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(r9);
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    r15 = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6434E;
    rax = (u64)(u32)(0xfffffffcULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6434E:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rcx = (u64)(u32)(*(u8*)(rax + rcx + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C64FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C64FB9;
    rax = (u64)(u32)(0xfffffffcULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C64FB9:;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r10 = (u64)(rdx);
    rdi = (u64)((u64)(&g_rip_13FFFFC00));
    L_141C64FD0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    r11 = (u64)(rdx);
    rcx = (u64)(u32)(*(u8*)(rax + rbx + 0x90));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141C6500A;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(u32)(*(u16*)(rdi + rax*4 + 0x1c654d4));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    goto L_141C6500F;
    rax = (u64)(u32)(3ULL);
    goto L_141C6500F;
    rax = (u64)(u32)(4ULL);
    goto L_141C6500F;
    L_141C6500A:;
    rax = (u64)(u32)(1ULL);
    L_141C6500F:;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C64FD0;
    L_141C65017:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(6ULL);
    *(u16*)(r9) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C65017;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C70690_sub_141C64FA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C65017;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(r9) = (u16)(rdx);
    rax = (u64)(u32)(7ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C65017;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6508C;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0xfffffffdULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C6508C:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    { u8 _a = (u8)(*(u8*)(rax + rbx + 0x90)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(7ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (r11)));
    zf = ((u64)(((rcx) + (r11))) == 0); sf = ((u64)(((rcx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C65017;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(r9) = (u16)(rdx);
    rax = (u64)(u32)(0x27ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0x2aULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xf5ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rcx) = (u8)(0xfcULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rcx) = (u8)(3ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0x6fULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0x54ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xaULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xb5ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)(0xccULL);
    return rax;
}

u64 sub_141C6542A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)(((u32)(r14)) - 1); zf = ((u32)((u32)(r14)) == 0);
    return F_141C653D2_sub_141C6542A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xfffffffeULL);
    return F_141C653E0_sub_141C6542A(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rbx);
    rax = (u64)(u32)(0x2aULL);
    return F_141C653E0_sub_141C6542A(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141C65444(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0x99ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0x99ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0x99ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x40ULL);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xa9ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx) = (u8)(0xccULL);
    return rax;
}

u64 sub_141C65530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(rdx);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_141C6562B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141C6564A;
    { u64 _a = (u64)(r11), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C65636;
    *(u16*)(r9 + 8) = (u16)(r8);
    L_141C65636:;
    rbp = (u64)(u32)(0xcULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    r10 = (u64)(u32)(rbp - 0xa);
    return F_141C65560_sub_141C6562B(rcx, rdx, r8, r9);
    L_141C6564A:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C656C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(r9 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C656E1;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C656E1;
    rax = (u64)(u32)(*(u8*)(r8));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141C656E1;
    rcx = (u64)(u32)(*(u8*)(rax + r14 + 0x90));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C65726;
    L_141C656E1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u8*)(r9 + 0x18) = (u8)(0ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_141C65560_sub_141C656C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C65705;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_141C65560_sub_141C656C0(rcx, rdx, r8, r9);
    L_141C65705:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C65726;
    { u64 _a = (u64)(r11), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141C65726;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u8*)(r9 + 0x18) = (u8)(0ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_141C65560_sub_141C656C0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C65731;
    L_141C65726:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return F_141C65560_sub_141C656C0(rcx, rdx, r8, r9);
    L_141C65731:;
    rbx = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) | (*(u16*)(rbx - 0x3a))));
    zf = ((u32)((((u32)(rbx)) | (*(u16*)(rbx - 0x3a)))) == 0); sf = ((u32)((((u32)(rbx)) | (*(u16*)(rbx - 0x3a)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rsi)) + ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rsi)) + ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x87ULL);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xadULL);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xd5ULL);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xf1ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xf1ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x20ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x27ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x73ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x20ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x9bULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0x26ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx) = (u8)(0xccULL);
    return rax;
}

u64 sub_141C65920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C66150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C66B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_141C68B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141C68D35_sub_141C68B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x18ULL);
    return F_141C68D35_sub_141C68B90(rcx, rdx, r8, r9);
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x15ULL);
    return F_141C68D35_sub_141C68B90(rcx, rdx, r8, r9);
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x11ULL);
    return F_141C68D35_sub_141C68B90(rcx, rdx, r8, r9);
    rdx = (u64)(r10 + 2);
    r9 = (u64)(rbx);
    r8 = (u64)(r11);
    rcx = (u64)(rsi);
    rax = F_141C6BFE0_sub_141C68B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C69F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) >> (2ULL)));
    zf = ((u64)(((rax) >> (2ULL))) == 0); sf = ((u64)(((rax) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + r9 + 0x2857e30));
    rdx = (u64)(u32)(r8 + rax*4);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rdx*2);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u16*)(r9 + rax*4 + 0x2857930));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) | (*(u16*)(rcx - 0x24))));
    zf = ((u32)((((u32)(rsp)) | (*(u16*)(rcx - 0x24)))) == 0); sf = ((u32)((((u32)(rsp)) | (*(u16*)(rcx - 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rdi + 0x42b60f44))));
    zf = ((u32)((u32)(rdi)) == (u32)(*(u16*)(rdi + 0x42b60f44))); cf = ((u32)((u32)(rdi)) < (u32)(*(u16*)(rdi + 0x42b60f44))); sf = ((u32)((((u32)(rdi)) - (*(u16*)(rdi + 0x42b60f44)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp + rcx*4 + 0x15) = (u16)(((*(u16*)(rbp + rcx*4 + 0x15)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x15)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x15)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)(*(u8*)(rdx + 2));
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + r10 + 0x2857e30));
    rdx = (u64)(u32)(r8 + rax*4);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0x1fULL)));
    zf = ((u32)((((u32)(r9)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(r9)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rax + rdx*2);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u16*)(r10 + rax*4 + 0x2857930));
    return rax;
}

u64 sub_141C6A180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x90) = (u16)(rdi);
    *(u16*)(rdi) = (u16)(rbx);
    return rax;
}

u64 sub_141C6C400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xd8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C6CCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(r8);
    r10 = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C6CCF9;
    rax = (u64)(u32)(0xfffffffcULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141C6CCF9:;
    r8 = (u64)(*(u16*)(rcx + 0x90));
    return rax;
}

u64 sub_141C6D22A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - (2ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(2ULL)); cf = ((u32)((u32)(r9)) < (u32)(2ULL)); sf = ((u32)((((u32)(r9)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C6D248;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C6D23A;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return F_141C6D27C_sub_141C6D22A(rcx, rdx, r8, r9);
    L_141C6D23A:;
    *(u16*)(r9) = (u16)((*(u16*)(r9)) + 1); zf = ((u16)(*(u16*)(r9)) == 0);
    r10 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return F_141C6D27C_sub_141C6D22A(rcx, rdx, r8, r9);
    L_141C6D248:;
    *(u16*)(r9) = (u16)((*(u16*)(r9)) + 1); zf = ((u16)(*(u16*)(r9)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C6D264;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)(*(u8*)(rax + r11 + 0x90)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141C6D264;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    L_141C6D264:;
    r10 = (u64)(u32)(0xffffffffULL);
    return F_141C6D27C_sub_141C6D22A(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C6D2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(r10));
    rax = (u64)(u32)(*(u8*)(r9 + rsi + 0x90));
    goto L_141C6D2F0;
    r9 = (u64)(u32)(*(u8*)(r10));
    rcx = (u64)(u32)((u8)(r11));
    rdx = (u64)(u32)((u8)(r9));
    rax = F_141C70D80_sub_141C6D2D0(rcx, rdx, r8, r9);
    L_141C6D2F0:;
    rax = (u64)(u32)((((u32)(rax)) - (5ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(5ULL)); cf = ((u32)((u32)(rax)) < (u32)(5ULL)); sf = ((u32)((((u32)(rax)) - (5ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C6D5C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(&g_rip_18AC6D5CD)); *(u16*)(&g_rip_18AC6D5CD) = (u16)(_xt); }
    rax = (u64)(u32)((long long)(i32)((u32)(rcx)));
    rax = (u64)(u32)(*(u8*)(r15 + rax + 0x1c6dbe4));
    rcx = (u64)(u32)(*(u16*)(r15 + rax*4 + 0x1c6dbc0));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0xffffff28ULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffff28ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffff28ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x27ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141C6EEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r9);
    return rax;
}

u64 sub_141C71210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141C7123C;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C7123C;
    { u16 _a = (u16)(*(u16*)(rcx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C7122C;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C7122C;
    rax = (u64)(u32)(0x3bULL);
    return rax;
    L_141C7122C:;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_141C7123C:;
    rax = (u64)((u64)(&g_rip_141C71270));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x16ULL);
    return rax;
}

u64 sub_141C71330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C71346;
    rax = (u64)((u64)(&g_rip_141C71440));
    *(u16*)(rsi) = (u16)(rax);
    return F_141C712BB_sub_141C71330(rcx, rdx, r8, r9);
    L_141C71346:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C71359;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C71359;
    rax = (u64)(u32)(rbp + 0x1f);
    return F_141C712C0_sub_141C71330(rcx, rdx, r8, r9);
    L_141C71359:;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    return rax;
}

u64 sub_141C71670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x77) = (u8)((*(u8*)(rax - 0x77)) - 1); zf = ((u8)(*(u8*)(rax - 0x77)) == 0);
    *(u16*)(rax - 1) = (u16)(((*(u16*)(rax - 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax - 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax - 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)((u64)(&g_rip_141C71200));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x26ULL);
    return rax;
    rax = (u64)(u32)(0x21ULL);
    return rax;
}

u64 sub_141C71B57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 0x48000000)) & (u16)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C71CB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rax + 0x2c))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x2c)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x2c)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0x33ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0x35ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    return rax;
}

u64 sub_141C71D1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C71D50;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C71D50;
    rax = (u64)(u32)(rdi + 0x1f);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C71D50:;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_141C71F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x33) = (u16)(((*(u16*)(rax + 0x33)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 0x33)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x33)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x35ULL);
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x34ULL);
    return rax;
    rax = (u64)((u64)(&g_rip_141C71FB0));
    return rax;
}

u64 sub_141C71F49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x62ULL)));
    zf = ((u32)((((u32)(rax)) + (0x62ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x62ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0x36ULL);
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141C71F68;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141C71F68;
    rax = (u64)(u32)(0x3bULL);
    return rax;
    L_141C71F68:;
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_141C72015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x2e) = (u16)(((*(u16*)(rax + 0x2e)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 0x2e)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x2e)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rcx + 8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C72860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x1c72c0cULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x1c72c0cULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x1c72c0cULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x1c72c0cULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x1c72bfbULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2cULL)));
    zf = ((u8)((((u8)(rax)) | (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C728DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x5c8948dcULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C72935(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rax + 0x11))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x11)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x11)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C731E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C731F9;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_141C81950_sub_141C731E0(rcx, rdx, r8, r9);
    L_141C731F9:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp*4 + 0x63bbf242) = (u8)(((*(u8*)(rbp*4 + 0x63bbf242)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp*4 + 0x63bbf242)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp*4 + 0x63bbf242)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141C73870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_141C82F20_sub_141C73870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_136828237_sub_141C73870(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x5340939b) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141C738D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C738E4;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = F_141C83020_sub_141C738D0(rcx, rdx, r8, r9);
    L_141C738E4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0x3fULL);
    rax = (u64)(u32)((((u32)(rax)) | (0x400ae4baULL)));
    zf = ((u32)((((u32)(rax)) | (0x400ae4baULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x400ae4baULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C89F50_sub_141C738D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C73914;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = F_141C83040_sub_141C738D0(rcx, rdx, r8, r9);
    L_141C73914:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x4aab43ecULL);
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) | (0x4808245cULL)));
    zf = ((u16)(((*(u16*)(rax - 0x77)) | (0x4808245cULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) | (0x4808245cULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C73F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((u32)(r8));
    rax = F_141C89F50_sub_141C73F00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C73F29;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rax = F_141C839B0_sub_141C73F00(rcx, rdx, r8, r9);
    L_141C73F29:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C741F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(r8);
    rax = F_141C89F50_sub_141C741F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C74219;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_141C85AC0_sub_141C741F0(rcx, rdx, r8, r9);
    L_141C74219:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xe62d23faULL) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_141C742C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x482675c0) = (u8)(((*(u8*)(rbp + 0x482675c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x482675c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x482675c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C85E30_sub_141C742C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C74A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141C74B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C74BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141C74C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C74C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141C74CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + rbx*2 + 0x47) = (u16)(((*(u16*)(rax + rbx*2 + 0x47)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + rbx*2 + 0x47)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + rbx*2 + 0x47)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((i32)(*(u16*)(rax - 0x76b7a69a)) * (i32)(0x5cULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(r9);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141C74D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C74D9E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C74D9E;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C74D9E:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    r10 = (u64)(*(u16*)(rax + 0x1a0));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C75220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C75277;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C7524F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141C7524F;
    rax = (u64)(u32)(0x36ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C7524F:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rax + 0x118));
    rax = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    L_141C75277:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141C75370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141C75AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    xmm[7] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[1]);
    rax = F_141C8F030_sub_141C75AE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C75D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    rax = F_141C966A0_sub_141C75D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75D5A;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75D48;
    *(u16*)(rdi) = (u16)(rcx);
    L_141C75D48:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C75D6A;
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C75D5A:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_141C90520_sub_141C75D20(rcx, rdx, r8, r9);
    L_141C75D6A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xc47a79f4ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xc47a79f4ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xc47a79f4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C76640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141C91790_sub_141C76640(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141C767F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C76811;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141C76824;
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C76811:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbx);
    rax = F_141C918F0_sub_141C767F0(rcx, rdx, r8, r9);
    L_141C76824:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141C768C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(r8);
    rdx = (u64)(rsp + 0x48);
    rax = F_141C966A0_sub_141C768C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C768EE;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_141C92290_sub_141C768C0(rcx, rdx, r8, r9);
    L_141C768EE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x5340bff80714dabd));
    return rax;
}

u64 sub_141C76D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x74e58a40) = (u8)(((*(u8*)(rbp - 0x74e58a40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x74e58a40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x74e58a40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141C93980_sub_141C76D00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C76F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0xc8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_141C76FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141C94FC0_sub_141C76FB0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    xmm[8] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C77180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77197;
    rax = (u64)(u32)(rcx + 0x25);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141C77197:;
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141C77230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77239;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77239:;
    return F_141C7A3E0_sub_141C77230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C772D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C772D9;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C772D9:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C77320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77329;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77329:;
    return F_141C7A710_sub_141C77320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C773D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C773D9;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C773D9:;
    return F_141C75E40_sub_141C773D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C77400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77409;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77409:;
    return F_141C75F40_sub_141C77400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C77530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C77950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77959;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77959:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return F_141C7AAC0_sub_141C77950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C77DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C77DB9;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C77DB9:;
    return F_141C96E60_sub_141C77DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C78040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C78049;
    rax = (u64)(u32)(rcx + 0x25);
    return rax;
    L_141C78049:;
    return F_141C96F70_sub_141C78040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C78990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { r11 = (u64)(rax); }
    rax = (u64)(*(u16*)(r10));
    L_141C789A0:;
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C789B3;
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C789A0;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    L_141C789B3:;
    return F_141C731C0_sub_141C78990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C789B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xffULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_141C78A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r11 = (u64)(rcx + 8);
    r10 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141C78AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r11 = (u64)(rcx + 8);
    return rax;
}

u64 sub_141C7A7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7A7F4;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rbx);
    rax = F_141C9A240_sub_141C7A7E0(rcx, rdx, r8, r9);
    L_141C7A7F4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (0x70a7907dULL)));
    zf = ((u32)((((u32)(rax)) & (0x70a7907dULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x70a7907dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)((u32)(r8));
    rdx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_141C7A820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = F_141C9A260_sub_141C7A820(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0xd)) * (i32)((u64)(long long)(-0x35LL))));
    rdi = (u64)(u32)((((u32)(rdi)) & (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x53) = (u8)((((u8)(*(u8*)(rax + 0x53)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax + 0x53)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C9A000_sub_141C7A820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C7ACD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141C7AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141C7AD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_141C7B160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[2]);
    rax = F_141C8F030_sub_141C7B160(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141C7B17E;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    xmm[2] = (u64)(xmm[6]);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    L_141C7B17E:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x2c68a96f))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x2c68a96f)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x2c68a96f)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141C7B260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141C7B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    rax = (u64)(rcx + 8);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_142858D20));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C89FA0_sub_141C7B270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x250);
    rax = F_141C8F110_sub_141C7B270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4f0);
    rax = F_141C8F110_sub_141C7B270(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x790);
    rcx = (u64)(rbx + 0xc38);
    *(u16*)(rax + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = F_141CA18B0_sub_141C7B270(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142858D10));
    rcx = (u64)(u32)(0x200ULL);
    return rax;
}

u64 sub_141C7B3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x95c0);
    *(u16*)(rbx + 0x963c) = (u16)(0x3f800000ULL);
    *(u16*)(rax) = (u16)(rax);
    rcx = (u64)(rbx + 0x9718);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_142858CF0));
    return rax;
}

u64 sub_141C7B400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rax));
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x9638) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x9654) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x9650) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141C7B4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x7e80000) = (u8)(((*(u8*)(rbp + 0x7e80000)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rbp + 0x7e80000)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rbp + 0x7e80000)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rbp + 0x7e80000)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0xa248);
    rax = F_141CDFB60_sub_141C7B4A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa418);
    rax = F_141CA18B0_sub_141C7B4A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa450);
    rax = F_141CDE0D0_sub_141C7B4A0(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0xa6b0);
    rcx = (u64)(rdi);
    rax = F_141CDE0D0_sub_141C7B4A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x21) = (u16)((u16)(rbp));
    return rax;
}

u64 sub_141C7B4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x7b8) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x7b0) = (u16)(rbp);
    *(u16*)(rbx + 0x7d8) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x248) = (u16)(rbp);
    *(u16*)(rbx + 0x93c0) = (u16)(rbp);
    *(u16*)(rbx + 0x9598) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x9760) = (u16)(0x4000ULL);
    *(u16*)(rbx + 0x9764) = (u16)(8ULL);
    *(u16*)(rbx + 0x95a8) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x95ac) = (u16)((u16)(rbp));
    *(u16*)(rbx + 0x9558) = (u16)(rbp);
    *(u16*)(rbx + 0x95a0) = (u16)(0x20ULL);
    *(u16*)(rbx + 0x95a4) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_141C7B5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x888) = (u16)(rbp);
    *(u16*)(rbx + 0x890) = (u16)(rbp);
    *(u16*)(rbx + 0x898) = (u16)(rbp);
    *(u16*)(rbx + 0x8a0) = (u16)(rbp);
    *(u16*)(rbx + 0x8a8) = (u16)(rbp);
    *(u16*)(rbx + 0x8b0) = (u16)(rbp);
    return rax;
}

u64 sub_141C7C1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rbx + 0xc30) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0xa910) = (u8)((u8)(r15));
    rcx = (u64)(rbx + 0xa450);
    rax = F_141CDEE40_sub_141C7C1B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xa6b8));
    rsi = (u64)(rbx + 0xa6b0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax - 8);
    if (zf) { rcx = (u64)(r15); }
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141C7C20E;
    L_141C7C1F0:;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rax - 8);
    if (zf) { rdi = (u64)(r15); }
    rax = F_141CDEC20_sub_141C7C1B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141C7C1F0;
    L_141C7C20E:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0xa450);
    rax = F_141CDEC20_sub_141C7C1B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C7DB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x888));
    rax = F_141C9FCF0_sub_141C7DB50(rcx, rdx, r8, r9);
    goto L_141C7DB69;
    *(u8*)(rax + 0x908) = (u8)((u8)(r13));
    L_141C7DB69:;
    r8 = (u64)(*(u16*)(rbx + 0x1b0));
    rdx = (u64)(u32)((u32)(r13));
    r8 = (u64)(((r8) + (0x808ULL)));
    zf = ((u64)(((r8) + (0x808ULL))) == 0); sf = ((u64)(((r8) + (0x808ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141C7DBA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    r13 = (u64)(*(u16*)(rsp + 0x188));
    rbx = (u64)(*(u16*)(rsp + 0x178));
    rsi = (u64)(*(u16*)(rsp + 0x180));
    r14 = (u64)(*(u16*)(rsp + 0x148));
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx + 0x1b0));
    rcx = (u64)(*(u16*)(rax + 0x808));
    return rax;
}

u64 sub_141C7DFB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp) = (u8)(((*(u8*)(rbp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_141C82190_sub_141C7DFB7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141C80DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rsi = (u64)(r9);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax - 0x78) = (u16)(xmm[0]);
    *(u16*)(rax - 0x68) = (u16)(xmm[0]);
    *(u16*)(rax - 0x58) = (u16)(xmm[0]);
    return rax;
}

} // namespace wow
