#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141DCA0E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DCA120(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct D41_119 { void* vtbl; u8 m[8]; };
extern void* g_vt41_119[];
extern void dm41_119(void* p);
extern void db41_119(void* p);
void sub_141DD7C70(D41_119* s) { s->vtbl = g_vt41_119; dm41_119(s->m); db41_119(s); }

struct OnceTmp108_119 { void* vt; void* fn; u8 flag; ~OnceTmp108_119(); };
struct Ret108_119 { u64 a, b; };
extern volatile u64 g_state108_119;
extern Ret108_119 g_val108_119;
extern void* g_vt108_119[];
extern void fn108_119();
extern void call_once108_119(volatile u64* s, OnceTmp108_119* t);
#define DEF_ONCE108_119(name) Ret108_119* name(void*, Ret108_119* out) { if (g_state108_119 != 2) { OnceTmp108_119 t; t.vt = g_vt108_119; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_119); call_once108_119(&g_state108_119, &t); } out->a = g_val108_119.a; out->b = g_val108_119.b; return out; }
DEF_ONCE108_119(sub_141DC16F0)
DEF_ONCE108_119(sub_141DCA160)
DEF_ONCE108_119(sub_141DCA320)
DEF_ONCE108_119(sub_141DCA4E0)
DEF_ONCE108_119(sub_141DDB590)
DEF_ONCE108_119(sub_141DDB750)
DEF_ONCE108_119(sub_141DF1E70)
DEF_ONCE108_119(sub_141DF2030)

struct LogMsg119 { u8 buf[0x40]; LogMsg119(int level, const char* file, int line); ~LogMsg119(); LogMsg119& operator<<(const char* s); };
struct LogFin119 { int x; LogFin119() = default; void operator=(LogMsg119& m); };
extern const char g_file121_119[];
extern void tail121_119(void* b, void* a);
void sub_141DDC150(void* a, void* b) { { LogFin119 fin; (b != a) ? (void)0 : (fin = LogMsg119(3, g_file121_119, 0x4fc) << "CHECK failed: a != b: "); } tail121_119(b, a); }
void sub_141DF2500(void* a, void* b) { { LogFin119 fin; (b != a) ? (void)0 : (fin = LogMsg119(3, g_file121_119, 0x22d) << "CHECK failed: a != b: "); } tail121_119(b, a); }


struct LogMsg119b { u8 buf[0x40]; LogMsg119b(int level, const char* file, int line); ~LogMsg119b(); LogMsg119b& operator<<(const char* s); };
struct LogFin119b { int x; LogFin119b() = default; void operator=(LogMsg119b& m); };
extern const char g_file121b_119[];
extern void tail121b_119(void* b, void* a);
void sub_141DCBA80(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x7d2) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCC540(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xf7c) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCC6F0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x344) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCCCF0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x17e6) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DCCFB0(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x12eb) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDC600(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xb92) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDD030(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x187f) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DDDC70(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x3c6) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DEA900(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x8d9) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DF2B00(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x75b) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DFA780(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0x7d5) << "CHECK failed: a != b: "); } tail121b_119(b, a); }
void sub_141DFA930(void* a, void* b) { { LogFin119b fin; (b != a) ? (void)0 : (fin = LogMsg119b(3, g_file121b_119, 0xa20) << "CHECK failed: a != b: "); } tail121b_119(b, a); }

extern void T_sub_141DC5CD0();
void sub_141DC5CD0() { T_sub_141DC5CD0(); }

extern u8 vt_sub_141DC70F0; extern void* g_sub_141DC70F0; extern void A_sub_141DC70F0(void*); extern void T_sub_141DC70F0(void*);
void sub_141DC70F0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DC70F0; if (p != g_sub_141DC70F0) { void* o = *reinterpret_cast<void**>(p + 0x28); if (o) (*reinterpret_cast<void(***)(void*, u32)>(o))[0](o, 1); } A_sub_141DC70F0(p + 8); T_sub_141DC70F0(p); }

extern u8 vt_sub_141DC6F40; extern void A_sub_141DC6F40(void*); extern void B_sub_141DC6F40(void*); extern void T_sub_141DC6F40(void*);
void sub_141DC6F40(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DC6F40; A_sub_141DC6F40(*reinterpret_cast<void**>(p + 0x18)); B_sub_141DC6F40(p + 8); T_sub_141DC6F40(p); }

