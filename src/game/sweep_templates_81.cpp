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

extern void f44i1_sub_1401B04D0(void*); extern void f44i2_sub_1401B04D0(void*); extern int f44at_sub_1401B04D0(void(*)()); extern u8 g44a_sub_1401B04D0, g44b_sub_1401B04D0; extern void g44d_sub_1401B04D0();
int sub_1401B04D0() { f44i1_sub_1401B04D0(&g44a_sub_1401B04D0); f44i2_sub_1401B04D0(&g44b_sub_1401B04D0); return f44at_sub_1401B04D0(g44d_sub_1401B04D0); }
extern void f44d_sub_1406CFAB0(void*); extern void f44f_sub_1406CFAB0(void*, const char*, i32, i32); extern const char g44f_sub_1406CFAB0[];
void sub_1406CFAB0(void*, void* b) { f44d_sub_1406CFAB0(b); f44f_sub_1406CFAB0(b, g44f_sub_1406CFAB0, -2, 0); }
extern void f44d_sub_140A15F40(void*); extern void f44f_sub_140A15F40(void*, const char*, i32, i32); extern const char g44f_sub_140A15F40[];
void sub_140A15F40(void*, void* b) { f44d_sub_140A15F40(b); f44f_sub_140A15F40(b, g44f_sub_140A15F40, -2, 0); }
extern void f44d_sub_140A23BA0(void*); extern void f44f_sub_140A23BA0(void*, const char*, i32, i32); extern const char g44f_sub_140A23BA0[];
void sub_140A23BA0(void*, void* b) { f44d_sub_140A23BA0(b); f44f_sub_140A23BA0(b, g44f_sub_140A23BA0, -2, 0); }
extern void f44i1_sub_140CC6C80(void*); extern void f44i2_sub_140CC6C80(void*); extern int f44at_sub_140CC6C80(void(*)()); extern u8 g44a_sub_140CC6C80, g44b_sub_140CC6C80; extern void g44d_sub_140CC6C80();
int sub_140CC6C80() { f44i1_sub_140CC6C80(&g44a_sub_140CC6C80); f44i2_sub_140CC6C80(&g44b_sub_140CC6C80); return f44at_sub_140CC6C80(g44d_sub_140CC6C80); }
extern void f44i1_sub_140D8EC20(void*); extern void f44i2_sub_140D8EC20(void*); extern int f44at_sub_140D8EC20(void(*)()); extern u8 g44a_sub_140D8EC20, g44b_sub_140D8EC20; extern void g44d_sub_140D8EC20();
int sub_140D8EC20() { f44i1_sub_140D8EC20(&g44a_sub_140D8EC20); f44i2_sub_140D8EC20(&g44b_sub_140D8EC20); return f44at_sub_140D8EC20(g44d_sub_140D8EC20); }
extern void f44i1_sub_140DF7840(void*); extern void f44i2_sub_140DF7840(void*); extern int f44at_sub_140DF7840(void(*)()); extern u8 g44a_sub_140DF7840, g44b_sub_140DF7840; extern void g44d_sub_140DF7840();
int sub_140DF7840() { f44i1_sub_140DF7840(&g44a_sub_140DF7840); f44i2_sub_140DF7840(&g44b_sub_140DF7840); return f44at_sub_140DF7840(g44d_sub_140DF7840); }
extern void f44i1_sub_140E754B0(void*); extern void f44i2_sub_140E754B0(void*); extern int f44at_sub_140E754B0(void(*)()); extern u8 g44a_sub_140E754B0, g44b_sub_140E754B0; extern void g44d_sub_140E754B0();
int sub_140E754B0() { f44i1_sub_140E754B0(&g44a_sub_140E754B0); f44i2_sub_140E754B0(&g44b_sub_140E754B0); return f44at_sub_140E754B0(g44d_sub_140E754B0); }
extern void f44i1_sub_140F44E70(void*); extern void f44i2_sub_140F44E70(void*); extern int f44at_sub_140F44E70(void(*)()); extern u8 g44a_sub_140F44E70, g44b_sub_140F44E70; extern void g44d_sub_140F44E70();
int sub_140F44E70() { f44i1_sub_140F44E70(&g44a_sub_140F44E70); f44i2_sub_140F44E70(&g44b_sub_140F44E70); return f44at_sub_140F44E70(g44d_sub_140F44E70); }
extern void f44i1_sub_141039DF0(void*); extern void f44i2_sub_141039DF0(void*); extern int f44at_sub_141039DF0(void(*)()); extern u8 g44a_sub_141039DF0, g44b_sub_141039DF0; extern void g44d_sub_141039DF0();
int sub_141039DF0() { f44i1_sub_141039DF0(&g44a_sub_141039DF0); f44i2_sub_141039DF0(&g44b_sub_141039DF0); return f44at_sub_141039DF0(g44d_sub_141039DF0); }
extern void f44d_sub_14109D080(void*); extern void f44f_sub_14109D080(void*, const char*, i32, i32); extern const char g44f_sub_14109D080[];
void sub_14109D080(void*, void* b) { f44d_sub_14109D080(b); f44f_sub_14109D080(b, g44f_sub_14109D080, -2, 0); }
extern void f44d_sub_1411DAD80(void*); extern void f44f_sub_1411DAD80(void*, const char*, i32, i32); extern const char g44f_sub_1411DAD80[];
void sub_1411DAD80(void*, void* b) { f44d_sub_1411DAD80(b); f44f_sub_1411DAD80(b, g44f_sub_1411DAD80, -2, 0); }
extern void f44d_sub_14130B5B0(void*); extern void f44f_sub_14130B5B0(void*, const char*, i32, i32); extern const char g44f_sub_14130B5B0[];
void sub_14130B5B0(void*, void* b) { f44d_sub_14130B5B0(b); f44f_sub_14130B5B0(b, g44f_sub_14130B5B0, -2, 0); }
extern void f44i1_sub_14161CA10(void*); extern void f44i2_sub_14161CA10(void*); extern int f44at_sub_14161CA10(void(*)()); extern u8 g44a_sub_14161CA10, g44b_sub_14161CA10; extern void g44d_sub_14161CA10();
int sub_14161CA10() { f44i1_sub_14161CA10(&g44a_sub_14161CA10); f44i2_sub_14161CA10(&g44b_sub_14161CA10); return f44at_sub_14161CA10(g44d_sub_14161CA10); }
extern void f44d_sub_141667770(void*); extern void f44f_sub_141667770(void*, const char*, i32, i32); extern const char g44f_sub_141667770[];
void sub_141667770(void*, void* b) { f44d_sub_141667770(b); f44f_sub_141667770(b, g44f_sub_141667770, -2, 0); }
extern void f44d_sub_1416C44E0(void*); extern void f44f_sub_1416C44E0(void*, const char*, i32, i32); extern const char g44f_sub_1416C44E0[];
void sub_1416C44E0(void*, void* b) { f44d_sub_1416C44E0(b); f44f_sub_1416C44E0(b, g44f_sub_1416C44E0, -2, 0); }
extern void f44d_sub_1417897A0(void*); extern void f44f_sub_1417897A0(void*, const char*, i32, i32); extern const char g44f_sub_1417897A0[];
void sub_1417897A0(void*, void* b) { f44d_sub_1417897A0(b); f44f_sub_1417897A0(b, g44f_sub_1417897A0, -2, 0); }
extern void f44d_sub_141A79720(void*); extern void f44f_sub_141A79720(void*, const char*, i32, i32); extern const char g44f_sub_141A79720[];
void sub_141A79720(void*, void* b) { f44d_sub_141A79720(b); f44f_sub_141A79720(b, g44f_sub_141A79720, -2, 0); }
extern void f44i1_sub_141A80F60(void*); extern void f44i2_sub_141A80F60(void*); extern int f44at_sub_141A80F60(void(*)()); extern u8 g44a_sub_141A80F60, g44b_sub_141A80F60; extern void g44d_sub_141A80F60();
int sub_141A80F60() { f44i1_sub_141A80F60(&g44a_sub_141A80F60); f44i2_sub_141A80F60(&g44b_sub_141A80F60); return f44at_sub_141A80F60(g44d_sub_141A80F60); }
extern void f44d_sub_141AB0B80(void*); extern void f44f_sub_141AB0B80(void*, const char*, i32, i32); extern const char g44f_sub_141AB0B80[];
void sub_141AB0B80(void*, void* b) { f44d_sub_141AB0B80(b); f44f_sub_141AB0B80(b, g44f_sub_141AB0B80, -2, 0); }
extern void f44d_sub_141B105A0(void*); extern void f44f_sub_141B105A0(void*, const char*, i32, i32); extern const char g44f_sub_141B105A0[];
void sub_141B105A0(void*, void* b) { f44d_sub_141B105A0(b); f44f_sub_141B105A0(b, g44f_sub_141B105A0, -2, 0); }
extern void f44i1_sub_1425C2550(void*); extern void f44i2_sub_1425C2550(void*); extern int f44at_sub_1425C2550(void(*)()); extern u8 g44a_sub_1425C2550, g44b_sub_1425C2550; extern void g44d_sub_1425C2550();
int sub_1425C2550() { f44i1_sub_1425C2550(&g44a_sub_1425C2550); f44i2_sub_1425C2550(&g44b_sub_1425C2550); return f44at_sub_1425C2550(g44d_sub_1425C2550); }

} // namespace wow
