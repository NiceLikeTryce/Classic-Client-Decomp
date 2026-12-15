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

extern u32 gc_sub_14093B3A0; extern i32 lk_sub_14093B3A0(void**, void*, u32, u32, u8, u8); extern void le_sub_14093B3A0(void*, void*);
i32 sub_14093B3A0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_14093B3A0; i32 r = lk_sub_14093B3A0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_14093B3A0(self, msg); return 0; } return r; }
extern u32 gc_sub_140957750; extern i32 lk_sub_140957750(void**, void*, u32, u32, u8, u8); extern void le_sub_140957750(void*, void*);
i32 sub_140957750(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957750; i32 r = lk_sub_140957750(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957750(self, msg); return 0; } return r; }
extern u32 gc_sub_140957810; extern i32 lk_sub_140957810(void**, void*, u32, u32, u8, u8); extern void le_sub_140957810(void*, void*);
i32 sub_140957810(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957810; i32 r = lk_sub_140957810(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957810(self, msg); return 0; } return r; }
extern u32 gc_sub_1409578D0; extern i32 lk_sub_1409578D0(void**, void*, u32, u32, u8, u8); extern void le_sub_1409578D0(void*, void*);
i32 sub_1409578D0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_1409578D0; i32 r = lk_sub_1409578D0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_1409578D0(self, msg); return 0; } return r; }
extern u32 gc_sub_140957990; extern i32 lk_sub_140957990(void**, void*, u32, u32, u8, u8); extern void le_sub_140957990(void*, void*);
i32 sub_140957990(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957990; i32 r = lk_sub_140957990(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957990(self, msg); return 0; } return r; }
extern u32 gc_sub_140957A50; extern i32 lk_sub_140957A50(void**, void*, u32, u32, u8, u8); extern void le_sub_140957A50(void*, void*);
i32 sub_140957A50(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957A50; i32 r = lk_sub_140957A50(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957A50(self, msg); return 0; } return r; }
extern u32 gc_sub_140957B10; extern i32 lk_sub_140957B10(void**, void*, u32, u32, u8, u8); extern void le_sub_140957B10(void*, void*);
i32 sub_140957B10(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957B10; i32 r = lk_sub_140957B10(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957B10(self, msg); return 0; } return r; }
extern u32 gc_sub_140957BD0; extern i32 lk_sub_140957BD0(void**, void*, u32, u32, u8, u8); extern void le_sub_140957BD0(void*, void*);
i32 sub_140957BD0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957BD0; i32 r = lk_sub_140957BD0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957BD0(self, msg); return 0; } return r; }
extern u32 gc_sub_140957C90; extern i32 lk_sub_140957C90(void**, void*, u32, u32, u8, u8); extern void le_sub_140957C90(void*, void*);
i32 sub_140957C90(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957C90; i32 r = lk_sub_140957C90(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957C90(self, msg); return 0; } return r; }
extern u32 gc_sub_140957D50; extern i32 lk_sub_140957D50(void**, void*, u32, u32, u8, u8); extern void le_sub_140957D50(void*, void*);
i32 sub_140957D50(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140957D50; i32 r = lk_sub_140957D50(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140957D50(self, msg); return 0; } return r; }
extern u32 gc_sub_1424513B0; extern i32 lk_sub_1424513B0(void**, void*, u32, u32, u8, u8); extern void le_sub_1424513B0(void*, void*);
i32 sub_1424513B0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_1424513B0; i32 r = lk_sub_1424513B0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_1424513B0(self, msg); return 0; } return r; }
extern u32 gc_sub_142477670; extern i32 lk_sub_142477670(void**, void*, u32, u32, u8, u8); extern void le_sub_142477670(void*, void*);
i32 sub_142477670(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_142477670; i32 r = lk_sub_142477670(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_142477670(self, msg); return 0; } return r; }
extern u32 gc_sub_14247ED20; extern i32 lk_sub_14247ED20(void**, void*, u32, u32, u8, u8); extern void le_sub_14247ED20(void*, void*);
i32 sub_14247ED20(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_14247ED20; i32 r = lk_sub_14247ED20(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_14247ED20(self, msg); return 0; } return r; }

} // namespace wow
