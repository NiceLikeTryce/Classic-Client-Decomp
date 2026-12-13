#include "wow/types.h"

namespace wow {

struct Vtbl125 {
    void (*slots[3])();
    void (*fn3)(void* obj, u32 hash, u32 a3, u32 a1, void* a2, void* a3_ptr);
    void (*fn4)();
    void (*fn5)(void* obj, u32 hash, u32 a3, u32 a1, void* a2, void* a3_ptr);
};
struct Obj125 {
    Vtbl125* vt;
};
extern Obj125* get_obj125();

void sub_141F50340(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x3fc1274d, 0xa, a1, a2, a3);
}
void sub_141F503A0(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x3fc1274d, 1, a1, a2, a3);
}
void sub_141F510A0(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x62da0891, 0x19, a1, a2, a3);
}

struct OnceTmp108_125 { void* vt; void* fn; u8 flag; ~OnceTmp108_125(); };
struct Ret108_125 { u64 a, b; };
extern volatile u64 g_state108_125;
extern Ret108_125 g_val108_125;
extern void* g_vt108_125[];
extern void fn108_125();
extern void call_once108_125(volatile u64* s, OnceTmp108_125* t);
#define DEF_ONCE108_125(name) Ret108_125* name(void*, Ret108_125* out) { if (g_state108_125 != 2) { OnceTmp108_125 t; t.vt = g_vt108_125; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_125); call_once108_125(&g_state108_125, &t); } out->a = g_val108_125.a; out->b = g_val108_125.b; return out; }
DEF_ONCE108_125(sub_141F48E70)
DEF_ONCE108_125(sub_141F4A790)

extern void T_sub_141F565E0(void*);
void sub_141F565E0(u8* p) { T_sub_141F565E0(p + (24)); }
extern void T_sub_141F57BE0(void*);
void sub_141F57BE0(u8* p) { T_sub_141F57BE0(p + (40)); }
extern void T_sub_141F58E30();
void sub_141F58E30() { T_sub_141F58E30(); }
extern void T_sub_141F610C0(void*);
void sub_141F610C0(u8* p) { T_sub_141F610C0(p + (32)); }
extern void T_sub_141F64DB0();
void sub_141F64DB0() { T_sub_141F64DB0(); }
extern void T_sub_141F6C110(void*);
void sub_141F6C110(u8* p) { T_sub_141F6C110(*reinterpret_cast<void**>(p + 0x80)); }
extern void T_sub_141F6FDA0();
void sub_141F6FDA0() { T_sub_141F6FDA0(); }
extern void T_sub_141F6FDD0();
void sub_141F6FDD0() { T_sub_141F6FDD0(); }
extern void T_sub_141F750E0();
void sub_141F750E0() { T_sub_141F750E0(); }


struct LogMsg125b { u8 buf[0x40]; LogMsg125b(int level, const char* file, int line); ~LogMsg125b(); LogMsg125b& operator<<(const char* s); };
struct LogFin125b { int x; LogFin125b() = default; void operator=(LogMsg125b& m); };
extern const char g_file121b_125[];
extern void tail121b_125(void* b, void* a);
void sub_141F528D0(void* a, void* b) { { LogFin125b fin; (b != a) ? (void)0 : (fin = LogMsg125b(3, g_file121b_125, 0x2b7) << "CHECK failed: a != b: "); } tail121b_125(b, a); }
void sub_141F5DD10(void* a, void* b) { { LogFin125b fin; (b != a) ? (void)0 : (fin = LogMsg125b(3, g_file121b_125, 0x741) << "CHECK failed: a != b: "); } tail121b_125(b, a); }

extern void T_sub_141F4D3C0();
void sub_141F4D3C0() { T_sub_141F4D3C0(); }

void sub_141F57A40(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x108); (*reinterpret_cast<void(***)(void*)>(o))[5](o); }

void sub_141F57BF0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x108); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void sub_141F57C00(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x108); (*reinterpret_cast<void(***)(void*)>(o))[4](o); }

void sub_141F57C10(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x108); (*reinterpret_cast<void(***)(void*)>(o))[9](o); }

