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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern i32 f29s_sub_1406DCE20(const char*, const char*); extern const char g29s_sub_1406DCE20[];
bool sub_1406DCE20(void*, const char* s) { return f29s_sub_1406DCE20(s, g29s_sub_1406DCE20) == 0; }
extern i32 f29s_sub_1406DCE40(const char*, const char*); extern const char g29s_sub_1406DCE40[];
bool sub_1406DCE40(void*, const char* s) { return f29s_sub_1406DCE40(s, g29s_sub_1406DCE40) == 0; }
extern i32 f29s_sub_1406DCE60(const char*, const char*); extern const char g29s_sub_1406DCE60[];
bool sub_1406DCE60(void*, const char* s) { return f29s_sub_1406DCE60(s, g29s_sub_1406DCE60) == 0; }
extern i32 f29s_sub_1406DCE80(const char*, const char*); extern const char g29s_sub_1406DCE80[];
bool sub_1406DCE80(void*, const char* s) { return f29s_sub_1406DCE80(s, g29s_sub_1406DCE80) == 0; }
extern i32 f29s_sub_1406DCEA0(const char*, const char*); extern const char g29s_sub_1406DCEA0[];
bool sub_1406DCEA0(void*, const char* s) { return f29s_sub_1406DCEA0(s, g29s_sub_1406DCEA0) == 0; }
extern i32 f29s_sub_1406DCEC0(const char*, const char*); extern const char g29s_sub_1406DCEC0[];
bool sub_1406DCEC0(void*, const char* s) { return f29s_sub_1406DCEC0(s, g29s_sub_1406DCEC0) == 0; }
extern i32 f29s_sub_1408E2A10(const char*, const char*); extern const char g29s_sub_1408E2A10[];
bool sub_1408E2A10(void*, const char* s) { return f29s_sub_1408E2A10(s, g29s_sub_1408E2A10) == 0; }
extern i32 f29s_sub_1408E7090(const char*, const char*); extern const char g29s_sub_1408E7090[];
bool sub_1408E7090(void*, const char* s) { return f29s_sub_1408E7090(s, g29s_sub_1408E7090) == 0; }
extern u32 g12b_sub_1410C5360;
bool sub_1410C5360() { return (g12b_sub_1410C5360 >> 7) & 1; }
extern u32 g12b_sub_1410C5370;
bool sub_1410C5370() { return (g12b_sub_1410C5370 >> 9) & 1; }
extern u32 g12b_sub_1410C5450;
bool sub_1410C5450() { return (g12b_sub_1410C5450 >> 0x19) & 1; }
extern u32 g12b_sub_1410C5460;
bool sub_1410C5460() { return (g12b_sub_1410C5460 >> 0x15) & 1; }
extern u32 g12b_sub_1410C5590;
bool sub_1410C5590() { return (g12b_sub_1410C5590 >> 3) & 1; }
extern u32 g12b_sub_1410C5630;
bool sub_1410C5630() { return (g12b_sub_1410C5630 >> 0x11) & 1; }
extern u32 g12b_sub_1410E02B0;
bool sub_1410E02B0() { return (g12b_sub_1410E02B0 >> 0xd) & 1; }

bool sub_14124A320(P12b<0x30>* p) { return (p->inner->f >> 6) & 1; }

bool sub_14124ACE0(P12b<0x30>* p) { return (p->inner->f >> 0xe) & 1; }

bool sub_14124ACF0(P12b<0x34>* p) { return (p->inner->f >> 6) & 1; }

bool sub_14124AD00(P12b<0x30>* p) { return (p->inner->f >> 9) & 1; }

bool sub_14124AD10(P12b<0x30>* p) { return (p->inner->f >> 0x12) & 1; }

bool sub_14124AD20(P12b<0x30>* p) { return (p->inner->f >> 0xb) & 1; }

bool sub_14124AD80(P12b<0x30>* p) { return (p->inner->f >> 3) & 1; }

bool sub_14124B2B0(P12b<0x30>* p) { return (p->inner->f >> 0x16) & 1; }

} // namespace wow
