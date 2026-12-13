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

u64 F_141D9B790_sub_141F4050E(u64, u64, u64, u64);
u64 F_14221C820_sub_141F40A0D(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142CB0008;
u64 F_140209E60_sub_141F40CAC(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F40CAC(u64, u64, u64, u64);
u64 F_1403CDC70_sub_141F40E30(u64, u64, u64, u64);
extern u8 g_rip_141F42360;
extern u8 g_rip_14329C8B8;
extern u8 g_rip_14329C8C0;
extern u8 g_rip_14329C8C8;
extern u8 g_rip_14329C8D0;
extern u8 g_rip_14329C8D8;
extern u8 g_rip_14329C8E0;
extern u8 g_rip_14329C8F0;
extern u8 g_rip_14329C8F8;
extern u8 g_rip_14329C900;
extern u8 g_rip_14329C920;
extern u8 g_rip_14329C930;
extern u8 g_rip_14329C940;
extern u8 g_rip_14329C950;
extern u8 g_rip_14329C960;
extern u8 g_rip_14329C978;
extern u8 g_rip_14329C988;
extern u8 g_rip_14329C998;
extern u8 g_rip_14329C9A8;
extern u8 g_rip_14329C9B8;
u64 F_141583840_sub_141F42B00(u64, u64, u64, u64);
u64 F_141F41C50_sub_141F42B00(u64, u64, u64, u64);
u64 F_14220E640_sub_141F42B00(u64, u64, u64, u64);
extern u8 g_rip_1426F0E88;
u64 F_140212C10_sub_141F47BEE(u64, u64, u64, u64);
u64 F_140209E60_sub_141F47C50(u64, u64, u64, u64);
u64 F_140212C10_sub_141F47C50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F48150(u64, u64, u64, u64);
u64 F_141F47A30_sub_141F48150(u64, u64, u64, u64);
u64 F_141F48700_sub_141F48150(u64, u64, u64, u64);
extern u8 g_rip_14269D9B0;
extern u8 g_rip_1426A4034;
u64 F_14020C130_sub_141F48610(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F48610(u64, u64, u64, u64);
u64 F_141F666D0_sub_141F48610(u64, u64, u64, u64);
u64 F_141F77560_sub_141F48610(u64, u64, u64, u64);
u64 F_141F666D0_sub_141F48650(u64, u64, u64, u64);
u64 F_141F77560_sub_141F48650(u64, u64, u64, u64);
u64 F_141F48EE0_sub_141F48A9E(u64, u64, u64, u64);
extern u8 g_rip_14329CA08;
extern u8 g_rip_1426A9598;
u64 F_1403CC540_sub_141F49183(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F49183(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F49183(u64, u64, u64, u64);
extern u8 g_rip_141F49FF0;
extern u8 g_rip_14329C9D8;
extern u8 g_rip_14329C9E0;
u64 F_1403CD170_sub_141F49D70(u64, u64, u64, u64);
u64 F_141F49B40_sub_141F49D70(u64, u64, u64, u64);
extern u8 g_rip_1428B7FC0;
extern u8 g_rip_14329CA80;
u64 F_140209E60_sub_141F4A3B0(u64, u64, u64, u64);
u64 F_14220DC20_sub_141F4A3B0(u64, u64, u64, u64);
extern u8 g_rip_141F4BED0;
extern u8 g_rip_14329CA68;
u64 F_1403CC660_sub_141F4A3F0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141F4A3F0(u64, u64, u64, u64);
u64 F_1403D0320_sub_141F4A490(u64, u64, u64, u64);
extern u8 g_rip_14329CA78;
u64 F_142210220_sub_141F4AAE0(u64, u64, u64, u64);
u64 F_142210220_sub_141F4AC00(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F4AC75(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F4AC75(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F4AC75(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F4AC75(u64, u64, u64, u64);
extern u8 g_rip_14329CA38;
u64 F_140209E60_sub_141F4C288(u64, u64, u64, u64);
extern u8 g_rip_1432997A0;
u64 F_141BC5F90_sub_141F4CDE0(u64, u64, u64, u64);
u64 F_141D93B80_sub_141F4CDE0(u64, u64, u64, u64);
u64 F_141F4C790_sub_141F4CDE0(u64, u64, u64, u64);
u64 F_141F4CA50_sub_141F4CDE0(u64, u64, u64, u64);
extern u8 g_rip_142C4BF30;
u64 F_14020AD90_sub_141F4DA3E(u64, u64, u64, u64);
u64 F_141D93D80_sub_141F4E06C(u64, u64, u64, u64);
u64 F_140210370_sub_141F4E678(u64, u64, u64, u64);
u64 F_141F4ECE0_sub_141F4E678(u64, u64, u64, u64);
extern u8 g_rip_141F4F890;
extern u8 g_rip_1426A9388;
extern u8 g_rip_14329CAE0;
extern u8 g_rip_14329CAF0;
u64 F_1403CC660_sub_141F4E940(u64, u64, u64, u64);
u64 F_1403D09B0_sub_141F4E940(u64, u64, u64, u64);
extern u8 g_rip_14329CAC8;
u64 F_142210220_sub_141F4EC20(u64, u64, u64, u64);
extern u8 g_rip_1428B86E0;
u64 F_1403CC540_sub_141F4EDA0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F4EDA0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F4EDA0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F4EDA0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F4EDA0(u64, u64, u64, u64);
extern u8 g_rip_14329CAA0;
u64 F_14220E640_sub_141F4FC90(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F50890(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F50CA0(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F50FB0(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F51050(u64, u64, u64, u64);
extern u8 g_rip_1428B8B90;
u64 F_140209E60_sub_141F51D90(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F51D90(u64, u64, u64, u64);
u64 F_14220DC20_sub_141F51D90(u64, u64, u64, u64);
u64 F_14220F380_sub_141F51D90(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F52760(u64, u64, u64, u64);
u64 F_142210220_sub_141F528B5(u64, u64, u64, u64);
extern u8 g_rip_1428B90A0;
u64 F_14220DC20_sub_141F53D60(u64, u64, u64, u64);
u64 F_1403D0320_sub_141F53FE0(u64, u64, u64, u64);
u64 F_141E52EF0_sub_141F53FE0(u64, u64, u64, u64);
u64 F_142219C60_sub_141F53FE0(u64, u64, u64, u64);
u64 F_142219C60_sub_141F54030(u64, u64, u64, u64);
extern u8 g_rip_1428B9290;
u64 F_1403CC540_sub_141F546A0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F546A0(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F546A0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F546A0(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F546A0(u64, u64, u64, u64);
u64 F_141F551E0_sub_141F55460(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141F55460(u64, u64, u64, u64);
u64 F_141F55ADC_sub_141F55B10(u64, u64, u64, u64);
u64 F_1403A4A00_sub_141F55EDC(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_141F56FD0(u64, u64, u64, u64);
u64 F_141F56730_sub_141F56FD0(u64, u64, u64, u64);
extern u8 g_rip_1428B96E0;
u64 F_141F77380_sub_141F57448(u64, u64, u64, u64);
extern u8 g_rip_141F58430;
u64 F_14020ACA0_sub_141F584A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F584A0(u64, u64, u64, u64);
u64 F_140371570_sub_141F584A0(u64, u64, u64, u64);
u64 F_141F576F0_sub_141F584A0(u64, u64, u64, u64);
extern u8 g_rip_14279FA60;
extern u8 g_rip_1428B9850;
extern u8 g_rip_142BE8028;
u64 F_14020AD90_sub_141F58B5B(u64, u64, u64, u64);
u64 F_1403827E0_sub_141F58B5B(u64, u64, u64, u64);
u64 F_141E4D230_sub_141F58B5B(u64, u64, u64, u64);
u64 F_141F29D10_sub_141F58B5B(u64, u64, u64, u64);
u64 F_141F77380_sub_141F58B5B(u64, u64, u64, u64);
u64 F_141F77560_sub_141F58B5B(u64, u64, u64, u64);
u64 F_141E6D230_sub_141F58E00(u64, u64, u64, u64);
u64 F_141E6D6B0_sub_141F58E00(u64, u64, u64, u64);
u64 F_141E6EE90_sub_141F59200(u64, u64, u64, u64);
u64 F_1404E4330_sub_141F593A0(u64, u64, u64, u64);
u64 F_1404E4490_sub_141F593A0(u64, u64, u64, u64);
u64 F_141F79610_sub_141F593A0(u64, u64, u64, u64);
u64 F_141E6D230_sub_141F5B650(u64, u64, u64, u64);
extern u8 g_rip_1428B9B88;
u64 F_140210370_sub_141F5C4B0(u64, u64, u64, u64);
u64 F_14020A000_sub_141F5C714(u64, u64, u64, u64);
u64 F_14220DC20_sub_141F5C714(u64, u64, u64, u64);
u64 F_14220F380_sub_141F5C714(u64, u64, u64, u64);
u64 F_14020A000_sub_141F5C880(u64, u64, u64, u64);
u64 F_14220DC20_sub_141F5C880(u64, u64, u64, u64);
u64 F_14220F380_sub_141F5C880(u64, u64, u64, u64);
u64 F_14220DC20_sub_141F5C8B0(u64, u64, u64, u64);
u64 F_14220F380_sub_141F5C8B0(u64, u64, u64, u64);
u64 F_1403CC540_sub_141F5D570(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F5D570(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F5D570(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F5D570(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F5D570(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F5D7A7(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F5D7A7(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F5D7A7(u64, u64, u64, u64);
extern u8 g_rip_1428B9E50;
u64 F_1403CC540_sub_141F5DB60(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F5DB60(u64, u64, u64, u64);
u64 F_1403CC730_sub_141F5DB60(u64, u64, u64, u64);
u64 F_1403CCD70_sub_141F5DB60(u64, u64, u64, u64);
u64 F_1422191F0_sub_141F5DB60(u64, u64, u64, u64);
u64 F_1403CF070_sub_141F5EA00(u64, u64, u64, u64);
u64 F_1403CF130_sub_141F5EA00(u64, u64, u64, u64);
u64 F_1403CF700_sub_141F5EA00(u64, u64, u64, u64);
u64 F_1403CF940_sub_141F5EA00(u64, u64, u64, u64);
u64 F_141F5BF50_sub_141F5EA00(u64, u64, u64, u64);
u64 F_141F5DD90_sub_141F5EA00(u64, u64, u64, u64);
u64 F_14221CEB0_sub_141F5EA00(u64, u64, u64, u64);
extern u8 g_rip_141F5FCA0;
extern u8 g_rip_14329CBE8;
extern u8 g_rip_14329CBF0;
extern u8 g_rip_14329CBF8;
extern u8 g_rip_14329CC00;
extern u8 g_rip_14329CC20;
extern u8 g_rip_14329CC30;
extern u8 g_rip_14329CC40;
extern u8 g_rip_14329CC50;
extern u8 g_rip_14329CC60;
u64 F_141583840_sub_141F600C0(u64, u64, u64, u64);
u64 F_141F5F970_sub_141F600C0(u64, u64, u64, u64);
u64 F_14220E640_sub_141F600C0(u64, u64, u64, u64);
extern u8 g_rip_14329CC28;
extern u8 g_rip_14329CC38;
extern u8 g_rip_14329CC48;
extern u8 g_rip_14329CC58;
u64 F_140209E60_sub_141F62290(u64, u64, u64, u64);
u64 F_141F61CD0_sub_141F62290(u64, u64, u64, u64);
extern u8 g_rip_1425F1810;
extern u8 g_rip_1426E7174;
extern u8 g_rip_1427A6E30;
extern u8 g_rip_1427C27B4;
extern u8 g_rip_1428BA668;
extern u8 g_rip_1428BA680;
u64 F_141E4D230_sub_141F633C0(u64, u64, u64, u64);
u64 F_141E4D3A0_sub_141F633C0(u64, u64, u64, u64);
u64 F_141F37870_sub_141F633C0(u64, u64, u64, u64);
u64 F_141F77380_sub_141F633C0(u64, u64, u64, u64);
u64 F_141F77560_sub_141F633C0(u64, u64, u64, u64);
extern u8 g_rip_1428BA590;
extern u8 g_rip_1428BA5F8;
extern u8 g_rip_1428BA6E0;
u64 F_1403A9A90_sub_141F634CC(u64, u64, u64, u64);
u64 F_141E4D230_sub_141F634CC(u64, u64, u64, u64);
u64 F_141E4F670_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F29D10_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F6F100_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F77380_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F77560_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F77DE0_sub_141F634CC(u64, u64, u64, u64);
u64 F_141F29D10_sub_141F6360E(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F64280(u64, u64, u64, u64);
extern u8 g_rip_1425F1A50;
extern u8 g_rip_1427D4BA0;
u64 F_14020AD90_sub_141F64630(u64, u64, u64, u64);
u64 F_14038CC20_sub_141F64630(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F64D8D(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F655FA(u64, u64, u64, u64);
u64 F_141F655E5_sub_141F655FA(u64, u64, u64, u64);
extern u8 g_rip_1426D4BFC;
extern u8 g_rip_1428BA8B0;
extern u8 g_rip_1428BA960;
extern u8 g_rip_1428BA978;
u64 F_1402AFD60_sub_141F65AC0(u64, u64, u64, u64);
u64 F_1403A9A90_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141E4F670_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141F29D10_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141F657D0_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141F77380_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141F77560_sub_141F65AC0(u64, u64, u64, u64);
u64 F_141F77DE0_sub_141F65AC0(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F65B10(u64, u64, u64, u64);
u64 F_1403A9A90_sub_141F65B10(u64, u64, u64, u64);
u64 F_141E4F670_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F29D10_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F657D0_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F77380_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F77560_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F77DE0_sub_141F65B10(u64, u64, u64, u64);
u64 F_141F77380_sub_141F65B90(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F65BD0(u64, u64, u64, u64);
u64 F_141F657D0_sub_141F65BD0(u64, u64, u64, u64);
u64 F_141F77560_sub_141F65BD0(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
u64 F_14220E550_sub_141F66890(u64, u64, u64, u64);
extern u8 g_rip_1425F2E98;
extern u8 g_rip_1428BACC8;
u64 F_1402AFD60_sub_141F6730A(u64, u64, u64, u64);
extern u8 g_rip_1428BACF0;
u64 F_1402AFD60_sub_141F67471(u64, u64, u64, u64);
u64 F_141E4D230_sub_141F67471(u64, u64, u64, u64);
extern u8 g_rip_1428BB130;
extern u8 g_rip_1428BB150;
u64 F_1402AFD60_sub_141F68ABB(u64, u64, u64, u64);
u64 F_141E4D230_sub_141F68ABB(u64, u64, u64, u64);
extern u8 g_rip_1428BAFA0;
extern u8 g_rip_1428BAFC0;
u64 F_1402AFD60_sub_141F699F2(u64, u64, u64, u64);
u64 F_141E4D230_sub_141F699F2(u64, u64, u64, u64);
u64 F_141F77560_sub_141F699F2(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F6B440(u64, u64, u64, u64);
u64 F_141F6B40F_sub_141F6B440(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F6B835(u64, u64, u64, u64);
u64 F_141F6C6A0_sub_141F6CA83(u64, u64, u64, u64);
u64 F_141F37EF0_sub_141F70060(u64, u64, u64, u64);
extern u8 g_rip_1428BE688;
extern u8 g_rip_1428BE6A0;
extern u8 g_rip_14329AE20;
extern u8 g_rip_14329AE28;
u64 F_141F74250_sub_141F74650(u64, u64, u64, u64);
u64 F_1420C46D0_sub_141F76440(u64, u64, u64, u64);
u64 F_1403D4B10_sub_141F77120(u64, u64, u64, u64);
u64 F_141F7EE00_sub_141F7738F(u64, u64, u64, u64);
u64 F_1401FE190_sub_141F773B3(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141F773B3(u64, u64, u64, u64);
u64 F_14050D2E0_sub_141F773B3(u64, u64, u64, u64);
u64 F_141BF5560_sub_141F773B3(u64, u64, u64, u64);
u64 F_141F7ED70_sub_141F773B3(u64, u64, u64, u64);
extern u8 g_rip_142C4E2C0;
extern u8 g_rip_142C4E330;
u64 F_14020AD90_sub_141F77460(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F77540(u64, u64, u64, u64);
extern u8 g_rip_14329CCE8;
u64 F_141F77460_sub_141F77EE9(u64, u64, u64, u64);
extern u8 g_rip_1428C0C30;
u64 F_140209E60_sub_141F783C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F783C0(u64, u64, u64, u64);
u64 F_140365950_sub_141F783C0(u64, u64, u64, u64);
u64 F_141F7EEF0_sub_141F783C0(u64, u64, u64, u64);
u64 F_141F7F2B0_sub_141F783C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F7859D(u64, u64, u64, u64);
u64 F_141F7D6C0_sub_141F79CB0(u64, u64, u64, u64);
extern u8 g_rip_142C4E200;
extern u8 g_rip_142C4E260;
u64 F_14020AD90_sub_141F7AFE0(u64, u64, u64, u64);
u64 F_140209E60_sub_141F7B2E0(u64, u64, u64, u64);
u64 F_141F7F430_sub_141F7B2E0(u64, u64, u64, u64);
extern u8 g_rip_1425E3F8C;
u64 F_14020C130_sub_141F7BB60(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F7C270(u64, u64, u64, u64);
extern u8 g_rip_14329CCF8;
extern u8 g_rip_14329CD00;
extern u8 g_rip_14329CD48;
u64 F_141F73210_sub_141F7D100(u64, u64, u64, u64);
u64 F_141F7F810_sub_141F7D100(u64, u64, u64, u64);
u64 F_141F7F8D0_sub_141F7D100(u64, u64, u64, u64);
u64 F_141F73210_sub_141F7D121(u64, u64, u64, u64);
u64 F_141F7F810_sub_141F7D121(u64, u64, u64, u64);
u64 F_141F7F8D0_sub_141F7D121(u64, u64, u64, u64);
u64 F_141F73210_sub_141F7DF40(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F7F0AD(u64, u64, u64, u64);
extern u8 g_rip_1425E1CE8;
extern u8 g_rip_1425F4B20;
u64 F_1402AFD60_sub_141F7F0E0(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141F7F0E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F7FB50(u64, u64, u64, u64);

u64 sub_141F40136(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    return rax;
}

u64 sub_141F40290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x4a8d4c0a) = (u8)(((*(u8*)(rax + 0x4a8d4c0a)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x4a8d4c0a)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x4a8d4c0a)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4050E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141D9B790_sub_141F4050E(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_141F40A0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F40A1D;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14221C820_sub_141F40A0D(rcx, rdx, r8, r9);
    L_141F40A1D:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F40A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x89ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141F40CAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F40CAC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F40CAC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    rbx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141F40E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rdx + 0x40) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x44) = (u16)((u32)(r8));
    rdx = (u64)(((rdx) + (0x48ULL)));
    zf = ((u64)(((rdx) + (0x48ULL))) == 0); sf = ((u64)(((rdx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403CDC70_sub_141F40E30(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x60);
    rcx = (u64)(rdi + 0x60);
    rax = F_1403CDC70_sub_141F40E30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x78));
    rdx = (u64)(rbx + 8);
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x7c));
    *(u16*)(rbx + 0x78) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x7c));
    *(u16*)(rdi + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rdi + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rbx + 0x80) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rdi + 0x88) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x90));
    *(u16*)(rbx + 0x88) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x90));
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141F41500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141F42B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141F42360));
    rcx = (u64)((u64)(&g_rip_14329C9B8));
    rax = F_141583840_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8C8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42B2F;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8C8));
    L_141F42B2F:;
    rcx = (u64)(*(u16*)(&g_rip_14329C920));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8D0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42B53;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8D0));
    L_141F42B53:;
    rcx = (u64)(*(u16*)(&g_rip_14329C930));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8D8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42B77;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8D8));
    L_141F42B77:;
    rcx = (u64)(*(u16*)(&g_rip_14329C940));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8E0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42B9B;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8E0));
    L_141F42B9B:;
    rcx = (u64)(*(u16*)(&g_rip_14329C950));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8F0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42BBF;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8F0));
    L_141F42BBF:;
    rcx = (u64)(*(u16*)(&g_rip_14329C960));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8F8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42BE3;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8F8));
    L_141F42BE3:;
    rcx = (u64)(*(u16*)(&g_rip_14329C978));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C900));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42C07;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C900));
    L_141F42C07:;
    rcx = (u64)(*(u16*)(&g_rip_14329C988));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8B8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42C2B;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8B8));
    L_141F42C2B:;
    rcx = (u64)(*(u16*)(&g_rip_14329C998));
    rax = F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8C0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42C4F;
    rax = F_141F41C50_sub_141F42B00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329C8C0));
    L_141F42C4F:;
    rcx = (u64)(*(u16*)(&g_rip_14329C9A8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141F42B00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F44390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_141F4439D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_141F44766(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rbp + 0xf));
    return rax;
}

u64 sub_141F44D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F47BEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_140212C10_sub_141F47BEE(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426F0E88));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F47C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_140212C10_sub_141F47C50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426F0E88));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F47C80;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F47C50(rcx, rdx, r8, r9);
    L_141F47C80:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F48150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F48150(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141F48700_sub_141F48150(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141F47A30_sub_141F48150(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_141F47A30_sub_141F48150(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F48610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F48610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F48610(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_1426A4034));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x30);
    rdi = (u64)(rax);
    rax = F_14020C130_sub_141F48610(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F4868C;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rax + rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F48685;
    rcx = (u64)(*(u16*)(rax + rdi + 8));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F4868C;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F4868C;
    L_141F48685:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdi + 0x10) = (u16)((u32)(rcx));
    L_141F4868C:;
    rcx = (u64)(rsp + 0x50);
    rax = F_141F77560_sub_141F48610(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x198));
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F666D0_sub_141F48610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F48650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(rax + rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F48685;
    rcx = (u64)(*(u16*)(rax + rdi + 8));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F4868C;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F4868C;
    L_141F48685:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdi + 0x10) = (u16)((u32)(rcx));
    L_141F4868C:;
    rcx = (u64)(rsp + 0x50);
    rax = F_141F77560_sub_141F48650(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x198));
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F666D0_sub_141F48650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F48A9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_141F48EE0_sub_141F48A9E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F48EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1353b3bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1353b3bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1353b3bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329CA08));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F49183(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x96eb08ULL)));
    zf = ((u32)((((u32)(rax)) + (0x96eb08ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x96eb08ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141F49183(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F49183(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F49183(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F49D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F49D81;
    rax = F_141F49B40_sub_141F49D70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329C9D8));
    L_141F49D81:;
    *(u16*)(rbx) = (u16)(0x15f90ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141F49D8F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F49D8F:;
    rcx = (u64)((u64)(&g_rip_141F49FF0));
    *(u16*)(&g_rip_14329C9E0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_141F49D70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4A110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428B7FC0));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141F4A3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0ULL)); sf = ((u8)((((u8)(rax)) - (0ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_14220DC20_sub_141F4A3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4A3CC;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141F4A3B0(rcx, rdx, r8, r9);
    L_141F4A3CC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x702fbf92ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x702fbf92ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x702fbf92ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_14329CA80));
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141F4A3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x75ef90ULL)));
    zf = ((u32)((((u32)(rax)) + (0x75ef90ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x75ef90ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141F4BED0));
    rcx = (u64)((u64)(&g_rip_14329CA80));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141F4A3F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141F4A3F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CA68));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F4A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4A4B3;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F4A4A7;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141F4A4AF;
    L_141F4A4A7:;
    rax = F_1403D0320_sub_141F4A490(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F4A4AF:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F4A4B3:;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4A640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x153eefaf) = (u8)(((*(u8*)(rbx - 0x153eefaf)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x153eefaf)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x153eefaf)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x38498944ULL)));
    zf = ((u32)((((u32)(rax)) + (0x38498944ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x38498944ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4A667;
    rdx = (u64)(*(u16*)(rcx + 0x30));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F4A667;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rdx + 8) = (u16)(r9);
    L_141F4A667:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4A7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x135228bULL)));
    zf = ((u32)((((u32)(rax)) + (0x135228bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x135228bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329CA78));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4AAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F4AAE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4AB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4AC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4AC14;
    rax = (u64)(u32)(*(u8*)(rdi + 0x19));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x19) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F4AC14:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4AC27;
    rax = (u64)(u32)(*(u8*)(rdi + 0x1a));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x1a) = (u8)((u8)(rax));
    L_141F4AC27:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F4AC00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4AC75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F4AC75(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F4AC75(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4ACA4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F4AC75(rcx, rdx, r8, r9);
    L_141F4ACA4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F4AC75(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4BED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141F4C288(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_141F4C288(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14329CA38));
    rdx = (u64)(u32)(0x10ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140209E60_sub_141F4C288(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4CDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_1432997A0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4CDF0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    L_141F4CDF0:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4CDFD;
    rcx = (u64)(*(u16*)(rdx + 0x18));
    L_141F4CDFD:;
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4CE7B;
    rax = (u64)(*(u16*)(r9 + 0x20));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4CE7B;
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_141BC5F90_sub_141F4CDE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4CE44;
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F4CE44;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F4CE44:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141F4C790_sub_141F4CDE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_141D93B80_sub_141F4CDE0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rsi);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141F4CA50_sub_141F4CDE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F4CE7B:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4D6A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbp + 0x10) = (u16)(r15);
    return rax;
}

u64 sub_141F4DA3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C4BF30));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F4DA3E(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rsi);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) - 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    goto L_141F4DA66;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F4DA66:;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4DED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4DF58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x43010847) = (u8)((*(u8*)(rbx + 0x43010847)) - 1); zf = ((u8)(*(u8*)(rbx + 0x43010847)) == 0);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4E06C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141D93D80_sub_141F4E06C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4E678(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141F4E678(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_141F4ECE0_sub_141F4E678(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F4E6A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F4E940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F4E97E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_141F4F890));
    rcx = (u64)((u64)(&g_rip_14329CAF0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_141F4E940(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_141F4E940(rcx, rdx, r8, r9);
    L_141F4E97E:;
    rax = (u64)(*(u16*)(&g_rip_14329CAE0));
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_141F4E990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4EA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x134e05bULL)));
    zf = ((u32)((((u32)(rax)) + (0x134e05bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x134e05bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14329CAC8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141F4EC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4EC40;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    L_141F4EC40:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F4EC20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4EC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141F4ED90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F4EDE6;
    r9 = (u64)(u32)(0x179ULL);
    r8 = (u64)((u64)(&g_rip_1428B86E0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141F4EDA0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F4EDA0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F4EDA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141F4EDE6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4EDF4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F4EDA0(rcx, rdx, r8, r9);
    L_141F4EDF4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F4EDA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F4FC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_14329CAA0));
    rcx = (u64)(*(u16*)(&g_rip_14329CAE0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141F4FC90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F50890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_141F4FD50_sub_141F50890(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    return rax;
}

u64 sub_141F508C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F50C90(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_141F50CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_141F4FD50_sub_141F50CA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rdx = (u64)(u32)(0x62da0891ULL);
    r8 = (u64)(u32)(0x1eULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(rax);
    r9 = (u64)(*(u16*)(rax));
    r10 = (u64)(*(u16*)(r9 + 0x28));
    r9 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_141F50FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_141F4FD50_sub_141F50FB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0x62da0891ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(0x20ULL);
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F51050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_141F4FD50_sub_141F51050(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0x62da0891ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(0x2cULL);
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F51D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_1428B8B90));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F51DED;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F51DED;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F51DD9;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51D90(rcx, rdx, r8, r9);
    L_141F51DD9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F51D90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_141F51DED:;
    rbx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F51E2C;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F51E2C;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F51E18;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51D90(rcx, rdx, r8, r9);
    L_141F51E18:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F51D90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_141F51E2C:;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F51E64;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F51E64;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F51E57;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51D90(rcx, rdx, r8, r9);
    L_141F51E57:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F51D90(rcx, rdx, r8, r9);
    L_141F51E64:;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141F51D90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F51D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F52760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F52760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F528B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F528B5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F53C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428B90A0));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F53D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F53D60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F53FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141F53FE0:;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(*(u16*)(r14 + rax));
    rax = F_141E52EF0_sub_141F53FE0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F53FFD;
    rax = (u64)(u32)(1ULL);
    goto L_141F54004;
    L_141F53FFD:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1403D0320_sub_141F53FE0(rcx, rdx, r8, r9);
    L_141F54004:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141F53FE0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5403D;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F5403D;
    rax = F_142219C60_sub_141F53FE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5403D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F54030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F5403D;
    rax = F_142219C60_sub_141F54030(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5403D:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F540C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141F540EE;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F540D0:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141F540D0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_141F540EE:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    return rax;
}

u64 sub_141F54200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F542A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141F54680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rax))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rax))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141F546A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F546E6;
    r9 = (u64)(u32)(0x189ULL);
    r8 = (u64)((u64)(&g_rip_1428B9290));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141F546A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F546A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F546A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141F546E6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F546F4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F546A0(rcx, rdx, r8, r9);
    L_141F546F4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F546A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F55460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)((u32)(rdi));
    rax = F_141F551E0_sub_141F55460(rcx, rdx, r8, r9);
    rax = F_14220A7A0_sub_141F55460(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_141F55B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141F55ADC_sub_141F55B10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141F55ADC_sub_141F55B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F55EDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403A4A00_sub_141F55EDC(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0x3fULL);
    rcx = (u64)(rsp + 0x68);
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(r15);
    return rax;
}

u64 sub_141F566C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    r10 = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    r11 = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141F56FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F57048;
    rdx = (u64)(*(u16*)(rbx + 0x100));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbx + 0xf0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141F5701A;
    rcx = (u64)(rbx + 0xe8);
    rax = F_1403EEEE0_sub_141F56FD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x100));
    L_141F5701A:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(rbx + 0xe8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F5703F;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141F56730_sub_141F56FD0(rcx, rdx, r8, r9);
    L_141F5703F:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    goto L_141F5705C;
    L_141F57048:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F5705C;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F5705C:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F57448(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x70);
    rax = F_141F77380_sub_141F57448(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428B96E0));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_141F57C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x108));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141F584A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x108));
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x68);
    rsi = (u64)(r8);
    rax = (u64)(*(u16*)(rdi));
    rbp = (u64)(*(u16*)(rax + 8));
    rax = (u64)((u64)(&g_rip_141F58430));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_140371570_sub_141F584A0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x3d);
    rax = F_14020ACA0_sub_141F584A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F5852A;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_141F5852A:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5853C;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141F576F0_sub_141F584A0(rcx, rdx, r8, r9);
    L_141F5853C:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5854E;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F5857F;
    goto L_141F58553;
    L_141F5854E:;
    rcx = (u64)(rsp + 0x68);
    L_141F58553:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58576;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F584A0(rcx, rdx, r8, r9);
    L_141F58576:;
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    L_141F5857F:;
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5859E;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F585C6;
    goto L_141F585A3;
    L_141F5859E:;
    rcx = (u64)(rsp + 0x30);
    L_141F585A3:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F585C6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F584A0(rcx, rdx, r8, r9);
    L_141F585C6:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F58B5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F58BFE;
    rax = F_141F29D10_sub_141F58B5B(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58BFE;
    rax = F_141F29D10_sub_141F58B5B(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428B9850));
    *(u16*)(rsp + 0x28) = (u16)(0x93ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(r15);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F58B5B(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428B96E0));
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    rax = F_141E4D230_sub_141F58B5B(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_141E4D230_sub_141F58B5B(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14279FA60));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_141E4D230_sub_141F58B5B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_141F77560_sub_141F58B5B(rcx, rdx, r8, r9);
    L_141F58BFE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8028));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F58B5B(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x1d8));
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x190ULL)));
    zf = ((u64)(((rsp) + (0x190ULL))) == 0); sf = ((u64)(((rsp) + (0x190ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(u32)((u32)(r9));
    r8 = (u64)(rsp + 0x48);
    rdi = (u64)(rcx);
    rax = F_1403827E0_sub_141F58B5B(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x28) = (u16)(rbx);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F58E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141E6D230_sub_141F58E00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_141E6D6B0_sub_141F58E00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F59200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r8);
    rdx = (u64)(rcx);
    rcx = (u64)(r8);
    rax = F_141E6EE90_sub_141F59200(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffef5ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffef5ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffef5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbx + 0x18) = (u16)(0xfeULL);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F59252;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F59252;
    rcx = (u64)(u32)((((u32)(rcx)) | (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    L_141F59252:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F593A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = F_1404E4330_sub_141F593A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    rax = F_1404E4490_sub_141F593A0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_141F79610_sub_141F593A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F5A080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F5B650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rcx = (u64)(rsp + 0x28);
    rbx = (u64)(u32)((u32)(r8));
    rax = F_141E6D230_sub_141F5B650(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0xf8) = (u16)(0ULL);
    return rax;
}

u64 sub_141F5C4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428B9B88));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_141F5C4B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141F5C714(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F5C714(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428B9B88));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x24)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141F5C777;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    L_141F5C750:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5C767;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F5C767:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141F5C750;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141F5C777:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_141F5C714(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141F5C714(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F5C714(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5C880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141F5C880:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5C897;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F5C897:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141F5C880;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14020A000_sub_141F5C880(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141F5C880(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F5C880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5C8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_141F5C8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_141F5C8B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5D570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_141F5D570(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F5D570(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F5D570(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5D5A4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F5D570(rcx, rdx, r8, r9);
    L_141F5D5A4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F5D570(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5D7A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F5D7A7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5D7C4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F5D7A7(rcx, rdx, r8, r9);
    L_141F5D7C4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F5D7A7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5DB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F5DBA6;
    r9 = (u64)(u32)(0x384ULL);
    r8 = (u64)((u64)(&g_rip_1428B9E50));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_141F5DB60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_141F5DB60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_141F5DB60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_141F5DBA6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DBB4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_141F5DB60(rcx, rdx, r8, r9);
    L_141F5DBB4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_141F5DB60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5DFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F5EA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    L_141F5EA20:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F5EA3D;
    rdx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F5EA3D;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141F5EA55;
    L_141F5EA3D:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_141F5EA00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F5EB57;
    L_141F5EA55:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F5EB57;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F5EB57;
    L_141F5EA70:;
    rcx = (u64)(r14 + 0x18);
    rax = F_141F5BF50_sub_141F5EA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F5EA9B;
    rdx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_141F5EA9B;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    *(u16*)(rbx + 8) = (u16)(rcx);
    goto L_141F5EAB4;
    L_141F5EA9B:;
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_141F5EA00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5EB77;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    L_141F5EAB4:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F5EB77;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_141F5EA00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_141F5DD90_sub_141F5EA00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5EB77;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F5EB77;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_141F5EA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F5EB00;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_141F5EB00:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F5EB1F;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F5EA20;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141F5EA70;
    L_141F5EB1F:;
    if (!zf) goto L_141F5EA20;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F5EB37;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F5EA20;
    L_141F5EB37:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_141F5EB42:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141F5EB44:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F5EB57:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5EB42;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F5EB42;
    r8 = (u64)(r14 + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_141F5EA00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F5EA20;
    L_141F5EB77:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141F5EB44;
    return rax;
}

u64 sub_141F5FCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141F600C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_141F5FCA0));
    rcx = (u64)((u64)(&g_rip_14329CC60));
    rax = F_141583840_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBE8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F600EF;
    rax = F_141F5F970_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBE8));
    L_141F600EF:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC20));
    rax = F_14220E640_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBF0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F60113;
    rax = F_141F5F970_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBF0));
    L_141F60113:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC30));
    rax = F_14220E640_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBF8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F60137;
    rax = F_141F5F970_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CBF8));
    L_141F60137:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC40));
    rax = F_14220E640_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CC00));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F6015B;
    rax = F_141F5F970_sub_141F600C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CC00));
    L_141F6015B:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC50));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_141F600C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F60170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_14329CBE8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6018A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F6018A:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F601A0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F601A0:;
    rcx = (u64)(*(u16*)(&g_rip_14329CBF0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F601B6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F601B6:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F601CC;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F601CC:;
    rcx = (u64)(*(u16*)(&g_rip_14329CBF8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F601E2;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F601E2:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F601F8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F601F8:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6020E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F6020E:;
    rcx = (u64)(*(u16*)(&g_rip_14329CC58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F60229;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F60229:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F60630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(rbx);
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F61E77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F62290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x38);
    rbx = (u64)(rcx);
    rax = F_141F61CD0_sub_141F62290(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F6233D;
    rdx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(rbx);
    rax = F_141F61CD0_sub_141F62290(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(r8);
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (7ULL)));
    zf = ((u32)((((u32)(r8)) & (7ULL))) == 0); sf = ((u32)((((u32)(r8)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdx*8));
    rdi = (u64)(*(u16*)(rax + r8*8));
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F622FB;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F622FB:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6230E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F6230E:;
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141F62290(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rbx);
    rax = F_141F61CD0_sub_141F62290(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x18) = (u16)((*(u16*)(rax + 0x18)) - 1); zf = ((u16)(*(u16*)(rax + 0x18)) == 0);
    *(u16*)(rax + 0x10) = (u16)((*(u16*)(rax + 0x10)) + 1); zf = ((u16)(*(u16*)(rax + 0x10)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F6233D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F633C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141F77380_sub_141F633C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427C27B4));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428BA680));
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_141E4D230_sub_141F633C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_1428BA668));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141E4D230_sub_141F633C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1427A6E30));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_141F37870_sub_141F633C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425F1810));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp + 0xb0);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141E4D3A0_sub_141F633C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_141F77560_sub_141F633C0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x1b8));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x1c0));
    rsp = (u64)(((rsp) + (0x1a0ULL)));
    zf = ((u64)(((rsp) + (0x1a0ULL))) == 0); sf = ((u64)(((rsp) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x1c0));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1a0ULL)));
    zf = ((u64)(((rsp) + (0x1a0ULL))) == 0); sf = ((u64)(((rsp) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F634CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141E4F670_sub_141F634CC(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1403A9A90_sub_141F634CC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F6358B;
    rax = F_141F29D10_sub_141F634CC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141F77DE0_sub_141F634CC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F6358B;
    rax = F_141F29D10_sub_141F634CC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6358B;
    rax = F_141F29D10_sub_141F634CC(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428BA590));
    *(u16*)(rsp + 0x28) = (u16)(0xc1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F634CC(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427C27B4));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428BA5F8));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_141E4D230_sub_141F634CC(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_1428BA6E0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141E4D230_sub_141F634CC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141F77560_sub_141F634CC(rcx, rdx, r8, r9);
    L_141F6358B:;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x178ULL)));
    zf = ((u64)(((rsp) + (0x178ULL))) == 0); sf = ((u64)(((rsp) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x178ULL)));
    zf = ((u64)(((rsp) + (0x178ULL))) == 0); sf = ((u64)(((rsp) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141F6F100_sub_141F634CC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F6360E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141F29D10_sub_141F6360E(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428BA590));
    *(u16*)(rsp + 0x28) = (u16)(0x32ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_141F64280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1402AFD60_sub_141F64280(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_141F64380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x38));
    r10 = (u64)(r9);
    r9 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(rdx);
    r11 = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(rcx);
    rdx = (u64)(r11);
    r8 = (u64)(u32)(*(u16*)(r10));
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F643F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x6676b72d) = (u8)(((*(u8*)(rbx - 0x6676b72d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x6676b72d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x6676b72d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x742d77ULL)));
    zf = ((u32)((((u32)(rax)) + (0x742d77ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x742d77ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rsi = (u64)(u32)((u32)(r8));
    *(u16*)(rcx + 0x98) = (u16)((u32)(rbx));
    r8 = (u64)(rcx + 0x20);
    rax = (u64)((u64)(&g_rip_1425F1A50));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F64630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F6463C;
    rcx = (u64)(rdi);
    L_141F6463C:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F64669;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F64662;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F64630(rcx, rdx, r8, r9);
    L_141F64662:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F64669:;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6467F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F6467F:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F646AE;
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F64630(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb8) = (u16)(0ULL);
    L_141F646AE:;
    rcx = (u64)(rbx + 8);
    rax = F_14038CC20_sub_141F64630(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D4BA0));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F64D8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F64D8D(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F655FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F655FA(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x1b0));
    rsi = (u64)(*(u16*)(rsp + 0x1b8));
    if (!zf) goto L_141F6563B;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F655FA(rcx, rdx, r8, r9);
    L_141F6563B:;
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x1a0ULL)));
    zf = ((u64)(((rsp) + (0x1a0ULL))) == 0); sf = ((u64)(((rsp) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    return F_141F655E5_sub_141F655FA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F65AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1428BA8B0));
    *(u16*)(rsp + 0x28) = (u16)(0x46ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rcx = (u64)(rsp + 0xd0);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1427C27B4));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x16ULL);
    rdx = (u64)((u64)(&g_rip_1428BA960));
    goto L_141F65C09;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F65C2E;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141E4F670_sub_141F65AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1403A9A90_sub_141F65AC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65AC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141F77DE0_sub_141F65AC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65AC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65AC0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428BA8B0));
    *(u16*)(rsp + 0x28) = (u16)(0x4dULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rcx = (u64)(rsp + 0xd0);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1427C27B4));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x27ULL);
    rdx = (u64)((u64)(&g_rip_1428BA978));
    L_141F65C09:;
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F77560_sub_141F65AC0(rcx, rdx, r8, r9);
    L_141F65C1B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F65C2E:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141F657D0_sub_141F65AC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F65B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x16ULL);
    rdx = (u64)((u64)(&g_rip_1428BA960));
    goto L_141F65C09;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F65C2E;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141E4F670_sub_141F65B10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1403A9A90_sub_141F65B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65B10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141F77DE0_sub_141F65B10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65B10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F65C1B;
    rax = F_141F29D10_sub_141F65B10(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1428BA8B0));
    *(u16*)(rsp + 0x28) = (u16)(0x4dULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rcx = (u64)(rsp + 0xd0);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1427C27B4));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x27ULL);
    rdx = (u64)((u64)(&g_rip_1428BA978));
    L_141F65C09:;
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65B10(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F77560_sub_141F65B10(rcx, rdx, r8, r9);
    L_141F65C1B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F65C2E:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141F657D0_sub_141F65B10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F65B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1428BA8B0));
    *(u16*)(rsp + 0x28) = (u16)(0x4dULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141F77380_sub_141F65B90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    return rax;
}

