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
struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };
struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct Ret306 { u8 data[0x1c8]; };
struct Tbl306 { S306 items[8]; u8 tail[0x48]; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void f7dl_sub_1402CF520(void*, u8);
void sub_1402CF520(void* a) { f7dl_sub_1402CF520(a, 1); }
extern void fk10_sub_1403755A0(void*, u32);
void sub_1403755A0(void* p) { fk10_sub_1403755A0(p, 0); }
extern void fk10_sub_140564FA0(void*, u32);
void sub_140564FA0(void* p) { fk10_sub_140564FA0(p, 0); }
extern void fk10_sub_1411683D0(void*, u32);
void sub_1411683D0(void* p) { fk10_sub_1411683D0(p, 0); }
extern void fk10_sub_1411E46D0(void*, u32);
void sub_1411E46D0(void* p) { fk10_sub_1411E46D0(p, 0); }
extern void fk10_sub_1412E48F0(void*, u32);
void sub_1412E48F0(void* p) { fk10_sub_1412E48F0(p, 0); }
extern void fk10_sub_1413B6D30(void*, u32);
void sub_1413B6D30(void* p) { fk10_sub_1413B6D30(p, 0); }
extern void f7dl_sub_14147DB70(void*, u8);
void sub_14147DB70(void* a) { f7dl_sub_14147DB70(a, 1); }
extern void fk10_sub_1415F7AD0(void*, u32);
void sub_1415F7AD0(void* p) { fk10_sub_1415F7AD0(p, 0); }
extern void f7dl_sub_1415F7AE0(void*, u8);
void sub_1415F7AE0(void* a) { f7dl_sub_1415F7AE0(a, 1); }
extern void fk10_sub_1416187A0(void*, u32);
void sub_1416187A0(void* p) { fk10_sub_1416187A0(p, 0); }
extern void f7dl_sub_141618A70(void*, u8);
void sub_141618A70(void* a) { f7dl_sub_141618A70(a, 1); }
extern void f7dl_sub_1418344E0(void*, u8);
void sub_1418344E0(void* a) { f7dl_sub_1418344E0(a, 6); }
extern void fk10_sub_141956870(void*, u32);
void sub_141956870(void* p) { fk10_sub_141956870(p, 0); }
extern void f7dl_sub_141A57630(void*, u8);
void sub_141A57630(void* a) { f7dl_sub_141A57630(a, 1); }
extern void fk10_sub_141A785E0(void*, u32);
void sub_141A785E0(void* p) { fk10_sub_141A785E0(p, 0); }
extern void fk10_sub_141AAF740(void*, u32);
void sub_141AAF740(void* p) { fk10_sub_141AAF740(p, 0); }
extern void fk10_sub_141AFC5C0(void*, u32);
void sub_141AFC5C0(void* p) { fk10_sub_141AFC5C0(p, 0); }
extern void fk10_sub_141B6E900(void*, u32);
void sub_141B6E900(void* p) { fk10_sub_141B6E900(p, 0); }
extern void fk10_sub_141B6E990(void*, u32);
void sub_141B6E990(void* p) { fk10_sub_141B6E990(p, 0); }
extern void fk10_sub_141C7CFF0(void*, u32);
void sub_141C7CFF0(void* p) { fk10_sub_141C7CFF0(p, 0); }
extern void fk10_sub_141D8E580(void*, u32);
void sub_141D8E580(void* p) { fk10_sub_141D8E580(p, 0); }
extern void fk10_sub_14235D850(void*, u32);
void sub_14235D850(void* p) { fk10_sub_14235D850(p, 0); }

} // namespace wow
