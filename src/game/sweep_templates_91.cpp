#include <new>
#include <intrin.h>
#include <xmmintrin.h>
#include "wow/types.h"

namespace wow {

struct V49 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void clear(); };
struct Obj72 { virtual void f0(); virtual const char* f1(); char pad[0x330]; void* f338; };
struct V65 { virtual void f0(int); };
struct G65 { char pad[8]; u32 off; char pad2[4]; volatile std::int64_t refcnt; char pad3[0x10]; u32 val28; };
struct Base31 { char pad[0x10]; u32 f18; virtual void v() {} Base31() : f18(0) {} };
struct Sub31a { u32* p; u32 val; Sub31a() : p(&val) {} };
struct S31a : Base31 { Sub31a sub; S31a(u32 v) { *sub.p = v; } };
struct Sub31c { u8* p; u8 val; Sub31c() : p(&val) {} };
struct S31c : Base31 { Sub31c sub; S31c(u8 v) { *sub.p = v; } };
struct S31b : Base31 { u64 f20, f28, f30; S31b() : f20(0), f28(0), f30(0) {} };
struct S29a : Base31 { Sub31a sub; S29a() { *sub.p = 0; } };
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


S29a* sub_140A81A20(S29a* self) { return new (self) S29a(); }

S29a* sub_140A82210(S29a* self) { return new (self) S29a(); }

S29a* sub_140A84A50(S29a* self) { return new (self) S29a(); }

S29a* sub_140A84A90(S29a* self) { return new (self) S29a(); }

S29a* sub_140A99C30(S29a* self) { return new (self) S29a(); }

S29a* sub_140A99C70(S29a* self) { return new (self) S29a(); }

S29a* sub_140A9C180(S29a* self) { return new (self) S29a(); }
extern void m49_sub_141E0DE50(V49*, V49*);
void sub_141E0DE50(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0DE50(to, from); }
extern void m49_sub_141E0DED0(V49*, V49*);
void sub_141E0DED0(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0DED0(to, from); }
extern void m49_sub_141E0DF50(V49*, V49*);
void sub_141E0DF50(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0DF50(to, from); }
extern void m49_sub_141E0E010(V49*, V49*);
void sub_141E0E010(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0E010(to, from); }
extern void m49_sub_141E0E090(V49*, V49*);
void sub_141E0E090(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0E090(to, from); }
extern void m49_sub_141E0E110(V49*, V49*);
void sub_141E0E110(V49* to, V49* from) { if (from == to) return; to->clear(); m49_sub_141E0E110(to, from); }

S29a* sub_1424C2010(S29a* self) { return new (self) S29a(); }

S29a* sub_1424C2110(S29a* self) { return new (self) S29a(); }

S29a* sub_1424DB420(S29a* self) { return new (self) S29a(); }

S29a* sub_1424DB590(S29a* self) { return new (self) S29a(); }

} // namespace wow