u64 sub_141F65BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfeULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1427C27B4));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65BD0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65BD0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x27ULL);
    rdx = (u64)((u64)(&g_rip_1428BA978));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F65BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F77560_sub_141F65BD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141F657D0_sub_141F65BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F66890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x954188ULL)));
    zf = ((u32)((((u32)(rax)) | (0x954188ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x954188ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14220E550_sub_141F66890(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1401FE120));
    return rax;
}

u64 sub_141F671F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x14));
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F672E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rsi + 5);
    rcx = (u64)(rbp - 0x80);
    return rax;
}

u64 sub_141F6730A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + 6);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1427C27B4));
    rax = F_1402AFD60_sub_141F6730A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rsi + 2);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rax = F_1402AFD60_sub_141F6730A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rsi + 0x16);
    rcx = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1428BACC8));
    rax = F_1402AFD60_sub_141F6730A(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1425F2E98));
    rcx = (u64)(rbp - 0x80);
    return rax;
}

u64 sub_141F67465(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141F67471(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AFD60_sub_141F67471(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x1dULL);
    rdx = (u64)((u64)(&g_rip_1428BACF0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F67471(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1425F2E98));
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_141E4D230_sub_141F67471(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F674B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rcx = (u64)(rax + 0xa0);
    return rax;
}

u64 sub_141F68430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbp = (u64)(rax - 0xd8);
    rsp = (u64)(((rsp) - (0x1c8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1c8ULL)); cf = ((u64)(rsp) < (u64)(0x1c8ULL)); sf = ((u64)(((rsp) - (0x1c8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F68ABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_1428BB130));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141E4D230_sub_141F68ABB(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rbx = (u64)(rax + 0xa0);
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F68ABB(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)((u64)(&g_rip_1428BB150));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F68ABB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F699F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x4800733fULL);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402AFD60_sub_141F699F2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x27ULL);
    rdx = (u64)((u64)(&g_rip_1428BAFC0));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F699F2(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426E7174));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1428BAFA0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0x30);
    rax = F_141E4D230_sub_141F699F2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141F77560_sub_141F699F2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x170ULL)));
    zf = ((u64)(((rsp) + (0x170ULL))) == 0); sf = ((u64)(((rsp) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F6B3A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x7f);
    rsi = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(r12);
    return rax;
}

u64 sub_141F6B440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F6B440(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rbp - 9));
    return F_141F6B40F_sub_141F6B440(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    return F_141F6B40F_sub_141F6B440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F6B835(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6B84C;
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_141F6B835(rcx, rdx, r8, r9);
    L_141F6B84C:;
    rax = (u64)(*(u16*)(rsi + 8));
    *(u8*)(rdi + rax) = (u8)((u8)(r13));
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    return rax;
}

u64 sub_141F6B8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F6C2A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x48000000));
    rax = (u64)(u32)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F6C332(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F6C3D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F6C3E2;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141F6C3E2:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F6CA83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x88);
    rax = F_141F6C6A0_sub_141F6CA83(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    return rax;
}

