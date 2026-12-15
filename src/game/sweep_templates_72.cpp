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

extern V16 g15s_sub_1401944D0, g15d_sub_1401944D0;
void sub_1401944D0() { g15d_sub_1401944D0 = g15s_sub_1401944D0; }
extern V16 g15s_sub_1401963F0, g15d_sub_1401963F0;
void sub_1401963F0() { g15d_sub_1401963F0 = g15s_sub_1401963F0; }
extern V16 g15s_sub_140196400, g15d_sub_140196400;
void sub_140196400() { g15d_sub_140196400 = g15s_sub_140196400; }
extern V16 g15s_sub_140196410, g15d_sub_140196410;
void sub_140196410() { g15d_sub_140196410 = g15s_sub_140196410; }
extern V16 g15s_sub_140196420, g15d_sub_140196420;
void sub_140196420() { g15d_sub_140196420 = g15s_sub_140196420; }
extern V16 g15s_sub_140196430, g15d_sub_140196430;
void sub_140196430() { g15d_sub_140196430 = g15s_sub_140196430; }
extern V16 g15s_sub_140196440, g15d_sub_140196440;
void sub_140196440() { g15d_sub_140196440 = g15s_sub_140196440; }
extern V16 g15s_sub_140196450, g15d_sub_140196450;
void sub_140196450() { g15d_sub_140196450 = g15s_sub_140196450; }
extern V16 g15s_sub_140196460, g15d_sub_140196460;
void sub_140196460() { g15d_sub_140196460 = g15s_sub_140196460; }
extern V16 g15s_sub_140196470, g15d_sub_140196470;
void sub_140196470() { g15d_sub_140196470 = g15s_sub_140196470; }
extern V16 g15s_sub_1401965D0, g15d_sub_1401965D0;
void sub_1401965D0() { g15d_sub_1401965D0 = g15s_sub_1401965D0; }
extern V16 g15s_sub_1401965E0, g15d_sub_1401965E0;
void sub_1401965E0() { g15d_sub_1401965E0 = g15s_sub_1401965E0; }
extern V16 g15s_sub_1401965F0, g15d_sub_1401965F0;
void sub_1401965F0() { g15d_sub_1401965F0 = g15s_sub_1401965F0; }
extern V16 g15s_sub_140196600, g15d_sub_140196600;
void sub_140196600() { g15d_sub_140196600 = g15s_sub_140196600; }
extern V16 g15s_sub_140196610, g15d_sub_140196610;
void sub_140196610() { g15d_sub_140196610 = g15s_sub_140196610; }
extern V16 g15s_sub_140196620, g15d_sub_140196620;
void sub_140196620() { g15d_sub_140196620 = g15s_sub_140196620; }
extern V16 g15s_sub_140196700, g15d_sub_140196700;
void sub_140196700() { g15d_sub_140196700 = g15s_sub_140196700; }
extern V16 g15s_sub_140196710, g15d_sub_140196710;
void sub_140196710() { g15d_sub_140196710 = g15s_sub_140196710; }
extern V16 g15s_sub_1401967F0, g15d_sub_1401967F0;
void sub_1401967F0() { g15d_sub_1401967F0 = g15s_sub_1401967F0; }
extern V16 g15s_sub_140196800, g15d_sub_140196800;
void sub_140196800() { g15d_sub_140196800 = g15s_sub_140196800; }
extern V16 g15s_sub_140196830, g15d_sub_140196830;
void sub_140196830() { g15d_sub_140196830 = g15s_sub_140196830; }
extern V16 g15s_sub_1401F65C0, g15d_sub_1401F65C0;
void sub_1401F65C0() { g15d_sub_1401F65C0 = g15s_sub_1401F65C0; }
extern void* vt15_sub_140254C30; extern void f15v_sub_140254C30(void**);
void sub_140254C30(void** p) { *p = &vt15_sub_140254C30; f15v_sub_140254C30(p); }
struct E31_sub_140273120 { u8 d[40]; };
std::int64_t sub_140273120(const E31_sub_140273120* a, const E31_sub_140273120* b) { return b - a; }
extern u64 g15a_sub_14032ED20, g15b_sub_14032ED20;
void sub_14032ED20(u64 a, u64 b) { g15a_sub_14032ED20 = a; g15b_sub_14032ED20 = b; }
extern void* vt15_sub_1403D2A80; extern void f15v_sub_1403D2A80(void**);
void sub_1403D2A80(void** p) { *p = &vt15_sub_1403D2A80; f15v_sub_1403D2A80(p); }
extern void* vt15_sub_1403D2B40; extern void f15v_sub_1403D2B40(void**);
void sub_1403D2B40(void** p) { *p = &vt15_sub_1403D2B40; f15v_sub_1403D2B40(p); }
extern void* vt15_sub_140428110; extern void f15v_sub_140428110(void**);
void sub_140428110(void** p) { *p = &vt15_sub_140428110; f15v_sub_140428110(p); }
extern void* vt15_sub_1406C5D10; extern void f15v_sub_1406C5D10(void**);
void sub_1406C5D10(void** p) { *p = &vt15_sub_1406C5D10; f15v_sub_1406C5D10(p); }
extern void* vt15_sub_1406C5D20; extern void f15v_sub_1406C5D20(void**);
void sub_1406C5D20(void** p) { *p = &vt15_sub_1406C5D20; f15v_sub_1406C5D20(p); }
extern void* vt15_sub_1406C5D30; extern void f15v_sub_1406C5D30(void**);
void sub_1406C5D30(void** p) { *p = &vt15_sub_1406C5D30; f15v_sub_1406C5D30(p); }
extern void* vt15_sub_1406C5D40; extern void f15v_sub_1406C5D40(void**);
void sub_1406C5D40(void** p) { *p = &vt15_sub_1406C5D40; f15v_sub_1406C5D40(p); }
extern void f31r_sub_1409841D0(u8*, u8*);
void sub_1409841D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x60; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409841D0(o, d); }
extern void f31r_sub_1409841F0(u8*, u8*);
void sub_1409841F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xa4; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409841F0(o, d); }
extern void f31r_sub_140984210(u8*, u8*);
void sub_140984210(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xca; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984210(o, d); }
extern void f31r_sub_140984310(u8*, u8*);
void sub_140984310(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x58; u8* q = o + 0x158; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984310(o, d); }
extern void f31r_sub_1409843D0(u8*, u8*);
void sub_1409843D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x62; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409843D0(o, d); }
extern void f31r_sub_1409845B0(u8*, u8*);
void sub_1409845B0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x88; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409845B0(o, d); }
extern void f31r_sub_1409845D0(u8*, u8*);
void sub_1409845D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x85; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409845D0(o, d); }
extern void f31r_sub_1409845F0(u8*, u8*);
void sub_1409845F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x86; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409845F0(o, d); }
extern void f31r_sub_140984770(u8*, u8*);
void sub_140984770(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x5d; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984770(o, d); }
extern void f31r_sub_140984860(u8*, u8*);
void sub_140984860(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xc9; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984860(o, d); }
extern void f31r_sub_1409848D0(u8*, u8*);
void sub_1409848D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xab; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409848D0(o, d); }
extern void f31r_sub_140984B30(u8*, u8*);
void sub_140984B30(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xa1; u8* q = o + 0x158; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984B30(o, d); }
extern void f31r_sub_140984B50(u8*, u8*);
void sub_140984B50(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xa2; u8* q = o + 0x158; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984B50(o, d); }
extern void f31r_sub_140984BE0(u8*, u8*);
void sub_140984BE0(u8* o, u8* d) { *(u32*)(o + 0x128) = 0x6c; u8* q = o + 0x160; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984BE0(o, d); }
extern void f31r_sub_140984CA0(u8*, u8*);
void sub_140984CA0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x5e; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140984CA0(o, d); }
extern void f31r_sub_140985130(u8*, u8*);
void sub_140985130(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xba; u8* q = o + 0x130; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985130(o, d); }
extern void f31r_sub_140985150(u8*, u8*);
void sub_140985150(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xa9; u8* q = o + 0x120; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985150(o, d); }
extern void f31r_sub_1409852C0(u8*, u8*);
void sub_1409852C0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x96; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409852C0(o, d); }
extern void f31r_sub_1409854D0(u8*, u8*);
void sub_1409854D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x95; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409854D0(o, d); }
extern void f31r_sub_140985750(u8*, u8*);
void sub_140985750(u8* o, u8* d) { *(u32*)(o + 0x128) = 0x76; u8* q = o + 0x160; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985750(o, d); }
extern void f31r_sub_140985770(u8*, u8*);
void sub_140985770(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x5c; u8* q = o + 0xb8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985770(o, d); }
extern void f31r_sub_140985830(u8*, u8*);
void sub_140985830(u8* o, u8* d) { *(u32*)(o + 0x128) = 0xd1; u8* q = o + 0x160; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985830(o, d); }
extern void f31r_sub_1409858B0(u8*, u8*);
void sub_1409858B0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x18; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409858B0(o, d); }
extern void f31r_sub_1409858D0(u8*, u8*);
void sub_1409858D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x17; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409858D0(o, d); }
extern void f31r_sub_1409858F0(u8*, u8*);
void sub_1409858F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xc5; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409858F0(o, d); }
extern void f31r_sub_140985910(u8*, u8*);
void sub_140985910(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x4c; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985910(o, d); }
extern void f31r_sub_140985930(u8*, u8*);
void sub_140985930(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xc3; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985930(o, d); }
extern void f31r_sub_1409859B0(u8*, u8*);
void sub_1409859B0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x1d; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409859B0(o, d); }
extern void f31r_sub_1409859D0(u8*, u8*);
void sub_1409859D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 6; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409859D0(o, d); }
extern void f31r_sub_1409859F0(u8*, u8*);
void sub_1409859F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xce; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409859F0(o, d); }
extern void f31r_sub_140985A10(u8*, u8*);
void sub_140985A10(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x16; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985A10(o, d); }
extern void f31r_sub_140985A30(u8*, u8*);
void sub_140985A30(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x4e; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985A30(o, d); }
extern void f31r_sub_140985A50(u8*, u8*);
void sub_140985A50(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x20; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985A50(o, d); }
extern void f31r_sub_140985AD0(u8*, u8*);
void sub_140985AD0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x34; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985AD0(o, d); }
extern void f31r_sub_140985AF0(u8*, u8*);
void sub_140985AF0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x2f; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985AF0(o, d); }
extern void f31r_sub_140985BB0(u8*, u8*);
void sub_140985BB0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xc6; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985BB0(o, d); }
extern void f31r_sub_140985BD0(u8*, u8*);
void sub_140985BD0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x9a; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985BD0(o, d); }
extern void f31r_sub_140985BF0(u8*, u8*);
void sub_140985BF0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x46; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985BF0(o, d); }
extern void f31r_sub_140985C10(u8*, u8*);
void sub_140985C10(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xc2; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985C10(o, d); }
extern void f31r_sub_140985C30(u8*, u8*);
void sub_140985C30(u8* o, u8* d) { *(u32*)(o + 0x98) = 2; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985C30(o, d); }
extern void f31r_sub_140985D30(u8*, u8*);
void sub_140985D30(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x9d; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985D30(o, d); }
extern void f31r_sub_140985D50(u8*, u8*);
void sub_140985D50(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x43; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985D50(o, d); }
extern void f31r_sub_140985D70(u8*, u8*);
void sub_140985D70(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x44; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985D70(o, d); }
extern void f31r_sub_140985D90(u8*, u8*);
void sub_140985D90(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x45; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985D90(o, d); }
extern void f31r_sub_140985DB0(u8*, u8*);
void sub_140985DB0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x13; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985DB0(o, d); }
extern void f31r_sub_140985EB0(u8*, u8*);
void sub_140985EB0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x15; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985EB0(o, d); }
extern void f31r_sub_140985ED0(u8*, u8*);
void sub_140985ED0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x33; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985ED0(o, d); }
extern void f31r_sub_140985EF0(u8*, u8*);
void sub_140985EF0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x31; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985EF0(o, d); }
extern void f31r_sub_140985F10(u8*, u8*);
void sub_140985F10(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x32; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140985F10(o, d); }
extern void f31r_sub_140986010(u8*, u8*);
void sub_140986010(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x1b; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986010(o, d); }
extern void f31r_sub_140986030(u8*, u8*);
void sub_140986030(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x1a; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986030(o, d); }
extern void f31r_sub_140986050(u8*, u8*);
void sub_140986050(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xcd; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986050(o, d); }
extern void f31r_sub_140986070(u8*, u8*);
void sub_140986070(u8* o, u8* d) { *(u32*)(o + 0x98) = 4; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986070(o, d); }
extern void f31r_sub_140986090(u8*, u8*);
void sub_140986090(u8* o, u8* d) { *(u32*)(o + 0x98) = 3; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986090(o, d); }
extern void f31r_sub_1409860B0(u8*, u8*);
void sub_1409860B0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x41; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409860B0(o, d); }
extern void f31r_sub_1409860D0(u8*, u8*);
void sub_1409860D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xd7; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409860D0(o, d); }
extern void f31r_sub_1409860F0(u8*, u8*);
void sub_1409860F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x9b; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409860F0(o, d); }
extern void f31r_sub_140986110(u8*, u8*);
void sub_140986110(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x39; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986110(o, d); }
extern void f31r_sub_140986130(u8*, u8*);
void sub_140986130(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x37; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986130(o, d); }
extern void f31r_sub_140986150(u8*, u8*);
void sub_140986150(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x11; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986150(o, d); }
extern void f31r_sub_1409861D0(u8*, u8*);
void sub_1409861D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x12; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409861D0(o, d); }
extern void f31r_sub_1409861F0(u8*, u8*);
void sub_1409861F0(u8* o, u8* d) { *(u32*)(o + 0x98) = 8; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409861F0(o, d); }
extern void f31r_sub_140986210(u8*, u8*);
void sub_140986210(u8* o, u8* d) { *(u32*)(o + 0x98) = 9; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986210(o, d); }
extern void f31r_sub_140986230(u8*, u8*);
void sub_140986230(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xe; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986230(o, d); }
extern void f31r_sub_140986330(u8*, u8*);
void sub_140986330(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xd9; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986330(o, d); }
extern void f31r_sub_140986350(u8*, u8*);
void sub_140986350(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x38; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986350(o, d); }
extern void f31r_sub_140986370(u8*, u8*);
void sub_140986370(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x9f; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986370(o, d); }
extern void f31r_sub_140986530(u8*, u8*);
void sub_140986530(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x1f; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986530(o, d); }
extern void f31r_sub_140986550(u8*, u8*);
void sub_140986550(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x1e; u8* q = o + 0xe8; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140986550(o, d); }
extern void f31r_sub_1409865D0(u8*, u8*);
void sub_1409865D0(u8* o, u8* d) { *(u32*)(o + 0x98) = 0x55; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409865D0(o, d); }
extern void f31r_sub_140987260(u8*, u8*);
void sub_140987260(u8* o, u8* d) { *(u32*)(o + 0x98) = 0xa3; u8* q = o + 0x170; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140987260(o, d); }
extern void f31r_sub_140987320(u8*, u8*);
void sub_140987320(u8* o, u8* d) { *(u32*)(o + 0x128) = 0xd3; u8* q = o + 0x160; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_140987320(o, d); }
extern void f31r_sub_1409873A0(u8*, u8*);
void sub_1409873A0(u8* o, u8* d) { *(u32*)(o + 0x128) = 0x84; u8* q = o + 0x160; *(u8**)(d + 8) = q; *(i32*)(o + 0x70) = (i32)(q - o); f31r_sub_1409873A0(o, d); }
struct E31_sub_140AB25D0 { u8 d[80]; };
std::int64_t sub_140AB25D0(const E31_sub_140AB25D0* a, const E31_sub_140AB25D0* b) { return b - a; }
extern void* vt15_sub_1414AC900; extern void f15v_sub_1414AC900(void**);
void sub_1414AC900(void** p) { *p = &vt15_sub_1414AC900; f15v_sub_1414AC900(p); }
extern void* vt15_sub_1414AD210; extern void f15v_sub_1414AD210(void**);
void sub_1414AD210(void** p) { *p = &vt15_sub_1414AD210; f15v_sub_1414AD210(p); }
extern void* vt15_sub_14194B130; extern void f15v_sub_14194B130(void**);
void sub_14194B130(void** p) { *p = &vt15_sub_14194B130; f15v_sub_14194B130(p); }
extern void* vt15_sub_14194B140; extern void f15v_sub_14194B140(void**);
void sub_14194B140(void** p) { *p = &vt15_sub_14194B140; f15v_sub_14194B140(p); }
extern u64 g15a_sub_141A53400, g15b_sub_141A53400;
void sub_141A53400(u64 a, u64 b) { g15a_sub_141A53400 = a; g15b_sub_141A53400 = b; }
extern u64 g15a_sub_141AF49C0, g15b_sub_141AF49C0;
void sub_141AF49C0(u64 a, u64 b) { g15a_sub_141AF49C0 = a; g15b_sub_141AF49C0 = b; }
extern void* vt15_sub_141B6A3C0; extern void f15v_sub_141B6A3C0(void**);
void sub_141B6A3C0(void** p) { *p = &vt15_sub_141B6A3C0; f15v_sub_141B6A3C0(p); }
extern void* vt15_sub_141C083C0; extern void f15v_sub_141C083C0(void**);
void sub_141C083C0(void** p) { *p = &vt15_sub_141C083C0; f15v_sub_141C083C0(p); }
extern void* vt15_sub_141F7BE70; extern void f15v_sub_141F7BE70(void**);
void sub_141F7BE70(void** p) { *p = &vt15_sub_141F7BE70; f15v_sub_141F7BE70(p); }
extern void* vt15_sub_141F7BE80; extern void f15v_sub_141F7BE80(void**);
void sub_141F7BE80(void** p) { *p = &vt15_sub_141F7BE80; f15v_sub_141F7BE80(p); }
extern void* vt15_sub_141F7BE90; extern void f15v_sub_141F7BE90(void**);
void sub_141F7BE90(void** p) { *p = &vt15_sub_141F7BE90; f15v_sub_141F7BE90(p); }
extern void* vt15_sub_141F7BEA0; extern void f15v_sub_141F7BEA0(void**);
void sub_141F7BEA0(void** p) { *p = &vt15_sub_141F7BEA0; f15v_sub_141F7BEA0(p); }
extern void* vt15_sub_141F7BEB0; extern void f15v_sub_141F7BEB0(void**);
void sub_141F7BEB0(void** p) { *p = &vt15_sub_141F7BEB0; f15v_sub_141F7BEB0(p); }
extern void* vt15_sub_141F7BEC0; extern void f15v_sub_141F7BEC0(void**);
void sub_141F7BEC0(void** p) { *p = &vt15_sub_141F7BEC0; f15v_sub_141F7BEC0(p); }
extern void* vt15_sub_141F7BED0; extern void f15v_sub_141F7BED0(void**);
void sub_141F7BED0(void** p) { *p = &vt15_sub_141F7BED0; f15v_sub_141F7BED0(p); }
extern void* vt15_sub_141F7BF20; extern void f15v_sub_141F7BF20(void**);
void sub_141F7BF20(void** p) { *p = &vt15_sub_141F7BF20; f15v_sub_141F7BF20(p); }
extern void* vt15_sub_141F7BF30; extern void f15v_sub_141F7BF30(void**);
void sub_141F7BF30(void** p) { *p = &vt15_sub_141F7BF30; f15v_sub_141F7BF30(p); }
extern void* vt15_sub_141F7BF40; extern void f15v_sub_141F7BF40(void**);
void sub_141F7BF40(void** p) { *p = &vt15_sub_141F7BF40; f15v_sub_141F7BF40(p); }
extern void* vt15_sub_142151070; extern void f15v_sub_142151070(void**);
void sub_142151070(void** p) { *p = &vt15_sub_142151070; f15v_sub_142151070(p); }
extern void* vt15_sub_14220EC20; extern void f15v_sub_14220EC20(void**);
void sub_14220EC20(void** p) { *p = &vt15_sub_14220EC20; f15v_sub_14220EC20(p); }
extern void* vt15_sub_1422287B0; extern void f15v_sub_1422287B0(void**);
void sub_1422287B0(void** p) { *p = &vt15_sub_1422287B0; f15v_sub_1422287B0(p); }
extern void* vt15_sub_14225D040; extern void f15v_sub_14225D040(void**);
void sub_14225D040(void** p) { *p = &vt15_sub_14225D040; f15v_sub_14225D040(p); }
extern void* vt15_sub_14225D050; extern void f15v_sub_14225D050(void**);
void sub_14225D050(void** p) { *p = &vt15_sub_14225D050; f15v_sub_14225D050(p); }

} // namespace wow
