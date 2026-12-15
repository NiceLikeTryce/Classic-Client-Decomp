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
struct V11c { virtual void f0(); virtual void f1(); };
template<u32 Off> struct O11c { u8 pad[Off]; V11c* v; };
struct Node56 { Node56* next; };
struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };
struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct Ret306 { u8 data[0x1c8]; };
struct Tbl306 { S306 items[8]; u8 tail[0x48]; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

struct E79_sub_1408BC700 { u8 d[144]; }; extern void f79m_sub_1408BC700(void*, const void*, u64);
E79_sub_1408BC700* sub_1408BC700(const E79_sub_1408BC700* first, const E79_sub_1408BC700* last, E79_sub_1408BC700* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_1408BC700); f79m_sub_1408BC700(dst, first, bytes); return (E79_sub_1408BC700*)((u8*)dst + bytes); }
struct O32x_sub_140A544A0 { void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u32 y; u8 z; }; extern void* vt32x_sub_140A544A0;
O32x_sub_140A544A0* sub_140A544A0(O32x_sub_140A544A0* p, u8 a, u32 b, u8 c) { p->len = 0; p->vtbl = &vt32x_sub_140A544A0; p->x = a; p->y = b; p->z = c; return p; }
struct O32y_sub_140A5A360 { void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u8 p2[7]; V16 v; }; extern void* vt32y_sub_140A5A360;
O32y_sub_140A5A360* sub_140A5A360(O32y_sub_140A5A360* p, u8 a, const V16* v) { p->len = 0; p->vtbl = &vt32y_sub_140A5A360; p->x = a; p->v = *v; return p; }
struct O32y_sub_140A7FD20 { void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u8 p2[7]; V16 v; }; extern void* vt32y_sub_140A7FD20;
O32y_sub_140A7FD20* sub_140A7FD20(O32y_sub_140A7FD20* p, u8 a, const V16* v) { p->len = 0; p->vtbl = &vt32y_sub_140A7FD20; p->x = a; p->v = *v; return p; }
struct E79_sub_140AC4D10 { u8 d[576]; }; extern void f79m_sub_140AC4D10(void*, const void*, u64);
E79_sub_140AC4D10* sub_140AC4D10(const E79_sub_140AC4D10* first, const E79_sub_140AC4D10* last, E79_sub_140AC4D10* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4D10); f79m_sub_140AC4D10(dst, first, bytes); return (E79_sub_140AC4D10*)((u8*)dst + bytes); }
extern void f64a_sub_141478B90(void*, const void*); extern void f64b_sub_141478B90(void*, f32); extern void f64c_sub_141478B90(void*, u32); extern const u8 g64_sub_141478B90[];
void sub_141478B90(void* a, const u8* b) { f64a_sub_141478B90(a, g64_sub_141478B90); f64b_sub_141478B90(a, *(const f32*)(b + 0x24)); f64c_sub_141478B90(a, 0xfffffffd); }
extern void f64a_sub_141478D20(void*, const void*); extern void f64b_sub_141478D20(void*, f32); extern void f64c_sub_141478D20(void*, u32); extern const u8 g64_sub_141478D20[];
void sub_141478D20(void* a, const u8* b) { f64a_sub_141478D20(a, g64_sub_141478D20); f64b_sub_141478D20(a, *(const f32*)(b + 0x28)); f64c_sub_141478D20(a, 0xfffffffd); }
extern void f64a_sub_141478E20(void*, const void*); extern void f64b_sub_141478E20(void*, f32); extern void f64c_sub_141478E20(void*, u32); extern const u8 g64_sub_141478E20[];
void sub_141478E20(void* a, const u8* b) { f64a_sub_141478E20(a, g64_sub_141478E20); f64b_sub_141478E20(a, *(const f32*)(b + 0x1c)); f64c_sub_141478E20(a, 0xfffffffd); }
extern void f64a_sub_141478EA0(void*, const void*); extern void f64b_sub_141478EA0(void*, f32); extern void f64c_sub_141478EA0(void*, u32); extern const u8 g64_sub_141478EA0[];
void sub_141478EA0(void* a, const u8* b) { f64a_sub_141478EA0(a, g64_sub_141478EA0); f64b_sub_141478EA0(a, *(const f32*)(b + 0x28)); f64c_sub_141478EA0(a, 0xfffffffd); }
extern void f64a_sub_141478F20(void*, const void*); extern void f64b_sub_141478F20(void*, f32); extern void f64c_sub_141478F20(void*, u32); extern const u8 g64_sub_141478F20[];
void sub_141478F20(void* a, const u8* b) { f64a_sub_141478F20(a, g64_sub_141478F20); f64b_sub_141478F20(a, *(const f32*)(b + 0x18)); f64c_sub_141478F20(a, 0xfffffffd); }
extern void f64a_sub_141478FA0(void*, const void*); extern void f64b_sub_141478FA0(void*, f32); extern void f64c_sub_141478FA0(void*, u32); extern const u8 g64_sub_141478FA0[];
void sub_141478FA0(void* a, const u8* b) { f64a_sub_141478FA0(a, g64_sub_141478FA0); f64b_sub_141478FA0(a, *(const f32*)(b + 0x18)); f64c_sub_141478FA0(a, 0xfffffffd); }
extern void f64a_sub_141479020(void*, const void*); extern void f64b_sub_141479020(void*, f32); extern void f64c_sub_141479020(void*, u32); extern const u8 g64_sub_141479020[];
void sub_141479020(void* a, const u8* b) { f64a_sub_141479020(a, g64_sub_141479020); f64b_sub_141479020(a, *(const f32*)(b + 0x54)); f64c_sub_141479020(a, 0xfffffffd); }
extern void f64a_sub_141479160(void*, const void*); extern void f64b_sub_141479160(void*, f32); extern void f64c_sub_141479160(void*, u32); extern const u8 g64_sub_141479160[];
void sub_141479160(void* a, const u8* b) { f64a_sub_141479160(a, g64_sub_141479160); f64b_sub_141479160(a, *(const f32*)(b + 0x20)); f64c_sub_141479160(a, 0xfffffffd); }
struct O32y_sub_1424C2080 { void* vtbl; u64 a, b; u32 len; u32 pad; u8 x; u8 p2[7]; V16 v; }; extern void* vt32y_sub_1424C2080;
O32y_sub_1424C2080* sub_1424C2080(O32y_sub_1424C2080* p, u8 a, const V16* v) { p->len = 0; p->vtbl = &vt32y_sub_1424C2080; p->x = a; p->v = *v; return p; }

} // namespace wow