u64 sub_141F6CFFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F70060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    return F_141F37EF0_sub_141F70060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F70A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1428BE688));
    return rax;
    rax = (u64)((u64)(&g_rip_1428BE6A0));
    return rax;
    return rax;
}

u64 sub_141F739A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (7ULL)));
    zf = ((u8)((((u8)(rax)) | (7ULL))) == 0); sf = ((u8)((((u8)(rax)) | (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    return rax;
}

u64 sub_141F74650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rax = F_141F74250_sub_141F74650(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F746DF;
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F746DF;
    rcx = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F74686;
    rax = (u64)(*(u16*)(&g_rip_14329AE28));
    rcx = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F746DF;
    L_141F74686:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F746DF;
    rax = (u64)(*(u16*)(rcx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F746A4;
    rax = (u64)(*(u16*)(&g_rip_14329AE20));
    rax = (u64)(*(u16*)(rax + 0x50));
    L_141F746A4:;
    rax = (u64)(*(u16*)(rax + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL)));
    zf = ((u32)((((u32)(rdx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F746C9;
    rax = (u64)(*(u16*)(&g_rip_14329AE20));
    rax = (u64)(*(u16*)(rax + 0x50));
    L_141F746C9:;
    rax = (u64)(*(u16*)(rax + 0x20));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F746DF:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F74930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74949;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74949;
    rax = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74949:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F74FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74FE9;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74FE9;
    rax = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74FE9:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F75C44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x18c08348) = (u8)(((*(u8*)(rax + 0x18c08348)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x18c08348)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x18c08348)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F75C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141F75DDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F76438(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_141F76440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1420C46D0_sub_141F76440(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F77120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403D4B10_sub_141F77120(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x100e0));
    rax = (u64)(r12);
    rsp = (u64)(((rsp) + (0x100b0ULL)));
    zf = ((u64)(((rsp) + (0x100b0ULL))) == 0); sf = ((u64)(((rsp) + (0x100b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7738F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_141F7EE00_sub_141F7738F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    return rax;
}

u64 sub_141F773B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0xa0);
    r8 = (u64)(u32)(rdx - 0xf);
    rax = F_141BF5560_sub_141F773B3(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rdi) = (u16)((u32)(rbx));
    rax = F_1401FE190_sub_141F773B3(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F773EC;
    r8 = (u64)(rbx);
    L_141F773E0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F773E0;
    goto L_141F773EF;
    L_141F773EC:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F773EF:;
    rdx = (u64)(rax);
    rcx = (u64)(rdi + 8);
    rax = F_1401FFF20_sub_141F773B3(rcx, rdx, r8, r9);
    rax = F_141F7ED70_sub_141F773B3(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rdi + 0x40);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rbp));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F77420;
    L_141F77415:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F77415;
    goto L_141F77422;
    L_141F77420:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F77422:;
    r8 = (u64)(rbx);
    rax = F_1401FFF20_sub_141F773B3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rcx = (u64)(r14);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    rax = F_14050D2E0_sub_141F773B3(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F77460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F774E8;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141F774C5;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141F77483:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F774B5;
    L_141F77490:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4E2C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F77460(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F77490;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_141F774B5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F77483;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_141F774C5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E330));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F77460(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141F774E8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F77540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141F77540(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F77ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_14329CCE8));
    return rax;
}

u64 sub_141F77EE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_141F77460_sub_141F77EE9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F77F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1324ddfULL)));
    zf = ((u32)((((u32)(rax)) + (0x1324ddfULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1324ddfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F783C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428C0C30));
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_141F7F2B0_sub_141F783C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x38);
    rax = F_140365950_sub_141F783C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F783FC;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F78400;
    L_141F783FC:;
    rcx = (u64)(rbx + 0x10);
    L_141F78400:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F78430;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F78428;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F783C0(rcx, rdx, r8, r9);
    L_141F78428:;
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    L_141F78430:;
    rcx = (u64)(rbx);
    rax = F_141F7EEF0_sub_141F783C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7844B;
    rdx = (u64)(u32)(0xc0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F783C0(rcx, rdx, r8, r9);
    L_141F7844B:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F78460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    return rax;
}

u64 sub_141F7859D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7859D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F78720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 + 8) = (u16)(rbx);
    rax = (u64)(r11 - 0x30);
    return rax;
}

u64 sub_141F79CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rdx);
    rax = F_141F7D6C0_sub_141F79CB0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F79CC8;
    *(u8*)(rbx) = (u8)((u8)(rax));
    L_141F79CC8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7AFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7B068;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141F7B045;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_141F7B003:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7B035;
    L_141F7B010:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4E200));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7AFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F7B010;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_141F7B035:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F7B003;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_141F7B045:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E260));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7AFE0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_141F7B068:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7B2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x18948da) = (u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x18948da)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_141F7F430_sub_141F7B2E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7B300;
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141F7B2E0(rcx, rdx, r8, r9);
    L_141F7B300:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7BB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x40));
    rbx = (u64)(rdx + 0x10);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)((u64)(&g_rip_1425E3F8C));
    rax = F_14020C130_sub_141F7BB60(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F7BBD4;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F7BBCD;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F7BBD4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F7BBCD:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_141F7BBD4:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7BDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7BE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7C270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F7C29B;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141F7C280:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F7C280;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_141F7C270(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F7C29B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_141F7C270(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7C99D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F7CBAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) | (0x8d480000ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8d480000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8d480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F7D100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_14329CCF8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdx);
    if (zf) goto L_141F7D159;
    { u16 _a = (u16)(*(u16*)(&g_rip_14329CD00)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F7D159;
    rcx = (u64)(u32)(*(u16*)(rcx + 0xa));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_141F73210_sub_141F7D100(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_14329CD48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F7D154;
    rcx = (u64)(rbx + 0x40);
    rdx = (u64)(rdi);
    rax = F_141F7F8D0_sub_141F7D100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141F7F810_sub_141F7D100(rcx, rdx, r8, r9);
    L_141F7D154:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141F7D159:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7D121(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_141F73210_sub_141F7D121(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    r8 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_14329CD48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F7D154;
    rcx = (u64)(rbx + 0x40);
    rdx = (u64)(rdi);
    rax = F_141F7F8D0_sub_141F7D121(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141F7F810_sub_141F7D121(rcx, rdx, r8, r9);
    L_141F7D154:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F7D159(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7D4EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141F7D6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F7D76F;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F7D6FC;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    goto L_141F7D6FF;
    L_141F7D6FC:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_141F7D6FF:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F7D760;
    L_141F7D704:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F7D70E;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141F7D782;
    L_141F7D70E:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rbx = (u64)(*(u16*)(rcx + rdi + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F7D72F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_141F7D73B;
    L_141F7D72F:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdx));
    L_141F7D73B:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F7D75D;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F7D755;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_141F7D758;
    L_141F7D755:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_141F7D758:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F7D704;
    L_141F7D75D:;
    rdx = (u64)(*(u16*)(rdi));
    L_141F7D760:;
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (6ULL)));
    zf = ((u32)((((u32)(rax)) | (6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141F7D772;
    L_141F7D76F:;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141F7D772:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_141F7D782;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_141F7D782:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rcx + rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F7D7E8;
    rdx = (u64)(*(u16*)(rcx + rdi + 8));
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F7D7B1;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    goto L_141F7D7BB;
    L_141F7D7B1:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    L_141F7D7BB:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F7D7E0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rdx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_141F7D7E0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)((u32)(rax));
    L_141F7D7E0:;
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F7D7E8:;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F7D800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r14 = (u64)(rcx);
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_141F7DF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) goto L_141F7DF57;
    { u16 _a = (u16)(*(u16*)(rbp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F7DF66;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x22));
    rax = F_141F73210_sub_141F7DF40(rcx, rdx, r8, r9);
    L_141F7DF57:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7DF6E;
    rcx = (u64)(u32)(*(u16*)(rsi + 0xa));
    *(u16*)(rax + 0x2a) = (u16)((u16)(rcx));
    goto L_141F7DF6E;
    L_141F7DF66:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa));
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    L_141F7DF6E:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbp + 0x22) = (u16)((u16)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7F0AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F7F0AD(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_141F7F0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)((*(u8*)(rcx - 0x48)) + 1); zf = ((u8)(*(u8*)(rcx - 0x48)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1CE8));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141F7F0E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141F7F0E0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + rax + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F7F14D;
    rcx = (u64)(*(u16*)(rcx + rbx + 8));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F7F144;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rdx + 0x58));
    rdx = (u64)(u32)(0x3aULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F7F154;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F7F154;
    L_141F7F144:;
    *(u8*)(rax) = (u8)(0x3aULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_141F7F154;
    L_141F7F14D:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    L_141F7F154:;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x60));
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141F7F2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_141F7F410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x2a) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u8*)(rcx + 0x18) = (u8)((u8)(r8));
    *(u16*)(rcx + 0x20) = (u16)(r9);
    return rax;
    return rax;
}

u64 sub_141F7FB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F7FB5F;
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F7FB63;
    L_141F7FB5F:;
    rcx = (u64)(rbx + 8);
    L_141F7FB63:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7FB93;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7FB8B;
    rcx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7FB50(rcx, rdx, r8, r9);
    L_141F7FB8B:;
    *(u16*)(rbx + 8) = (u16)(1ULL);
    L_141F7FB93:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1428B6DA0;
u64 F_140209CE0_sub_141F42600(u64, u64, u64, u64);
extern u8 g_rip_1428B6D18;
extern u8 g_rip_1428B6D40;
extern u8 g_rip_1428B6D48;
extern u8 g_rip_1428B6D58;
extern u8 g_rip_1428B6D60;
extern u8 g_rip_14329C968;
extern u8 g_rip_14329C970;
extern u8 g_rip_14329C980;
extern u8 g_rip_14329C990;
extern u8 g_rip_14329C9A0;
extern u8 g_rip_14329C9B0;
u64 F_140209CE0_sub_141F42760(u64, u64, u64, u64);
u64 F_14220A7A0_sub_141F42760(u64, u64, u64, u64);
u64 F_14220ED30_sub_141F42760(u64, u64, u64, u64);
u64 F_142211C60_sub_141F42760(u64, u64, u64, u64);
u64 F_141F662F0_sub_141F481A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F48210(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F48290(u64, u64, u64, u64);
extern u8 g_rip_141F4C1B0;
extern u8 g_rip_1428B7F28;
extern u8 g_rip_1428B8108;
extern u8 g_rip_1428B8150;
extern u8 g_rip_1428B8151;
extern u8 g_rip_1428B81D0;
extern u8 g_rip_14329CA20;
u64 F_140209CE0_sub_141F4BC30(u64, u64, u64, u64);
u64 F_140210370_sub_141F4BC30(u64, u64, u64, u64);
u64 F_141F4B780_sub_141F4BC30(u64, u64, u64, u64);
u64 F_142200770_sub_141F4BC30(u64, u64, u64, u64);
u64 F_14220E550_sub_141F4BC30(u64, u64, u64, u64);
u64 F_142249FA0_sub_141F4BC30(u64, u64, u64, u64);
extern u8 g_rip_141F4C220;
extern u8 g_rip_14329CA28;
u64 F_1403CD170_sub_141F4BE80(u64, u64, u64, u64);
u64 F_141F4BB40_sub_141F4BE80(u64, u64, u64, u64);
extern u8 g_rip_14329CA30;
u64 F_10A281026_sub_141F4C800(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F4DA20(u64, u64, u64, u64);
extern u8 g_rip_1428B8878;
extern u8 g_rip_1428B8890;
u64 F_14020AD90_sub_141F50160(u64, u64, u64, u64);
u64 F_141F28930_sub_141F50160(u64, u64, u64, u64);
u64 F_141F28A10_sub_141F50160(u64, u64, u64, u64);
u64 F_141F28AC0_sub_141F50160(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F50160(u64, u64, u64, u64);
u64 F_141F58C30_sub_141F50160(u64, u64, u64, u64);
extern u8 g_rip_1428B8A38;
u64 F_14020AD90_sub_141F51340(u64, u64, u64, u64);
u64 F_141F28A10_sub_141F51340(u64, u64, u64, u64);
u64 F_141F28AC0_sub_141F51340(u64, u64, u64, u64);
u64 F_141F58C30_sub_141F51340(u64, u64, u64, u64);
extern u8 g_rip_1428B8A48;
u64 F_14020AD90_sub_141F513A0(u64, u64, u64, u64);
u64 F_141F28A10_sub_141F513A0(u64, u64, u64, u64);
u64 F_141F28AC0_sub_141F513A0(u64, u64, u64, u64);
u64 F_141F58C30_sub_141F513A0(u64, u64, u64, u64);
extern u8 g_rip_1428B8AA8;
u64 F_14020AD90_sub_141F51500(u64, u64, u64, u64);
u64 F_141F28930_sub_141F51500(u64, u64, u64, u64);
u64 F_141F28A10_sub_141F51500(u64, u64, u64, u64);
u64 F_141F28AC0_sub_141F51500(u64, u64, u64, u64);
u64 F_141F4FD50_sub_141F51500(u64, u64, u64, u64);
u64 F_141F58C30_sub_141F51500(u64, u64, u64, u64);
extern u8 g_rip_1428B8CC0;
extern u8 g_rip_1428B8CC1;
u64 F_1401FFF20_sub_141F527D0(u64, u64, u64, u64);
u64 F_140209CE0_sub_141F527D0(u64, u64, u64, u64);
u64 F_1403CC670_sub_141F527D0(u64, u64, u64, u64);
u64 F_142210220_sub_141F527D0(u64, u64, u64, u64);
u64 F_1403D0320_sub_141F5CE50(u64, u64, u64, u64);
u64 F_C604DAD8_sub_141F5D929(u64, u64, u64, u64);
extern u8 g_rip_142C4D330;
extern u8 g_rip_142C4D331;
u64 F_14020ACA0_sub_141F625A0(u64, u64, u64, u64);
extern u8 g_rip_1425F0FE4;
extern u8 g_rip_142779998;
extern u8 g_rip_1428BA564;
extern u8 g_rip_1428BA568;
u64 F_1402AFD60_sub_141F62D00(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141F62D00(u64, u64, u64, u64);
u64 F_141F62900_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420F80B0_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420F8240_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420F8260_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420F91B0_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420F9AA0_sub_141F62D00(u64, u64, u64, u64);
u64 F_1420FA6B0_sub_141F62D00(u64, u64, u64, u64);
u64 F_1401FFE90_sub_141F656C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F656C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F65710(u64, u64, u64, u64);
extern u8 g_rip_142BE4680;
u64 F_1401FFE10_sub_141F6580B(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F6580B(u64, u64, u64, u64);
u64 F_141F65C50_sub_141F6580B(u64, u64, u64, u64);
extern u8 g_rip_1426B5070;
extern u8 g_rip_1426B5071;
u64 F_140209CE0_sub_141F66BE0(u64, u64, u64, u64);
u64 F_141F66CA0_sub_141F66BE0(u64, u64, u64, u64);
extern u8 g_rip_142BE8029;
u64 F_14020ACA0_sub_141F66E20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F66E20(u64, u64, u64, u64);
u64 F_140209CE0_sub_141F67A70(u64, u64, u64, u64);
u64 F_141F66CA0_sub_141F67A70(u64, u64, u64, u64);
u64 F_141F70080_sub_141F67A70(u64, u64, u64, u64);
u64 F_141F70100_sub_141F67A70(u64, u64, u64, u64);
u64 F_141F68260_sub_141F6C120(u64, u64, u64, u64);
u64 F_141F7079F_sub_141F70720(u64, u64, u64, u64);
extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_141F73AF0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141F73AF0(u64, u64, u64, u64);
u64 F_141E52830_sub_141F73AF0(u64, u64, u64, u64);
u64 F_141E53460_sub_141F73AF0(u64, u64, u64, u64);
extern u8 g_rip_143299D30;
u64 F_1401FFF20_sub_141F74C50(u64, u64, u64, u64);
u64 F_1B5F90E52_sub_141F74C50(u64, u64, u64, u64);
u64 F_141F7508A_sub_141F750A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F776C0(u64, u64, u64, u64);
u64 F_140365950_sub_141F776C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F776C0(u64, u64, u64, u64);
u64 F_141F774F0_sub_141F776C0(u64, u64, u64, u64);
u64 F_141F77780_sub_141F776C0(u64, u64, u64, u64);
extern u8 g_rip_1425F1AC8;
u64 F_14020AD90_sub_141F78660(u64, u64, u64, u64);
u64 F_14222EBF0_sub_141F78660(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_1404E73E0_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_141F76280_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_141F7A4C0_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_141F7D800_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_141F7D910_sub_141F7A0B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F7A1C0(u64, u64, u64, u64);
u64 F_141F7A4C0_sub_141F7A1C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F7FA70(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F7FDC0(u64, u64, u64, u64);

u64 sub_141F42600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x135a336ULL)));
    zf = ((u32)((((u32)(rax)) + (0x135a336ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x135a336ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    L_141F42610:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42610;
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    *(u16*)(rsp + 0x20) = (u16)(0x71ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141F42600(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F42760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x135a1f6ULL)));
    zf = ((u32)((((u32)(rax)) + (0x135a1f6ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x135a1f6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    L_141F42770:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42770;
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    *(u16*)(rsp + 0x20) = (u16)(0x99ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141F42760(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F427FC;
    rax = F_14220ED30_sub_141F42760(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141F42760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329C8F0));
    r9 = (u64)((u64)(&g_rip_1428B6D18));
    rdx = (u64)(*(u16*)(&g_rip_14329C960));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x98ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rax = F_142211C60_sub_141F42760(rcx, rdx, r8, r9);
    L_141F427FC:;
    *(u16*)(&g_rip_14329C968) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(&g_rip_14329C960));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x2a8ULL)));
    zf = ((u64)(((rax) + (0x2a8ULL))) == 0); sf = ((u64)(((rax) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329C970) = (u16)(rcx);
    *(u16*)(&g_rip_14329C978) = (u16)(rax);
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_141F42830:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42830;
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    *(u16*)(rsp + 0x20) = (u16)(0xa9ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141F42760(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F428BC;
    rax = F_14220ED30_sub_141F42760(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141F42760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329C8F8));
    r9 = (u64)((u64)(&g_rip_1428B6D40));
    rdx = (u64)(*(u16*)(&g_rip_14329C978));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141F42760(rcx, rdx, r8, r9);
    L_141F428BC:;
    *(u16*)(&g_rip_14329C980) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x330ULL)));
    zf = ((u64)(((rax) + (0x330ULL))) == 0); sf = ((u64)(((rax) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329C988) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141F428E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F428E0;
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    *(u16*)(rsp + 0x20) = (u16)(0xbbULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141F42760(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4296C;
    rax = F_14220ED30_sub_141F42760(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141F42760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329C900));
    r9 = (u64)((u64)(&g_rip_1428B6D48));
    rdx = (u64)(*(u16*)(&g_rip_14329C988));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141F42760(rcx, rdx, r8, r9);
    L_141F4296C:;
    *(u16*)(&g_rip_14329C990) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x3b8ULL)));
    zf = ((u64)(((rax) + (0x3b8ULL))) == 0); sf = ((u64)(((rax) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329C998) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_141F42990:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42990;
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    *(u16*)(rsp + 0x20) = (u16)(0xcbULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_141F42760(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F42A1C;
    rax = F_14220ED30_sub_141F42760(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141F42760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329C8B8));
    r9 = (u64)((u64)(&g_rip_1428B6D58));
    rdx = (u64)(*(u16*)(&g_rip_14329C998));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141F42760(rcx, rdx, r8, r9);
    L_141F42A1C:;
    *(u16*)(&g_rip_14329C9A0) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x440ULL)));
    zf = ((u64)(((rax) + (0x440ULL))) == 0); sf = ((u64)(((rax) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14329C9A8) = (u16)(rax);
    L_141F42A40:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F42A40;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xdcULL);
    r8 = (u64)((u64)(&g_rip_1428B6DA0));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_140209CE0_sub_141F42760(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F42AD6;
    rax = F_14220ED30_sub_141F42760(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_141F42760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_14329C8C0));
    r9 = (u64)((u64)(&g_rip_1428B6D60));
    rdx = (u64)(*(u16*)(&g_rip_14329C9A8));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_141F42760(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_14329C9B0) = (u16)(rax);
    goto L_141F42AE1;
    L_141F42AD6:;
    *(u16*)(&g_rip_14329C9B0) = (u16)(0ULL);
    L_141F42AE1:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F446C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x41) = (u8)((*(u8*)(rcx - 0x41)) - 1); zf = ((u8)(*(u8*)(rcx - 0x41)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xffe3b48) = (u8)(((*(u8*)(rax + 0xffe3b48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0xffe3b48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xffe3b48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) - (1ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141F481A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141F662F0_sub_141F481A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x402ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F48210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r8 = (u64)(rsp + 0x40);
    rbx = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4823B;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F4823B:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx) = (u16)((u32)(rbp));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x6fULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rdi = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rsi = (u64)(r8);
    r14 = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F482BE;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F482BE;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rbx = (u64)(rsi); }
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x30)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(r14);
    rdx = (u64)(rax);
    rax = F_1404FEE30_sub_141F48210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_141F482C1;
    L_141F482BE:;
    *(u16*)(rdi) = (u16)(rbx);
    L_141F482C1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F48290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rbx = (u64)(rsi); }
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x30)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(r14);
    rdx = (u64)(rax);
    rax = F_1404FEE30_sub_141F48290(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_141F482C1;
    *(u16*)(rdi) = (u16)(rbx);
    L_141F482C1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F48834(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x41) = (u8)(((*(u8*)(rdi + 0x41)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141F4BC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142249FA0_sub_141F4BC30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x2bfULL);
    rcx = (u64)((u64)(&g_rip_1428B81D0));
    rax = F_142200770_sub_141F4BC30(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_141F4C1B0));
    rcx = (u64)((u64)(&g_rip_1428B8108));
    rax = F_14220E550_sub_141F4BC30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)((u64)(&g_rip_1428B8151));
    rbp = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbp));
    L_141F4BC72:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4BC72;
    r8 = (u64)((u64)(&g_rip_1428B8150));
    *(u16*)(rsp + 0x20) = (u16)(0x90ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_140209CE0_sub_141F4BC30(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4BCC7;
    rax = (u64)((u64)(&g_rip_1428B7F28));
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_141F4BC30(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141F4B780_sub_141F4BC30(rcx, rdx, r8, r9);
    goto L_141F4BCC9;
    L_141F4BCC7:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F4BCC9:;
    *(u16*)(&g_rip_14329CA20) = (u16)(rdi);
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbp));
    L_141F4BCE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4BCE0;
    r8 = (u64)((u64)(&g_rip_1428B8150));
    *(u16*)(rsp + 0x20) = (u16)(0x91ULL);
    return rax;
}

u64 sub_141F4BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(((*(u8*)(rsp + 0x48)) << (0x8bULL)));
    zf = ((u8)(((*(u8*)(rsp + 0x48)) << (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rsp + 0x48)) << (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1350b99ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1350b99ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1350b99ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4BEA0;
    rax = F_141F4BB40_sub_141F4BE80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_14329CA28));
    L_141F4BEA0:;
    *(u16*)(rbx) = (u16)(0x15f91ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_141F4BEAE;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F4BEAE:;
    rcx = (u64)((u64)(&g_rip_141F4C220));
    *(u16*)(&g_rip_14329CA38) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_141F4BE80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4C240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141F4C250;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F4C250:;
    rcx = (u64)(*(u16*)(&g_rip_14329CA28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4C266;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F4C266:;
    rcx = (u64)(*(u16*)(&g_rip_14329CA78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4C27C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F4C27C:;
    rcx = (u64)(*(u16*)(&g_rip_14329CA30));
    rdx = (u64)(u32)(0x10ULL);
    return rax;
}

u64 sub_141F4C800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_10A281026_sub_141F4C800(rcx, rdx, r8, r9);
    rax = (u64)(0x13c6ef372ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(rsi)));
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4DA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    if ((sf != of)) goto L_141F4DA3B;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F4DA20(rcx, rdx, r8, r9);
    L_141F4DA3B:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F4FC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 - 0x64) = (u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F50160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1428B8878));
    r8 = (u64)(0xdecfc0100000007ULL);
    rcx = (u64)(rbp - 0x39);
    rax = F_141F58C30_sub_141F50160(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x6f);
    *(u16*)(rbp + 0x6f) = (u16)(7ULL);
    rcx = (u64)(rbp + 0x37);
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F50160(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F50160(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F501BA;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F50160(rcx, rdx, r8, r9);
    L_141F501BA:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428B8890));
    r8 = (u64)(0xdecfc0100000008ULL);
    rcx = (u64)(rbp - 0x39);
    rax = F_141F58C30_sub_141F50160(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x6f);
    *(u16*)(rbp + 0x6f) = (u16)(8ULL);
    rcx = (u64)(rbp + 0x37);
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F50160(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F50160(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F50217;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F50160(rcx, rdx, r8, r9);
    L_141F50217:;
    rax = F_141F4FD50_sub_141F50160(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(u32)(0xdecfc01ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 7);
    rax = F_141F28930_sub_141F50160(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F51340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x37);
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F51340(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F51340(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F51374;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51340(rcx, rdx, r8, r9);
    L_141F51374:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428B8A38));
    r8 = (u64)(0x62da089100000020ULL);
    rcx = (u64)(rbp - 0x39);
    rax = F_141F58C30_sub_141F51340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F513A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F513A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F513A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F513D1;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F513A0(rcx, rdx, r8, r9);
    L_141F513D1:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428B8A48));
    r8 = (u64)(0x62da089100000021ULL);
    rcx = (u64)(rbp - 0x39);
    rax = F_141F58C30_sub_141F513A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F51500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141F58C30_sub_141F51500(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x6f);
    *(u16*)(rbp + 0x6f) = (u16)(0x25ULL);
    rcx = (u64)(rbp + 0x37);
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F51500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F51500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F51545;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51500(rcx, rdx, r8, r9);
    L_141F51545:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428B8AA8));
    r8 = (u64)(0x62da08910000002cULL);
    rcx = (u64)(rbp - 0x39);
    rax = F_141F58C30_sub_141F51500(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x6f);
    *(u16*)(rbp + 0x6f) = (u16)(0x2cULL);
    rcx = (u64)(rbp + 0x37);
    rbx = (u64)(rax);
    rax = F_141F28AC0_sub_141F51500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_141F28A10_sub_141F51500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F515A2;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F51500(rcx, rdx, r8, r9);
    L_141F515A2:;
    rax = F_141F4FD50_sub_141F51500(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(u32)(0x62da0891ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 7);
    rax = F_141F28930_sub_141F51500(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) ^ (0x4876b0c9ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x4876b0c9ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x4876b0c9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_141F4FD50_sub_141F51500(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0x62da0891ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(0xdULL);
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F527D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_141F527D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F528AD;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F52899;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F52880;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1428B8CC1));
    rax = (u64)(u32)(0x44ULL);
    L_141F52820:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F52820;
    r8 = (u64)((u64)(&g_rip_1428B8CC0));
    *(u16*)(rsp + 0x20) = (u16)(0x206ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141F527D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5287A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141F5287C;
    L_141F5287A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F5287C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_141F52880:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F52891;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_141F527D0(rcx, rdx, r8, r9);
    L_141F52891:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_141F52899:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F528AD;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    L_141F528AD:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F527D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F53250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd5cdacULL)));
    zf = ((u32)((((u32)(rax)) + (0xd5cdacULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd5cdacULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x20) = (u8)(1ULL);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F53CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F58CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x38));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(rcx);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F58D01;
    rcx = (u64)(u32)((u32)(r11));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r11); }
    return rax;
    L_141F58D01:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(r8);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(r9 + 0x30));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58D61;
    L_141F58D50:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F58D61;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F58D50;
    L_141F58D61:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r11); }
    return rax;
    r10 = (u64)(*(u16*)(rcx + 0x38));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58DF9;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    r8 = (u64)(rax);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rax = (u64)(*(u16*)(rdx + 0x30));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58DE1;
    L_141F58DD0:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F58DE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F58DD0;
    L_141F58DE1:;
    rax = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 0x10);
    if (zf) { rcx = (u64)(r11); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F58DF9;
    rax = (u64)(*(u16*)(rcx + 0x28));
    return rax;
    L_141F58DF9:;
    rax = (u64)(r11);
    return rax;
    return rax;
}

u64 sub_141F59EEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F5CE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141F5CE6D;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x40));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F5CE61;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141F5CE69;
    L_141F5CE61:;
    rax = F_1403D0320_sub_141F5CE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5CE69:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5CE6D:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5CE92;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x44));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F5CE86;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141F5CE8E;
    L_141F5CE86:;
    rax = F_1403D0320_sub_141F5CE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5CE8E:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5CE92:;
    rax = (u64)(u32)((u32)(rdx));
    rbp = (u64)(u32)(rbx + 5);
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdx));
    if (zf) { rbp = (u64)(u32)((u32)(rbx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5CEC5;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x4c));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F5CEB9;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141F5CEC1;
    L_141F5CEB9:;
    rax = F_1403D0320_sub_141F5CE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5CEC1:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5CEC5:;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)(rbp + 5);
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdx));
    if (zf) { rbx = (u64)(u32)((u32)(rbp)); }
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5CEF8;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x54));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141F5CEEC;
    rax = (u64)(u32)((u32)(rsi));
    goto L_141F5CEF4;
    L_141F5CEEC:;
    rax = F_1403D0320_sub_141F5CE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5CEF4:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5CEF8:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xeULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5CF16;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141F5CF12;
    rax = F_1403D0320_sub_141F5CE50(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_141F5CF12:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_141F5CF16:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141F5D929(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rax = F_C604DAD8_sub_141F5D929(rcx, rdx, r8, r9);
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax)); *(u8*)(rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    return rax;
}

