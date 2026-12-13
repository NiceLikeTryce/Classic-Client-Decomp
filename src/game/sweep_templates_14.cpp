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

extern void fa_sub_1422D5E90(); extern void fb_sub_1422D5E90(); extern void c78_sub_1422D5E90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D5E90(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D5E90(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D5E90, (void*)&fa_sub_1422D5E90, 0, a5); }
extern void fa_sub_1422D61C0(); extern void fb_sub_1422D61C0(); extern void c78_sub_1422D61C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D61C0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D61C0(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D61C0, (void*)&fa_sub_1422D61C0, 0, a5); }
extern void fa_sub_1422D6490(); extern void fb_sub_1422D6490(); extern void c78_sub_1422D6490(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6490(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D6490(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D6490, (void*)&fa_sub_1422D6490, 0, a5); }
extern void fa_sub_1422D75A0(); extern void fb_sub_1422D75A0(); extern void c78_sub_1422D75A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D75A0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D75A0(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D75A0, (void*)&fa_sub_1422D75A0, 0, a5); }
extern void fa_sub_1422D7920(); extern void fb_sub_1422D7920(); extern void c78_sub_1422D7920(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7920(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7920(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D7920, (void*)&fa_sub_1422D7920, 0, a5); }
extern void fa_sub_1422D7C50(); extern void fb_sub_1422D7C50(); extern void c78_sub_1422D7C50(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7C50(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7C50(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D7C50, (void*)&fa_sub_1422D7C50, 0, a5); }
extern void fa_sub_1422D7F80(); extern void fb_sub_1422D7F80(); extern void c78_sub_1422D7F80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7F80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7F80(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D7F80, (void*)&fa_sub_1422D7F80, 0, a5); }
extern void fa_sub_1422D8560(); extern void fb_sub_1422D8560(); extern void c78_sub_1422D8560(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8560(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8560(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8560, (void*)&fa_sub_1422D8560, 0, a5); }
extern void fa_sub_1422D8830(); extern void fb_sub_1422D8830(); extern void c78_sub_1422D8830(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8830(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8830(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8830, (void*)&fa_sub_1422D8830, 0, a5); }
extern void fa_sub_1422D8B60(); extern void fb_sub_1422D8B60(); extern void c78_sub_1422D8B60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8B60(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8B60(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8B60, (void*)&fa_sub_1422D8B60, 0, a5); }
extern void fa_sub_1422D8E30(); extern void fb_sub_1422D8E30(); extern void c78_sub_1422D8E30(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8E30(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8E30(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8E30, (void*)&fa_sub_1422D8E30, 0, a5); }

} // namespace wow
