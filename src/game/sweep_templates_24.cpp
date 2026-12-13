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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void fa81_sub_1422D6EE0(); extern void fb81_sub_1422D6EE0(); extern void c81_sub_1422D6EE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6EE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6EE0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D6EE0, (void*)&fa81_sub_1422D6EE0, 0, a5); }
extern void fa81_sub_1422D72C0(); extern void fb81_sub_1422D72C0(); extern void c81_sub_1422D72C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D72C0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D72C0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D72C0, (void*)&fa81_sub_1422D72C0, 0, a5); }
extern void fa81_sub_1422D7320(); extern void fb81_sub_1422D7320(); extern void c81_sub_1422D7320(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7320(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7320(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D7320, (void*)&fa81_sub_1422D7320, 0, a5); }
extern void fa81_sub_1422D8480(); extern void fb81_sub_1422D8480(); extern void c81_sub_1422D8480(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8480(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8480(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D8480, (void*)&fa81_sub_1422D8480, 0, a5); }
extern void fa81_sub_1422D86F0(); extern void fb81_sub_1422D86F0(); extern void c81_sub_1422D86F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D86F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D86F0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D86F0, (void*)&fa81_sub_1422D86F0, 0, a5); }
extern void fa81_sub_1422D95B0(); extern void fb81_sub_1422D95B0(); extern void c81_sub_1422D95B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D95B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D95B0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D95B0, (void*)&fa81_sub_1422D95B0, 0, a5); }

} // namespace wow