u64 sub_141F600A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 - 0x64) = (u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsi = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F625A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F62622;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4D330));
    rcx = (u64)((u64)(&g_rip_142C4D331));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F625F4;
    L_141F625E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F625E0;
    L_141F625F4:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C4D330));
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_141F625A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_141F62622:;
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(rax + rbx*8);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F62D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1420F8260_sub_141F62D00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx + rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_1428BA564)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F62DBF;
    rdx = (u64)((u64)(&g_rip_1428BA568));
    rcx = (u64)(rsp + 0xc0);
    rax = F_1420F8240_sub_141F62D00(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(rsp + 0xc0);
    rax = F_1420F80B0_sub_141F62D00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x90);
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1420F9AA0_sub_141F62D00(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(rsp + 0x40);
    rax = F_1420FA6B0_sub_141F62D00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_142779998));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1420F91B0_sub_141F62D00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1420F91B0_sub_141F62D00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F62DDF;
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdi));
    r8 = (u64)(((r8) + ((u64)(long long)(-0x104LL))));
    zf = ((u64)(((r8) + ((u64)(long long)(-0x104LL)))) == 0); sf = ((u64)(((r8) + ((u64)(long long)(-0x104LL)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F62900_sub_141F62D00(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141F62DE1;
    L_141F62DBF:;
    rax = (u64)((u64)(&g_rip_142779998));
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1420F91B0_sub_141F62D00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1420F91B0_sub_141F62D00(rcx, rdx, r8, r9);
    L_141F62DDF:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F62DE1:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((i32)rax * (i32)(*(u8*)(rsi - 0x49b96921))); rdx = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rbp = (u64)(u32)(0x89481d41ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rax = F_1402AFD60_sub_141F62D00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F62E5D;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F62E4D;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141F62E36:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F62E36;
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F62D00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_141F62E9F;
    L_141F62E4D:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F62D00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_141F62E9F;
    L_141F62E5D:;
    rax = (u64)(*(u16*)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F62E98;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F62E9F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F62E9F;
    L_141F62E98:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_141F62E9F:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F62D00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402B62D0_sub_141F62D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F656C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F656E9;
    rax = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F656E9:;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(0ULL);
    rax = F_1401FFE90_sub_141F656C0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0xe4382001ULL);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rsp))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rsp))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rsp))); sf = ((u32)((((u32)(rsi)) - ((u32)(rsp)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rax = (u64)(r8);
    r8 = (u64)(*(u16*)(rcx + 0x38));
    r9 = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(rbx) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6577F;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rax); }
    *(u16*)(rbx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(r9);
    rax = F_1404FEE30_sub_141F656C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rbx); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6577F;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_141F65777;
    rdx = (u64)(rcx + rax);
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141F656C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    L_141F65777:;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    L_141F6577F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F65710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rax = (u64)(r8);
    r8 = (u64)(*(u16*)(rcx + 0x38));
    r9 = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(rbx) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6577F;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rax); }
    *(u16*)(rbx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(r9);
    rax = F_1404FEE30_sub_141F65710(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rbx); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6577F;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_141F65777;
    rdx = (u64)(rcx + rax);
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141F65710(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    L_141F65777:;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    L_141F6577F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F65770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(r14)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r14)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F6580B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141F65810:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F6582D;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F6580B(rcx, rdx, r8, r9);
    L_141F6582D:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F65810;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(r13);
    rcx = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141F6595B;
    rcx = (u64)(rsi);
    rax = F_141F65C50_sub_141F6580B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rdx + rdx*4);
    rbp = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F658F5;
    rdi = (u64)(rax + 0x10);
    r8 = (u64)(0x800000000000000fULL);
    L_141F65890:;
    rcx = (u64)(rdi - 0x10);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F658E1;
    rdx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F658CE;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & (r12)));
    zf = ((u16)(((*(u16*)(rdi)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rdi)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r13);
    *(u16*)(rbx + 0x10) = (u16)(r8);
    *(u8*)(rax) = (u8)((u8)(r13));
    goto L_141F658E1;
    L_141F658CE:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = F_1401FFE10_sub_141F6580B(rcx, rdx, r8, r9);
    r8 = (u64)(0x800000000000000fULL);
    L_141F658E1:;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F65890;
    rdx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_141F658F5:;
    rax = (u64)(rdx + rdx*4);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F6592A;
    L_141F65902:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F6591E;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F6580B(rcx, rdx, r8, r9);
    L_141F6591E:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F65902;
    rbx = (u64)(*(u16*)(rsi));
    L_141F6592A:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F6594D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4680));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F6580B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_141F6594D:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(r15 + 8));
    L_141F6595B:;
    rbx = (u64)(*(u16*)(r15));
    rax = (u64)(rcx + rcx*4);
    rdx = (u64)(rax*8);
    rbp = (u64)(0x6666666666666667ULL);
    rax = (u64)(rbp);
    rcx = (u64)(rsi);
    r14 = (u64)(rdx + rbx);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    r9 = (u64)(rdx);
    r9 = (u64)(((long long)(r9) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r9) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) >> (0x3fULL)));
    zf = ((u64)(((rdx) >> (0x3fULL))) == 0); sf = ((u64)(((rdx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rdx + rdx*4);
    return rax;
}

u64 sub_141F66BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    r10 = (u64)((u64)(&g_rip_1426B5071));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141F66C10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F66C10;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xc0ULL);
    rax = F_140209CE0_sub_141F66BE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F66C88;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rdi) = (u16)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(rax);
    *(u16*)(rsi) = (u16)(rdx);
    rdx = (u64)(rsp + 0x58);
    rax = F_141F66CA0_sub_141F66BE0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F66C88:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F66E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)((u64)(&g_rip_142BE8029));
    *(u16*)(rcx) = (u16)(rbp);
    rdi = (u64)(r8);
    *(u16*)(rcx + 8) = (u16)(rbp);
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F66E79;
    L_141F66E62:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F66E62;
    L_141F66E79:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(rdi);
    rax = F_14020ACA0_sub_141F66E20(rcx, rdx, r8, r9);
    rdx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rdi);
    r8 = (u64)(rdi);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141F66E20(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F67A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x68);
    rax = F_141F70100_sub_141F67A70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rdi = (u64)(rax);
    rax = F_141F70080_sub_141F67A70(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    r8 = (u64)((u64)(&g_rip_1426B5071));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(u32)(0x44ULL);
    L_141F67AB0:;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F67AB0;
    r8 = (u64)((u64)(&g_rip_1426B5070));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(u32)(0xc0ULL);
    rax = F_140209CE0_sub_141F67A70(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F67B17;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x50);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = F_141F66CA0_sub_141F67A70(rcx, rdx, r8, r9);
    L_141F67B17:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F67B2E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F67B2E:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F67B42;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F67B42:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F6C120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F6C179;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6C171;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F6C157;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141F6C179;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F6C157:;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6C171;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F6C171;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F6C171:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F6C179:;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x18ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x8b041d35ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x8b041d35ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x8b041d35ULL)); sf = ((u32)((((u32)(rax)) - (0x8b041d35ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x487e1048ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x80));
    return F_141F68260_sub_141F6C120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F6D020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rax);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rax = (u64)(*(u16*)(rdx + 0x60));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F6E42D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdi));
    r9 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((long long)(rax) * (long long)(r13)));
    return rax;
}

