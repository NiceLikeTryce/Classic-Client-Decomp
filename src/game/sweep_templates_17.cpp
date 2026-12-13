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
struct N93 { u64 f0; void* val; N93* next; };
struct V99 { void** arr; u64 count; };
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u32 gc_sub_14093A3A0; extern i32 lk_sub_14093A3A0(void**, void*, u32, u32, u8, u8); extern void le_sub_14093A3A0(void*, void*);
i32 sub_14093A3A0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_14093A3A0; i32 r = lk_sub_14093A3A0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_14093A3A0(self, msg); return 0; } return r; }
extern u32 gc_sub_140956750; extern i32 lk_sub_140956750(void**, void*, u32, u32, u8, u8); extern void le_sub_140956750(void*, void*);
i32 sub_140956750(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956750; i32 r = lk_sub_140956750(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956750(self, msg); return 0; } return r; }
extern u32 gc_sub_140956810; extern i32 lk_sub_140956810(void**, void*, u32, u32, u8, u8); extern void le_sub_140956810(void*, void*);
i32 sub_140956810(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956810; i32 r = lk_sub_140956810(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956810(self, msg); return 0; } return r; }
extern u32 gc_sub_1409568D0; extern i32 lk_sub_1409568D0(void**, void*, u32, u32, u8, u8); extern void le_sub_1409568D0(void*, void*);
i32 sub_1409568D0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_1409568D0; i32 r = lk_sub_1409568D0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_1409568D0(self, msg); return 0; } return r; }
extern u32 gc_sub_140956990; extern i32 lk_sub_140956990(void**, void*, u32, u32, u8, u8); extern void le_sub_140956990(void*, void*);
i32 sub_140956990(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956990; i32 r = lk_sub_140956990(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956990(self, msg); return 0; } return r; }
extern u32 gc_sub_140956A50; extern i32 lk_sub_140956A50(void**, void*, u32, u32, u8, u8); extern void le_sub_140956A50(void*, void*);
i32 sub_140956A50(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956A50; i32 r = lk_sub_140956A50(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956A50(self, msg); return 0; } return r; }
extern u32 gc_sub_140956B10; extern i32 lk_sub_140956B10(void**, void*, u32, u32, u8, u8); extern void le_sub_140956B10(void*, void*);
i32 sub_140956B10(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956B10; i32 r = lk_sub_140956B10(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956B10(self, msg); return 0; } return r; }
extern u32 gc_sub_140956BD0; extern i32 lk_sub_140956BD0(void**, void*, u32, u32, u8, u8); extern void le_sub_140956BD0(void*, void*);
i32 sub_140956BD0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956BD0; i32 r = lk_sub_140956BD0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956BD0(self, msg); return 0; } return r; }
extern u32 gc_sub_140956C90; extern i32 lk_sub_140956C90(void**, void*, u32, u32, u8, u8); extern void le_sub_140956C90(void*, void*);
i32 sub_140956C90(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956C90; i32 r = lk_sub_140956C90(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956C90(self, msg); return 0; } return r; }
extern u32 gc_sub_140956D50; extern i32 lk_sub_140956D50(void**, void*, u32, u32, u8, u8); extern void le_sub_140956D50(void*, void*);
i32 sub_140956D50(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_140956D50; i32 r = lk_sub_140956D50(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_140956D50(self, msg); return 0; } return r; }
extern u32 gc_sub_1424503B0; extern i32 lk_sub_1424503B0(void**, void*, u32, u32, u8, u8); extern void le_sub_1424503B0(void*, void*);
i32 sub_1424503B0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_1424503B0; i32 r = lk_sub_1424503B0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_1424503B0(self, msg); return 0; } return r; }
extern u32 gc_sub_142456280; extern i32 lk_sub_142456280(void**, void*, u32, u32, u8, u8); extern void le_sub_142456280(void*, void*);
i32 sub_142456280(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_142456280; i32 r = lk_sub_142456280(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_142456280(self, msg); return 0; } return r; }
extern u32 gc_sub_142476670; extern i32 lk_sub_142476670(void**, void*, u32, u32, u8, u8); extern void le_sub_142476670(void*, void*);
i32 sub_142476670(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_142476670; i32 r = lk_sub_142476670(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_142476670(self, msg); return 0; } return r; }
extern u32 gc_sub_14247CCD0; extern i32 lk_sub_14247CCD0(void**, void*, u32, u32, u8, u8); extern void le_sub_14247CCD0(void*, void*);
i32 sub_14247CCD0(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_14247CCD0; i32 r = lk_sub_14247CCD0(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_14247CCD0(self, msg); return 0; } return r; }
extern u32 gc_sub_14247DD20; extern i32 lk_sub_14247DD20(void**, void*, u32, u32, u8, u8); extern void le_sub_14247DD20(void*, void*);
i32 sub_14247DD20(void* self, u8 flag) { void* msg = 0; static u32 sk = ++gc_sub_14247DD20; i32 r = lk_sub_14247DD20(&msg, self, sk, 1, flag, 0); if (msg) { le_sub_14247DD20(self, msg); return 0; } return r; }

} // namespace wow
