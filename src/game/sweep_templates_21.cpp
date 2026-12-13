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

extern void f187_sub_141095F70(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141095F70(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141095F70(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096030(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096030(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096030(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410960F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410960F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410960F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410961B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410961B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410961B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096270(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096270(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096270(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096330(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096330(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096330(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410963F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410963F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410963F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410964B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410964B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410964B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096570(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096570(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096570(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096630(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096630(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096630(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410966F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410966F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410966F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410967B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410967B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410967B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096870(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096870(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096870(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096930(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096930(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096930(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410969F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410969F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410969F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096AB0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096AB0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096AB0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096B70(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096B70(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096B70(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096C30(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096C30(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096C30(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096CF0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096CF0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096CF0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096DB0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096DB0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096DB0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096E70(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096E70(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096E70(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096F30(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096F30(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096F30(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141096FF0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141096FF0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141096FF0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410970B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410970B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410970B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097170(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097170(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097170(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097230(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097230(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097230(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410972F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410972F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410972F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410973B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410973B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410973B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097470(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097470(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097470(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097530(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097530(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097530(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410975F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410975F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410975F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410976B0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410976B0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410976B0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097770(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097770(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097770(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097830(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097830(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097830(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410978F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410978F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410978F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097A70(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097A70(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097A70(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097B30(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097B30(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097B30(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097BF0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097BF0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097BF0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097CB0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097CB0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097CB0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141097D70(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141097D70(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141097D70(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141098070(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141098070(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141098070(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_141098130(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_141098130(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_141098130(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }
extern void f187_sub_1410981F0(u64, u64, u64, u64, u64, u64, u32, u32, u64, u32, u32, F16, u32, u8, u8, u8, u8);
void sub_1410981F0(u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u32 a7, u32 a8, u64 a9, u32 a10, u32 a11, F16 a12, u32 a13, u8 a14, u8 a15, u8 a16, u8 a17) { f187_sub_1410981F0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }

} // namespace wow
