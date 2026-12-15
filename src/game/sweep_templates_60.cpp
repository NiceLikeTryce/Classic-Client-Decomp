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

extern void f62a_sub_1413B9E60(void*, const void*); extern void f62b_sub_1413B9E60(void*, u32); extern void f62c_sub_1413B9E60(void*, u32); extern const u8 g62_sub_1413B9E60[];
void sub_1413B9E60(void* a, const u8* b) { f62a_sub_1413B9E60(a, g62_sub_1413B9E60); f62b_sub_1413B9E60(a, *(const u32*)(b + 4)); f62c_sub_1413B9E60(a, 0xfffffffd); }
extern void f62a_sub_1414784C0(void*, const void*); extern void f62b_sub_1414784C0(void*, u32); extern void f62c_sub_1414784C0(void*, u32); extern const u8 g62_sub_1414784C0[];
void sub_1414784C0(void* a, const u8* b) { f62a_sub_1414784C0(a, g62_sub_1414784C0); f62b_sub_1414784C0(a, *(const u32*)(b + 8)); f62c_sub_1414784C0(a, 0xfffffffd); }
extern void f62a_sub_1414785F0(void*, const void*); extern void f62b_sub_1414785F0(void*, u32); extern void f62c_sub_1414785F0(void*, u32); extern const u8 g62_sub_1414785F0[];
void sub_1414785F0(void* a, const u8* b) { f62a_sub_1414785F0(a, g62_sub_1414785F0); f62b_sub_1414785F0(a, *(const u32*)(b + 0xc)); f62c_sub_1414785F0(a, 0xfffffffd); }
extern void f62a_sub_141478630(void*, const void*); extern void f62b_sub_141478630(void*, u32); extern void f62c_sub_141478630(void*, u32); extern const u8 g62_sub_141478630[];
void sub_141478630(void* a, const u8* b) { f62a_sub_141478630(a, g62_sub_141478630); f62b_sub_141478630(a, *(const u32*)(b + 0xc)); f62c_sub_141478630(a, 0xfffffffd); }
extern void f62a_sub_141478670(void*, const void*); extern void f62b_sub_141478670(void*, u32); extern void f62c_sub_141478670(void*, u32); extern const u8 g62_sub_141478670[];
void sub_141478670(void* a, const u8* b) { f62a_sub_141478670(a, g62_sub_141478670); f62b_sub_141478670(a, *(const u32*)(b + 0x34)); f62c_sub_141478670(a, 0xfffffffd); }
extern void f62a_sub_1414786B0(void*, const void*); extern void f62b_sub_1414786B0(void*, u32); extern void f62c_sub_1414786B0(void*, u32); extern const u8 g62_sub_1414786B0[];
void sub_1414786B0(void* a, const u8* b) { f62a_sub_1414786B0(a, g62_sub_1414786B0); f62b_sub_1414786B0(a, *(const u32*)(b + 0x30)); f62c_sub_1414786B0(a, 0xfffffffd); }
extern void f62a_sub_1414787D0(void*, const void*); extern void f62b_sub_1414787D0(void*, u32); extern void f62c_sub_1414787D0(void*, u32); extern const u8 g62_sub_1414787D0[];
void sub_1414787D0(void* a, const u8* b) { f62a_sub_1414787D0(a, g62_sub_1414787D0); f62b_sub_1414787D0(a, *(const u32*)(b + 0x40)); f62c_sub_1414787D0(a, 0xfffffffd); }
extern void f62a_sub_141478810(void*, const void*); extern void f62b_sub_141478810(void*, u32); extern void f62c_sub_141478810(void*, u32); extern const u8 g62_sub_141478810[];
void sub_141478810(void* a, const u8* b) { f62a_sub_141478810(a, g62_sub_141478810); f62b_sub_141478810(a, *(const u32*)(b + 0x3c)); f62c_sub_141478810(a, 0xfffffffd); }
extern void f62a_sub_141478910(void*, const void*); extern void f62b_sub_141478910(void*, u32); extern void f62c_sub_141478910(void*, u32); extern const u8 g62_sub_141478910[];
void sub_141478910(void* a, const u8* b) { f62a_sub_141478910(a, g62_sub_141478910); f62b_sub_141478910(a, *(const u32*)(b + 0x50)); f62c_sub_141478910(a, 0xfffffffd); }
extern void f62a_sub_141478B10(void*, const void*); extern void f62b_sub_141478B10(void*, u32); extern void f62c_sub_141478B10(void*, u32); extern const u8 g62_sub_141478B10[];
void sub_141478B10(void* a, const u8* b) { f62a_sub_141478B10(a, g62_sub_141478B10); f62b_sub_141478B10(a, *(const u32*)(b + 8)); f62c_sub_141478B10(a, 0xfffffffd); }
extern void f62a_sub_141478B50(void*, const void*); extern void f62b_sub_141478B50(void*, u32); extern void f62c_sub_141478B50(void*, u32); extern const u8 g62_sub_141478B50[];
void sub_141478B50(void* a, const u8* b) { f62a_sub_141478B50(a, g62_sub_141478B50); f62b_sub_141478B50(a, *(const u32*)(b + 0x40)); f62c_sub_141478B50(a, 0xfffffffd); }
extern void f62a_sub_141478CA0(void*, const void*); extern void f62b_sub_141478CA0(void*, u32); extern void f62c_sub_141478CA0(void*, u32); extern const u8 g62_sub_141478CA0[];
void sub_141478CA0(void* a, const u8* b) { f62a_sub_141478CA0(a, g62_sub_141478CA0); f62b_sub_141478CA0(a, *(const u32*)(b + 8)); f62c_sub_141478CA0(a, 0xfffffffd); }
extern void f62a_sub_141478DE0(void*, const void*); extern void f62b_sub_141478DE0(void*, u32); extern void f62c_sub_141478DE0(void*, u32); extern const u8 g62_sub_141478DE0[];
void sub_141478DE0(void* a, const u8* b) { f62a_sub_141478DE0(a, g62_sub_141478DE0); f62b_sub_141478DE0(a, *(const u32*)(b + 4)); f62c_sub_141478DE0(a, 0xfffffffd); }
extern void f62a_sub_1414790E0(void*, const void*); extern void f62b_sub_1414790E0(void*, u32); extern void f62c_sub_1414790E0(void*, u32); extern const u8 g62_sub_1414790E0[];
void sub_1414790E0(void* a, const u8* b) { f62a_sub_1414790E0(a, g62_sub_1414790E0); f62b_sub_1414790E0(a, *(const u32*)(b + 0x10)); f62c_sub_1414790E0(a, 0xfffffffd); }
extern void f62a_sub_141479120(void*, const void*); extern void f62b_sub_141479120(void*, u32); extern void f62c_sub_141479120(void*, u32); extern const u8 g62_sub_141479120[];
void sub_141479120(void* a, const u8* b) { f62a_sub_141479120(a, g62_sub_141479120); f62b_sub_141479120(a, *(const u32*)(b + 0x38)); f62c_sub_141479120(a, 0xfffffffd); }
extern V78v* f78v_sub_141F29CD0();
void sub_141F29CD0(u32 a, void* b, void* c) { f78v_sub_141F29CD0()->f3(0x65446991, 3, a, b, c); }
extern V78v* f78v_sub_141F29D20();
void sub_141F29D20(u32 a, void* b, void* c) { f78v_sub_141F29D20()->f3(0x65446991, 4, a, b, c); }
extern V78v* f78v_sub_141F2A140();
void sub_141F2A140(u32 a, void* b, void* c) { f78v_sub_141F2A140()->f3(0x65446991, 7, a, b, c); }
extern V78v* f78v_sub_141F50EA0();
void sub_141F50EA0(u32 a, void* b, void* c) { f78v_sub_141F50EA0()->f3(0xdecfc01, 5, a, b, c); }
extern V78v* f78v_sub_141F50EF0();
void sub_141F50EF0(u32 a, void* b, void* c) { f78v_sub_141F50EF0()->f3(0xdecfc01, 8, a, b, c); }
extern V78v* f78v_sub_141F512A0();
void sub_141F512A0(u32 a, void* b, void* c) { f78v_sub_141F512A0()->f3(0xdecfc01, 7, a, b, c); }
extern V78v* f78v_sub_141F512F0();
void sub_141F512F0(u32 a, void* b, void* c) { f78v_sub_141F512F0()->f3(0x3fc1274d, 0xa, a, b, c); }
extern V78v* f78v_sub_141F51890();
void sub_141F51890(u32 a, void* b, void* c) { f78v_sub_141F51890()->f3(0x3fc1274d, 8, a, b, c); }
extern V78v* f78v_sub_141F518E0();
void sub_141F518E0(u32 a, void* b, void* c) { f78v_sub_141F518E0()->f3(0x3fc1274d, 7, a, b, c); }
extern V78v* f78v_sub_141F51930();
void sub_141F51930(u32 a, void* b, void* c) { f78v_sub_141F51930()->f3(0x3fc1274d, 2, a, b, c); }
extern V78v* f78v_sub_141F51980();
void sub_141F51980(u32 a, void* b, void* c) { f78v_sub_141F51980()->f3(0x3fc1274d, 1, a, b, c); }
extern V78v* f78v_sub_141F519D0();
void sub_141F519D0(u32 a, void* b, void* c) { f78v_sub_141F519D0()->f3(0x3fc1274d, 6, a, b, c); }
extern V78v* f78v_sub_141F51A20();
void sub_141F51A20(u32 a, void* b, void* c) { f78v_sub_141F51A20()->f3(0x3fc1274d, 0xb, a, b, c); }
extern V78v* f78v_sub_141F51A70();
void sub_141F51A70(u32 a, void* b, void* c) { f78v_sub_141F51A70()->f3(0x3fc1274d, 0xc, a, b, c); }
extern V78v* f78v_sub_141F51AC0();
void sub_141F51AC0(u32 a, void* b, void* c) { f78v_sub_141F51AC0()->f3(0x62da0891, 0x1e, a, b, c); }
extern V78v* f78v_sub_141F51B10();
void sub_141F51B10(u32 a, void* b, void* c) { f78v_sub_141F51B10()->f3(0x62da0891, 0x25, a, b, c); }
extern V78v* f78v_sub_141F51B60();
void sub_141F51B60(u32 a, void* b, void* c) { f78v_sub_141F51B60()->f3(0x62da0891, 0x23, a, b, c); }
extern V78v* f78v_sub_141F51BB0();
void sub_141F51BB0(u32 a, void* b, void* c) { f78v_sub_141F51BB0()->f3(0x62da0891, 0x1f, a, b, c); }
extern V78v* f78v_sub_141F51C00();
void sub_141F51C00(u32 a, void* b, void* c) { f78v_sub_141F51C00()->f3(0x62da0891, 0x22, a, b, c); }
extern V78v* f78v_sub_141F51C50();
void sub_141F51C50(u32 a, void* b, void* c) { f78v_sub_141F51C50()->f3(0x62da0891, 0x21, a, b, c); }
extern V78v* f78v_sub_141F52630();
void sub_141F52630(u32 a, void* b, void* c) { f78v_sub_141F52630()->f3(0x62da0891, 0x19, a, b, c); }
extern V78v* f78v_sub_141F52680();
void sub_141F52680(u32 a, void* b, void* c) { f78v_sub_141F52680()->f3(0x62da0891, 0x1a, a, b, c); }

} // namespace wow
