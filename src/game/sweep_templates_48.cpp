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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void fm20_sub_140248610(i32, u8*, u8*);
void sub_140248610(u8* p) { fm20_sub_140248610(-1, p + 0xe38, p); }
extern const void* gt28_sub_1404D1740[]; extern const u8 gd28_sub_1404D1740;
const void* sub_1404D1740(u8 idx) { return idx < 5 ? gt28_sub_1404D1740[idx] : &gd28_sub_1404D1740; }
extern const void* gt28_sub_1404D1760[]; extern const u8 gd28_sub_1404D1760;
const void* sub_1404D1760(u8 idx) { return idx < 9 ? gt28_sub_1404D1760[idx] : &gd28_sub_1404D1760; }
extern const void* gt28_sub_1404D1780[]; extern const u8 gd28_sub_1404D1780;
const void* sub_1404D1780(u8 idx) { return idx < 9 ? gt28_sub_1404D1780[idx] : &gd28_sub_1404D1780; }
extern const void* gt28_sub_1404D17A0[]; extern const u8 gd28_sub_1404D17A0;
const void* sub_1404D17A0(u8 idx) { return idx < 0xd ? gt28_sub_1404D17A0[idx] : &gd28_sub_1404D17A0; }
extern const void* gt28_sub_1404D17C0[]; extern const u8 gd28_sub_1404D17C0;
const void* sub_1404D17C0(u8 idx) { return idx < 5 ? gt28_sub_1404D17C0[idx] : &gd28_sub_1404D17C0; }
extern const void* gt28_sub_1404D17E0[]; extern const u8 gd28_sub_1404D17E0;
const void* sub_1404D17E0(u8 idx) { return idx < 0xa ? gt28_sub_1404D17E0[idx] : &gd28_sub_1404D17E0; }
extern const void* gt28_sub_1404D1800[]; extern const u8 gd28_sub_1404D1800;
const void* sub_1404D1800(u8 idx) { return idx < 0xd ? gt28_sub_1404D1800[idx] : &gd28_sub_1404D1800; }
extern const void* gt28_sub_1404D1820[]; extern const u8 gd28_sub_1404D1820;
const void* sub_1404D1820(u8 idx) { return idx < 0x88 ? gt28_sub_1404D1820[idx] : &gd28_sub_1404D1820; }
extern const void* gt28_sub_1404D1840[]; extern const u8 gd28_sub_1404D1840;
const void* sub_1404D1840(u8 idx) { return idx < 5 ? gt28_sub_1404D1840[idx] : &gd28_sub_1404D1840; }
extern const void* gt28_sub_1404D1860[]; extern const u8 gd28_sub_1404D1860;
const void* sub_1404D1860(u8 idx) { return idx < 0xd ? gt28_sub_1404D1860[idx] : &gd28_sub_1404D1860; }
extern const void* gt28_sub_1404D1880[]; extern const u8 gd28_sub_1404D1880;
const void* sub_1404D1880(u8 idx) { return idx < 3 ? gt28_sub_1404D1880[idx] : &gd28_sub_1404D1880; }
extern const void* gt28_sub_1404D18A0[]; extern const u8 gd28_sub_1404D18A0;
const void* sub_1404D18A0(u8 idx) { return idx < 9 ? gt28_sub_1404D18A0[idx] : &gd28_sub_1404D18A0; }
extern const void* gt28_sub_1404D18C0[]; extern const u8 gd28_sub_1404D18C0;
const void* sub_1404D18C0(u8 idx) { return idx < 0xa ? gt28_sub_1404D18C0[idx] : &gd28_sub_1404D18C0; }
extern const void* gt28_sub_1404D18E0[]; extern const u8 gd28_sub_1404D18E0;
const void* sub_1404D18E0(u8 idx) { return idx < 0x31 ? gt28_sub_1404D18E0[idx] : &gd28_sub_1404D18E0; }
extern const void* gt28_sub_1404D1900[]; extern const u8 gd28_sub_1404D1900;
const void* sub_1404D1900(u8 idx) { return idx < 0xb ? gt28_sub_1404D1900[idx] : &gd28_sub_1404D1900; }
extern const void* gt28_sub_1404D1920[]; extern const u8 gd28_sub_1404D1920;
const void* sub_1404D1920(u8 idx) { return idx < 6 ? gt28_sub_1404D1920[idx] : &gd28_sub_1404D1920; }
extern const void* gt28_sub_1404D1940[]; extern const u8 gd28_sub_1404D1940;
const void* sub_1404D1940(u8 idx) { return idx < 8 ? gt28_sub_1404D1940[idx] : &gd28_sub_1404D1940; }
extern const void* gt28_sub_1404D1960[]; extern const u8 gd28_sub_1404D1960;
const void* sub_1404D1960(u8 idx) { return idx < 0x11 ? gt28_sub_1404D1960[idx] : &gd28_sub_1404D1960; }
extern const void* gt28_sub_1404D1980[]; extern const u8 gd28_sub_1404D1980;
const void* sub_1404D1980(u8 idx) { return idx < 9 ? gt28_sub_1404D1980[idx] : &gd28_sub_1404D1980; }
extern const void* gt28_sub_1408D6F20[]; extern const u8 gd28_sub_1408D6F20;
const void* sub_1408D6F20(u8 idx) { return idx < 0x20 ? gt28_sub_1408D6F20[idx] : &gd28_sub_1408D6F20; }
extern u32 f29a_sub_140941AB0(void*); extern void f29b_sub_140941AB0(void*, u32);
void sub_140941AB0(void* p) { f29b_sub_140941AB0(p, f29a_sub_140941AB0(p)); }
extern u32 f29a_sub_140941CF0(void*); extern void f29b_sub_140941CF0(void*, u32);
void sub_140941CF0(void* p) { f29b_sub_140941CF0(p, f29a_sub_140941CF0(p)); }
extern u32 f29a_sub_1412C9E00(void*); extern void f29b_sub_1412C9E00(void*, u32);
void sub_1412C9E00(void* p) { f29b_sub_1412C9E00(p, f29a_sub_1412C9E00(p)); }
extern u32 f29a_sub_14235B960(void*); extern void f29b_sub_14235B960(void*, u32);
void sub_14235B960(void* p) { f29b_sub_14235B960(p, f29a_sub_14235B960(p)); }

} // namespace wow
