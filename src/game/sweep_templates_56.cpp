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

extern Node56* const* g56_sub_141C79510; extern u32 f56_sub_141C79510(const u8*, u64, u64, u64);
u32 sub_141C79510(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79510) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79510(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C797C0; extern u32 f56_sub_141C797C0(const u8*, u64, u64, u64);
u32 sub_141C797C0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C797C0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C797C0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79840; extern u32 f56_sub_141C79840(const u8*, u64, u64, u64);
u32 sub_141C79840(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79840) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79840(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C798C0; extern u32 f56_sub_141C798C0(const u8*, u64, u64, u64);
u32 sub_141C798C0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C798C0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C798C0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79900; extern u32 f56_sub_141C79900(const u8*, u64, u64, u64);
u32 sub_141C79900(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79900) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79900(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79980; extern u32 f56_sub_141C79980(const u8*, u64, u64, u64);
u32 sub_141C79980(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79980) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79980(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79A70; extern u32 f56_sub_141C79A70(const u8*, u64, u64, u64);
u32 sub_141C79A70(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79A70) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79A70(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79AB0; extern u32 f56_sub_141C79AB0(const u8*, u64, u64, u64);
u32 sub_141C79AB0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79AB0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79AB0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79C70; extern u32 f56_sub_141C79C70(const u8*, u64, u64, u64);
u32 sub_141C79C70(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79C70) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79C70(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79CB0; extern u32 f56_sub_141C79CB0(const u8*, u64, u64, u64);
u32 sub_141C79CB0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79CB0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79CB0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79CF0; extern u32 f56_sub_141C79CF0(const u8*, u64, u64, u64);
u32 sub_141C79CF0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79CF0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79CF0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79D30; extern u32 f56_sub_141C79D30(const u8*, u64, u64, u64);
u32 sub_141C79D30(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79D30) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79D30(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C79E70; extern u32 f56_sub_141C79E70(const u8*, u64, u64, u64);
u32 sub_141C79E70(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C79E70) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C79E70(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A0B0; extern u32 f56_sub_141C7A0B0(const u8*, u64, u64, u64);
u32 sub_141C7A0B0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A0B0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A0B0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A0F0; extern u32 f56_sub_141C7A0F0(const u8*, u64, u64, u64);
u32 sub_141C7A0F0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A0F0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A0F0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A130; extern u32 f56_sub_141C7A130(const u8*, u64, u64, u64);
u32 sub_141C7A130(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A130) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A130(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A170; extern u32 f56_sub_141C7A170(const u8*, u64, u64, u64);
u32 sub_141C7A170(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A170) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A170(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A1B0; extern u32 f56_sub_141C7A1B0(const u8*, u64, u64, u64);
u32 sub_141C7A1B0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A1B0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A1B0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A330; extern u32 f56_sub_141C7A330(const u8*, u64, u64, u64);
u32 sub_141C7A330(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A330) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A330(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A370; extern u32 f56_sub_141C7A370(const u8*, u64, u64, u64);
u32 sub_141C7A370(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A370) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A370(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A3F0; extern u32 f56_sub_141C7A3F0(const u8*, u64, u64, u64);
u32 sub_141C7A3F0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A3F0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A3F0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A4F0; extern u32 f56_sub_141C7A4F0(const u8*, u64, u64, u64);
u32 sub_141C7A4F0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A4F0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A4F0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A530; extern u32 f56_sub_141C7A530(const u8*, u64, u64, u64);
u32 sub_141C7A530(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A530) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A530(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A7B0; extern u32 f56_sub_141C7A7B0(const u8*, u64, u64, u64);
u32 sub_141C7A7B0(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A7B0) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A7B0(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7A840; extern u32 f56_sub_141C7A840(const u8*, u64, u64, u64);
u32 sub_141C7A840(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7A840) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7A840(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7AA90; extern u32 f56_sub_141C7AA90(const u8*, u64, u64, u64);
u32 sub_141C7AA90(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7AA90) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7AA90(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }
extern Node56* const* g56_sub_141C7AD50; extern u32 f56_sub_141C7AD50(const u8*, u64, u64, u64);
u32 sub_141C7AD50(const u8* p, u64 a2, u64 a3, u64 a4) { Node56* s = (Node56*)((u8*)(*g56_sub_141C7AD50) + 8); const Node56* t = p ? (const Node56*)(p + 8) : nullptr; Node56* cur = s->next; do { if (cur == t) return f56_sub_141C7AD50(p, a2, a3, a4); cur = cur->next; } while (cur != s); return 0x25; }

} // namespace wow