void sub_141F57CC0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x108); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }
extern void T_sub_141F73690();
void sub_141F73690() { T_sub_141F73690(); }
extern void T_sub_141F798A0();
void sub_141F798A0() { T_sub_141F798A0(); }


extern void T_sub_141F701E0(void*, void*, void*, void*);
void sub_141F701E0(void* a, void* b, void* c, void* d, void* e) { T_sub_141F701E0(b, c, d, e); }

extern void T_sub_141F70210(void*, void*, void*, void*);
void sub_141F70210(void* a, void* b, void* c, void* d, void* e) { T_sub_141F70210(b, c, d, e); }

extern u8 A_sub_141F73670(); extern void B_sub_141F73670();
u8 sub_141F73670() { if (!A_sub_141F73670()) return 0; B_sub_141F73670(); return 1; }

extern void* A_sub_141F502A0();
void sub_141F502A0(u32 a, void* b, void* c) { void* o = A_sub_141F502A0(); (*reinterpret_cast<void(***)(void*, u32, u32, u32, void*, void*)>(o))[3](o, 0xdecfc01, 7, a, b, c); }

extern u8 vt_sub_141F7B350; extern void A_sub_141F7B350(void*); extern void B_sub_141F7B350(void*, u32);

extern void* A_sub_141F502F0();
void sub_141F502F0(u32 a, void* b, void* c) { void* o = A_sub_141F502F0(); (*reinterpret_cast<void(***)(void*, u32, u32, u32, void*, void*)>(o))[3](o, 0x3fc1274d, 0xa, a, b, c); }


extern void T_sub_141F6FDB0(void*, void*, u16);
void sub_141F6FDB0(void* a, void* b, void* c, u16 d) { T_sub_141F6FDB0(b, c, d); }

extern u8* A_sub_141F508E0(); void sub_141F508E0(u32 a, void* b, void* c) { u8* p = A_sub_141F508E0(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 7, a, b, c); }

extern u8* A_sub_141F50930(); void sub_141F50930(u32 a, void* b, void* c) { u8* p = A_sub_141F50930(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 2, a, b, c); }

extern u8* A_sub_141F50980(); void sub_141F50980(u32 a, void* b, void* c) { u8* p = A_sub_141F50980(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 1, a, b, c); }

extern u8* A_sub_141F509D0(); void sub_141F509D0(u32 a, void* b, void* c) { u8* p = A_sub_141F509D0(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 6, a, b, c); }

extern u8* A_sub_141F50A20(); void sub_141F50A20(u32 a, void* b, void* c) { u8* p = A_sub_141F50A20(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 0xb, a, b, c); }

extern u8* A_sub_141F50A70(); void sub_141F50A70(u32 a, void* b, void* c) { u8* p = A_sub_141F50A70(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x3fc1274d, 0xc, a, b, c); }

extern u8* A_sub_141F50AC0(); void sub_141F50AC0(u32 a, void* b, void* c) { u8* p = A_sub_141F50AC0(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x1e, a, b, c); }

extern u8* A_sub_141F50B10(); void sub_141F50B10(u32 a, void* b, void* c) { u8* p = A_sub_141F50B10(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x25, a, b, c); }

extern u8* A_sub_141F50B60(); void sub_141F50B60(u32 a, void* b, void* c) { u8* p = A_sub_141F50B60(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x23, a, b, c); }

extern u8* A_sub_141F50BB0(); void sub_141F50BB0(u32 a, void* b, void* c) { u8* p = A_sub_141F50BB0(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x1f, a, b, c); }

extern u8* A_sub_141F50C00(); void sub_141F50C00(u32 a, void* b, void* c) { u8* p = A_sub_141F50C00(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x22, a, b, c); }

extern u8* A_sub_141F51630(); void sub_141F51630(u32 a, void* b, void* c) { u8* p = A_sub_141F51630(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x19, a, b, c); }

extern u8* A_sub_141F51680(); void sub_141F51680(u32 a, void* b, void* c) { u8* p = A_sub_141F51680(); void (*const* vt)(u8*, u32, u32, u32, void*, void*) = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32, void*, void*)>(p); vt[3](p, 0x62da0891, 0x1a, a, b, c); }

