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

extern void f57r1_sub_14098C9A0(u8*, u8*); extern void f57r2_sub_14098C9A0(u8*, const void*, u8*); extern const u8 g57r_sub_14098C9A0[];
void sub_14098C9A0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098C9A0(o, d); f57r2_sub_14098C9A0(o, g57r_sub_14098C9A0, d); }
extern void f57r1_sub_14098CD30(u8*, u8*); extern void f57r2_sub_14098CD30(u8*, const void*, u8*); extern const u8 g57r_sub_14098CD30[];
void sub_14098CD30(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098CD30(o, d); f57r2_sub_14098CD30(o, g57r_sub_14098CD30, d); }
extern void f57r1_sub_14098D6A0(u8*, u8*); extern void f57r2_sub_14098D6A0(u8*, const void*, u8*); extern const u8 g57r_sub_14098D6A0[];
void sub_14098D6A0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098D6A0(o, d); f57r2_sub_14098D6A0(o, g57r_sub_14098D6A0, d); }
extern void f57r1_sub_14098E4B0(u8*, u8*); extern void f57r2_sub_14098E4B0(u8*, const void*, u8*); extern const u8 g57r_sub_14098E4B0[];
void sub_14098E4B0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098E4B0(o, d); f57r2_sub_14098E4B0(o, g57r_sub_14098E4B0, d); }
extern void f57r1_sub_14098EC80(u8*, u8*); extern void f57r2_sub_14098EC80(u8*, const void*, u8*); extern const u8 g57r_sub_14098EC80[];
void sub_14098EC80(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098EC80(o, d); f57r2_sub_14098EC80(o, g57r_sub_14098EC80, d); }
extern void f57r1_sub_14098F1F0(u8*, u8*); extern void f57r2_sub_14098F1F0(u8*, const void*, u8*); extern const u8 g57r_sub_14098F1F0[];
void sub_14098F1F0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098F1F0(o, d); f57r2_sub_14098F1F0(o, g57r_sub_14098F1F0, d); }
extern void f57r1_sub_14098F320(u8*, u8*); extern void f57r2_sub_14098F320(u8*, const void*, u8*); extern const u8 g57r_sub_14098F320[];
void sub_14098F320(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098F320(o, d); f57r2_sub_14098F320(o, g57r_sub_14098F320, d); }
extern void f57r1_sub_14098FBE0(u8*, u8*); extern void f57r2_sub_14098FBE0(u8*, const void*, u8*); extern const u8 g57r_sub_14098FBE0[];
void sub_14098FBE0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_14098FBE0(o, d); f57r2_sub_14098FBE0(o, g57r_sub_14098FBE0, d); }
extern void f57r1_sub_140990880(u8*, u8*); extern void f57r2_sub_140990880(u8*, const void*, u8*); extern const u8 g57r_sub_140990880[];
void sub_140990880(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_140990880(o, d); f57r2_sub_140990880(o, g57r_sub_140990880, d); }
extern void f57r1_sub_1409908C0(u8*, u8*); extern void f57r2_sub_1409908C0(u8*, const void*, u8*); extern const u8 g57r_sub_1409908C0[];
void sub_1409908C0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_1409908C0(o, d); f57r2_sub_1409908C0(o, g57r_sub_1409908C0, d); }
extern void f57r1_sub_1409913A0(u8*, u8*); extern void f57r2_sub_1409913A0(u8*, const void*, u8*); extern const u8 g57r_sub_1409913A0[];
void sub_1409913A0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_1409913A0(o, d); f57r2_sub_1409913A0(o, g57r_sub_1409913A0, d); }
extern void f57r1_sub_1409913E0(u8*, u8*); extern void f57r2_sub_1409913E0(u8*, const void*, u8*); extern const u8 g57r_sub_1409913E0[];
void sub_1409913E0(u8* o, u8* d) { *(i32*)(o + 0x70) = (i32)(*(u8* const*)(d + 8) - o); f57r1_sub_1409913E0(o, d); f57r2_sub_1409913E0(o, g57r_sub_1409913E0, d); }

} // namespace wow