extern u8 g_sub_141DC31F0; extern void A_sub_141DC31F0(void*, void*, i32, u32); extern void B_sub_141DC31F0(void*, u32);

extern u8 vt_sub_141DD8320; extern void* g_sub_141DD8320; extern void A_sub_141DD8320(void*); extern void B_sub_141DD8320(void*); extern void T_sub_141DD8320(void*); void sub_141DD8320(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141DD8320; if (p != g_sub_141DD8320) { u8* c = *reinterpret_cast<u8**>(p + 0x30); if (c) (*reinterpret_cast<void(***)(void*, u32)>(c))[0](c, 1); for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0x24); ++i) { u8* d = (*reinterpret_cast<u8***>(p + 0x18))[i]; if (d) (*reinterpret_cast<void(***)(void*, u32)>(d))[0](d, 1); } A_sub_141DD8320(*reinterpret_cast<void**>(p + 0x18)); } B_sub_141DD8320(p + 8); T_sub_141DD8320(p); }

extern u8 g_sub_141DC31F0; extern void A_sub_141DC31F0(void*, void*, i32, u32); extern void B_sub_141DC31F0(void*, u32); void sub_141DC31F0(u8* p) { u32 t = *reinterpret_cast<u32*>(p + 0x20); if (t == 4 || t == 5) { u8* q = *reinterpret_cast<u8**>(p + 0x18); if (q) { if (*reinterpret_cast<long long*>(q + 0x10) >= 0) A_sub_141DC31F0(*reinterpret_cast<void**>(q), &g_sub_141DC31F0, -6, 0); B_sub_141DC31F0(q, 0x28); } *reinterpret_cast<u32*>(p + 0x20) = 0; } }

extern u8* g_sub_141DD2E70; void sub_141DD2E70(u8* p) { if (p != g_sub_141DD2E70) { u8* q = *reinterpret_cast<u8**>(p + 0x28); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DE4530; void sub_141DE4530(u8* p) { if (p != g_sub_141DE4530) { u8* q = *reinterpret_cast<u8**>(p + 0x30); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DE4790; void sub_141DE4790(u8* p) { if (p != g_sub_141DE4790) { u8* q = *reinterpret_cast<u8**>(p + 0x20); if (q) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } } }

extern u8* g_sub_141DF45F0; extern void A_sub_141DF45F0(u32, void*, void*); extern void B_sub_141DF45F0(u8*, void*); void sub_141DF45F0(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141DF45F0 + 0x18); A_sub_141DF45F0(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141DF45F0(p + 8, q); }

void sub_141DF4CB0(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; *reinterpret_cast<u64*>(p + 0x50) = 0; }

extern u8* g_sub_141EC12A0; extern void A_sub_141EC12A0(u32, void*, void*); extern void B_sub_141EC12A0(u8*, void*); void sub_141EC12A0(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EC12A0 + 0x18); A_sub_141EC12A0(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EC12A0(p + 8, q); }
extern u8* g_sub_141EC1740; extern void A_sub_141EC1740(u32, void*, void*); extern void B_sub_141EC1740(u8*, void*); void sub_141EC1740(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EC1740 + 0x18); A_sub_141EC1740(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EC1740(p + 8, q); }
extern u8* g_sub_141EFAA00; extern void A_sub_141EFAA00(u32, void*, void*); extern void B_sub_141EFAA00(u8*, void*); void sub_141EFAA00(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EFAA00 + 0x18); A_sub_141EFAA00(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EFAA00(p + 8, q); }
extern u8* g_sub_141EFAB20; extern void A_sub_141EFAB20(u32, void*, void*); extern void B_sub_141EFAB20(u8*, void*); void sub_141EFAB20(u8* p, void* q) { if (p[0x10] & 1) { void* r = *reinterpret_cast<void**>(p + 0x18); if (!r) r = *reinterpret_cast<void**>(g_sub_141EFAB20 + 0x18); A_sub_141EFAB20(1, r, q); } if (*reinterpret_cast<u8**>(p + 8) && *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 8) + 8)) B_sub_141EFAB20(p + 8, q); }

} // namespace wow