void sub_141F565F0(u8* p) { *reinterpret_cast<u64*>(p + 0xf0) = 0; u8* q = *reinterpret_cast<u8**>(p + 0x10); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[4](q); }

extern u8 A_sub_141F58E40(u8*); bool sub_141F58E40(u8* p) { if (!A_sub_141F58E40(p)) return false; u8 (*const* vt)(u8*) = *reinterpret_cast<u8 (*const**)(u8*)>(p); return vt[4](p) != 0; }



u8 sub_141F68260(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); u32 (*const* vt)(u8*, void*) = *reinterpret_cast<u32 (*const**)(u8*, void*)>(q); if (vt[5](q, *reinterpret_cast<void**>(p + 0x18)) > 1) return 0; u8* q2 = *reinterpret_cast<u8**>(p + 8); u8 (*const* vt2)(u8*, void*) = *reinterpret_cast<u8 (*const**)(u8*, void*)>(q2); return vt2[0xe](q2, *reinterpret_cast<void**>(p + 0x18)); }

extern u8* A_sub_141F75B40(u8*); extern void* B_sub_141F75B40(u8*); extern void C_sub_141F75B40(void*, void*, void*); extern void T_sub_141F75B40(u8*); void sub_141F75B40(u8* p, void** q) { u8* a = A_sub_141F75B40(p); void* b = B_sub_141F75B40(a); if (b != q) C_sub_141F75B40(b, q[0], q[1]); T_sub_141F75B40(a); }

void sub_141F78700(u16* p, u64 n) { for (u64 i = 0; i < n; ++i) p[i] = 0; }

extern u8 g_sub_141F7B350; extern void A_sub_141F7B350(u8*); extern void B_sub_141F7B350(u8*, u32); u8* sub_141F7B350(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_141F7B350; A_sub_141F7B350(p); if (d & 1) B_sub_141F7B350(p, 0x48); return p; }

extern u8 g_sub_141F7EF50; extern void A_sub_141F7EF50(u8*, u32); u8* sub_141F7EF50(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &g_sub_141F7EF50; if (d & 1) A_sub_141F7EF50(p, 8); return p; }

extern u8 g_sub_142227CD0; extern void A_sub_142227CD0(u8*, u32); u8* sub_142227CD0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &g_sub_142227CD0; if (d & 1) A_sub_142227CD0(p, 8); return p; }

extern u8 g_sub_141F4A0C0; extern void A_sub_141F4A0C0(u8*); extern void B_sub_141F4A0C0(u8*, void*); u8* sub_141F4A0C0(u8* p, void* q) { *reinterpret_cast<void**>(p) = &g_sub_141F4A0C0; A_sub_141F4A0C0(p + 8); *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u16*>(p + 0x18) = 0; p[0x1a] = 0; B_sub_141F4A0C0(p, q); return p; }

extern u8* g_sub_141F522A0; extern void T_sub_141F522A0(u8*); void sub_141F522A0(u8* p) { u32 v = *reinterpret_cast<u32*>(p + 0x10); if (v & 3) { if (v & 1) { u8* q = *reinterpret_cast<u8**>(p + 0x18); if (q != g_sub_141F522A0) { **reinterpret_cast<u8**>(q) = 0; *reinterpret_cast<u64*>(q + 8) = 0; } } p[0x20] = 1; } *reinterpret_cast<u32*>(p + 0x10) = 0; if (*reinterpret_cast<u64*>(p + 8)) T_sub_141F522A0(p + 8); }

extern void T_sub_141F57C80(u64, u32, u32, u32, u64); void sub_141F57C80(u64, u64 b, u32 c, u32 d, u32 e, u64, u64 f) { T_sub_141F57C80(b, c, d, e, f); }

u8* sub_141F58C70(u8* p) { *reinterpret_cast<u8**>(p) = p + 0x18; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0x800000000000000fULL; p[0x18] = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u32*>(p + 0x30) = 0; return p; }

