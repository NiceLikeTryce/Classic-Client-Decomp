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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gt190_sub_1402931C0; extern void fv190_sub_1402931C0(void*); extern void ff190_sub_1402931C0(void*, u8*, i32, u64);
void sub_1402931C0(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1402931C0(n->val); ff190_sub_1402931C0(n, &gt190_sub_1402931C0, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8150; extern void fv190_sub_1406E8150(void*); extern void ff190_sub_1406E8150(void*, u8*, i32, u64);
void sub_1406E8150(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8150(n->val); ff190_sub_1406E8150(n, &gt190_sub_1406E8150, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8210; extern void fv190_sub_1406E8210(void*); extern void ff190_sub_1406E8210(void*, u8*, i32, u64);
void sub_1406E8210(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8210(n->val); ff190_sub_1406E8210(n, &gt190_sub_1406E8210, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E82D0; extern void fv190_sub_1406E82D0(void*); extern void ff190_sub_1406E82D0(void*, u8*, i32, u64);
void sub_1406E82D0(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E82D0(n->val); ff190_sub_1406E82D0(n, &gt190_sub_1406E82D0, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8390; extern void fv190_sub_1406E8390(void*); extern void ff190_sub_1406E8390(void*, u8*, i32, u64);
void sub_1406E8390(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8390(n->val); ff190_sub_1406E8390(n, &gt190_sub_1406E8390, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8450; extern void fv190_sub_1406E8450(void*); extern void ff190_sub_1406E8450(void*, u8*, i32, u64);
void sub_1406E8450(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8450(n->val); ff190_sub_1406E8450(n, &gt190_sub_1406E8450, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8510; extern void fv190_sub_1406E8510(void*); extern void ff190_sub_1406E8510(void*, u8*, i32, u64);
void sub_1406E8510(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8510(n->val); ff190_sub_1406E8510(n, &gt190_sub_1406E8510, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E85D0; extern void fv190_sub_1406E85D0(void*); extern void ff190_sub_1406E85D0(void*, u8*, i32, u64);
void sub_1406E85D0(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E85D0(n->val); ff190_sub_1406E85D0(n, &gt190_sub_1406E85D0, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406E8750; extern void fv190_sub_1406E8750(void*); extern void ff190_sub_1406E8750(void*, u8*, i32, u64);
void sub_1406E8750(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406E8750(n->val); ff190_sub_1406E8750(n, &gt190_sub_1406E8750, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gt190_sub_1406F3450; extern void fv190_sub_1406F3450(void*); extern void ff190_sub_1406F3450(void*, u8*, i32, u64);
void sub_1406F3450(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_1406F3450(n->val); ff190_sub_1406F3450(n, &gt190_sub_1406F3450, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }
extern u8 gv1_sub_141354210, gv2_sub_141354210; extern void f1_sub_141354210(u32, u32); extern u64 f2_sub_141354210(void*); extern void f3_sub_141354210(void*, bool); extern void f4_sub_141354210(void*); extern void f5_sub_141354210(void*, u64);
void* sub_141354210(S125b* self, u32 flags) { self->vtbl = &gv1_sub_141354210; f1_sub_141354210(self->f18, 0); if (self->f20) { if (f2_sub_141354210(self->f20)) f3_sub_141354210(self->f20, true); f4_sub_141354210(self->f20); self->f20 = nullptr; } self->vtbl = &gv2_sub_141354210; if (flags & 1) f5_sub_141354210(self, 0x30); return self; }
extern u8 gt190_sub_141C37520; extern void fv190_sub_141C37520(void*); extern void ff190_sub_141C37520(void*, u8*, i32, u64);
void sub_141C37520(HT190* ht) { if (ht->buckets) { for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fv190_sub_141C37520(n->val); ff190_sub_141C37520(n, &gt190_sub_141C37520, -6, 0); n = nx; } ht->buckets[i] = nullptr; } } ht->count = 0; }

} // namespace wow
