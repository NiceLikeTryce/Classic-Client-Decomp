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

extern void* g32p_sub_1425AA600; extern const char g32f_sub_1425AA600[]; extern void f32f_sub_1425AA600(void*, const char*, i32, i32);
void sub_1425AA600() { if (g32p_sub_1425AA600) f32f_sub_1425AA600(g32p_sub_1425AA600, g32f_sub_1425AA600, -2, 0); }
extern void* g32p_sub_1425AADE0; extern const char g32f_sub_1425AADE0[]; extern void f32f_sub_1425AADE0(void*, const char*, i32, i32);
void sub_1425AADE0() { if (g32p_sub_1425AADE0) f32f_sub_1425AADE0(g32p_sub_1425AADE0, g32f_sub_1425AADE0, -2, 0); }
extern void* g32p_sub_1425ADFA0; extern const char g32f_sub_1425ADFA0[]; extern void f32f_sub_1425ADFA0(void*, const char*, i32, i32);
void sub_1425ADFA0() { if (g32p_sub_1425ADFA0) f32f_sub_1425ADFA0(g32p_sub_1425ADFA0, g32f_sub_1425ADFA0, -2, 0); }
extern void* g32p_sub_1425B61E0; extern const char g32f_sub_1425B61E0[]; extern void f32f_sub_1425B61E0(void*, const char*, i32, i32);
void sub_1425B61E0() { if (g32p_sub_1425B61E0) f32f_sub_1425B61E0(g32p_sub_1425B61E0, g32f_sub_1425B61E0, -2, 0); }
extern void* g32p_sub_1425B6320; extern const char g32f_sub_1425B6320[]; extern void f32f_sub_1425B6320(void*, const char*, i32, i32);
void sub_1425B6320() { if (g32p_sub_1425B6320) f32f_sub_1425B6320(g32p_sub_1425B6320, g32f_sub_1425B6320, -2, 0); }
extern void* g32p_sub_1425B6E20; extern const char g32f_sub_1425B6E20[]; extern void f32f_sub_1425B6E20(void*, const char*, i32, i32);
void sub_1425B6E20() { if (g32p_sub_1425B6E20) f32f_sub_1425B6E20(g32p_sub_1425B6E20, g32f_sub_1425B6E20, -2, 0); }
extern void* g32p_sub_1425B7500; extern const char g32f_sub_1425B7500[]; extern void f32f_sub_1425B7500(void*, const char*, i32, i32);
void sub_1425B7500() { if (g32p_sub_1425B7500) f32f_sub_1425B7500(g32p_sub_1425B7500, g32f_sub_1425B7500, -2, 0); }
extern void* g32p_sub_1425BA400; extern const char g32f_sub_1425BA400[]; extern void f32f_sub_1425BA400(void*, const char*, i32, i32);
void sub_1425BA400() { if (g32p_sub_1425BA400) f32f_sub_1425BA400(g32p_sub_1425BA400, g32f_sub_1425BA400, -2, 0); }
extern void* g32p_sub_1425BADF0; extern const char g32f_sub_1425BADF0[]; extern void f32f_sub_1425BADF0(void*, const char*, i32, i32);
void sub_1425BADF0() { if (g32p_sub_1425BADF0) f32f_sub_1425BADF0(g32p_sub_1425BADF0, g32f_sub_1425BADF0, -2, 0); }
extern void* g32p_sub_1425BB850; extern const char g32f_sub_1425BB850[]; extern void f32f_sub_1425BB850(void*, const char*, i32, i32);
void sub_1425BB850() { if (g32p_sub_1425BB850) f32f_sub_1425BB850(g32p_sub_1425BB850, g32f_sub_1425BB850, -2, 0); }
extern void* g32p_sub_1425BD1A0; extern const char g32f_sub_1425BD1A0[]; extern void f32f_sub_1425BD1A0(void*, const char*, i32, i32);
void sub_1425BD1A0() { if (g32p_sub_1425BD1A0) f32f_sub_1425BD1A0(g32p_sub_1425BD1A0, g32f_sub_1425BD1A0, -2, 0); }
extern void* g32p_sub_1425BD540; extern const char g32f_sub_1425BD540[]; extern void f32f_sub_1425BD540(void*, const char*, i32, i32);
void sub_1425BD540() { if (g32p_sub_1425BD540) f32f_sub_1425BD540(g32p_sub_1425BD540, g32f_sub_1425BD540, -2, 0); }
extern void* g32p_sub_1425BD5C0; extern const char g32f_sub_1425BD5C0[]; extern void f32f_sub_1425BD5C0(void*, const char*, i32, i32);
void sub_1425BD5C0() { if (g32p_sub_1425BD5C0) f32f_sub_1425BD5C0(g32p_sub_1425BD5C0, g32f_sub_1425BD5C0, -2, 0); }
extern void* g32p_sub_1425C0360; extern const char g32f_sub_1425C0360[]; extern void f32f_sub_1425C0360(void*, const char*, i32, i32);
void sub_1425C0360() { if (g32p_sub_1425C0360) f32f_sub_1425C0360(g32p_sub_1425C0360, g32f_sub_1425C0360, -2, 0); }
extern void* g32p_sub_1425C0A40; extern const char g32f_sub_1425C0A40[]; extern void f32f_sub_1425C0A40(void*, const char*, i32, i32);
void sub_1425C0A40() { if (g32p_sub_1425C0A40) f32f_sub_1425C0A40(g32p_sub_1425C0A40, g32f_sub_1425C0A40, -2, 0); }
extern void* g32p_sub_1425C1690; extern const char g32f_sub_1425C1690[]; extern void f32f_sub_1425C1690(void*, const char*, i32, i32);
void sub_1425C1690() { if (g32p_sub_1425C1690) f32f_sub_1425C1690(g32p_sub_1425C1690, g32f_sub_1425C1690, -2, 0); }
extern void* g32p_sub_1425C19E0; extern const char g32f_sub_1425C19E0[]; extern void f32f_sub_1425C19E0(void*, const char*, i32, i32);
void sub_1425C19E0() { if (g32p_sub_1425C19E0) f32f_sub_1425C19E0(g32p_sub_1425C19E0, g32f_sub_1425C19E0, -2, 0); }
extern void* g32p_sub_1425C1A70; extern const char g32f_sub_1425C1A70[]; extern void f32f_sub_1425C1A70(void*, const char*, i32, i32);
void sub_1425C1A70() { if (g32p_sub_1425C1A70) f32f_sub_1425C1A70(g32p_sub_1425C1A70, g32f_sub_1425C1A70, -2, 0); }
extern void* g32p_sub_1425C1DA0; extern const char g32f_sub_1425C1DA0[]; extern void f32f_sub_1425C1DA0(void*, const char*, i32, i32);
void sub_1425C1DA0() { if (g32p_sub_1425C1DA0) f32f_sub_1425C1DA0(g32p_sub_1425C1DA0, g32f_sub_1425C1DA0, -2, 0); }
extern void* g32p_sub_1425C2580; extern const char g32f_sub_1425C2580[]; extern void f32f_sub_1425C2580(void*, const char*, i32, i32);
void sub_1425C2580() { if (g32p_sub_1425C2580) f32f_sub_1425C2580(g32p_sub_1425C2580, g32f_sub_1425C2580, -2, 0); }
extern void* g32p_sub_1425C4BB0; extern const char g32f_sub_1425C4BB0[]; extern void f32f_sub_1425C4BB0(void*, const char*, i32, i32);
void sub_1425C4BB0() { if (g32p_sub_1425C4BB0) f32f_sub_1425C4BB0(g32p_sub_1425C4BB0, g32f_sub_1425C4BB0, -2, 0); }
extern void* g32p_sub_1425C4CA0; extern const char g32f_sub_1425C4CA0[]; extern void f32f_sub_1425C4CA0(void*, const char*, i32, i32);
void sub_1425C4CA0() { if (g32p_sub_1425C4CA0) f32f_sub_1425C4CA0(g32p_sub_1425C4CA0, g32f_sub_1425C4CA0, -2, 0); }
extern void* g32p_sub_1425C50B0; extern const char g32f_sub_1425C50B0[]; extern void f32f_sub_1425C50B0(void*, const char*, i32, i32);
void sub_1425C50B0() { if (g32p_sub_1425C50B0) f32f_sub_1425C50B0(g32p_sub_1425C50B0, g32f_sub_1425C50B0, -2, 0); }
extern void* g32p_sub_1425C5860; extern const char g32f_sub_1425C5860[]; extern void f32f_sub_1425C5860(void*, const char*, i32, i32);
void sub_1425C5860() { if (g32p_sub_1425C5860) f32f_sub_1425C5860(g32p_sub_1425C5860, g32f_sub_1425C5860, -2, 0); }
extern void* g32p_sub_1425C6190; extern const char g32f_sub_1425C6190[]; extern void f32f_sub_1425C6190(void*, const char*, i32, i32);
void sub_1425C6190() { if (g32p_sub_1425C6190) f32f_sub_1425C6190(g32p_sub_1425C6190, g32f_sub_1425C6190, -2, 0); }
extern void* g32p_sub_1425C6910; extern const char g32f_sub_1425C6910[]; extern void f32f_sub_1425C6910(void*, const char*, i32, i32);
void sub_1425C6910() { if (g32p_sub_1425C6910) f32f_sub_1425C6910(g32p_sub_1425C6910, g32f_sub_1425C6910, -2, 0); }
extern void* g32p_sub_1425C6A80; extern const char g32f_sub_1425C6A80[]; extern void f32f_sub_1425C6A80(void*, const char*, i32, i32);
void sub_1425C6A80() { if (g32p_sub_1425C6A80) f32f_sub_1425C6A80(g32p_sub_1425C6A80, g32f_sub_1425C6A80, -2, 0); }
extern void* g32p_sub_1425C6CE0; extern const char g32f_sub_1425C6CE0[]; extern void f32f_sub_1425C6CE0(void*, const char*, i32, i32);
void sub_1425C6CE0() { if (g32p_sub_1425C6CE0) f32f_sub_1425C6CE0(g32p_sub_1425C6CE0, g32f_sub_1425C6CE0, -2, 0); }
extern void* g32p_sub_1425C7340; extern const char g32f_sub_1425C7340[]; extern void f32f_sub_1425C7340(void*, const char*, i32, i32);
void sub_1425C7340() { if (g32p_sub_1425C7340) f32f_sub_1425C7340(g32p_sub_1425C7340, g32f_sub_1425C7340, -2, 0); }
extern void* g32p_sub_1425C7EB0; extern const char g32f_sub_1425C7EB0[]; extern void f32f_sub_1425C7EB0(void*, const char*, i32, i32);
void sub_1425C7EB0() { if (g32p_sub_1425C7EB0) f32f_sub_1425C7EB0(g32p_sub_1425C7EB0, g32f_sub_1425C7EB0, -2, 0); }
extern void* g32p_sub_1425C89A0; extern const char g32f_sub_1425C89A0[]; extern void f32f_sub_1425C89A0(void*, const char*, i32, i32);
void sub_1425C89A0() { if (g32p_sub_1425C89A0) f32f_sub_1425C89A0(g32p_sub_1425C89A0, g32f_sub_1425C89A0, -2, 0); }
extern void* g32p_sub_1425C8C50; extern const char g32f_sub_1425C8C50[]; extern void f32f_sub_1425C8C50(void*, const char*, i32, i32);
void sub_1425C8C50() { if (g32p_sub_1425C8C50) f32f_sub_1425C8C50(g32p_sub_1425C8C50, g32f_sub_1425C8C50, -2, 0); }
extern void* g32p_sub_1425CA150; extern const char g32f_sub_1425CA150[]; extern void f32f_sub_1425CA150(void*, const char*, i32, i32);
void sub_1425CA150() { if (g32p_sub_1425CA150) f32f_sub_1425CA150(g32p_sub_1425CA150, g32f_sub_1425CA150, -2, 0); }
extern void* g32p_sub_1425CBC00; extern const char g32f_sub_1425CBC00[]; extern void f32f_sub_1425CBC00(void*, const char*, i32, i32);
void sub_1425CBC00() { if (g32p_sub_1425CBC00) f32f_sub_1425CBC00(g32p_sub_1425CBC00, g32f_sub_1425CBC00, -2, 0); }
extern void* g32p_sub_1425CC6E0; extern const char g32f_sub_1425CC6E0[]; extern void f32f_sub_1425CC6E0(void*, const char*, i32, i32);
void sub_1425CC6E0() { if (g32p_sub_1425CC6E0) f32f_sub_1425CC6E0(g32p_sub_1425CC6E0, g32f_sub_1425CC6E0, -2, 0); }
extern void* g32p_sub_1425CF670; extern const char g32f_sub_1425CF670[]; extern void f32f_sub_1425CF670(void*, const char*, i32, i32);
void sub_1425CF670() { if (g32p_sub_1425CF670) f32f_sub_1425CF670(g32p_sub_1425CF670, g32f_sub_1425CF670, -2, 0); }
extern void* g32p_sub_1425CF980; extern const char g32f_sub_1425CF980[]; extern void f32f_sub_1425CF980(void*, const char*, i32, i32);
void sub_1425CF980() { if (g32p_sub_1425CF980) f32f_sub_1425CF980(g32p_sub_1425CF980, g32f_sub_1425CF980, -2, 0); }

} // namespace wow
