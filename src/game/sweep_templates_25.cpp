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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

using F49b_sub_14106F3F0 = void(*)(u64, void*); extern void* fa49b_sub_14106F3F0(Out16*);
void sub_14106F3F0(u8* p) { auto f = *reinterpret_cast<F49b_sub_14106F3F0*>(p + 0xb50); if (f) { Out16 out; f(0xe692f640a0a963aeULL, fa49b_sub_14106F3F0(&out)); } }
using F49b_sub_1410748D0 = void(*)(u64, void*); extern void* fa49b_sub_1410748D0(Out16*);
void sub_1410748D0(u8* p) { auto f = *reinterpret_cast<F49b_sub_1410748D0*>(p + 0xfe8); if (f) { Out16 out; f(0xee3b89007b13cc7aULL, fa49b_sub_1410748D0(&out)); } }
using F49b_sub_141074910 = void(*)(u64, void*); extern void* fa49b_sub_141074910(Out16*);
void sub_141074910(u8* p) { auto f = *reinterpret_cast<F49b_sub_141074910*>(p + 0xff0); if (f) { Out16 out; f(0x1dca2f33804ee84bULL, fa49b_sub_141074910(&out)); } }
using F49b_sub_141074950 = void(*)(u64, void*); extern void* fa49b_sub_141074950(Out16*);
void sub_141074950(u8* p) { auto f = *reinterpret_cast<F49b_sub_141074950*>(p + 0xff8); if (f) { Out16 out; f(0xb1f588509dc0b221ULL, fa49b_sub_141074950(&out)); } }
using F49b_sub_141076890 = void(*)(u64, void*); extern void* fa49b_sub_141076890(Out16*);
void sub_141076890(u8* p) { auto f = *reinterpret_cast<F49b_sub_141076890*>(p + 0x41f8); if (f) { Out16 out; f(0x882828fa1d07586eULL, fa49b_sub_141076890(&out)); } }
using F49b_sub_141077680 = void(*)(u64, void*); extern void* fa49b_sub_141077680(Out16*);
void sub_141077680(u8* p) { auto f = *reinterpret_cast<F49b_sub_141077680*>(p + 0x57e0); if (f) { Out16 out; f(0xe12383a684670b9aULL, fa49b_sub_141077680(&out)); } }

} // namespace wow
