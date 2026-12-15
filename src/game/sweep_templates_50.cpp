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

extern void f14sw_sub_1403CF4D0(void*, void*);
void sub_1403CF4D0(void* a, void* b) { f14sw_sub_1403CF4D0(b, a); }
extern void f34a_sub_140431350(u8*); extern void f34b_sub_140431350(u8*);
void sub_140431350(u8* p) { f34a_sub_140431350(p + (0x1dd8)); f34b_sub_140431350(p); }
extern void f34a_sub_1404C41B0(u8*); extern void f34b_sub_1404C41B0(u8*);
void sub_1404C41B0(u8* p) { f34a_sub_1404C41B0(p + (0x2e0)); f34b_sub_1404C41B0(p); }
extern void f14sw_sub_140B95820(void*, void*);
void sub_140B95820(void* a, void* b) { f14sw_sub_140B95820(b, a); }
extern void f14sw_sub_14103F960(void*, void*);
void sub_14103F960(void* a, void* b) { f14sw_sub_14103F960(b, a); }
extern void f14sw_sub_1411D07D0(void*, void*);
void sub_1411D07D0(void* a, void* b) { f14sw_sub_1411D07D0(b, a); }
extern void f14sw_sub_141346A90(void*, void*);
void sub_141346A90(void* a, void* b) { f14sw_sub_141346A90(b, a); }
extern void f45a_sub_1414388F0(void*, u32); extern void f45b_sub_1414388F0(void*, u32);
void sub_1414388F0(void* a, u32 b) { f45a_sub_1414388F0(a, 1); f45b_sub_1414388F0(a, b); }
extern void f34a_sub_1416DFA90(u8*); extern void f34b_sub_1416DFA90(u8*);
void sub_1416DFA90(u8* p) { f34a_sub_1416DFA90(p + (0x20)); f34b_sub_1416DFA90(p); }
extern void f34a_sub_141BF4730(u8*); extern void f34b_sub_141BF4730(u8*);
void sub_141BF4730(u8* p) { f34a_sub_141BF4730(p + (0x20)); f34b_sub_141BF4730(p); }
extern void f14sw_sub_141C4E030(void*, void*);
void sub_141C4E030(void* a, void* b) { f14sw_sub_141C4E030(b, a); }
extern void f14sw_sub_141C4E040(void*, void*);
void sub_141C4E040(void* a, void* b) { f14sw_sub_141C4E040(b, a); }
extern void f14sw_sub_141C4E050(void*, void*);
void sub_141C4E050(void* a, void* b) { f14sw_sub_141C4E050(b, a); }
extern void f14sw_sub_141C4E060(void*, void*);
void sub_141C4E060(void* a, void* b) { f14sw_sub_141C4E060(b, a); }
extern void f14sw_sub_141F7B1F0(void*, void*);
void sub_141F7B1F0(void* a, void* b) { f14sw_sub_141F7B1F0(b, a); }
extern void f14sw_sub_141F7B200(void*, void*);
void sub_141F7B200(void* a, void* b) { f14sw_sub_141F7B200(b, a); }
extern void f14sw_sub_141F7B210(void*, void*);
void sub_141F7B210(void* a, void* b) { f14sw_sub_141F7B210(b, a); }
extern void f14sw_sub_1420FA850(void*, void*);
void sub_1420FA850(void* a, void* b) { f14sw_sub_1420FA850(b, a); }
extern void f14sw_sub_14220F960(void*, void*);
void sub_14220F960(void* a, void* b) { f14sw_sub_14220F960(b, a); }
extern void f14sw_sub_1423FF670(void*, void*);
void sub_1423FF670(void* a, void* b) { f14sw_sub_1423FF670(b, a); }

} // namespace wow
