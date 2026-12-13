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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gt1_sub_14028AE30, gt2_sub_14028AE30; extern void fd173_sub_14028AE30(void*); extern void ff173_sub_14028AE30(void*, u8*, i32, u64);
void sub_14028AE30(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14028AE30(n->val); ff173_sub_14028AE30(n, &gt1_sub_14028AE30, -6, 0); n = nx; } } ff173_sub_14028AE30(ht->buckets, &gt2_sub_14028AE30, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14028B090, gt2_sub_14028B090; extern void fd173_sub_14028B090(void*); extern void ff173_sub_14028B090(void*, u8*, i32, u64);
void sub_14028B090(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14028B090(n->val); ff173_sub_14028B090(n, &gt1_sub_14028B090, -6, 0); n = nx; } } ff173_sub_14028B090(ht->buckets, &gt2_sub_14028B090, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406EFDA0, gt2_sub_1406EFDA0; extern void fd173_sub_1406EFDA0(void*); extern void ff173_sub_1406EFDA0(void*, u8*, i32, u64);
void sub_1406EFDA0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406EFDA0(n->val); ff173_sub_1406EFDA0(n, &gt1_sub_1406EFDA0, -6, 0); n = nx; } } ff173_sub_1406EFDA0(ht->buckets, &gt2_sub_1406EFDA0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F0F60, gt2_sub_1406F0F60; extern void fd173_sub_1406F0F60(void*); extern void ff173_sub_1406F0F60(void*, u8*, i32, u64);
void sub_1406F0F60(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F0F60(n->val); ff173_sub_1406F0F60(n, &gt1_sub_1406F0F60, -6, 0); n = nx; } } ff173_sub_1406F0F60(ht->buckets, &gt2_sub_1406F0F60, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F22E0, gt2_sub_1406F22E0; extern void fd173_sub_1406F22E0(void*); extern void ff173_sub_1406F22E0(void*, u8*, i32, u64);
void sub_1406F22E0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F22E0(n->val); ff173_sub_1406F22E0(n, &gt1_sub_1406F22E0, -6, 0); n = nx; } } ff173_sub_1406F22E0(ht->buckets, &gt2_sub_1406F22E0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F3BF0, gt2_sub_1406F3BF0; extern void fd173_sub_1406F3BF0(void*); extern void ff173_sub_1406F3BF0(void*, u8*, i32, u64);
void sub_1406F3BF0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F3BF0(n->val); ff173_sub_1406F3BF0(n, &gt1_sub_1406F3BF0, -6, 0); n = nx; } } ff173_sub_1406F3BF0(ht->buckets, &gt2_sub_1406F3BF0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F49E0, gt2_sub_1406F49E0; extern void fd173_sub_1406F49E0(void*); extern void ff173_sub_1406F49E0(void*, u8*, i32, u64);
void sub_1406F49E0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F49E0(n->val); ff173_sub_1406F49E0(n, &gt1_sub_1406F49E0, -6, 0); n = nx; } } ff173_sub_1406F49E0(ht->buckets, &gt2_sub_1406F49E0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F5A20, gt2_sub_1406F5A20; extern void fd173_sub_1406F5A20(void*); extern void ff173_sub_1406F5A20(void*, u8*, i32, u64);
void sub_1406F5A20(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F5A20(n->val); ff173_sub_1406F5A20(n, &gt1_sub_1406F5A20, -6, 0); n = nx; } } ff173_sub_1406F5A20(ht->buckets, &gt2_sub_1406F5A20, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406F6B40, gt2_sub_1406F6B40; extern void fd173_sub_1406F6B40(void*); extern void ff173_sub_1406F6B40(void*, u8*, i32, u64);
void sub_1406F6B40(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406F6B40(n->val); ff173_sub_1406F6B40(n, &gt1_sub_1406F6B40, -6, 0); n = nx; } } ff173_sub_1406F6B40(ht->buckets, &gt2_sub_1406F6B40, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1406FB5D0, gt2_sub_1406FB5D0; extern void fd173_sub_1406FB5D0(void*); extern void ff173_sub_1406FB5D0(void*, u8*, i32, u64);
void sub_1406FB5D0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1406FB5D0(n->val); ff173_sub_1406FB5D0(n, &gt1_sub_1406FB5D0, -6, 0); n = nx; } } ff173_sub_1406FB5D0(ht->buckets, &gt2_sub_1406FB5D0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14070F6B0, gt2_sub_14070F6B0; extern void fd173_sub_14070F6B0(void*); extern void ff173_sub_14070F6B0(void*, u8*, i32, u64);
void sub_14070F6B0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14070F6B0(n->val); ff173_sub_14070F6B0(n, &gt1_sub_14070F6B0, -6, 0); n = nx; } } ff173_sub_14070F6B0(ht->buckets, &gt2_sub_14070F6B0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1408DA640, gt2_sub_1408DA640; extern void fd173_sub_1408DA640(void*); extern void ff173_sub_1408DA640(void*, u8*, i32, u64);
void sub_1408DA640(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1408DA640(n->val); ff173_sub_1408DA640(n, &gt1_sub_1408DA640, -6, 0); n = nx; } } ff173_sub_1408DA640(ht->buckets, &gt2_sub_1408DA640, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141384670, gt2_sub_141384670; extern void fd173_sub_141384670(void*); extern void ff173_sub_141384670(void*, u8*, i32, u64);
void sub_141384670(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141384670(n->val); ff173_sub_141384670(n, &gt1_sub_141384670, -6, 0); n = nx; } } ff173_sub_141384670(ht->buckets, &gt2_sub_141384670, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_1413847E0, gt2_sub_1413847E0; extern void fd173_sub_1413847E0(void*); extern void ff173_sub_1413847E0(void*, u8*, i32, u64);
void sub_1413847E0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_1413847E0(n->val); ff173_sub_1413847E0(n, &gt1_sub_1413847E0, -6, 0); n = nx; } } ff173_sub_1413847E0(ht->buckets, &gt2_sub_1413847E0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141543B50, gt2_sub_141543B50; extern void fd173_sub_141543B50(void*); extern void ff173_sub_141543B50(void*, u8*, i32, u64);
void sub_141543B50(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141543B50(n->val); ff173_sub_141543B50(n, &gt1_sub_141543B50, -6, 0); n = nx; } } ff173_sub_141543B50(ht->buckets, &gt2_sub_141543B50, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14162C3C0, gt2_sub_14162C3C0; extern void fd173_sub_14162C3C0(void*); extern void ff173_sub_14162C3C0(void*, u8*, i32, u64);
void sub_14162C3C0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14162C3C0(n->val); ff173_sub_14162C3C0(n, &gt1_sub_14162C3C0, -6, 0); n = nx; } } ff173_sub_14162C3C0(ht->buckets, &gt2_sub_14162C3C0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14167E150, gt2_sub_14167E150; extern void fd173_sub_14167E150(void*); extern void ff173_sub_14167E150(void*, u8*, i32, u64);
void sub_14167E150(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14167E150(n->val); ff173_sub_14167E150(n, &gt1_sub_14167E150, -6, 0); n = nx; } } ff173_sub_14167E150(ht->buckets, &gt2_sub_14167E150, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_14191E6A0, gt2_sub_14191E6A0; extern void fd173_sub_14191E6A0(void*); extern void ff173_sub_14191E6A0(void*, u8*, i32, u64);
void sub_14191E6A0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_14191E6A0(n->val); ff173_sub_14191E6A0(n, &gt1_sub_14191E6A0, -6, 0); n = nx; } } ff173_sub_14191E6A0(ht->buckets, &gt2_sub_14191E6A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141937230, gt2_sub_141937230; extern void fd173_sub_141937230(void*); extern void ff173_sub_141937230(void*, u8*, i32, u64);
void sub_141937230(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141937230(n->val); ff173_sub_141937230(n, &gt1_sub_141937230, -6, 0); n = nx; } } ff173_sub_141937230(ht->buckets, &gt2_sub_141937230, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141A58B20, gt2_sub_141A58B20; extern void fd173_sub_141A58B20(void*); extern void ff173_sub_141A58B20(void*, u8*, i32, u64);
void sub_141A58B20(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141A58B20(n->val); ff173_sub_141A58B20(n, &gt1_sub_141A58B20, -6, 0); n = nx; } } ff173_sub_141A58B20(ht->buckets, &gt2_sub_141A58B20, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BB0F00, gt2_sub_141BB0F00; extern void fd173_sub_141BB0F00(void*); extern void ff173_sub_141BB0F00(void*, u8*, i32, u64);
void sub_141BB0F00(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BB0F00(n->val); ff173_sub_141BB0F00(n, &gt1_sub_141BB0F00, -6, 0); n = nx; } } ff173_sub_141BB0F00(ht->buckets, &gt2_sub_141BB0F00, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BC42A0, gt2_sub_141BC42A0; extern void fd173_sub_141BC42A0(void*); extern void ff173_sub_141BC42A0(void*, u8*, i32, u64);
void sub_141BC42A0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BC42A0(n->val); ff173_sub_141BC42A0(n, &gt1_sub_141BC42A0, -6, 0); n = nx; } } ff173_sub_141BC42A0(ht->buckets, &gt2_sub_141BC42A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF1F0, gt2_sub_141BEF1F0; extern void fd173_sub_141BEF1F0(void*); extern void ff173_sub_141BEF1F0(void*, u8*, i32, u64);
void sub_141BEF1F0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF1F0(n->val); ff173_sub_141BEF1F0(n, &gt1_sub_141BEF1F0, -6, 0); n = nx; } } ff173_sub_141BEF1F0(ht->buckets, &gt2_sub_141BEF1F0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF2A0, gt2_sub_141BEF2A0; extern void fd173_sub_141BEF2A0(void*); extern void ff173_sub_141BEF2A0(void*, u8*, i32, u64);
void sub_141BEF2A0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF2A0(n->val); ff173_sub_141BEF2A0(n, &gt1_sub_141BEF2A0, -6, 0); n = nx; } } ff173_sub_141BEF2A0(ht->buckets, &gt2_sub_141BEF2A0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF430, gt2_sub_141BEF430; extern void fd173_sub_141BEF430(void*); extern void ff173_sub_141BEF430(void*, u8*, i32, u64);
void sub_141BEF430(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF430(n->val); ff173_sub_141BEF430(n, &gt1_sub_141BEF430, -6, 0); n = nx; } } ff173_sub_141BEF430(ht->buckets, &gt2_sub_141BEF430, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF4E0, gt2_sub_141BEF4E0; extern void fd173_sub_141BEF4E0(void*); extern void ff173_sub_141BEF4E0(void*, u8*, i32, u64);
void sub_141BEF4E0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF4E0(n->val); ff173_sub_141BEF4E0(n, &gt1_sub_141BEF4E0, -6, 0); n = nx; } } ff173_sub_141BEF4E0(ht->buckets, &gt2_sub_141BEF4E0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF590, gt2_sub_141BEF590; extern void fd173_sub_141BEF590(void*); extern void ff173_sub_141BEF590(void*, u8*, i32, u64);
void sub_141BEF590(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF590(n->val); ff173_sub_141BEF590(n, &gt1_sub_141BEF590, -6, 0); n = nx; } } ff173_sub_141BEF590(ht->buckets, &gt2_sub_141BEF590, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141BEF640, gt2_sub_141BEF640; extern void fd173_sub_141BEF640(void*); extern void ff173_sub_141BEF640(void*, u8*, i32, u64);
void sub_141BEF640(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141BEF640(n->val); ff173_sub_141BEF640(n, &gt1_sub_141BEF640, -6, 0); n = nx; } } ff173_sub_141BEF640(ht->buckets, &gt2_sub_141BEF640, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141C0C790, gt2_sub_141C0C790; extern void fd173_sub_141C0C790(void*); extern void ff173_sub_141C0C790(void*, u8*, i32, u64);
void sub_141C0C790(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141C0C790(n->val); ff173_sub_141C0C790(n, &gt1_sub_141C0C790, -6, 0); n = nx; } } ff173_sub_141C0C790(ht->buckets, &gt2_sub_141C0C790, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141E9DC90, gt2_sub_141E9DC90; extern void fd173_sub_141E9DC90(void*); extern void ff173_sub_141E9DC90(void*, u8*, i32, u64);
void sub_141E9DC90(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141E9DC90(n->val); ff173_sub_141E9DC90(n, &gt1_sub_141E9DC90, -6, 0); n = nx; } } ff173_sub_141E9DC90(ht->buckets, &gt2_sub_141E9DC90, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141EE1A50, gt2_sub_141EE1A50; extern void fd173_sub_141EE1A50(void*); extern void ff173_sub_141EE1A50(void*, u8*, i32, u64);
void sub_141EE1A50(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141EE1A50(n->val); ff173_sub_141EE1A50(n, &gt1_sub_141EE1A50, -6, 0); n = nx; } } ff173_sub_141EE1A50(ht->buckets, &gt2_sub_141EE1A50, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F2C9F0, gt2_sub_141F2C9F0; extern void fd173_sub_141F2C9F0(void*); extern void ff173_sub_141F2C9F0(void*, u8*, i32, u64);
void sub_141F2C9F0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141F2C9F0(n->val); ff173_sub_141F2C9F0(n, &gt1_sub_141F2C9F0, -6, 0); n = nx; } } ff173_sub_141F2C9F0(ht->buckets, &gt2_sub_141F2C9F0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F2CAA0, gt2_sub_141F2CAA0; extern void fd173_sub_141F2CAA0(void*); extern void ff173_sub_141F2CAA0(void*, u8*, i32, u64);
void sub_141F2CAA0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141F2CAA0(n->val); ff173_sub_141F2CAA0(n, &gt1_sub_141F2CAA0, -6, 0); n = nx; } } ff173_sub_141F2CAA0(ht->buckets, &gt2_sub_141F2CAA0, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F2CB50, gt2_sub_141F2CB50; extern void fd173_sub_141F2CB50(void*); extern void ff173_sub_141F2CB50(void*, u8*, i32, u64);
void sub_141F2CB50(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141F2CB50(n->val); ff173_sub_141F2CB50(n, &gt1_sub_141F2CB50, -6, 0); n = nx; } } ff173_sub_141F2CB50(ht->buckets, &gt2_sub_141F2CB50, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F36630, gt2_sub_141F36630; extern void fd173_sub_141F36630(void*); extern void ff173_sub_141F36630(void*, u8*, i32, u64);
void sub_141F36630(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141F36630(n->val); ff173_sub_141F36630(n, &gt1_sub_141F36630, -6, 0); n = nx; } } ff173_sub_141F36630(ht->buckets, &gt2_sub_141F36630, -6, 0); ht->buckets = nullptr; }
extern u8 gt1_sub_141F629F0, gt2_sub_141F629F0; extern void fd173_sub_141F629F0(void*); extern void ff173_sub_141F629F0(void*, u8*, i32, u64);
void sub_141F629F0(HT173* ht) { if (!ht->buckets) return; for (u64 i = 0; i < ht->cap; ++i) { N173* n = ht->buckets[i]; while (n) { N173* nx = n->next; fd173_sub_141F629F0(n->val); ff173_sub_141F629F0(n, &gt1_sub_141F629F0, -6, 0); n = nx; } } ff173_sub_141F629F0(ht->buckets, &gt2_sub_141F629F0, -6, 0); ht->buckets = nullptr; }

} // namespace wow