u64 sub_141F70720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0x79ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0x79ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0x79ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141F70726:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 0x18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return F_141F7079F_sub_141F70720(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F70726;
    return rax;
}

u64 sub_141F73AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CDBB0_sub_141F73AF0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_141F73B10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F73B10;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141F73AF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F73B52;
    rcx = (u64)(rax);
    rax = F_141E52830_sub_141F73AF0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    goto L_141F73B54;
    L_141F73B52:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F73B54:;
    rdx = (u64)((long long)(short)(*(u16*)(r12 + 8)));
    rax = (u64)(*(u16*)(r12));
    *(u16*)(r12 + 0xc) = (u16)((*(u16*)(r12 + 0xc)) + 1); zf = ((u16)(*(u16*)(r12 + 0xc)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rax + rdx*8) = (u16)(rcx);
    rdx = (u64)(rbx);
    *(u16*)(r12 + 8) = (u16)((*(u16*)(r12 + 8)) + 1); zf = ((u16)(*(u16*)(r12 + 8)) == 0);
    rax = F_141E53460_sub_141F73AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F748D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141F748EB;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F748EB;
    rax = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F748EB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F74A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141F74A6A;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74A6A;
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74A6A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F74A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AA7;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AA7;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F74A97;
    rax = (u64)(*(u16*)(&g_rip_143299D30));
    rax = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AA7;
    L_141F74A97:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F74AA7;
    rax = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74AA7:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0xebe5d980ULL)));
    zf = ((u32)((((u32)(rax)) + (0xebe5d980ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xebe5d980ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AC8;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AC8;
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74AC8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rbx)) * (i32)(0x55ULL)));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74AE5;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F74AE5;
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F74AE5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F74C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rax*2 - 0x75) = (u8)(((*(u8*)(rsp + rax*2 - 0x75)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rsp + rax*2 - 0x75)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rax*2 - 0x75)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    return F_1B5F90E52_sub_141F74C50(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax - 0x75)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x10) = (u8)(((*(u8*)(rbp + 0x10)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x10)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x10)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_143299D30));
    rdx = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F74C97;
    { u16 _a = (u16)(*(u16*)(rdx + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F74C97;
    rdx = (u64)(*(u16*)(rdx + 0x18));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFF20_sub_141F74C50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F74C97:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F750A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(((long long)(rsi) * (long long)(0x88ULL)));
    rdx = (u64)(u32)(*(u16*)(rcx + rax + 0x28));
    return F_141F7508A_sub_141F750A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F7722E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (6ULL)));
    zf = ((u32)((((u32)(rax)) | (6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_141F77247;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_141F77247:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r8))));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F776C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_141F77735;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x29ULL) + (cf ? 1 : 0)));
    rax = F_1404FEE30_sub_141F776C0(rcx, rdx, r8, r9);
    goto L_141F776D6;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141F776C0(rcx, rdx, r8, r9);
    L_141F776D6:;
    rax = (u64)(*(u16*)(rdi + 0x70));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    cf = ((u64)(rbp) >> ((0x3fULL) & 63)) & 1;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x78) = (u16)(rbx);
    if (cf) goto L_141F77710;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F776C0(rcx, rdx, r8, r9);
    L_141F77710:;
    rcx = (u64)(*(u16*)(&g_rip_14329CCE8));
    rdx = (u64)(rdi);
    rax = F_141F77780_sub_141F776C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F77748;
    L_141F77732:;
    rcx = (u64)(*(u16*)(rbx));
    L_141F77735:;
    rdx = (u64)(rdi + 8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F77732;
    L_141F77748:;
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(rdi + 0xa0);
    rax = F_140365950_sub_141F776C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F774F0_sub_141F776C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F782D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_141F782D2;
    L_141F782D2:;
    *(u16*)(rcx + rsi + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(rdx + 0x50);
    *(u16*)(rdx + 8) = (u16)(rbp);
    *(u16*)(rdx + 0x38) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rbp);
    *(u16*)(rdx + 0x18) = (u16)(rbp);
    *(u16*)(rdx + 0x20) = (u16)(rbp);
    *(u16*)(rdx + 0x28) = (u16)(rbp);
    *(u16*)(rdx + 0x30) = (u16)(rbp);
    *(u16*)(rdx + 0x40) = (u16)(rbp);
    return rax;
}

