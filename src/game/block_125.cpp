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

void sub_141F67B50(u8* a) { void* o = *reinterpret_cast<void**>(a + 8); (*reinterpret_cast<void (***)(void*, void*)>(o))[0xf](o, *reinterpret_cast<void**>(a + 0x18)); }

extern void T_sub_141F701E0(void*, void*, void*, void*);
void sub_141F701E0(void* a, void* b, void* c, void* d, void* e) { T_sub_141F701E0(b, c, d, e); }

extern void T_sub_141F70210(void*, void*, void*, void*);
void sub_141F70210(void* a, void* b, void* c, void* d, void* e) { T_sub_141F70210(b, c, d, e); }

extern u8 A_sub_141F73670(); extern void B_sub_141F73670();
u8 sub_141F73670() { if (!A_sub_141F73670()) return 0; B_sub_141F73670(); return 1; }

extern void* A_sub_141F502A0();
void sub_141F502A0(u32 a, void* b, void* c) { void* o = A_sub_141F502A0(); (*reinterpret_cast<void(***)(void*, u32, u32, u32, void*, void*)>(o))[3](o, 0xdecfc01, 7, a, b, c); }

extern u8 vt_sub_141F7B350; extern void A_sub_141F7B350(void*); extern void B_sub_141F7B350(void*, u32);
u8* sub_141F7B350(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &vt_sub_141F7B350; A_sub_141F7B350(p); if (d & 1) B_sub_141F7B350(p, 0x48); return p; }

extern void* A_sub_141F502F0();
void sub_141F502F0(u32 a, void* b, void* c) { void* o = A_sub_141F502F0(); (*reinterpret_cast<void(***)(void*, u32, u32, u32, void*, void*)>(o))[3](o, 0x3fc1274d, 0xa, a, b, c); }

u8 sub_141F68260(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if ((*reinterpret_cast<u32(***)(void*, void*)>(o))[5](o, *reinterpret_cast<void**>(p + 0x18)) > 1) return 0; o = *reinterpret_cast<void**>(p + 8); return (*reinterpret_cast<u8(***)(void*, void*)>(o))[0xe](o, *reinterpret_cast<void**>(p + 0x18)); }

extern void T_sub_141F6FDB0(void*, void*, u16);
void sub_141F6FDB0(void* a, void* b, void* c, u16 d) { T_sub_141F6FDB0(b, c, d); }

} // namespace wow
