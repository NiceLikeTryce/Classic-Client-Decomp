#include <new>
#include <xmmintrin.h>
#include "wow/types.h"

namespace wow {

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

extern void* vt15_sub_1401F93B0[]; extern void** g15_sub_1401F93B0;
void sub_1401F93B0() { g15_sub_1401F93B0 = vt15_sub_1401F93B0; }
extern void* vt15_sub_1406F91B0[]; extern void** g15_sub_1406F91B0;
void sub_1406F91B0() { g15_sub_1406F91B0 = vt15_sub_1406F91B0; }
extern void* vt15_sub_1406FEBF0[]; extern void** g15_sub_1406FEBF0;
void sub_1406FEBF0() { g15_sub_1406FEBF0 = vt15_sub_1406FEBF0; }
extern void* vt15_sub_1408F4C30[]; extern void** g15_sub_1408F4C30;
void sub_1408F4C30() { g15_sub_1408F4C30 = vt15_sub_1408F4C30; }
extern void* vt15_sub_14099C370[]; extern void** g15_sub_14099C370;
void sub_14099C370() { g15_sub_14099C370 = vt15_sub_14099C370; }

S31b* sub_140A3DA30(S31b* self) { return new (self) S31b(); }

S31a* sub_140A3DA70(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A3DB00(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A54460(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A54520(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A54DE0(S31b* self) { return new (self) S31b(); }

S31a* sub_140A55080(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A56230(S31b* self) { return new (self) S31b(); }

S31a* sub_140A564A0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A566A0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A566E0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A56720(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A57040(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A57FB0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A58120(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A58160(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A581A0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A586E0(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A587D0(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A598C0(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A5A320(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A5A460(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A5BF10(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A7FC70(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A7FF10(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A80280(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A80920(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A80AC0(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A80BE0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A80C20(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A812E0(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A815C0(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A81690(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A816F0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A81A00(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A81CA0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A820C0(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A82610(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A82D70(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A82E80(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A82F20(S31b* self) { return new (self) S31b(); }

S31a* sub_140A82F40(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A83100(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A837B0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A837F0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A83830(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A83B60(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A83E80(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A83EC0(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A844B0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84570(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84640(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A848B0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84990(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84A70(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84B60(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A84F90(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A85390(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A853D0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A854E0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A85600(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A85690(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A85990(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A859D0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A85B90(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A86020(S31b* self) { return new (self) S31b(); }

S31c* sub_140A86040(S31c* self, u8 v) { return new (self) S31c(v); }

S31c* sub_140A86140(S31c* self, u8 v) { return new (self) S31c(v); }

S31a* sub_140A86630(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A98E60(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A98F60(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A99810(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A998B0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A99C50(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A99C90(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9A0A0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9A0E0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9A180(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9A1C0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9A200(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A9A920(S31b* self) { return new (self) S31b(); }

S31a* sub_140A9AC20(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9B190(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9B1D0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9B660(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9B9D0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9BD30(S31a* self, u32 v) { return new (self) S31a(v); }

S31c* sub_140A9BE30(S31c* self, u8 v) { return new (self) S31c(v); }

S31b* sub_140A9BE70(S31b* self) { return new (self) S31b(); }

S31a* sub_140A9BEB0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9C120(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9C160(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9C1F0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9C230(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9C970(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140A9CA20(S31b* self) { return new (self) S31b(); }

S31a* sub_140A9CA40(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140A9CBA0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_140AC9EF0(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_140ACA7B0(S31b* self) { return new (self) S31b(); }

S31b* sub_140ACCF70(S31b* self) { return new (self) S31b(); }

S31b* sub_140ACD1E0(S31b* self) { return new (self) S31b(); }

S31b* sub_140ACD450(S31b* self) { return new (self) S31b(); }

S31b* sub_140ACE8C0(S31b* self) { return new (self) S31b(); }

S31c* sub_140AD1DC0(S31c* self, u8 v) { return new (self) S31c(v); }

S31b* sub_140AD24E0(S31b* self) { return new (self) S31b(); }

S31b* sub_140AD63C0(S31b* self) { return new (self) S31b(); }

S31b* sub_140AD9090(S31b* self) { return new (self) S31b(); }

S31b* sub_140AD9E10(S31b* self) { return new (self) S31b(); }

S31b* sub_140ADCD50(S31b* self) { return new (self) S31b(); }

S31b* sub_140ADCE20(S31b* self) { return new (self) S31b(); }

S31b* sub_140AEE2F0(S31b* self) { return new (self) S31b(); }

S31b* sub_140BD3A30(S31b* self) { return new (self) S31b(); }

S31b* sub_140C1EAC0(S31b* self) { return new (self) S31b(); }

S31b* sub_140C33C50(S31b* self) { return new (self) S31b(); }

S31b* sub_140C341A0(S31b* self) { return new (self) S31b(); }

S31b* sub_140C7E1F0(S31b* self) { return new (self) S31b(); }

S31b* sub_140C7E940(S31b* self) { return new (self) S31b(); }
extern void* vt15_sub_141872590[]; extern void** g15_sub_141872590;
void sub_141872590() { g15_sub_141872590 = vt15_sub_141872590; }
extern void* vt15_sub_141C2D0F0[]; extern void** g15_sub_141C2D0F0;
void sub_141C2D0F0() { g15_sub_141C2D0F0 = vt15_sub_141C2D0F0; }
extern std::int64_t f20_sub_142113B30(void*, void*, void*, void*);
std::int64_t sub_142113B30(void* a, void* b, void* c, void* d) { return f20_sub_142113B30(b, c, a, d); }
extern std::int64_t f20_sub_142113B50(void*, void*, void*, void*);
std::int64_t sub_142113B50(void* a, void* b, void* c, void* d) { return f20_sub_142113B50(b, c, a, d); }
extern std::int64_t f20_sub_142113B70(void*, void*, void*, void*);
std::int64_t sub_142113B70(void* a, void* b, void* c, void* d) { return f20_sub_142113B70(b, c, a, d); }
extern std::int64_t f20_sub_142113BF0(void*, void*, void*, void*);
std::int64_t sub_142113BF0(void* a, void* b, void* c, void* d) { return f20_sub_142113BF0(b, c, a, d); }
extern std::int64_t f20_sub_142113C10(void*, void*, void*, void*);
std::int64_t sub_142113C10(void* a, void* b, void* c, void* d) { return f20_sub_142113C10(b, c, a, d); }
extern std::int64_t f20_sub_142113C30(void*, void*, void*, void*);
std::int64_t sub_142113C30(void* a, void* b, void* c, void* d) { return f20_sub_142113C30(b, c, a, d); }
extern std::int64_t f20_sub_142114170(void*, void*, void*, void*);
std::int64_t sub_142114170(void* a, void* b, void* c, void* d) { return f20_sub_142114170(b, c, a, d); }
extern std::int64_t f20_sub_142114190(void*, void*, void*, void*);
std::int64_t sub_142114190(void* a, void* b, void* c, void* d) { return f20_sub_142114190(b, c, a, d); }
extern std::int64_t f20_sub_1421141B0(void*, void*, void*, void*);
std::int64_t sub_1421141B0(void* a, void* b, void* c, void* d) { return f20_sub_1421141B0(b, c, a, d); }
extern std::int64_t f20_sub_1421141D0(void*, void*, void*, void*);
std::int64_t sub_1421141D0(void* a, void* b, void* c, void* d) { return f20_sub_1421141D0(b, c, a, d); }
extern std::int64_t f20_sub_1421141F0(void*, void*, void*, void*);
std::int64_t sub_1421141F0(void* a, void* b, void* c, void* d) { return f20_sub_1421141F0(b, c, a, d); }
extern std::int64_t f20_sub_142114210(void*, void*, void*, void*);
std::int64_t sub_142114210(void* a, void* b, void* c, void* d) { return f20_sub_142114210(b, c, a, d); }
extern std::int64_t f20_sub_142114230(void*, void*, void*, void*);
std::int64_t sub_142114230(void* a, void* b, void* c, void* d) { return f20_sub_142114230(b, c, a, d); }
extern std::int64_t f20_sub_142114250(void*, void*, void*, void*);
std::int64_t sub_142114250(void* a, void* b, void* c, void* d) { return f20_sub_142114250(b, c, a, d); }
extern std::int64_t f20_sub_142114270(void*, void*, void*, void*);
std::int64_t sub_142114270(void* a, void* b, void* c, void* d) { return f20_sub_142114270(b, c, a, d); }
extern std::int64_t f20_sub_142114290(void*, void*, void*, void*);
std::int64_t sub_142114290(void* a, void* b, void* c, void* d) { return f20_sub_142114290(b, c, a, d); }
extern std::int64_t f20_sub_1421142B0(void*, void*, void*, void*);
std::int64_t sub_1421142B0(void* a, void* b, void* c, void* d) { return f20_sub_1421142B0(b, c, a, d); }
extern std::int64_t f20_sub_1421142D0(void*, void*, void*, void*);
std::int64_t sub_1421142D0(void* a, void* b, void* c, void* d) { return f20_sub_1421142D0(b, c, a, d); }
extern std::int64_t f20_sub_14211B2A0(void*, void*, void*, void*);
std::int64_t sub_14211B2A0(void* a, void* b, void* c, void* d) { return f20_sub_14211B2A0(b, c, a, d); }
extern std::int64_t f20_sub_14211B2C0(void*, void*, void*, void*);
std::int64_t sub_14211B2C0(void* a, void* b, void* c, void* d) { return f20_sub_14211B2C0(b, c, a, d); }
extern std::int64_t f20_sub_14211B340(void*, void*, void*, void*);
std::int64_t sub_14211B340(void* a, void* b, void* c, void* d) { return f20_sub_14211B340(b, c, a, d); }
extern std::int64_t f20_sub_14211B360(void*, void*, void*, void*);
std::int64_t sub_14211B360(void* a, void* b, void* c, void* d) { return f20_sub_14211B360(b, c, a, d); }
extern std::int64_t f20_sub_14211B380(void*, void*, void*, void*);
std::int64_t sub_14211B380(void* a, void* b, void* c, void* d) { return f20_sub_14211B380(b, c, a, d); }

S31a* sub_1424C1FF0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424C3460(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424C5190(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424C8FA0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424C93D0(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_1424C9960(S31b* self) { return new (self) S31b(); }

S31a* sub_1424C9980(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_1424CDA90(S31b* self) { return new (self) S31b(); }

S31b* sub_1424D3E20(S31b* self) { return new (self) S31b(); }

S31b* sub_1424D40F0(S31b* self) { return new (self) S31b(); }

S31a* sub_1424DB2B0(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424DB310(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424DB350(S31a* self, u32 v) { return new (self) S31a(v); }

S31a* sub_1424DB570(S31a* self, u32 v) { return new (self) S31a(v); }

S31b* sub_1424F81B0(S31b* self) { return new (self) S31b(); }
extern void* vt15_sub_1425AD710[]; extern void** g15_sub_1425AD710;
void sub_1425AD710() { g15_sub_1425AD710 = vt15_sub_1425AD710; }
extern void* vt15_sub_1425B5D00[]; extern void** g15_sub_1425B5D00;
void sub_1425B5D00() { g15_sub_1425B5D00 = vt15_sub_1425B5D00; }
extern void* vt15_sub_1425B7690[]; extern void** g15_sub_1425B7690;
void sub_1425B7690() { g15_sub_1425B7690 = vt15_sub_1425B7690; }
extern void* vt15_sub_1425BCA40[]; extern void** g15_sub_1425BCA40;
void sub_1425BCA40() { g15_sub_1425BCA40 = vt15_sub_1425BCA40; }
extern void* vt15_sub_1425BCA50[]; extern void** g15_sub_1425BCA50;
void sub_1425BCA50() { g15_sub_1425BCA50 = vt15_sub_1425BCA50; }
extern void* vt15_sub_1425BCA60[]; extern void** g15_sub_1425BCA60;
void sub_1425BCA60() { g15_sub_1425BCA60 = vt15_sub_1425BCA60; }
extern void* vt15_sub_1425BCA70[]; extern void** g15_sub_1425BCA70;
void sub_1425BCA70() { g15_sub_1425BCA70 = vt15_sub_1425BCA70; }
extern void* vt15_sub_1425BCA80[]; extern void** g15_sub_1425BCA80;
void sub_1425BCA80() { g15_sub_1425BCA80 = vt15_sub_1425BCA80; }
extern void* vt15_sub_1425BCAD0[]; extern void** g15_sub_1425BCAD0;
void sub_1425BCAD0() { g15_sub_1425BCAD0 = vt15_sub_1425BCAD0; }
extern void* vt15_sub_1425CE740[]; extern void** g15_sub_1425CE740;
void sub_1425CE740() { g15_sub_1425CE740 = vt15_sub_1425CE740; }

} // namespace wow
