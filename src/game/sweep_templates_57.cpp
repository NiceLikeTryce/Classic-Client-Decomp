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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gt1_sub_14036B130, gt2_sub_14036B130; extern void ff142_sub_14036B130(void*, u8*, i32, u64);
void sub_14036B130(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_14036B130(n, &gt1_sub_14036B130, -6, 0); n = nx; } } ff142_sub_14036B130(ht->buckets, &gt2_sub_14036B130, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14047E400, gt2_sub_14047E400; extern void ff142_sub_14047E400(void*, u8*, i32, u64);
void sub_14047E400(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_14047E400(n, &gt1_sub_14047E400, -6, 0); n = nx; } } ff142_sub_14047E400(ht->buckets, &gt2_sub_14047E400, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1405AAA20, gt2_sub_1405AAA20; extern void ff142_sub_1405AAA20(void*, u8*, i32, u64);
void sub_1405AAA20(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1405AAA20(n, &gt1_sub_1405AAA20, -6, 0); n = nx; } } ff142_sub_1405AAA20(ht->buckets, &gt2_sub_1405AAA20, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1405AAAB0, gt2_sub_1405AAAB0; extern void ff142_sub_1405AAAB0(void*, u8*, i32, u64);
void sub_1405AAAB0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1405AAAB0(n, &gt1_sub_1405AAAB0, -6, 0); n = nx; } } ff142_sub_1405AAAB0(ht->buckets, &gt2_sub_1405AAAB0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406065D0, gt2_sub_1406065D0; extern void ff142_sub_1406065D0(void*, u8*, i32, u64);
void sub_1406065D0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1406065D0(n, &gt1_sub_1406065D0, -6, 0); n = nx; } } ff142_sub_1406065D0(ht->buckets, &gt2_sub_1406065D0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_140606660, gt2_sub_140606660; extern void ff142_sub_140606660(void*, u8*, i32, u64);
void sub_140606660(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_140606660(n, &gt1_sub_140606660, -6, 0); n = nx; } } ff142_sub_140606660(ht->buckets, &gt2_sub_140606660, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408606F0, gt2_sub_1408606F0; extern void ff142_sub_1408606F0(void*, u8*, i32, u64);
void sub_1408606F0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1408606F0(n, &gt1_sub_1408606F0, -6, 0); n = nx; } } ff142_sub_1408606F0(ht->buckets, &gt2_sub_1408606F0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408C0CE0, gt2_sub_1408C0CE0; extern void ff142_sub_1408C0CE0(void*, u8*, i32, u64);
void sub_1408C0CE0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1408C0CE0(n, &gt1_sub_1408C0CE0, -6, 0); n = nx; } } ff142_sub_1408C0CE0(ht->buckets, &gt2_sub_1408C0CE0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408C0D70, gt2_sub_1408C0D70; extern void ff142_sub_1408C0D70(void*, u8*, i32, u64);
void sub_1408C0D70(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1408C0D70(n, &gt1_sub_1408C0D70, -6, 0); n = nx; } } ff142_sub_1408C0D70(ht->buckets, &gt2_sub_1408C0D70, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408C0E00, gt2_sub_1408C0E00; extern void ff142_sub_1408C0E00(void*, u8*, i32, u64);
void sub_1408C0E00(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1408C0E00(n, &gt1_sub_1408C0E00, -6, 0); n = nx; } } ff142_sub_1408C0E00(ht->buckets, &gt2_sub_1408C0E00, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408DA6F0, gt2_sub_1408DA6F0; extern void ff142_sub_1408DA6F0(void*, u8*, i32, u64);
void sub_1408DA6F0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1408DA6F0(n, &gt1_sub_1408DA6F0, -6, 0); n = nx; } } ff142_sub_1408DA6F0(ht->buckets, &gt2_sub_1408DA6F0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1410ADDF0, gt2_sub_1410ADDF0; extern void ff142_sub_1410ADDF0(void*, u8*, i32, u64);
void sub_1410ADDF0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1410ADDF0(n, &gt1_sub_1410ADDF0, -6, 0); n = nx; } } ff142_sub_1410ADDF0(ht->buckets, &gt2_sub_1410ADDF0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141153180, gt2_sub_141153180; extern void ff142_sub_141153180(void*, u8*, i32, u64);
void sub_141153180(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141153180(n, &gt1_sub_141153180, -6, 0); n = nx; } } ff142_sub_141153180(ht->buckets, &gt2_sub_141153180, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141384890, gt2_sub_141384890; extern void ff142_sub_141384890(void*, u8*, i32, u64);
void sub_141384890(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141384890(n, &gt1_sub_141384890, -6, 0); n = nx; } } ff142_sub_141384890(ht->buckets, &gt2_sub_141384890, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1413DC6A0, gt2_sub_1413DC6A0; extern void ff142_sub_1413DC6A0(void*, u8*, i32, u64);
void sub_1413DC6A0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1413DC6A0(n, &gt1_sub_1413DC6A0, -6, 0); n = nx; } } ff142_sub_1413DC6A0(ht->buckets, &gt2_sub_1413DC6A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141627270, gt2_sub_141627270; extern void ff142_sub_141627270(void*, u8*, i32, u64);
void sub_141627270(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141627270(n, &gt1_sub_141627270, -6, 0); n = nx; } } ff142_sub_141627270(ht->buckets, &gt2_sub_141627270, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1416C5900, gt2_sub_1416C5900; extern void ff142_sub_1416C5900(void*, u8*, i32, u64);
void sub_1416C5900(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1416C5900(n, &gt1_sub_1416C5900, -6, 0); n = nx; } } ff142_sub_1416C5900(ht->buckets, &gt2_sub_1416C5900, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14182F890, gt2_sub_14182F890; extern void ff142_sub_14182F890(void*, u8*, i32, u64);
void sub_14182F890(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_14182F890(n, &gt1_sub_14182F890, -6, 0); n = nx; } } ff142_sub_14182F890(ht->buckets, &gt2_sub_14182F890, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14191E610, gt2_sub_14191E610; extern void ff142_sub_14191E610(void*, u8*, i32, u64);
void sub_14191E610(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_14191E610(n, &gt1_sub_14191E610, -6, 0); n = nx; } } ff142_sub_14191E610(ht->buckets, &gt2_sub_14191E610, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14191E750, gt2_sub_14191E750; extern void ff142_sub_14191E750(void*, u8*, i32, u64);
void sub_14191E750(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_14191E750(n, &gt1_sub_14191E750, -6, 0); n = nx; } } ff142_sub_14191E750(ht->buckets, &gt2_sub_14191E750, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141C08010, gt2_sub_141C08010; extern void ff142_sub_141C08010(void*, u8*, i32, u64);
void sub_141C08010(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141C08010(n, &gt1_sub_141C08010, -6, 0); n = nx; } } ff142_sub_141C08010(ht->buckets, &gt2_sub_141C08010, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141C080A0, gt2_sub_141C080A0; extern void ff142_sub_141C080A0(void*, u8*, i32, u64);
void sub_141C080A0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141C080A0(n, &gt1_sub_141C080A0, -6, 0); n = nx; } } ff142_sub_141C080A0(ht->buckets, &gt2_sub_141C080A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141C16300, gt2_sub_141C16300; extern void ff142_sub_141C16300(void*, u8*, i32, u64);
void sub_141C16300(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141C16300(n, &gt1_sub_141C16300, -6, 0); n = nx; } } ff142_sub_141C16300(ht->buckets, &gt2_sub_141C16300, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141C16390, gt2_sub_141C16390; extern void ff142_sub_141C16390(void*, u8*, i32, u64);
void sub_141C16390(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141C16390(n, &gt1_sub_141C16390, -6, 0); n = nx; } } ff142_sub_141C16390(ht->buckets, &gt2_sub_141C16390, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F33820, gt2_sub_141F33820; extern void ff142_sub_141F33820(void*, u8*, i32, u64);
void sub_141F33820(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141F33820(n, &gt1_sub_141F33820, -6, 0); n = nx; } } ff142_sub_141F33820(ht->buckets, &gt2_sub_141F33820, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F5AB80, gt2_sub_141F5AB80; extern void ff142_sub_141F5AB80(void*, u8*, i32, u64);
void sub_141F5AB80(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141F5AB80(n, &gt1_sub_141F5AB80, -6, 0); n = nx; } } ff142_sub_141F5AB80(ht->buckets, &gt2_sub_141F5AB80, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F78460, gt2_sub_141F78460; extern void ff142_sub_141F78460(void*, u8*, i32, u64);
void sub_141F78460(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141F78460(n, &gt1_sub_141F78460, -6, 0); n = nx; } } ff142_sub_141F78460(ht->buckets, &gt2_sub_141F78460, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F7BF50, gt2_sub_141F7BF50; extern void ff142_sub_141F7BF50(void*, u8*, i32, u64);
void sub_141F7BF50(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141F7BF50(n, &gt1_sub_141F7BF50, -6, 0); n = nx; } } ff142_sub_141F7BF50(ht->buckets, &gt2_sub_141F7BF50, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F7BFE0, gt2_sub_141F7BFE0; extern void ff142_sub_141F7BFE0(void*, u8*, i32, u64);
void sub_141F7BFE0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_141F7BFE0(n, &gt1_sub_141F7BFE0, -6, 0); n = nx; } } ff142_sub_141F7BFE0(ht->buckets, &gt2_sub_141F7BFE0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1421ED6F0, gt2_sub_1421ED6F0; extern void ff142_sub_1421ED6F0(void*, u8*, i32, u64);
void sub_1421ED6F0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1421ED6F0(n, &gt1_sub_1421ED6F0, -6, 0); n = nx; } } ff142_sub_1421ED6F0(ht->buckets, &gt2_sub_1421ED6F0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1421ED780, gt2_sub_1421ED780; extern void ff142_sub_1421ED780(void*, u8*, i32, u64);
void sub_1421ED780(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1421ED780(n, &gt1_sub_1421ED780, -6, 0); n = nx; } } ff142_sub_1421ED780(ht->buckets, &gt2_sub_1421ED780, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1421ED810, gt2_sub_1421ED810; extern void ff142_sub_1421ED810(void*, u8*, i32, u64);
void sub_1421ED810(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1421ED810(n, &gt1_sub_1421ED810, -6, 0); n = nx; } } ff142_sub_1421ED810(ht->buckets, &gt2_sub_1421ED810, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1421ED8A0, gt2_sub_1421ED8A0; extern void ff142_sub_1421ED8A0(void*, u8*, i32, u64);
void sub_1421ED8A0(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1421ED8A0(n, &gt1_sub_1421ED8A0, -6, 0); n = nx; } } ff142_sub_1421ED8A0(ht->buckets, &gt2_sub_1421ED8A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1421ED930, gt2_sub_1421ED930; extern void ff142_sub_1421ED930(void*, u8*, i32, u64);
void sub_1421ED930(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_1421ED930(n, &gt1_sub_1421ED930, -6, 0); n = nx; } } ff142_sub_1421ED930(ht->buckets, &gt2_sub_1421ED930, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_142544A50, gt2_sub_142544A50; extern void ff142_sub_142544A50(void*, u8*, i32, u64);
void sub_142544A50(HT142* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N142* n = ht->buckets[i]; while (n) { N142* nx = n->next; ff142_sub_142544A50(n, &gt1_sub_142544A50, -6, 0); n = nx; } } ff142_sub_142544A50(ht->buckets, &gt2_sub_142544A50, -6, 0); ht->buckets = nullptr; }

} // namespace wow