extern u8 g_sub_141F5C5E0; extern void A_sub_141F5C5E0(u8*); extern void B_sub_141F5C5E0(u8*, void*); u8* sub_141F5C5E0(u8* p, void* q) { *reinterpret_cast<void**>(p) = &g_sub_141F5C5E0; A_sub_141F5C5E0(p + 8); *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; B_sub_141F5C5E0(p, q); return p; }

u64 sub_141F79120(const char* s) { u64 c = 0; signed char d = *s++; while (d) { if ((d & 0xc0) != 0x80) ++c; d = *s++; } return c; }

extern const char* g_sub_141F7C080; extern void A_sub_141F7C080(void*, const char*, u64); void* sub_141F7C080(u64, void* q) { const char* s = g_sub_141F7C080; u64 n = 0; while (s[n]) ++n; A_sub_141F7C080(q, s, n); return q; }

extern const char* g_sub_141F7C170; extern void A_sub_141F7C170(void*, const char*, u64); void* sub_141F7C170(u64, void* q) { const char* s = g_sub_141F7C170; u64 n = 0; while (s[n]) ++n; A_sub_141F7C170(q, s, n); return q; }

extern const char* g_sub_141F7C210; extern void A_sub_141F7C210(void*, const char*, u64); void* sub_141F7C210(u64, void* q) { const char* s = g_sub_141F7C210; u64 n = 0; while (s[n]) ++n; A_sub_141F7C210(q, s, n); return q; }


extern u8 a_sub_141F65310, b_sub_141F65310, c_sub_141F65310; extern void A_sub_141F65310(u64, u8*, u32, u32); void sub_141F65310(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_141F65310; if (*reinterpret_cast<long long*>(p + 0x40) >= 0) A_sub_141F65310(*reinterpret_cast<u64*>(p + 0x30), &b_sub_141F65310, (u32)-6, 0); if (*reinterpret_cast<long long*>(p + 0x18) >= 0) A_sub_141F65310(*reinterpret_cast<u64*>(p + 8), &c_sub_141F65310, (u32)-6, 0); *reinterpret_cast<void**>(p) = &c_sub_141F65310; }

u32 sub_141F6C3F0(u8* p, u64 a, u32 b) { u8* q = *reinterpret_cast<u8**>(p + 0x80); auto vq = *reinterpret_cast<u32 (*const**)(u8*)>(q); if (vq[1](q) == 1) { u8* q2 = *reinterpret_cast<u8**>(p + 0x80); auto vq2 = *reinterpret_cast<u32 (*const**)(u8*, u64, u32)>(q2); if (!vq2[5](q2, a, b)) return b; u8* r = *reinterpret_cast<u8**>(p + 0x70); auto vr = *reinterpret_cast<void (*const**)(u8*)>(r); vr[0xb](r); } return 0; }

extern u64 a_sub_141F7CD60, b_sub_141F7CD60; extern u32 c_sub_141F7CD60; extern u8* A_sub_141F7CD60(u16); extern void B_sub_141F7CD60(u8*, u8*); extern void C_sub_141F7CD60(u8*); void sub_141F7CD60(u8* p, u8* q) { if (!a_sub_141F7CD60 || !b_sub_141F7CD60) return; u8* r = A_sub_141F7CD60(*reinterpret_cast<u16*>(p + 0xa)); auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(r); if (vt[1](r) == c_sub_141F7CD60) { B_sub_141F7CD60(q, r + 0x40); C_sub_141F7CD60(r); } }

void sub_141F67B50(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); (*reinterpret_cast<void (*const**)(u8*, u64)>(q))[0x78 / 8](q, *reinterpret_cast<u64*>(p + 0x18)); }

void F1_sub_141F57CB0(u64, u64);
void sub_141F57CB0(u64 c, u64 d, u64 r8, u64 r9) {
    F1_sub_141F57CB0(d, r9);
}

void F1_sub_141F70200(u64, u32);
void sub_141F70200(u64 c, u64 d, u32 r8) {
    F1_sub_141F70200(d, r8);
}

long long F1_sub_141F795E0();
long long sub_141F795E0() { return F1_sub_141F795E0() / 1000000000LL; }

u64* sub_141F79890(u64* c, u64* d) { *c = *d * 0x3e8; return c; }

} // namespace wow
