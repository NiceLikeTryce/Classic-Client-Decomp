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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void fed_sub_140427960(void*); extern u8 gt_sub_140427960; extern void ffv_sub_140427960(void*, u8*, i32, u64);
void sub_140427960(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x1e8; for (; p != end; p += 0x1e8) { fed_sub_140427960(p); } if (v->cap >= 0) { ffv_sub_140427960(v->data, &gt_sub_140427960, -6, 0); v->data = nullptr; } }
extern void fed_sub_140463A40(void*); extern u8 gt_sub_140463A40; extern void ffv_sub_140463A40(void*, u8*, i32, u64);
void sub_140463A40(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x38; for (; p != end; p += 0x38) { fed_sub_140463A40(p); } if (v->cap >= 0) { ffv_sub_140463A40(v->data, &gt_sub_140463A40, -6, 0); v->data = nullptr; } }
extern void fed_sub_140470470(void*); extern u8 gt_sub_140470470; extern void ffv_sub_140470470(void*, u8*, i32, u64);
void sub_140470470(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xd0; for (; p != end; p += 0xd0) { fed_sub_140470470(p); } if (v->cap >= 0) { ffv_sub_140470470(v->data, &gt_sub_140470470, -6, 0); v->data = nullptr; } }
extern void fed_sub_140B67760(void*); extern u8 gt_sub_140B67760; extern void ffv_sub_140B67760(void*, u8*, i32, u64);
void sub_140B67760(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x5468; for (; p != end; p += 0x5468) { fed_sub_140B67760(p); } if (v->cap >= 0) { ffv_sub_140B67760(v->data, &gt_sub_140B67760, -6, 0); v->data = nullptr; } }
extern void fed_sub_140B67AB0(void*); extern u8 gt_sub_140B67AB0; extern void ffv_sub_140B67AB0(void*, u8*, i32, u64);
void sub_140B67AB0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xc8; for (; p != end; p += 0xc8) { fed_sub_140B67AB0(p); } if (v->cap >= 0) { ffv_sub_140B67AB0(v->data, &gt_sub_140B67AB0, -6, 0); v->data = nullptr; } }
extern void fed_sub_140B67DE0(void*); extern u8 gt_sub_140B67DE0; extern void ffv_sub_140B67DE0(void*, u8*, i32, u64);
void sub_140B67DE0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x78; for (; p != end; p += 0x78) { fed_sub_140B67DE0(p); } if (v->cap >= 0) { ffv_sub_140B67DE0(v->data, &gt_sub_140B67DE0, -6, 0); v->data = nullptr; } }
extern void fed_sub_140C56340(void*); extern u8 gt_sub_140C56340; extern void ffv_sub_140C56340(void*, u8*, i32, u64);
void sub_140C56340(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xc8; for (; p != end; p += 0xc8) { fed_sub_140C56340(p); } if (v->cap >= 0) { ffv_sub_140C56340(v->data, &gt_sub_140C56340, -6, 0); v->data = nullptr; } }
extern void fed_sub_140D8DA00(void*); extern u8 gt_sub_140D8DA00; extern void ffv_sub_140D8DA00(void*, u8*, i32, u64);
void sub_140D8DA00(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xe8; for (; p != end; p += 0xe8) { fed_sub_140D8DA00(p); } if (v->cap >= 0) { ffv_sub_140D8DA00(v->data, &gt_sub_140D8DA00, -6, 0); v->data = nullptr; } }
extern void fed_sub_140D8DB60(void*); extern u8 gt_sub_140D8DB60; extern void ffv_sub_140D8DB60(void*, u8*, i32, u64);
void sub_140D8DB60(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x1f0; for (; p != end; p += 0x1f0) { fed_sub_140D8DB60(p); } if (v->cap >= 0) { ffv_sub_140D8DB60(v->data, &gt_sub_140D8DB60, -6, 0); v->data = nullptr; } }
extern void fed_sub_140DE37B0(void*); extern u8 gt_sub_140DE37B0; extern void ffv_sub_140DE37B0(void*, u8*, i32, u64);
void sub_140DE37B0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x78; for (; p != end; p += 0x78) { fed_sub_140DE37B0(p); } if (v->cap >= 0) { ffv_sub_140DE37B0(v->data, &gt_sub_140DE37B0, -6, 0); v->data = nullptr; } }
extern void fed_sub_140E74670(void*); extern u8 gt_sub_140E74670; extern void ffv_sub_140E74670(void*, u8*, i32, u64);
void sub_140E74670(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xd8; for (; p != end; p += 0xd8) { fed_sub_140E74670(p); } if (v->cap >= 0) { ffv_sub_140E74670(v->data, &gt_sub_140E74670, -6, 0); v->data = nullptr; } }
extern void fed_sub_140E747C0(void*); extern u8 gt_sub_140E747C0; extern void ffv_sub_140E747C0(void*, u8*, i32, u64);
void sub_140E747C0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0xd0; for (; p != end; p += 0xd0) { fed_sub_140E747C0(p); } if (v->cap >= 0) { ffv_sub_140E747C0(v->data, &gt_sub_140E747C0, -6, 0); v->data = nullptr; } }
extern void fed_sub_140FCBF30(void*); extern u8 gt_sub_140FCBF30; extern void ffv_sub_140FCBF30(void*, u8*, i32, u64);
void sub_140FCBF30(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x88; for (; p != end; p += 0x88) { fed_sub_140FCBF30(p); } if (v->cap >= 0) { ffv_sub_140FCBF30(v->data, &gt_sub_140FCBF30, -6, 0); v->data = nullptr; } }
extern void fed_sub_141BE61C0(void*); extern u8 gt_sub_141BE61C0; extern void ffv_sub_141BE61C0(void*, u8*, i32, u64);
void sub_141BE61C0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x1b8; for (; p != end; p += 0x1b8) { fed_sub_141BE61C0(p); } if (v->cap >= 0) { ffv_sub_141BE61C0(v->data, &gt_sub_141BE61C0, -6, 0); v->data = nullptr; } }
extern void fed_sub_141BE9C30(void*); extern u8 gt_sub_141BE9C30; extern void ffv_sub_141BE9C30(void*, u8*, i32, u64);
void sub_141BE9C30(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x3f8; for (; p != end; p += 0x3f8) { fed_sub_141BE9C30(p); } if (v->cap >= 0) { ffv_sub_141BE9C30(v->data, &gt_sub_141BE9C30, -6, 0); v->data = nullptr; } }
extern void fed_sub_141BE9CA0(void*); extern u8 gt_sub_141BE9CA0; extern void ffv_sub_141BE9CA0(void*, u8*, i32, u64);
void sub_141BE9CA0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x98; for (; p != end; p += 0x98) { fed_sub_141BE9CA0(p); } if (v->cap >= 0) { ffv_sub_141BE9CA0(v->data, &gt_sub_141BE9CA0, -6, 0); v->data = nullptr; } }
extern void fed_sub_141E99D90(void*); extern u8 gt_sub_141E99D90; extern void ffv_sub_141E99D90(void*, u8*, i32, u64);
void sub_141E99D90(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x350; for (; p != end; p += 0x350) { fed_sub_141E99D90(p); } if (v->cap >= 0) { ffv_sub_141E99D90(v->data, &gt_sub_141E99D90, -6, 0); v->data = nullptr; } }
extern void fed_sub_141FC17F0(void*); extern u8 gt_sub_141FC17F0; extern void ffv_sub_141FC17F0(void*, u8*, i32, u64);
void sub_141FC17F0(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x2a0; for (; p != end; p += 0x2a0) { fed_sub_141FC17F0(p); } if (v->cap >= 0) { ffv_sub_141FC17F0(v->data, &gt_sub_141FC17F0, -6, 0); v->data = nullptr; } }
extern void fed_sub_1424E2D60(void*); extern u8 gt_sub_1424E2D60; extern void ffv_sub_1424E2D60(void*, u8*, i32, u64);
void sub_1424E2D60(Vec109* v) { u8* p = v->data; u8* end = p + v->count * 0x4b0; for (; p != end; p += 0x4b0) { fed_sub_1424E2D60(p); } if (v->cap >= 0) { ffv_sub_1424E2D60(v->data, &gt_sub_1424E2D60, -6, 0); v->data = nullptr; } }

} // namespace wow
