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

extern void* f124g_sub_142373D00(u32, u32); extern u8* f124f_sub_142373D00(void*, u32, u32, u8*); extern u8 f124n_sub_142373D00(u8*); extern u8 g124_sub_142373D00;
void* sub_142373D00(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373D00(a, b); u8 tmp; row = f124f_sub_142373D00(&g124_sub_142373D00, b, 0, &tmp); b = row ? f124n_sub_142373D00(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142373D80(u32, u32); extern u8* f124f_sub_142373D80(void*, u32, u32, u8*); extern u8 f124n_sub_142373D80(u8*); extern u8 g124_sub_142373D80;
void* sub_142373D80(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373D80(a, b); u8 tmp; row = f124f_sub_142373D80(&g124_sub_142373D80, b, 0, &tmp); b = row ? f124n_sub_142373D80(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142373E00(u32, u32); extern u8* f124f_sub_142373E00(void*, u32, u32, u8*); extern u8 f124n_sub_142373E00(u8*); extern u8 g124_sub_142373E00;
void* sub_142373E00(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373E00(a, b); u8 tmp; row = f124f_sub_142373E00(&g124_sub_142373E00, b, 0, &tmp); b = row ? f124n_sub_142373E00(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142373E80(u32, u32); extern u8* f124f_sub_142373E80(void*, u32, u32, u8*); extern u8 f124n_sub_142373E80(u8*); extern u8 g124_sub_142373E80;
void* sub_142373E80(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373E80(a, b); u8 tmp; row = f124f_sub_142373E80(&g124_sub_142373E80, b, 0, &tmp); b = row ? f124n_sub_142373E80(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142373F00(u32, u32); extern u8* f124f_sub_142373F00(void*, u32, u32, u8*); extern u8 f124n_sub_142373F00(u8*); extern u8 g124_sub_142373F00;
void* sub_142373F00(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373F00(a, b); u8 tmp; row = f124f_sub_142373F00(&g124_sub_142373F00, b, 0, &tmp); b = row ? f124n_sub_142373F00(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142373F80(u32, u32); extern u8* f124f_sub_142373F80(void*, u32, u32, u8*); extern u8 f124n_sub_142373F80(u8*); extern u8 g124_sub_142373F80;
void* sub_142373F80(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142373F80(a, b); u8 tmp; row = f124f_sub_142373F80(&g124_sub_142373F80, b, 0, &tmp); b = row ? f124n_sub_142373F80(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142374000(u32, u32); extern u8* f124f_sub_142374000(void*, u32, u32, u8*); extern u8 f124n_sub_142374000(u8*); extern u8 g124_sub_142374000;
void* sub_142374000(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142374000(a, b); u8 tmp; row = f124f_sub_142374000(&g124_sub_142374000, b, 0, &tmp); b = row ? f124n_sub_142374000(row + 4) : 0; } while (!res && row); return res; }
extern void* f124g_sub_142374080(u32, u32); extern u8* f124f_sub_142374080(void*, u32, u32, u8*); extern u8 f124n_sub_142374080(u8*); extern u8 g124_sub_142374080;
void* sub_142374080(u32 a, u32 b) { void* res; u8* row; do { res = f124g_sub_142374080(a, b); u8 tmp; row = f124f_sub_142374080(&g124_sub_142374080, b, 0, &tmp); b = row ? f124n_sub_142374080(row + 4) : 0; } while (!res && row); return res; }
extern N93* gh_sub_1425B6580; extern u8 gc_sub_1425B6580, gt_sub_1425B6580; extern void ur_sub_1425B6580(u8*, void*); extern void wf_sub_1425B6580(N93*, u8*, i32, u64);
void sub_1425B6580() { N93* n = gh_sub_1425B6580; while (n) { ur_sub_1425B6580(&gc_sub_1425B6580, n->val); N93* nxt = n->next; wf_sub_1425B6580(n, &gt_sub_1425B6580, -6, 0); n = nxt; } }
extern N93* gh_sub_1425B6FD0; extern u8 gc_sub_1425B6FD0, gt_sub_1425B6FD0; extern void ur_sub_1425B6FD0(u8*, void*); extern void wf_sub_1425B6FD0(N93*, u8*, i32, u64);
void sub_1425B6FD0() { N93* n = gh_sub_1425B6FD0; while (n) { ur_sub_1425B6FD0(&gc_sub_1425B6FD0, n->val); N93* nxt = n->next; wf_sub_1425B6FD0(n, &gt_sub_1425B6FD0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425BC3B0; extern u8 gc_sub_1425BC3B0, gt_sub_1425BC3B0; extern void ur_sub_1425BC3B0(u8*, void*); extern void wf_sub_1425BC3B0(N93*, u8*, i32, u64);
void sub_1425BC3B0() { N93* n = gh_sub_1425BC3B0; while (n) { ur_sub_1425BC3B0(&gc_sub_1425BC3B0, n->val); N93* nxt = n->next; wf_sub_1425BC3B0(n, &gt_sub_1425BC3B0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425BC410; extern u8 gc_sub_1425BC410, gt_sub_1425BC410; extern void ur_sub_1425BC410(u8*, void*); extern void wf_sub_1425BC410(N93*, u8*, i32, u64);
void sub_1425BC410() { N93* n = gh_sub_1425BC410; while (n) { ur_sub_1425BC410(&gc_sub_1425BC410, n->val); N93* nxt = n->next; wf_sub_1425BC410(n, &gt_sub_1425BC410, -6, 0); n = nxt; } }
extern N93* gh_sub_1425BD4E0; extern u8 gc_sub_1425BD4E0, gt_sub_1425BD4E0; extern void ur_sub_1425BD4E0(u8*, void*); extern void wf_sub_1425BD4E0(N93*, u8*, i32, u64);
void sub_1425BD4E0() { N93* n = gh_sub_1425BD4E0; while (n) { ur_sub_1425BD4E0(&gc_sub_1425BD4E0, n->val); N93* nxt = n->next; wf_sub_1425BD4E0(n, &gt_sub_1425BD4E0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425BF5F0; extern u8 gc_sub_1425BF5F0, gt_sub_1425BF5F0; extern void ur_sub_1425BF5F0(u8*, void*); extern void wf_sub_1425BF5F0(N93*, u8*, i32, u64);
void sub_1425BF5F0() { N93* n = gh_sub_1425BF5F0; while (n) { ur_sub_1425BF5F0(&gc_sub_1425BF5F0, n->val); N93* nxt = n->next; wf_sub_1425BF5F0(n, &gt_sub_1425BF5F0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C5330; extern u8 gc_sub_1425C5330, gt_sub_1425C5330; extern void ur_sub_1425C5330(u8*, void*); extern void wf_sub_1425C5330(N93*, u8*, i32, u64);
void sub_1425C5330() { N93* n = gh_sub_1425C5330; while (n) { ur_sub_1425C5330(&gc_sub_1425C5330, n->val); N93* nxt = n->next; wf_sub_1425C5330(n, &gt_sub_1425C5330, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C5560; extern u8 gc_sub_1425C5560, gt_sub_1425C5560; extern void ur_sub_1425C5560(u8*, void*); extern void wf_sub_1425C5560(N93*, u8*, i32, u64);
void sub_1425C5560() { N93* n = gh_sub_1425C5560; while (n) { ur_sub_1425C5560(&gc_sub_1425C5560, n->val); N93* nxt = n->next; wf_sub_1425C5560(n, &gt_sub_1425C5560, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C5F30; extern u8 gc_sub_1425C5F30, gt_sub_1425C5F30; extern void ur_sub_1425C5F30(u8*, void*); extern void wf_sub_1425C5F30(N93*, u8*, i32, u64);
void sub_1425C5F30() { N93* n = gh_sub_1425C5F30; while (n) { ur_sub_1425C5F30(&gc_sub_1425C5F30, n->val); N93* nxt = n->next; wf_sub_1425C5F30(n, &gt_sub_1425C5F30, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C5F90; extern u8 gc_sub_1425C5F90, gt_sub_1425C5F90; extern void ur_sub_1425C5F90(u8*, void*); extern void wf_sub_1425C5F90(N93*, u8*, i32, u64);
void sub_1425C5F90() { N93* n = gh_sub_1425C5F90; while (n) { ur_sub_1425C5F90(&gc_sub_1425C5F90, n->val); N93* nxt = n->next; wf_sub_1425C5F90(n, &gt_sub_1425C5F90, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C6970; extern u8 gc_sub_1425C6970, gt_sub_1425C6970; extern void ur_sub_1425C6970(u8*, void*); extern void wf_sub_1425C6970(N93*, u8*, i32, u64);
void sub_1425C6970() { N93* n = gh_sub_1425C6970; while (n) { ur_sub_1425C6970(&gc_sub_1425C6970, n->val); N93* nxt = n->next; wf_sub_1425C6970(n, &gt_sub_1425C6970, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C7000; extern u8 gc_sub_1425C7000, gt_sub_1425C7000; extern void ur_sub_1425C7000(u8*, void*); extern void wf_sub_1425C7000(N93*, u8*, i32, u64);
void sub_1425C7000() { N93* n = gh_sub_1425C7000; while (n) { ur_sub_1425C7000(&gc_sub_1425C7000, n->val); N93* nxt = n->next; wf_sub_1425C7000(n, &gt_sub_1425C7000, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C7280; extern u8 gc_sub_1425C7280, gt_sub_1425C7280; extern void ur_sub_1425C7280(u8*, void*); extern void wf_sub_1425C7280(N93*, u8*, i32, u64);
void sub_1425C7280() { N93* n = gh_sub_1425C7280; while (n) { ur_sub_1425C7280(&gc_sub_1425C7280, n->val); N93* nxt = n->next; wf_sub_1425C7280(n, &gt_sub_1425C7280, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C72E0; extern u8 gc_sub_1425C72E0, gt_sub_1425C72E0; extern void ur_sub_1425C72E0(u8*, void*); extern void wf_sub_1425C72E0(N93*, u8*, i32, u64);
void sub_1425C72E0() { N93* n = gh_sub_1425C72E0; while (n) { ur_sub_1425C72E0(&gc_sub_1425C72E0, n->val); N93* nxt = n->next; wf_sub_1425C72E0(n, &gt_sub_1425C72E0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C7550; extern u8 gc_sub_1425C7550, gt_sub_1425C7550; extern void ur_sub_1425C7550(u8*, void*); extern void wf_sub_1425C7550(N93*, u8*, i32, u64);
void sub_1425C7550() { N93* n = gh_sub_1425C7550; while (n) { ur_sub_1425C7550(&gc_sub_1425C7550, n->val); N93* nxt = n->next; wf_sub_1425C7550(n, &gt_sub_1425C7550, -6, 0); n = nxt; } }

} // namespace wow
