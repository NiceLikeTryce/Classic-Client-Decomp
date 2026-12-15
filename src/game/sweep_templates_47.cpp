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

extern void fm18_sub_1402A8F90(void*, u32, u32);
void sub_1402A8F90(u8* a, u8* b) { fm18_sub_1402A8F90(*reinterpret_cast<void**>(a + 0x10), 7, *reinterpret_cast<u32*>(b + 0x20)); }
extern void fm18_sub_1402A8FB0(void*, u32, u32);
void sub_1402A8FB0(u8* a, u8* b) { fm18_sub_1402A8FB0(*reinterpret_cast<void**>(a + 0x10), 6, *reinterpret_cast<u32*>(b + 0x20)); }
extern void fm18_sub_1402A8FD0(void*, u32, u32);
void sub_1402A8FD0(u8* a, u8* b) { fm18_sub_1402A8FD0(*reinterpret_cast<void**>(a + 0x10), 3, *reinterpret_cast<u32*>(b + 0x20)); }
extern void frdx_sub_140461FB0(void*, u8*);
void sub_140461FB0(void* a, u8* b) { frdx_sub_140461FB0(a, b + (-0x1d50)); }
extern void frdx_sub_140461FE0(void*, u8*);
void sub_140461FE0(void* a, u8* b) { frdx_sub_140461FE0(a, b + (-0x1d50)); }
extern void frdx_sub_140461FF0(void*, u8*);
void sub_140461FF0(void* a, u8* b) { frdx_sub_140461FF0(a, b + (-0xfc8)); }
extern void frdx_sub_140462020(void*, u8*);
void sub_140462020(void* a, u8* b) { frdx_sub_140462020(a, b + (-0xfc8)); }
extern void frdx_sub_140462580(void*, u8*);
void sub_140462580(void* a, u8* b) { frdx_sub_140462580(a, b + (-0x1d50)); }
extern void f40a_sub_1408F5E00(void*); extern void f40b_sub_1408F5E00(void*, void*, u32); extern u8 g40_sub_1408F5E00;
void sub_1408F5E00(void* p) { f40a_sub_1408F5E00(p); f40b_sub_1408F5E00(p, &g40_sub_1408F5E00, 3); }
extern void f40a_sub_140957E50(void*); extern void f40b_sub_140957E50(void*, void*, u32); extern u8 g40_sub_140957E50;
void sub_140957E50(void* p) { f40a_sub_140957E50(p); f40b_sub_140957E50(p, &g40_sub_140957E50, 0x22); }
extern void f40a_sub_140957E80(void*); extern void f40b_sub_140957E80(void*, void*, u32); extern u8 g40_sub_140957E80;
void sub_140957E80(void* p) { f40a_sub_140957E80(p); f40b_sub_140957E80(p, &g40_sub_140957E80, 0x18); }
extern void f40a_sub_140957EB0(void*); extern void f40b_sub_140957EB0(void*, void*, u32); extern u8 g40_sub_140957EB0;
void sub_140957EB0(void* p) { f40a_sub_140957EB0(p); f40b_sub_140957EB0(p, &g40_sub_140957EB0, 5); }
extern void f40a_sub_140A12DE0(void*); extern void f40b_sub_140A12DE0(void*, void*, u32); extern u8 g40_sub_140A12DE0;
void sub_140A12DE0(void* p) { f40a_sub_140A12DE0(p); f40b_sub_140A12DE0(p, &g40_sub_140A12DE0, 4); }
extern void f40a_sub_141718DE0(void*); extern void f40b_sub_141718DE0(void*, void*, u32); extern u8 g40_sub_141718DE0;
void sub_141718DE0(void* p) { f40a_sub_141718DE0(p); f40b_sub_141718DE0(p, &g40_sub_141718DE0, 0x18); }
extern void f40a_sub_141744840(void*); extern void f40b_sub_141744840(void*, void*, u32); extern u8 g40_sub_141744840;
void sub_141744840(void* p) { f40a_sub_141744840(p); f40b_sub_141744840(p, &g40_sub_141744840, 8); }
extern void f40a_sub_141855140(void*); extern void f40b_sub_141855140(void*, void*, u32); extern u8 g40_sub_141855140;
void sub_141855140(void* p) { f40a_sub_141855140(p); f40b_sub_141855140(p, &g40_sub_141855140, 0xd); }
extern void f40a_sub_1418B0570(void*); extern void f40b_sub_1418B0570(void*, void*, u32); extern u8 g40_sub_1418B0570;
void sub_1418B0570(void* p) { f40a_sub_1418B0570(p); f40b_sub_1418B0570(p, &g40_sub_1418B0570, 0x12); }
extern void f40a_sub_1418B4130(void*); extern void f40b_sub_1418B4130(void*, void*, u32); extern u8 g40_sub_1418B4130;
void sub_1418B4130(void* p) { f40a_sub_1418B4130(p); f40b_sub_1418B4130(p, &g40_sub_1418B4130, 0x1e); }
extern void f40a_sub_1418B6F50(void*); extern void f40b_sub_1418B6F50(void*, void*, u32); extern u8 g40_sub_1418B6F50;
void sub_1418B6F50(void* p) { f40a_sub_1418B6F50(p); f40b_sub_1418B6F50(p, &g40_sub_1418B6F50, 8); }
extern void f40a_sub_1418C4430(void*); extern void f40b_sub_1418C4430(void*, void*, u32); extern u8 g40_sub_1418C4430;
void sub_1418C4430(void* p) { f40a_sub_1418C4430(p); f40b_sub_1418C4430(p, &g40_sub_1418C4430, 0xa); }
extern void f40a_sub_1418D4DB0(void*); extern void f40b_sub_1418D4DB0(void*, void*, u32); extern u8 g40_sub_1418D4DB0;
void sub_1418D4DB0(void* p) { f40a_sub_1418D4DB0(p); f40b_sub_1418D4DB0(p, &g40_sub_1418D4DB0, 0xe); }
extern void f40a_sub_1418DC8D0(void*); extern void f40b_sub_1418DC8D0(void*, void*, u32); extern u8 g40_sub_1418DC8D0;
void sub_1418DC8D0(void* p) { f40a_sub_1418DC8D0(p); f40b_sub_1418DC8D0(p, &g40_sub_1418DC8D0, 0x2b); }
extern void f40a_sub_1418DDBE0(void*); extern void f40b_sub_1418DDBE0(void*, void*, u32); extern u8 g40_sub_1418DDBE0;
void sub_1418DDBE0(void* p) { f40a_sub_1418DDBE0(p); f40b_sub_1418DDBE0(p, &g40_sub_1418DDBE0, 0x2b); }
extern void f40a_sub_141A1A890(void*); extern void f40b_sub_141A1A890(void*, void*, u32); extern u8 g40_sub_141A1A890;
void sub_141A1A890(void* p) { f40a_sub_141A1A890(p); f40b_sub_141A1A890(p, &g40_sub_141A1A890, 0x48); }
extern void frdx_sub_142103970(void*, u8*);
void sub_142103970(void* a, u8* b) { frdx_sub_142103970(a, b + (0x10)); }
extern void frdx_sub_142103980(void*, u8*);
void sub_142103980(void* a, u8* b) { frdx_sub_142103980(a, b + (0x10)); }
extern void f40a_sub_1424329B0(void*); extern void f40b_sub_1424329B0(void*, void*, u32); extern u8 g40_sub_1424329B0;
void sub_1424329B0(void* p) { f40a_sub_1424329B0(p); f40b_sub_1424329B0(p, &g40_sub_1424329B0, 0xc); }
extern void f40a_sub_1424517E0(void*); extern void f40b_sub_1424517E0(void*, void*, u32); extern u8 g40_sub_1424517E0;
void sub_1424517E0(void* p) { f40a_sub_1424517E0(p); f40b_sub_1424517E0(p, &g40_sub_1424517E0, 0x3f); }
extern void f40a_sub_142457580(void*); extern void f40b_sub_142457580(void*, void*, u32); extern u8 g40_sub_142457580;
void sub_142457580(void* p) { f40a_sub_142457580(p); f40b_sub_142457580(p, &g40_sub_142457580, 0x28); }
extern void f40a_sub_142457900(void*); extern void f40b_sub_142457900(void*, void*, u32); extern u8 g40_sub_142457900;
void sub_142457900(void* p) { f40a_sub_142457900(p); f40b_sub_142457900(p, &g40_sub_142457900, 6); }
extern void f40a_sub_142458090(void*); extern void f40b_sub_142458090(void*, void*, u32); extern u8 g40_sub_142458090;
void sub_142458090(void* p) { f40a_sub_142458090(p); f40b_sub_142458090(p, &g40_sub_142458090, 0xc); }
extern void f40a_sub_142477820(void*); extern void f40b_sub_142477820(void*, void*, u32); extern u8 g40_sub_142477820;
void sub_142477820(void* p) { f40a_sub_142477820(p); f40b_sub_142477820(p, &g40_sub_142477820, 0x17); }
extern void f40a_sub_142478530(void*); extern void f40b_sub_142478530(void*, void*, u32); extern u8 g40_sub_142478530;
void sub_142478530(void* p) { f40a_sub_142478530(p); f40b_sub_142478530(p, &g40_sub_142478530, 0x21); }
extern void f40a_sub_14247E400(void*); extern void f40b_sub_14247E400(void*, void*, u32); extern u8 g40_sub_14247E400;
void sub_14247E400(void* p) { f40a_sub_14247E400(p); f40b_sub_14247E400(p, &g40_sub_14247E400, 9); }
extern void f40a_sub_14247EDE0(void*); extern void f40b_sub_14247EDE0(void*, void*, u32); extern u8 g40_sub_14247EDE0;
void sub_14247EDE0(void* p) { f40a_sub_14247EDE0(p); f40b_sub_14247EDE0(p, &g40_sub_14247EDE0, 0x13); }
extern void f40a_sub_14247F9C0(void*); extern void f40b_sub_14247F9C0(void*, void*, u32); extern u8 g40_sub_14247F9C0;
void sub_14247F9C0(void* p) { f40a_sub_14247F9C0(p); f40b_sub_14247F9C0(p, &g40_sub_14247F9C0, 0x12); }

} // namespace wow
