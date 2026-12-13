#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_14223A920(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A960(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9A0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223AA20(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct OnceTmp108_136 { void* vt; void* fn; u8 flag; ~OnceTmp108_136(); };
struct Ret108_136 { u64 a, b; };
extern volatile u64 g_state108_136;
extern Ret108_136 g_val108_136;
extern void* g_vt108_136[];
extern void fn108_136();
extern void call_once108_136(volatile u64* s, OnceTmp108_136* t);
#define DEF_ONCE108_136(name) Ret108_136* name(void*, Ret108_136* out) { if (g_state108_136 != 2) { OnceTmp108_136 t; t.vt = g_vt108_136; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_136); call_once108_136(&g_state108_136, &t); } out->a = g_val108_136.a; out->b = g_val108_136.b; return out; }
DEF_ONCE108_136(sub_14223ADA0)
DEF_ONCE108_136(sub_14223AE80)

struct LogMsg136 { u8 buf[0x40]; LogMsg136(int level, const char* file, int line); ~LogMsg136(); LogMsg136& operator<<(const char* s); };
struct LogFin136 { int x; LogFin136() = default; void operator=(LogMsg136& m); };
extern const char g_file121_136[];
extern void tail121_136(void* b, void* a);
void sub_14223C7E0(void* a, void* b) { { LogFin136 fin; (b != a) ? (void)0 : (fin = LogMsg136(3, g_file121_136, 0x1b9e) << "CHECK failed: a != b: "); } tail121_136(b, a); }
void sub_14223DE90(void* a, void* b) { { LogFin136 fin; (b != a) ? (void)0 : (fin = LogMsg136(3, g_file121_136, 0x1dcc) << "CHECK failed: a != b: "); } tail121_136(b, a); }

extern void T_sub_14220E840();
void sub_14220E840() { T_sub_14220E840(); }


struct LogMsg136b { u8 buf[0x40]; LogMsg136b(int level, const char* file, int line); ~LogMsg136b(); LogMsg136b& operator<<(const char* s); };
struct LogFin136b { int x; LogFin136b() = default; void operator=(LogMsg136b& m); };
extern const char g_file121b_136[];
extern void tail121b_136(void* b, void* a);
void sub_14223C6B0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0xfda) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223CEA0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x192a) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223DA10(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x1724) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223E060(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0xd4e) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223E540(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x2381) << "CHECK failed: a != b: "); } tail121b_136(b, a); }
void sub_14223EDD0(void* a, void* b) { { LogFin136b fin; (b != a) ? (void)0 : (fin = LogMsg136b(3, g_file121b_136, 0x1ee8) << "CHECK failed: a != b: "); } tail121b_136(b, a); }

extern void A_sub_14222DB00(void*, void*);
void* sub_14222DB00(void* a, void* b, void* c) { A_sub_14222DB00(b, c); return b; }

extern void T_sub_14220EC10(void*, u32, void*);

extern void A_sub_14222DAE0(void*, u32);
void* sub_14222DAE0(void* a, void* b, u32 c) { A_sub_14222DAE0(b, c); return b; }

extern void A_sub_14220EB60(u8*, void*, i32); extern u8 B_sub_14220EB60(u8*, u8*); extern void C_sub_14220EB60(u8*); u8 sub_14220EB60(u8* p, void* b) { u8 buf[0x50]; A_sub_14220EB60(buf, b, -1); u8 r = B_sub_14220EB60(p, buf); C_sub_14220EB60(buf); return r; }



u8* sub_142227440(u8* p) { *reinterpret_cast<u8**>(p + 8) = p; *reinterpret_cast<u64*>(p) = 0; u8* q = p + 0x28; *reinterpret_cast<u64*>(q) = 0; *reinterpret_cast<u8**>(q + 8) = q; *reinterpret_cast<u8**>(q + 0x10) = q; q[0x18] = 0; *reinterpret_cast<u64*>(q + 0x20) = 0; *reinterpret_cast<u8**>(p + 0x10) = p; p[0x18] = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; return p; }

extern u32 A_sub_14220EC10(u8*); extern void T_sub_14220EC10(u8*, u32, u64); void sub_14220EC10(u8* p, u64 q) { auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(p); T_sub_14220EC10(p, vt[0x58 / 8](p), q); }

void sub_1422174D0(u32** p, i32 a, i32 b) { u32* q = *p; u32 t = q[a]; q[a] = q[b]; q[b] = t; }

u32 sub_1422116A0(u8* p) { u8** a = *reinterpret_cast<u8***>(p); u32 s = a ? (*reinterpret_cast<u32*>(p + 0x10) << 3) : 0; i32 n = *reinterpret_cast<i32*>(p + 0xc); for (i32 i = 0; i < n; ++i) { u8* q = a[i]; u64 r = *reinterpret_cast<u64*>(q); u32 t = (reinterpret_cast<u64>(q) <= r && r < reinterpret_cast<u64>(q + 0x28)) ? 0 : *reinterpret_cast<u32*>(q + 0x10); s += 0x28 + t; } return s; }

u8 sub_1422207F0(u8** p, i32 d) { u8* a = *p; u8* b = reinterpret_cast<u8*>(p); while (a) { if (*reinterpret_cast<i32*>(a + 0x20) >= d) { b = a; a = *reinterpret_cast<u8**>(a + 8); } else a = *reinterpret_cast<u8**>(a + 0x10); } if (b == reinterpret_cast<u8*>(p) || d < *reinterpret_cast<i32*>(b + 0x20)) return 0; return (b[0x32] & 0xf) == 0; }

extern void A_sub_14220EBA0(u8*, u8*, u32); extern u8 B_sub_14220EBA0(u8*, u8*); extern void C_sub_14220EBA0(u8*); u8 sub_14220EBA0(u8* p, u8* q) { u8 buf[0x60]; A_sub_14220EBA0(buf, q, (u32)-1); u8 ok = B_sub_14220EBA0(p, buf); C_sub_14220EBA0(buf); if (!ok) return 0; i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(q) + 4); return *reinterpret_cast<u32*>(q + off + 0x10) == 0; }

} // namespace wow
