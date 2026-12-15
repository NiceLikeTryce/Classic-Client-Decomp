#include <new>
#include <intrin.h>
#include <xmmintrin.h>
#include "wow/types.h"

namespace wow {

struct Obj72 { virtual void f0(); virtual const char* f1(); char pad[0x330]; void* f338; };
struct V65 { virtual void f0(int); };
struct G65 { char pad[8]; u32 off; char pad2[4]; volatile std::int64_t refcnt; char pad3[0x10]; u32 val28; };
struct Base31 { char pad[0x10]; u32 f18; virtual void v() {} Base31() : f18(0) {} };
struct Sub31a { u32* p; u32 val; Sub31a() : p(&val) {} };
struct S31a : Base31 { Sub31a sub; S31a(u32 v) { *sub.p = v; } };
struct Sub31c { u8* p; u8 val; Sub31c() : p(&val) {} };
struct S31c : Base31 { Sub31c sub; S31c(u8 v) { *sub.p = v; } };
struct S31b : Base31 { u64 f20, f28, f30; S31b() : f20(0), f28(0), f30(0) {} };
struct S44_sub { void** vtbl; char pad[0x10]; u32 f18; char pad2[4]; char sub[8]; };
struct R268 { u64 a; u64 b; };
struct H268 { void* vtbl; void* fn; u8 flag; };
struct N457 { N457* next; u64 key; u8 val[1]; };
struct L457 { u64 pad[4]; };
struct F457 { u64 a; u64 b; };
struct O59 { void* vtbl; u64 f8; u64 f10; O59* child; };
struct O88 { void* vtbl; u64 f8; u64 f10; O88* c1; O88* c2; };
struct S110 { void* data; u64 len; std::int64_t cap; };
struct O110 { void* vtbl; u64 f8; u64 f10; S110* s; };
struct O41 { void* vtbl; u64 f8; };
struct O44 { void* vtbl; u64 f8; u64 f10; u32 f18; u32 pad; u64 f20; };
struct V16 { u64 a; u64 b; };
struct O44C { u64 p[4]; V16 v; u64 f30; };
struct N93 { u64 f0; void* val; N93* next; };
struct V99 { void** arr; u64 count; };
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
struct S85 { const void* a; const void* b; u8 c; };
struct alignas(16) F16 { f32 x, y, z, w; };
struct Out16 { u64 a, b; };
struct O140 { virtual void dtor(i32) = 0; };
struct HT126 { u64 cap; u64 f8; u64 count; f32 max_load; };
struct N173 { N173* next; u64 pad; u8 val[1]; };
struct HT173 { u64 cap; N173** buckets; };
struct LogMsg { u8 p[0x40]; LogMsg(u32 l, const char* f, u32 ln); ~LogMsg(); void* stream(const char* m); };
struct LogFin { void operator=(void* p); };
struct Vec109 { u8* data; u64 count; std::int64_t cap; };
struct S125b { void* vtbl; u8 p[0x10]; u32 f18; u32 pad; void* f20; };
struct HT190 { u64 cap; N173** buckets; u64 count; };
struct Buf29 { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8* ptr; u8 data[1]; };
struct N142 { N142* next; };
struct HT142 { u64 cap; N142** buckets; };
struct O30 { virtual void dtor(u32) = 0; };
struct H30 { u8 pad[0x18]; O30* c; };
struct S28f { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[16]; };
struct S44d { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[4]; u8 f24[1]; };
struct S62d { void* vtbl; };
struct Node94 { u64 pad; Node94* left; Node94* right; };
template<u32 Off> struct P12b { struct I { u8 p[Off]; u32 f; }* inner; };
struct V11c { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
template<u32 Off> struct O11c { u8 pad[Off]; V11c* v; };
struct Node56 { Node56* next; };
struct V20g { virtual void f0(void*) = 0; virtual void f1(void*) = 0; virtual void f2(void*) = 0; virtual void f3(void*) = 0; virtual void f4(void*) = 0; virtual void f5(void*) = 0; virtual void f6(void*) = 0; virtual void f7(void*) = 0; virtual void f8(void*) = 0; virtual void f9(void*) = 0; virtual void f10(void*) = 0; virtual void f11(void*) = 0; virtual void f12(void*) = 0; virtual void f13(void*) = 0; virtual void f14(void*) = 0; virtual void f15(void*) = 0; virtual void f16(void*) = 0; virtual void f17(void*) = 0; virtual void f18(void*) = 0; virtual void f19(void*) = 0; virtual void f20(void*) = 0; virtual void f21(void*) = 0; virtual void f22(void*) = 0; virtual void f23(void*) = 0; virtual void f24(void*) = 0; virtual void f25(void*) = 0; virtual void f26(void*) = 0; virtual void f27(void*) = 0; virtual void f28(void*) = 0; virtual void f29(void*) = 0; virtual void f30(void*) = 0; virtual void f31(void*) = 0; virtual void f32(void*) = 0; virtual void f33(void*) = 0; virtual void f34(void*) = 0; virtual void f35(void*) = 0; virtual void f36(void*) = 0; virtual void f37(void*) = 0; virtual void f38(void*) = 0; virtual void f39(void*) = 0; virtual void f40(void*) = 0; virtual void f41(void*) = 0; virtual void f42(void*) = 0; virtual void f43(void*) = 0; virtual void f44(void*) = 0; virtual void f45(void*) = 0; virtual void f46(void*) = 0; virtual void f47(void*) = 0; virtual void f48(void*) = 0; virtual void f49(void*) = 0; virtual void f50(void*) = 0; virtual void f51(void*) = 0; virtual void f52(void*) = 0; virtual void f53(void*) = 0; virtual void f54(void*) = 0; virtual void f55(void*) = 0; virtual void f56(void*) = 0; virtual void f57(void*) = 0; virtual void f58(void*) = 0; virtual void f59(void*) = 0; virtual void f60(void*) = 0; virtual void f61(void*) = 0; virtual void f62(void*) = 0; virtual void f63(void*) = 0; };
struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };
struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct Ret306 { u8 data[0x1c8]; };
struct Tbl306 { S306 items[8]; u8 tail[0x48]; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void f18a_sub_1405B83A0(); extern std::int64_t f18b_sub_1405B83A0();
std::int64_t sub_1405B83A0() { f18a_sub_1405B83A0(); return f18b_sub_1405B83A0(); }
extern u8 g12f_sub_140605220[]; extern std::int64_t f12f_sub_140605220(void*, void*);
std::int64_t sub_140605220(void* a) { return f12f_sub_140605220(a, g12f_sub_140605220); }
extern u32 g44e_sub_140940E40; extern void* f44a_sub_140940E40(); extern void f44b_sub_140940E40(void*, i32, u32);
void sub_140940E40() { void* p = f44a_sub_140940E40(); f44b_sub_140940E40(p, -10000, g44e_sub_140940E40); g44e_sub_140940E40 = 0xfffffffeu; }
extern u32 g44e_sub_140940E70; extern void* f44a_sub_140940E70(); extern void f44b_sub_140940E70(void*, i32, u32);
void sub_140940E70() { void* p = f44a_sub_140940E70(); f44b_sub_140940E70(p, -10000, g44e_sub_140940E70); g44e_sub_140940E70 = 0xfffffffeu; }
extern u32 g44e_sub_140940EA0; extern void* f44a_sub_140940EA0(); extern void f44b_sub_140940EA0(void*, i32, u32);
void sub_140940EA0() { void* p = f44a_sub_140940EA0(); f44b_sub_140940EA0(p, -10000, g44e_sub_140940EA0); g44e_sub_140940EA0 = 0xfffffffeu; }
extern u32 g44e_sub_140940ED0; extern void* f44a_sub_140940ED0(); extern void f44b_sub_140940ED0(void*, i32, u32);
void sub_140940ED0() { void* p = f44a_sub_140940ED0(); f44b_sub_140940ED0(p, -10000, g44e_sub_140940ED0); g44e_sub_140940ED0 = 0xfffffffeu; }
extern u32 g44e_sub_140940F60; extern void* f44a_sub_140940F60(); extern void f44b_sub_140940F60(void*, i32, u32);
void sub_140940F60() { void* p = f44a_sub_140940F60(); f44b_sub_140940F60(p, -10000, g44e_sub_140940F60); g44e_sub_140940F60 = 0xfffffffeu; }
extern u32 g44e_sub_140940F90; extern void* f44a_sub_140940F90(); extern void f44b_sub_140940F90(void*, i32, u32);
void sub_140940F90() { void* p = f44a_sub_140940F90(); f44b_sub_140940F90(p, -10000, g44e_sub_140940F90); g44e_sub_140940F90 = 0xfffffffeu; }
extern u32 g44e_sub_140940FC0; extern void* f44a_sub_140940FC0(); extern void f44b_sub_140940FC0(void*, i32, u32);
void sub_140940FC0() { void* p = f44a_sub_140940FC0(); f44b_sub_140940FC0(p, -10000, g44e_sub_140940FC0); g44e_sub_140940FC0 = 0xfffffffeu; }
extern void f27a_sub_140945F00(void*); extern std::int64_t f27b_sub_140945F00(void*);
std::int64_t sub_140945F00(void* a) { f27a_sub_140945F00(a); return f27b_sub_140945F00(a); }
extern u8 g12f_sub_14094C660[]; extern std::int64_t f12f_sub_14094C660(void*, void*);
std::int64_t sub_14094C660(void* a) { return f12f_sub_14094C660(a, g12f_sub_14094C660); }
extern u8 g12f_sub_14094C670[]; extern std::int64_t f12f_sub_14094C670(void*, void*);
std::int64_t sub_14094C670(void* a) { return f12f_sub_14094C670(a, g12f_sub_14094C670); }
extern u8 g12f_sub_1409B1980[]; extern std::int64_t f12f_sub_1409B1980(void*, void*);
std::int64_t sub_1409B1980(void* a) { return f12f_sub_1409B1980(a, g12f_sub_1409B1980); }
extern u8 g12f_sub_1409B1990[]; extern std::int64_t f12f_sub_1409B1990(void*, void*);
std::int64_t sub_1409B1990(void* a) { return f12f_sub_1409B1990(a, g12f_sub_1409B1990); }
extern G65* g63_sub_141115140; extern void f63p_sub_141115140(void*); extern std::int64_t t63_sub_141115140(u32, u32);
std::int64_t sub_141115140(char* self) { G65* g = g63_sub_141115140; f63p_sub_141115140(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141115140(g->val28, v); }
extern G65* g63_sub_141116710; extern void f63p_sub_141116710(void*); extern std::int64_t t63_sub_141116710(u32, u32);
std::int64_t sub_141116710(char* self) { G65* g = g63_sub_141116710; f63p_sub_141116710(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141116710(g->val28, v); }
extern G65* g63_sub_141180710; extern void f63p_sub_141180710(void*); extern std::int64_t t63_sub_141180710(u32, u32);
std::int64_t sub_141180710(char* self) { G65* g = g63_sub_141180710; f63p_sub_141180710(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141180710(g->val28, v); }
extern void f27a_sub_1412619E0(void*); extern std::int64_t f27b_sub_1412619E0(void*);
std::int64_t sub_1412619E0(void* a) { f27a_sub_1412619E0(a); return f27b_sub_1412619E0(a); }
extern G65* g63_sub_1412869D0; extern void f63p_sub_1412869D0(void*); extern std::int64_t t63_sub_1412869D0(u32, u32);
std::int64_t sub_1412869D0(char* self) { G65* g = g63_sub_1412869D0; f63p_sub_1412869D0(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_1412869D0(g->val28, v); }
extern G65* g63_sub_14149FBB0; extern void f63p_sub_14149FBB0(void*); extern std::int64_t t63_sub_14149FBB0(u32, u32);
std::int64_t sub_14149FBB0(char* self) { G65* g = g63_sub_14149FBB0; f63p_sub_14149FBB0(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_14149FBB0(g->val28, v); }
extern void f18a_sub_1414B8010(); extern std::int64_t f18b_sub_1414B8010();
std::int64_t sub_1414B8010() { f18a_sub_1414B8010(); return f18b_sub_1414B8010(); }
extern void f18a_sub_1414B8030(); extern std::int64_t f18b_sub_1414B8030();
std::int64_t sub_1414B8030() { f18a_sub_1414B8030(); return f18b_sub_1414B8030(); }
extern void f27a_sub_141519C10(void*); extern std::int64_t f27b_sub_141519C10(void*);
std::int64_t sub_141519C10(void* a) { f27a_sub_141519C10(a); return f27b_sub_141519C10(a); }
extern void f18a_sub_141582020(); extern std::int64_t f18b_sub_141582020();
std::int64_t sub_141582020() { f18a_sub_141582020(); return f18b_sub_141582020(); }
extern u8 g12f_sub_141624D00[]; extern std::int64_t f12f_sub_141624D00(void*, void*);
std::int64_t sub_141624D00(void* a) { return f12f_sub_141624D00(a, g12f_sub_141624D00); }
extern u8 g12f_sub_141625C70[]; extern std::int64_t f12f_sub_141625C70(void*, void*);
std::int64_t sub_141625C70(void* a) { return f12f_sub_141625C70(a, g12f_sub_141625C70); }
extern u8 g12f_sub_141626BE0[]; extern std::int64_t f12f_sub_141626BE0(void*, void*);
std::int64_t sub_141626BE0(void* a) { return f12f_sub_141626BE0(a, g12f_sub_141626BE0); }
extern void f27a_sub_141675E60(void*); extern std::int64_t f27b_sub_141675E60(void*);
std::int64_t sub_141675E60(void* a) { f27a_sub_141675E60(a); return f27b_sub_141675E60(a); }
extern u32 g44e_sub_141720D60; extern void* f44a_sub_141720D60(); extern void f44b_sub_141720D60(void*, i32, u32);
void sub_141720D60() { void* p = f44a_sub_141720D60(); f44b_sub_141720D60(p, -10000, g44e_sub_141720D60); g44e_sub_141720D60 = 0xfffffffeu; }
extern void f18a_sub_141747880(); extern std::int64_t f18b_sub_141747880();
std::int64_t sub_141747880() { f18a_sub_141747880(); return f18b_sub_141747880(); }
extern void f27a_sub_14175C890(void*); extern std::int64_t f27b_sub_14175C890(void*);
std::int64_t sub_14175C890(void* a) { f27a_sub_14175C890(a); return f27b_sub_14175C890(a); }
extern u32 g44e_sub_141850CE0; extern void* f44a_sub_141850CE0(); extern void f44b_sub_141850CE0(void*, i32, u32);
void sub_141850CE0() { void* p = f44a_sub_141850CE0(); f44b_sub_141850CE0(p, -10000, g44e_sub_141850CE0); g44e_sub_141850CE0 = 0xfffffffeu; }
extern void f27a_sub_1418833F0(void*); extern std::int64_t f27b_sub_1418833F0(void*);
std::int64_t sub_1418833F0(void* a) { f27a_sub_1418833F0(a); return f27b_sub_1418833F0(a); }
extern u32 g44e_sub_1418D4490; extern void* f44a_sub_1418D4490(); extern void f44b_sub_1418D4490(void*, i32, u32);
void sub_1418D4490() { void* p = f44a_sub_1418D4490(); f44b_sub_1418D4490(p, -10000, g44e_sub_1418D4490); g44e_sub_1418D4490 = 0xfffffffeu; }
extern void f18a_sub_141A4DB00(); extern std::int64_t f18b_sub_141A4DB00();
std::int64_t sub_141A4DB00() { f18a_sub_141A4DB00(); return f18b_sub_141A4DB00(); }
extern void f18a_sub_141A4E120(); extern std::int64_t f18b_sub_141A4E120();
std::int64_t sub_141A4E120() { f18a_sub_141A4E120(); return f18b_sub_141A4E120(); }
extern void f18a_sub_141A4FCD0(); extern std::int64_t f18b_sub_141A4FCD0();
std::int64_t sub_141A4FCD0() { f18a_sub_141A4FCD0(); return f18b_sub_141A4FCD0(); }
extern void f18a_sub_141A4FCF0(); extern std::int64_t f18b_sub_141A4FCF0();
std::int64_t sub_141A4FCF0() { f18a_sub_141A4FCF0(); return f18b_sub_141A4FCF0(); }
extern void f18a_sub_141A67440(); extern std::int64_t f18b_sub_141A67440();
std::int64_t sub_141A67440() { f18a_sub_141A67440(); return f18b_sub_141A67440(); }
extern G65* g63_sub_141B08380; extern void f63p_sub_141B08380(void*); extern std::int64_t t63_sub_141B08380(u32, u32);
std::int64_t sub_141B08380(char* self) { G65* g = g63_sub_141B08380; f63p_sub_141B08380(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B08380(g->val28, v); }
extern G65* g63_sub_141B083C0; extern void f63p_sub_141B083C0(void*); extern std::int64_t t63_sub_141B083C0(u32, u32);
std::int64_t sub_141B083C0(char* self) { G65* g = g63_sub_141B083C0; f63p_sub_141B083C0(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B083C0(g->val28, v); }
extern G65* g63_sub_141B08940; extern void f63p_sub_141B08940(void*); extern std::int64_t t63_sub_141B08940(u32, u32);
std::int64_t sub_141B08940(char* self) { G65* g = g63_sub_141B08940; f63p_sub_141B08940(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B08940(g->val28, v); }
extern G65* g63_sub_141B08980; extern void f63p_sub_141B08980(void*); extern std::int64_t t63_sub_141B08980(u32, u32);
std::int64_t sub_141B08980(char* self) { G65* g = g63_sub_141B08980; f63p_sub_141B08980(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B08980(g->val28, v); }
extern G65* g63_sub_141B089C0; extern void f63p_sub_141B089C0(void*); extern std::int64_t t63_sub_141B089C0(u32, u32);
std::int64_t sub_141B089C0(char* self) { G65* g = g63_sub_141B089C0; f63p_sub_141B089C0(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B089C0(g->val28, v); }
extern G65* g63_sub_141B08A50; extern void f63p_sub_141B08A50(void*); extern std::int64_t t63_sub_141B08A50(u32, u32);
std::int64_t sub_141B08A50(char* self) { G65* g = g63_sub_141B08A50; f63p_sub_141B08A50(self); u32 off = g->off; _InterlockedExchangeAdd64(&g->refcnt, -1); u32 v = *reinterpret_cast<u32*>(self + off - 4); return t63_sub_141B08A50(g->val28, v); }
extern void f27a_sub_141B4CE50(void*); extern std::int64_t f27b_sub_141B4CE50(void*);
std::int64_t sub_141B4CE50(void* a) { f27a_sub_141B4CE50(a); return f27b_sub_141B4CE50(a); }
extern void f27a_sub_141C07FF0(void*); extern std::int64_t f27b_sub_141C07FF0(void*);
std::int64_t sub_141C07FF0(void* a) { f27a_sub_141C07FF0(a); return f27b_sub_141C07FF0(a); }
extern std::int64_t f22t_sub_141CAE900(void*, void*, void*);
std::int64_t sub_141CAE900(char* p, void* b, void* c) { return f22t_sub_141CAE900(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141CD0F00(void*, void*, void*);
std::int64_t sub_141CD0F00(char* p, void* b, void* c) { return f22t_sub_141CD0F00(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141CE55E0(void*, void*, void*);
std::int64_t sub_141CE55E0(char* p, void* b, void* c) { return f22t_sub_141CE55E0(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141CEDF70(void*, void*, void*);
std::int64_t sub_141CEDF70(char* p, void* b, void* c) { return f22t_sub_141CEDF70(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141CF2510(void*, void*, void*);
std::int64_t sub_141CF2510(char* p, void* b, void* c) { return f22t_sub_141CF2510(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141CF34C0(void*, void*, void*);
std::int64_t sub_141CF34C0(char* p, void* b, void* c) { return f22t_sub_141CF34C0(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141D02510(void*, void*, void*);
std::int64_t sub_141D02510(char* p, void* b, void* c) { return f22t_sub_141D02510(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141D08E20(void*, void*, void*);
std::int64_t sub_141D08E20(char* p, void* b, void* c) { return f22t_sub_141D08E20(p ? p - 0x38 : nullptr, b, c); }
extern std::int64_t f22t_sub_141D47550(void*, void*, void*);
std::int64_t sub_141D47550(char* p, void* b, void* c) { return f22t_sub_141D47550(p ? p - 0x38 : nullptr, b, c); }
extern u8 g12f_sub_1420EC720[]; extern std::int64_t f12f_sub_1420EC720(void*, void*);
std::int64_t sub_1420EC720(void* a) { return f12f_sub_1420EC720(a, g12f_sub_1420EC720); }
extern void f28_sub_142336030(void*, void*, u32, void*, void*);
void sub_142336030(void* a, void* b, void* c, void* d) { f28_sub_142336030(a, b, 0x20, c, d); }
extern void f28_sub_1423361A0(void*, void*, u32, void*, void*);
void sub_1423361A0(void* a, void* b, void* c, void* d) { f28_sub_1423361A0(a, b, 0x20, c, d); }
extern void f28_sub_142336300(void*, void*, u32, void*, void*);
void sub_142336300(void* a, void* b, void* c, void* d) { f28_sub_142336300(a, b, 0x20, c, d); }
extern void f28_sub_142336470(void*, void*, u32, void*, void*);
void sub_142336470(void* a, void* b, void* c, void* d) { f28_sub_142336470(a, b, 0x20, c, d); }
extern void f28_sub_142336580(void*, void*, u32, void*, void*);
void sub_142336580(void* a, void* b, void* c, void* d) { f28_sub_142336580(a, b, 0x20, c, d); }
extern void f28_sub_1423367D0(void*, void*, u32, void*, void*);
void sub_1423367D0(void* a, void* b, void* c, void* d) { f28_sub_1423367D0(a, b, 0x20, c, d); }
extern void f28_sub_142336AE0(void*, void*, u32, void*, void*);
void sub_142336AE0(void* a, void* b, void* c, void* d) { f28_sub_142336AE0(a, b, 0x20, c, d); }
extern void f28_sub_142336B90(void*, void*, u32, void*, void*);
void sub_142336B90(void* a, void* b, void* c, void* d) { f28_sub_142336B90(a, b, 0x20, c, d); }
extern void f28_sub_142336C10(void*, void*, u32, void*, void*);
void sub_142336C10(void* a, void* b, void* c, void* d) { f28_sub_142336C10(a, b, 0x20, c, d); }
extern void f28_sub_142336EA0(void*, void*, u32, void*, void*);
void sub_142336EA0(void* a, void* b, void* c, void* d) { f28_sub_142336EA0(a, b, 0x20, c, d); }
extern void f27a_sub_142432250(void*); extern std::int64_t f27b_sub_142432250(void*);
std::int64_t sub_142432250(void* a) { f27a_sub_142432250(a); return f27b_sub_142432250(a); }
extern u32 g44e_sub_142449700; extern void* f44a_sub_142449700(); extern void f44b_sub_142449700(void*, i32, u32);
void sub_142449700() { void* p = f44a_sub_142449700(); f44b_sub_142449700(p, -10000, g44e_sub_142449700); g44e_sub_142449700 = 0xfffffffeu; }

} // namespace wow
