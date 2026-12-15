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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void* g12ne_sub_14020C0B0;
bool sub_14020C0B0() { return g12ne_sub_14020C0B0 != nullptr; }
extern const u8* g12d_sub_1402BB970;
void* sub_1402BB970() { return *(void* const*)(g12d_sub_1402BB970 + 0x50); }
extern void* g12ne_sub_1402C6B30;
bool sub_1402C6B30() { return g12ne_sub_1402C6B30 != nullptr; }
extern void* g12ne_sub_1403E3CE0;
bool sub_1403E3CE0() { return g12ne_sub_1403E3CE0 != nullptr; }
extern void* g12ne_sub_1403F0550;
bool sub_1403F0550() { return g12ne_sub_1403F0550 != nullptr; }
extern void* g12ne_sub_1403F0560;
bool sub_1403F0560() { return g12ne_sub_1403F0560 != nullptr; }

void* sub_1403F8D80(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0xaf8); }

void* sub_140415F70(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0x24b8); }

void* sub_140415F80(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0x24e8); }

void* sub_140415F90(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0x2518); }

void* sub_1404311E0(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0x420); }

void* sub_1404311F0(const u8* p, u8 idx) { return *(void* const*)(p + (u64)idx * 8 - 0x11a8); }
extern void* g12ne_sub_1408BCA60;
bool sub_1408BCA60() { return g12ne_sub_1408BCA60 != nullptr; }

bool sub_140C144F0(u32 x) { return (u32)(x - 0x290e) <= 0x12u; }
extern void* g12ne_sub_1411E15C0;
bool sub_1411E15C0() { return g12ne_sub_1411E15C0 != nullptr; }
extern Out16 g14o_sub_1412453B0;
Out16* sub_1412453B0(Out16* out) { *out = g14o_sub_1412453B0; return out; }
extern Out16 g14o_sub_1417D8780;
Out16* sub_1417D8780(Out16* out) { *out = g14o_sub_1417D8780; return out; }
extern void* g12ne_sub_141804C30;
bool sub_141804C30() { return g12ne_sub_141804C30 != nullptr; }
extern void* g12ne_sub_1418C7650;
bool sub_1418C7650() { return g12ne_sub_1418C7650 != nullptr; }
extern void* g12ne_sub_1418FD8E0;
bool sub_1418FD8E0() { return g12ne_sub_1418FD8E0 != nullptr; }

bool sub_1424AB340(u32 x) { return (u32)(x - 0x2c10) <= 0x50u; }

bool sub_1424E3920(u32 x) { return (u32)(x - 0x2922) <= 0x31u; }

bool sub_1424EFA90(u32 x) { return (u32)(x - 0x2da0) <= 7u; }

bool sub_1424F2EF0(u32 x) { return (u32)(x - 0x303e) <= 5u; }

} // namespace wow
