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

struct V97_sub_142476BB0 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476BB0 : V97_sub_142476BB0 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476BB0* f97g_sub_142476BB0(void*, u32); extern i32 f97i_sub_142476BB0(void*);
extern const char g97d_sub_142476BB0[]; extern void f97l_sub_142476BB0(const char*, const char*, void*);
void sub_142476BB0(void* a) { O97_sub_142476BB0* o = f97g_sub_142476BB0(a, 0); i32 idx = f97i_sub_142476BB0(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476BB0(s ? s : g97d_sub_142476BB0, nm, a); }
struct V97_sub_142476C90 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476C90 : V97_sub_142476C90 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476C90* f97g_sub_142476C90(void*, u32); extern i32 f97i_sub_142476C90(void*);
extern const char g97d_sub_142476C90[]; extern void f97l_sub_142476C90(const char*, const char*, void*);
void sub_142476C90(void* a) { O97_sub_142476C90* o = f97g_sub_142476C90(a, 0); i32 idx = f97i_sub_142476C90(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476C90(s ? s : g97d_sub_142476C90, nm, a); }
struct V97_sub_142476D00 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476D00 : V97_sub_142476D00 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476D00* f97g_sub_142476D00(void*, u32); extern i32 f97i_sub_142476D00(void*);
extern const char g97d_sub_142476D00[]; extern void f97l_sub_142476D00(const char*, const char*, void*);
void sub_142476D00(void* a) { O97_sub_142476D00* o = f97g_sub_142476D00(a, 0); i32 idx = f97i_sub_142476D00(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476D00(s ? s : g97d_sub_142476D00, nm, a); }
struct V97_sub_142476D70 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476D70 : V97_sub_142476D70 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476D70* f97g_sub_142476D70(void*, u32); extern i32 f97i_sub_142476D70(void*);
extern const char g97d_sub_142476D70[]; extern void f97l_sub_142476D70(const char*, const char*, void*);
void sub_142476D70(void* a) { O97_sub_142476D70* o = f97g_sub_142476D70(a, 0); i32 idx = f97i_sub_142476D70(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476D70(s ? s : g97d_sub_142476D70, nm, a); }
struct V97_sub_142476DE0 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476DE0 : V97_sub_142476DE0 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476DE0* f97g_sub_142476DE0(void*, u32); extern i32 f97i_sub_142476DE0(void*);
extern const char g97d_sub_142476DE0[]; extern void f97l_sub_142476DE0(const char*, const char*, void*);
void sub_142476DE0(void* a) { O97_sub_142476DE0* o = f97g_sub_142476DE0(a, 0); i32 idx = f97i_sub_142476DE0(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476DE0(s ? s : g97d_sub_142476DE0, nm, a); }
struct V97_sub_142476F30 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476F30 : V97_sub_142476F30 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476F30* f97g_sub_142476F30(void*, u32); extern i32 f97i_sub_142476F30(void*);
extern const char g97d_sub_142476F30[]; extern void f97l_sub_142476F30(const char*, const char*, void*);
void sub_142476F30(void* a) { O97_sub_142476F30* o = f97g_sub_142476F30(a, 0); i32 idx = f97i_sub_142476F30(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476F30(s ? s : g97d_sub_142476F30, nm, a); }
struct V97_sub_142476FA0 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142476FA0 : V97_sub_142476FA0 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142476FA0* f97g_sub_142476FA0(void*, u32); extern i32 f97i_sub_142476FA0(void*);
extern const char g97d_sub_142476FA0[]; extern void f97l_sub_142476FA0(const char*, const char*, void*);
void sub_142476FA0(void* a) { O97_sub_142476FA0* o = f97g_sub_142476FA0(a, 0); i32 idx = f97i_sub_142476FA0(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142476FA0(s ? s : g97d_sub_142476FA0, nm, a); }
struct V97_sub_142477010 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142477010 : V97_sub_142477010 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142477010* f97g_sub_142477010(void*, u32); extern i32 f97i_sub_142477010(void*);
extern const char g97d_sub_142477010[]; extern void f97l_sub_142477010(const char*, const char*, void*);
void sub_142477010(void* a) { O97_sub_142477010* o = f97g_sub_142477010(a, 0); i32 idx = f97i_sub_142477010(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142477010(s ? s : g97d_sub_142477010, nm, a); }
struct V97_sub_142477080 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142477080 : V97_sub_142477080 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142477080* f97g_sub_142477080(void*, u32); extern i32 f97i_sub_142477080(void*);
extern const char g97d_sub_142477080[]; extern void f97l_sub_142477080(const char*, const char*, void*);
void sub_142477080(void* a) { O97_sub_142477080* o = f97g_sub_142477080(a, 0); i32 idx = f97i_sub_142477080(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142477080(s ? s : g97d_sub_142477080, nm, a); }
struct V97_sub_1424770F0 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_1424770F0 : V97_sub_1424770F0 { u8 pad[808]; const char* names[1]; };
extern O97_sub_1424770F0* f97g_sub_1424770F0(void*, u32); extern i32 f97i_sub_1424770F0(void*);
extern const char g97d_sub_1424770F0[]; extern void f97l_sub_1424770F0(const char*, const char*, void*);
void sub_1424770F0(void* a) { O97_sub_1424770F0* o = f97g_sub_1424770F0(a, 0); i32 idx = f97i_sub_1424770F0(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_1424770F0(s ? s : g97d_sub_1424770F0, nm, a); }
struct V97_sub_142477160 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142477160 : V97_sub_142477160 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142477160* f97g_sub_142477160(void*, u32); extern i32 f97i_sub_142477160(void*);
extern const char g97d_sub_142477160[]; extern void f97l_sub_142477160(const char*, const char*, void*);
void sub_142477160(void* a) { O97_sub_142477160* o = f97g_sub_142477160(a, 0); i32 idx = f97i_sub_142477160(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142477160(s ? s : g97d_sub_142477160, nm, a); }
struct V97_sub_1424771D0 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_1424771D0 : V97_sub_1424771D0 { u8 pad[808]; const char* names[1]; };
extern O97_sub_1424771D0* f97g_sub_1424771D0(void*, u32); extern i32 f97i_sub_1424771D0(void*);
extern const char g97d_sub_1424771D0[]; extern void f97l_sub_1424771D0(const char*, const char*, void*);
void sub_1424771D0(void* a) { O97_sub_1424771D0* o = f97g_sub_1424771D0(a, 0); i32 idx = f97i_sub_1424771D0(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_1424771D0(s ? s : g97d_sub_1424771D0, nm, a); }
struct V97_sub_142477240 { virtual void f0(); virtual const char* f1(); };
struct O97_sub_142477240 : V97_sub_142477240 { u8 pad[808]; const char* names[1]; };
extern O97_sub_142477240* f97g_sub_142477240(void*, u32); extern i32 f97i_sub_142477240(void*);
extern const char g97d_sub_142477240[]; extern void f97l_sub_142477240(const char*, const char*, void*);
void sub_142477240(void* a) { O97_sub_142477240* o = f97g_sub_142477240(a, 0); i32 idx = f97i_sub_142477240(a); const char* nm = o->names[idx]; const char* s = o->f1(); f97l_sub_142477240(s ? s : g97d_sub_142477240, nm, a); }

} // namespace wow