u64 sub_141F78660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = F_14222EBF0_sub_141F78660(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rdi = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F786C6;
    rdx = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    rcx = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F786BF;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(rdi);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rdx + 0x50));
    rdx = (u64)(*(u16*)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F786C6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F786C6;
    L_141F786BF:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rcx));
    L_141F786C6:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F786EF;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F78660(rcx, rdx, r8, r9);
    L_141F786EF:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7A0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x90);
    rbx = (u64)(rdx);
    rax = F_141F76280_sub_141F7A0B0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F7A1D9;
    rax = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(0x800000000000001fULL);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_141F7D910_sub_141F7A0B0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_141F7D800_sub_141F7A0B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(rsp + 0x90);
    rcx = (u64)(rsi);
    rdx = (u64)(rsp + 0x98);
    r8 = (u64)(u32)(0xaULL);
    rax = F_1404E73E0_sub_141F7A0B0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7A158;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F7A17E;
    L_141F7A158:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_141F7A178;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_141F7A178:;
    *(u16*)(rdi) = (u16)(0ULL);
    L_141F7A17E:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x80));
    if (zf) goto L_141F7A1B0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_141F7A1B0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_141F7A1B0:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F7A1D9;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7A0B0(rcx, rdx, r8, r9);
    L_141F7A1D9:;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xb0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x5aULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x5aULL)); cf = ((u8)((u8)(rax)) < (u8)(0x5aULL)); sf = ((u8)((((u8)(rax)) - (0x5aULL))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)(0x48af99f8ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    return F_141F7A4C0_sub_141F7A0B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F7A1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7A1C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xb0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x5aULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x5aULL)); cf = ((u8)((u8)(rax)) < (u8)(0x5aULL)); sf = ((u8)((((u8)(rax)) - (0x5aULL))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)(0x48af99f8ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    return F_141F7A4C0_sub_141F7A1C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F7B3D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_141F7FA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc64b2bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F7FA70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141F7FDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rax = (u64)(u32)(*(u16*)(rbx + 0x838247c)); }
    if ((!cf && !zf)) goto L_141F7FDD0;
    rax = (u64)(rsp + 0x58);
    goto L_141F7FE02;
    L_141F7FDD0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F7FDC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F7FE02;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    L_141F7FE02:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1425EE500;
u64 F_140286F90_sub_141F434B6(u64, u64, u64, u64);
u64 F_140287040_sub_141F434B6(u64, u64, u64, u64);
u64 F_140288AA0_sub_141F434B6(u64, u64, u64, u64);
u64 F_141F430CD_sub_141F434B6(u64, u64, u64, u64);
u64 F_141F43100_sub_141F434B6(u64, u64, u64, u64);
u64 F_141F43C40_sub_141F434B6(u64, u64, u64, u64);
u64 F_141F44090_sub_141F434B6(u64, u64, u64, u64);
u64 F_141F44AA0_sub_141F434B6(u64, u64, u64, u64);
extern u8 g_rip_1428B79A0;
u64 F_141F662B0_sub_141F47850(u64, u64, u64, u64);
u64 F_141F662E0_sub_141F47850(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_1425E7298;
u64 F_141F4CA50_sub_141F4CF80(u64, u64, u64, u64);
u64 F_141F4E0C0_sub_141F4CF80(u64, u64, u64, u64);
extern u8 g_rip_1428B8568;
extern u8 g_rip_14329CA98;
u64 F_140210370_sub_141F4F7B0(u64, u64, u64, u64);
u64 F_141F5987A_sub_141F59830(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_142C1D448;
extern u8 g_rip_142C1D4D0;
u64 F_14020AD90_sub_141F5A490(u64, u64, u64, u64);
u64 F_141F59670_sub_141F5A490(u64, u64, u64, u64);
u64 F_141F59910_sub_141F5A490(u64, u64, u64, u64);
u64 F_141F5A5CA_sub_141F5A490(u64, u64, u64, u64);
u64 F_140209E60_sub_141F5AB30(u64, u64, u64, u64);
u64 F_141F59470_sub_141F5AB30(u64, u64, u64, u64);
u64 F_141F5AEE0_sub_141F5AB30(u64, u64, u64, u64);
u64 F_142210220_sub_141F5D730(u64, u64, u64, u64);
u64 F_142210220_sub_141F5D9C0(u64, u64, u64, u64);
u64 F_1403D14E0_sub_141F5F010(u64, u64, u64, u64);
u64 F_1403D1930_sub_141F5F010(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141F60230(u64, u64, u64, u64);
u64 F_141F605D0_sub_141F60230(u64, u64, u64, u64);
u64 F_141A573E0_sub_141F60570(u64, u64, u64, u64);
u64 F_141A573E0_sub_141F60930(u64, u64, u64, u64);
u64 F_141F6CD00_sub_141F60930(u64, u64, u64, u64);
u64 F_141F795B0_sub_141F60930(u64, u64, u64, u64);
extern u8 g_rip_1425E7268;
u64 F_141F61E22_sub_141F61E06(u64, u64, u64, u64);
u64 F_141F62640_sub_141F61E13(u64, u64, u64, u64);
extern u8 g_rip_1428BAA50;
u64 F_1421FE010_sub_141F66939(u64, u64, u64, u64);
extern u8 g_rip_1428BAC40;
u64 F_1401FE710_sub_141F682B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F682B0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_141F682B0(u64, u64, u64, u64);
u64 F_141F6FAA0_sub_141F682B0(u64, u64, u64, u64);
u64 F_141F6C5ED_sub_141F6C5A0(u64, u64, u64, u64);
u64 F_141F6DC20_sub_141F6C602(u64, u64, u64, u64);
u64 F_141F736A0_sub_141F731A0(u64, u64, u64, u64);
u64 F_141F7E2E0_sub_141F731A0(u64, u64, u64, u64);
extern u8 g_rip_1426A7168;
extern u8 g_rip_1426A7170;
extern u8 g_rip_1426A7178;
u64 F_1401FE710_sub_141F7E4B0(u64, u64, u64, u64);
u64 F_14038CC20_sub_141F7E4B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F7E4B0(u64, u64, u64, u64);
u64 F_141F7DF90_sub_141F7E4B0(u64, u64, u64, u64);

u64 sub_141F40010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x81ULL) + (cf ? 1 : 0)));
    cf = 1;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F434B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x18) = (u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x18)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140286F90_sub_141F434B6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)((u64)(&g_rip_1425EE500));
    rax = (u64)(rcx + 1);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(rbx));
    return F_141F43100_sub_141F434B6(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(9ULL);
    *(u16*)(rdi + 0x38) = (u16)(r11);
    goto L_141F43591;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rdi + 0x30) = (u16)(9ULL);
    *(u16*)(rdi + 0x38) = (u16)(r11);
    goto L_141F435EA;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rdi + 0x30) = (u16)(8ULL);
    *(u16*)(rdi + 0x38) = (u16)(r11);
    goto L_141F435EA;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rdi + 0x30) = (u16)(0xaULL);
    *(u16*)(rdi + 0x38) = (u16)(r11);
    goto L_141F435EA;
    rsi = (u64)(((rsi) - (r12)));
    zf = ((u64)(rsi) == (u64)(r12)); cf = ((u64)(rsi) < (u64)(r12)); sf = ((u64)(((rsi) - (r12))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rsi);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4354A;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rdi + 0x30) = (u16)(0xbULL);
    goto L_141F435EA;
    L_141F4354A:;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rdi + 0x30) = (u16)(0xcULL);
    goto L_141F435EA;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x39) = (u16)(rsi);
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141F43583;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140286F90_sub_141F434B6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    L_141F43583:;
    rax = (u64)(rcx + 1);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    L_141F43591:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4359E;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    goto L_141F435EA;
    L_141F4359E:;
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(u32)(r14 - 1);
    *(u16*)(rdi + 0x18) = (u16)(((*(u16*)(rdi + 0x18)) - (rax)));
    zf = ((u16)(*(u16*)(rdi + 0x18)) == (u16)(rax)); cf = ((u16)(*(u16*)(rdi + 0x18)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rdi + 0x18)) - (rax))) >> (15)) & 1; of = 0;
    rcx = (u64)(*(u16*)(r13 + 0x18));
    rax = (u64)(*(u16*)(r13 + 0x20));
    rsi = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141F435CF;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r13);
    rax = F_140287040_sub_141F434B6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    L_141F435CF:;
    r14 = (u64)(*(u16*)(rbp + 0x77));
    rax = (u64)(rcx + 0x10);
    *(u16*)(r13 + 0x18) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    r9 = (u64)(*(u16*)(r14 + 0x10));
    rax = F_141F44090_sub_141F434B6(rcx, rdx, r8, r9);
    L_141F435EA:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(r15) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    *(u16*)(rbp - 0x21) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rsi = (u64)(0x100002600ULL);
    L_141F43610:;
    rax = (u64)((long long)(signed char)(*(u8*)(rcx)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141F43623;
    cf = ((u64)(rsi) >> ((rax) & 63)) & 1;
    if (!cf) goto L_141F43623;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    goto L_141F43610;
    L_141F43623:;
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(r15) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    rax = (u64)(*(u16*)(r15));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F4372F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(r15) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    L_141F43657:;
    rax = (u64)((long long)(signed char)(*(u8*)(rcx)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141F4366A;
    cf = ((u64)(rsi) >> ((rax) & 63)) & 1;
    if (!cf) goto L_141F4366A;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    goto L_141F43657;
    L_141F4366A:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(r15) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rax = F_141F43C40_sub_141F434B6(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rbp + 0xf) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp + 0xf));
    L_141F436A4:;
    rax = (u64)((long long)(signed char)(*(u8*)(rcx)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141F436B7;
    cf = ((u64)(rsi) >> ((rax) & 63)) & 1;
    if (!cf) goto L_141F436B7;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    goto L_141F436A4;
    L_141F436B7:;
    *(u16*)(rbp + 0xf) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbp + 0xf));
    *(u16*)(r15) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    rbx = (u64)(u32)(*(u16*)(rbp + 0x6f));
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F436F9;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(r15);
    *(u16*)(r15) = (u16)(rax);
    rax = F_140288AA0_sub_141F434B6(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141F4374B;
    return F_141F430CD_sub_141F434B6(rcx, rdx, r8, r9);
    L_141F436F9:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x7dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F4370B;
    rax = (u64)(((rax) - (*(u16*)(r15 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r15 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r15 + 8))); sf = ((u64)(((rax) - (*(u16*)(r15 + 8)))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(6ULL);
    goto L_141F43747;
    L_141F4370B:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)(rax);
    rax = F_141F44AA0_sub_141F434B6(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4374B;
    rax = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (*(u16*)(r15 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r15 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r15 + 8))); sf = ((u64)(((rax) - (*(u16*)(r15 + 8)))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(0x10ULL);
    goto L_141F43747;
    L_141F4372F:;
    rax = (u64)(((rax) - (*(u16*)(r15 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r15 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r15 + 8))); sf = ((u64)(((rax) - (*(u16*)(r15 + 8)))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(5ULL);
    goto L_141F43747;
    rax = (u64)(((rax) - (*(u16*)(r15 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r15 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r15 + 8))); sf = ((u64)(((rax) - (*(u16*)(r15 + 8)))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(4ULL);
    L_141F43747:;
    *(u16*)(rdi + 0x38) = (u16)(rax);
    L_141F4374B:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F47850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428B79A0));
    *(u16*)(rcx + 8) = (u16)(rsi);
    rbx = (u64)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    *(u16*)(rcx) = (u16)(rax);
    rax = F_141F662E0_sub_141F47850(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rax);
    rax = F_141F662B0_sub_141F47850(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(rsi);
    rax = (u64)(rdi + 0x40);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rdx = (u64)(rbp - 0x31);
    rcx = (u64)(0x800000000000000fULL);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x38) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x50) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141F4CF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    rsi = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(rcx);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    if (sf) goto L_141F4CFAC;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141F4CFC2;
    L_141F4CFAC:;
    rax = (u64)(r8);
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r8)));
    zf = ((u64)(((rax) | (r8))) == 0); sf = ((u64)(((rax) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F4CFC2:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141F4CFF4;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141F4CFF4;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_141F4CFF4:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rcx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F4E0C0_sub_141F4CF80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141F4D03F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbx));
    L_141F4D020:;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_141F4CA50_sub_141F4CF80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141F4D020;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141F4D03F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F4E170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    if (!cf) goto L_141F4E17B;
    L_141F4E173:;
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F4E173;
    L_141F4E17B:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141F4F7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73000000) = (u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp + 0x20e82848)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F4F7E9;
    rax = (u64)((u64)(&g_rip_1428B8568));
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi) = (u16)(rax);
    rax = F_140210370_sub_141F4F7B0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(r14);
    *(u16*)(rsi + 0x18) = (u16)(r14);
    *(u16*)(rsi + 0x20) = (u16)(r14);
    goto L_141F4F7EC;
    L_141F4F7E9:;
    rsi = (u64)(r14);
    L_141F4F7EC:;
    *(u16*)(&g_rip_14329CA98) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    L_141F4F800:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F4F800;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x92ULL);
    r8 = (u64)((u64)(&g_rip_1428B86E0));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x20);
    return rax;
}

u64 sub_141F59830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F5983E;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141F59853;
    L_141F5983E:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F59853:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F59862;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    return F_141F5987A_sub_141F59830(rcx, rdx, r8, r9);
    L_141F59862:;
    rax = (u64)(r8);
    return rax;
}

u64 sub_141F5A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    *(u16*)(r11 + 0x18) = (u16)((u32)(r8));
    rbx = (u64)(rcx);
    rdx = (u64)(r11 + 8);
    rcx = (u64)(rax);
    rax = F_141F59670_sub_141F5A490(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5A4F0;
    r8 = (u64)(*(u16*)(rax));
    L_141F5A4C4:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F5A4D3;
    rdx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    goto L_141F5A4D7;
    L_141F5A4D3:;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    L_141F5A4D7:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F5A4C4;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F5A4F0;
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rdx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141F5A4F0;
    rcx = (u64)(rdx + 0x28);
    return F_141F5A5CA_sub_141F5A490(rcx, rdx, r8, r9);
    L_141F5A4F0:;
    rax = (u64)(*(u16*)(rax));
    r8 = (u64)(rsp + 0x40);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(8ULL);
    rax = F_141F59910_sub_141F5A490(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5A5B0;
    *(u16*)(rsp + 0x98) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5A586;
    L_141F5A553:;
    rcx = (u64)(*(u16*)(r14 + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5A57E;
    L_141F5A560:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C1D448));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F5A490(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F5A560;
    L_141F5A57E:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F5A553;
    L_141F5A586:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D4D0));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F5A490(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x98));
    L_141F5A5B0:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_141F5AB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    rax = F_141F5AEE0_sub_141F5AB30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5AB5A;
    rcx = (u64)(rbx);
    rax = F_141F59470_sub_141F5AB30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xe0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F5AB30(rcx, rdx, r8, r9);
    L_141F5AB5A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F5AC93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 0x37) = (u8)(((*(u8*)(rbx + rcx*4 - 0x37)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    r8 = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F5ACAD;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141F5ACC2;
    L_141F5ACAD:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F5ACC2:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F5ACD1;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141F5ACE9;
    L_141F5ACD1:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F5ACE9:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141F5D730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F5D730(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5D9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5D9F5;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5D9F5:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA0B;
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA0B:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA25;
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA25:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA3F;
    xmm[0] = (u64)(*(u16*)(rdi + 0x34));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA3F:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA55;
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA55:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA6E;
    rax = (u64)(u32)(*(u16*)(rdi + 0x3c));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA6E:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DB2D;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DA93;
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DA93:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DAAC;
    rax = (u64)(u32)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DAAC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DAC9;
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DAC9:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DAE2;
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x800ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x800ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x800ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DAE2:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DAFF;
    xmm[0] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x1000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x1000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x1000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DAFF:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DB18;
    rax = (u64)(u32)(*(u16*)(rdi + 0x54));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x2000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x2000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x2000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_141F5DB18:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xeULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5DB2D;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x4000ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x4000ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x4000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    L_141F5DB2D:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_141F5D9C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F5F010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5F02D;
    xmm[1] = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xbULL);
    rax = F_1403D14E0_sub_141F5F010(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141F5F02D:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5F04B;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x4c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xcULL);
    rax = F_1403D1930_sub_141F5F010(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141F5F04B:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5F06B;
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xdULL);
    rax = F_1403D14E0_sub_141F5F010(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141F5F06B:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5F089;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x54));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xeULL);
    rax = F_1403D1930_sub_141F5F010(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141F5F089:;
    r8 = (u64)(u32)((((u32)(r8)) >> (0xeULL)));
    zf = ((u32)((((u32)(r8)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F5F0A3;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xfULL);
    rax = F_1403D1930_sub_141F5F010(rcx, rdx, r8, r9);
    L_141F5F0A3:;
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141F5F620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rdx + 0x18) = (u16)(r8);
    r8 = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rdx + 0x20) = (u16)(r8);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    *(u16*)(r9 + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x2c));
    *(u16*)(r9 + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(r9 + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rdx + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x34));
    *(u16*)(r9 + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rdx + 0x34) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x38));
    *(u16*)(r9 + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rdx + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x3c));
    *(u16*)(r9 + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rdx + 0x3c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x40));
    *(u16*)(r9 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rdx + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x44));
    *(u16*)(r9 + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rdx + 0x44) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(r9 + 0x48));
    *(u16*)(r9 + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    *(u16*)(rdx + 0x48) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x4c));
    *(u16*)(r9 + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(rdx + 0x4c) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(r9 + 0x50));
    *(u16*)(r9 + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x54));
    *(u16*)(rdx + 0x50) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x54));
    *(u16*)(r9 + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rdx + 0x54) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x58));
    *(u16*)(r9 + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rdx + 0x58) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 0x10));
    *(u16*)(r9 + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r9 + 8));
    *(u16*)(r9 + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rdx + 8) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r9 + 0x14));
    *(u16*)(r9 + 0x14) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x14) = (u16)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_141F60230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426D4BFC));
    rax = F_1402AFD60_sub_141F60230(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F6028D;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F6027D;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141F60266:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F60266;
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F60230(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_141F602CF;
    L_141F6027D:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F60230(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_141F602CF;
    L_141F6028D:;
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F602C8;
    rcx = (u64)(*(u16*)(rcx + rbx + 8));
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    r8 = (u64)(u32)(6ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F602CF;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141F602CF;
    L_141F602C8:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    L_141F602CF:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_14269D9B0));
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_141F60230(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    xmm[1] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F605D0_sub_141F60230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F60570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141A573E0_sub_141F60570(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 0xe)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F6059B;
    rcx = (u64)(r14 + 0x20);
    rax = F_141A573E0_sub_141F60570(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r14 + 0x18) = (u16)(xmm[0]);
    L_141F6059B:;
    rcx = (u64)(r14 + 0x20);
    rax = F_141A573E0_sub_141F60570(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 0xd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(r14);
    if (!zf) goto L_141F605B2;
    *(u8*)(r14 + 0x10) = (u8)(1ULL);
    L_141F605B2:;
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

u64 sub_141F60930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0xb0);
    rsp = (u64)(((rsp) - (0x1b0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1b0ULL)); cf = ((u64)(rsp) < (u64)(0x1b0ULL)); sf = ((u64)(((rsp) - (0x1b0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(r8));
    r12 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rax = F_141F795B0_sub_141F60930(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x20);
    rbx = (u64)(rax);
    rax = F_141A573E0_sub_141F60930(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    if (!zf) goto L_141F609B4;
    { u8 _a = (u8)(*(u8*)(rax + 0xd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F609B4;
    rcx = (u64)(rbx);
    xmm[0] = (u64)(0);
    rcx = (u64)(((rcx) - (*(u16*)(rsi))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rsi))); cf = ((u64)(rcx) < (u64)(*(u16*)(rsi))); sf = ((u64)(((rcx) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    if (sf) goto L_141F60994;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141F609A9;
    L_141F60994:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F609A9:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r14 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    *(u8*)(rsi + 0x10) = (u8)((u8)(rax));
    L_141F609B4:;
    r8 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(u32)((u32)(r12));
    rax = F_141F6CD00_sub_141F60930(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(*(u16*)(rbp + 0x110));
    r8 = (u64)(rax);
    return rax;
}

u64 sub_141F618E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    if (zf) goto L_141F6190B;
    rax = (u64)(u32)(*(u16*)(r9 + 0x4c));
    rcx = (u64)(r8 + 0xc);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(rsp + 0x20);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    if ((!cf && !zf)) { rax = (u64)(rcx); }
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_141F6190B:;
    return rax;
    return rax;
}

u64 sub_141F61910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x38));
    xmm[2] = (u64)(0);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(0);
    r10 = (u64)(rcx);
    xmm[2] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(r8 + 0x3c));
    xmm[3] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x18) = (u16)(xmm[2]);
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141F6197B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141F6197B;
    rcx = (u64)(r9 + 8);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(xmm[2]);
    rax = (u64)(rsp + 0x18);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r10 + 0x14)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7268)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rcx); }
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_141F6197B:;
    return rax;
    return rax;
}

u64 sub_141F61E06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141F61E22_sub_141F61E06(rcx, rdx, r8, r9);
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F61E13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F61E31;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141F61E49;
    L_141F61E31:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F61E49:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141F61E5E;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141F62640_sub_141F61E13(rcx, rdx, r8, r9);
    L_141F61E5E:;
    rax = (u64)(rdi + 0x10);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F66939(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428BAA50));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0x31) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(0x31ULL);
    rax = F_1421FE010_sub_141F66939(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F682B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r11 - 0x50);
    *(u16*)(r11 - 0x60) = (u16)(0ULL);
    rsi = (u64)(rdx);
    *(u16*)(r11 - 0x68) = (u16)(rax);
    rbp = (u64)(rcx);
    r12 = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x58) = (u16)(r12);
    rcx = (u64)(r11 - 0x68);
    rdx = (u64)(u32)(0x10ULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    r14 = (u64)(r8);
    rax = F_1401FE710_sub_141F682B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(&g_rip_1428BAC40));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0x10) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0x10ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141F6833D;
    r8 = (u64)(u32)(0x10ULL);
    goto L_141F68342;
    L_141F6833D:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F68351;
    L_141F68342:;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rdi);
    rax = F_1404FFC70_sub_141F682B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F68386;
    L_141F68351:;
    rax = (u64)(u32)(rbx - 0x10);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F68386;
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F6837F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rax - 6);
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rdi);
    rax = F_14020AD90_sub_141F682B0(rcx, rdx, r8, r9);
    L_141F6837F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141F68413;
    L_141F68386:;
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F683AD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F682B0(rcx, rdx, r8, r9);
    L_141F683AD:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_141F6FAA0_sub_141F682B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F6840F;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F682B0(rcx, rdx, r8, r9);
    L_141F6840F:;
    rax = (u64)(u32)((u8)(rdi));
    L_141F68413:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F6C5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F6C5D8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_141F6C5ED_sub_141F6C5A0(rcx, rdx, r8, r9);
    L_141F6C5D8:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_141F6C602(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141F6C667;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rdi);
    rax = F_141F6DC20_sub_141F6C602(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(*(u16*)(rdi));
    r9 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((long long)(rax) * (long long)(r13)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(r8 - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r9 + rcx*8);
    goto L_141F6C66B;
    L_141F6C667:;
    r9 = (u64)(*(u16*)(rdi + 8));
    L_141F6C66B:;
    *(u16*)(rbx) = (u16)(rsi);
    rax = (u64)(r9 + r8*8);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    return rax;
}

u64 sub_141F731A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F731AF;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141F731C7;
    L_141F731AF:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141F731C7:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141F731DC;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141F736A0_sub_141F731A0(rcx, rdx, r8, r9);
    L_141F731DC:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbp);
    rax = F_141F7E2E0_sub_141F731A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    goto L_141F731F1;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F731F1:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F7E4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1f) = (u16)(0x18ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x51) = (u16)(r14);
    rax = (u64)((u64)(&g_rip_1426A7170));
    *(u16*)(rbp + 0x37) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)((u64)(&g_rip_1426A7178));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rdx = (u64)(rbp - 0x59);
    rax = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x2f) = (u16)(rax);
    xmm[1] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1426A7168));
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x27) = (u16)(rax);
    r15 = (u64)(0x800000000000000fULL);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rbp - 1) = (u16)(r14);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    rax = (u64)(rbp + 0xf);
    *(u16*)(rbp - 9) = (u16)(rax);
    *(u16*)(rbp + 7) = (u16)(r15);
    *(u8*)(rbp + 0xf) = (u8)((u8)(r14));
    rax = F_141F7DF90_sub_141F7E4B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x21))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x21))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x21))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x21)))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rbp - 1));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141F7E575;
    rax = (u64)(*(u16*)(rbp - 9));
    rdi = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(r14));
    *(u16*)(rbp - 1) = (u16)(rcx);
    L_141F7E575:;
    rsi = (u64)(*(u16*)(rbp - 9));
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(r14);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rax) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_141F7E4B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F7E5A9;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141F7E4B0(rcx, rdx, r8, r9);
    L_141F7E5A9:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbp - 0x59);
    *(u8*)(rdi + rax) = (u8)((u8)(r14));
    *(u16*)(rbx + 8) = (u16)(rdi);
    rax = F_14038CC20_sub_141F7E4B0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
