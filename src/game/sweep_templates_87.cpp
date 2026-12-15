#include <xmmintrin.h>
#include "wow/types.h"

namespace wow {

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

extern void f56a_sub_140D38420(void*), f56b_sub_140D38420(void*), f56c_sub_140D38420(void*), f56d_sub_140D38420(void*); extern u8 g56a_sub_140D38420, g56b_sub_140D38420, g56c_sub_140D38420, g56d_sub_140D38420;
void sub_140D38420() { f56a_sub_140D38420(&g56a_sub_140D38420); f56b_sub_140D38420(&g56b_sub_140D38420); f56c_sub_140D38420(&g56c_sub_140D38420); f56d_sub_140D38420(&g56d_sub_140D38420); }
extern void f56a_sub_140E297F0(void*), f56b_sub_140E297F0(void*), f56c_sub_140E297F0(void*), f56d_sub_140E297F0(void*); extern u8 g56a_sub_140E297F0, g56b_sub_140E297F0, g56c_sub_140E297F0, g56d_sub_140E297F0;
void sub_140E297F0() { f56a_sub_140E297F0(&g56a_sub_140E297F0); f56b_sub_140E297F0(&g56b_sub_140E297F0); f56c_sub_140E297F0(&g56c_sub_140E297F0); f56d_sub_140E297F0(&g56d_sub_140E297F0); }
extern void f56a_sub_140EA3B90(void*), f56b_sub_140EA3B90(void*), f56c_sub_140EA3B90(void*), f56d_sub_140EA3B90(void*); extern u8 g56a_sub_140EA3B90, g56b_sub_140EA3B90, g56c_sub_140EA3B90, g56d_sub_140EA3B90;
void sub_140EA3B90() { f56a_sub_140EA3B90(&g56a_sub_140EA3B90); f56b_sub_140EA3B90(&g56b_sub_140EA3B90); f56c_sub_140EA3B90(&g56c_sub_140EA3B90); f56d_sub_140EA3B90(&g56d_sub_140EA3B90); }
extern void f56a_sub_140F3E000(void*), f56b_sub_140F3E000(void*), f56c_sub_140F3E000(void*), f56d_sub_140F3E000(void*); extern u8 g56a_sub_140F3E000, g56b_sub_140F3E000, g56c_sub_140F3E000, g56d_sub_140F3E000;
void sub_140F3E000() { f56a_sub_140F3E000(&g56a_sub_140F3E000); f56b_sub_140F3E000(&g56b_sub_140F3E000); f56c_sub_140F3E000(&g56c_sub_140F3E000); f56d_sub_140F3E000(&g56d_sub_140F3E000); }
extern void f56a_sub_141B5DD90(void*), f56b_sub_141B5DD90(void*), f56c_sub_141B5DD90(void*), f56d_sub_141B5DD90(void*); extern u8 g56a_sub_141B5DD90, g56b_sub_141B5DD90, g56c_sub_141B5DD90, g56d_sub_141B5DD90;
void sub_141B5DD90() { f56a_sub_141B5DD90(&g56a_sub_141B5DD90); f56b_sub_141B5DD90(&g56b_sub_141B5DD90); f56c_sub_141B5DD90(&g56c_sub_141B5DD90); f56d_sub_141B5DD90(&g56d_sub_141B5DD90); }
extern void f46a_sub_14235A110(void*, u32); extern f32 f46b_sub_14235A110(); extern void f46c_sub_14235A110(void*, f32);
u32 sub_14235A110(void* p) { f46a_sub_14235A110(p, 1); f46c_sub_14235A110(p, f46b_sub_14235A110()); return 1; }
extern void f46a_sub_14235A140(void*, u32); extern f32 f46b_sub_14235A140(); extern void f46c_sub_14235A140(void*, f32);
u32 sub_14235A140(void* p) { f46a_sub_14235A140(p, 1); f46c_sub_14235A140(p, f46b_sub_14235A140()); return 1; }
extern void f46a_sub_14235A170(void*, u32); extern f32 f46b_sub_14235A170(); extern void f46c_sub_14235A170(void*, f32);
u32 sub_14235A170(void* p) { f46a_sub_14235A170(p, 1); f46c_sub_14235A170(p, f46b_sub_14235A170()); return 1; }
extern void f46a_sub_14235A1A0(void*, u32); extern f32 f46b_sub_14235A1A0(); extern void f46c_sub_14235A1A0(void*, f32);
u32 sub_14235A1A0(void* p) { f46a_sub_14235A1A0(p, 1); f46c_sub_14235A1A0(p, f46b_sub_14235A1A0()); return 1; }
extern void f46a_sub_14235A1D0(void*, u32); extern f32 f46b_sub_14235A1D0(); extern void f46c_sub_14235A1D0(void*, f32);
u32 sub_14235A1D0(void* p) { f46a_sub_14235A1D0(p, 1); f46c_sub_14235A1D0(p, f46b_sub_14235A1D0()); return 1; }
extern void f46a_sub_14235A470(void*, u32); extern f32 f46b_sub_14235A470(); extern void f46c_sub_14235A470(void*, f32);
u32 sub_14235A470(void* p) { f46a_sub_14235A470(p, 1); f46c_sub_14235A470(p, f46b_sub_14235A470()); return 1; }
extern void f46a_sub_14235A4A0(void*, u32); extern f32 f46b_sub_14235A4A0(); extern void f46c_sub_14235A4A0(void*, f32);
u32 sub_14235A4A0(void* p) { f46a_sub_14235A4A0(p, 1); f46c_sub_14235A4A0(p, f46b_sub_14235A4A0()); return 1; }
extern void f46a_sub_14235A4D0(void*, u32); extern f32 f46b_sub_14235A4D0(); extern void f46c_sub_14235A4D0(void*, f32);
u32 sub_14235A4D0(void* p) { f46a_sub_14235A4D0(p, 1); f46c_sub_14235A4D0(p, f46b_sub_14235A4D0()); return 1; }
extern void f56a_sub_1425C5C90(void*), f56b_sub_1425C5C90(void*), f56c_sub_1425C5C90(void*), f56d_sub_1425C5C90(void*); extern u8 g56a_sub_1425C5C90, g56b_sub_1425C5C90, g56c_sub_1425C5C90, g56d_sub_1425C5C90;
void sub_1425C5C90() { f56a_sub_1425C5C90(&g56a_sub_1425C5C90); f56b_sub_1425C5C90(&g56b_sub_1425C5C90); f56c_sub_1425C5C90(&g56c_sub_1425C5C90); f56d_sub_1425C5C90(&g56d_sub_1425C5C90); }
extern void f56a_sub_1425CC7E0(void*), f56b_sub_1425CC7E0(void*), f56c_sub_1425CC7E0(void*), f56d_sub_1425CC7E0(void*); extern u8 g56a_sub_1425CC7E0, g56b_sub_1425CC7E0, g56c_sub_1425CC7E0, g56d_sub_1425CC7E0;
void sub_1425CC7E0() { f56a_sub_1425CC7E0(&g56a_sub_1425CC7E0); f56b_sub_1425CC7E0(&g56b_sub_1425CC7E0); f56c_sub_1425CC7E0(&g56c_sub_1425CC7E0); f56d_sub_1425CC7E0(&g56d_sub_1425CC7E0); }

} // namespace wow
