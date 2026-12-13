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

extern u8 go_sub_140199900, gb_sub_140199900, gd_sub_140199900; extern u64 gp1_sub_140199900, gca_sub_140199900; extern u32 gl_sub_140199900, gh_sub_140199900; extern void* gp2_sub_140199900; extern i32 gn_sub_140199900; extern void in_sub_140199900(u8*); extern void ax_sub_140199900(u8*);
void sub_140199900() { u64 t = reinterpret_cast<u64>(&gb_sub_140199900) | 1ULL; gp1_sub_140199900 = t; in_sub_140199900(&go_sub_140199900); gl_sub_140199900 = 0x10; gp2_sub_140199900 = &gb_sub_140199900; gca_sub_140199900 = t; gn_sub_140199900 = -1; gh_sub_140199900 = 0x80000000u; ax_sub_140199900(&gd_sub_140199900); }
extern u8 go_sub_1401AE340, gb_sub_1401AE340, gd_sub_1401AE340; extern u64 gp1_sub_1401AE340, gca_sub_1401AE340; extern u32 gl_sub_1401AE340, gh_sub_1401AE340; extern void* gp2_sub_1401AE340; extern i32 gn_sub_1401AE340; extern void in_sub_1401AE340(u8*); extern void ax_sub_1401AE340(u8*);
void sub_1401AE340() { u64 t = reinterpret_cast<u64>(&gb_sub_1401AE340) | 1ULL; gp1_sub_1401AE340 = t; in_sub_1401AE340(&go_sub_1401AE340); gl_sub_1401AE340 = 0x10; gp2_sub_1401AE340 = &gb_sub_1401AE340; gca_sub_1401AE340 = t; gn_sub_1401AE340 = -1; gh_sub_1401AE340 = 0x80000000u; ax_sub_1401AE340(&gd_sub_1401AE340); }
extern u8 go_sub_1401CF620, gb_sub_1401CF620, gd_sub_1401CF620; extern u64 gp1_sub_1401CF620, gca_sub_1401CF620; extern u32 gl_sub_1401CF620, gh_sub_1401CF620; extern void* gp2_sub_1401CF620; extern i32 gn_sub_1401CF620; extern void in_sub_1401CF620(u8*); extern void ax_sub_1401CF620(u8*);
void sub_1401CF620() { u64 t = reinterpret_cast<u64>(&gb_sub_1401CF620) | 1ULL; gp1_sub_1401CF620 = t; in_sub_1401CF620(&go_sub_1401CF620); gl_sub_1401CF620 = 0x10; gp2_sub_1401CF620 = &gb_sub_1401CF620; gca_sub_1401CF620 = t; gn_sub_1401CF620 = -1; gh_sub_1401CF620 = 0x80000000u; ax_sub_1401CF620(&gd_sub_1401CF620); }
extern u8 go_sub_1401DCDD0, gb_sub_1401DCDD0, gd_sub_1401DCDD0; extern u64 gp1_sub_1401DCDD0, gca_sub_1401DCDD0; extern u32 gl_sub_1401DCDD0, gh_sub_1401DCDD0; extern void* gp2_sub_1401DCDD0; extern i32 gn_sub_1401DCDD0; extern void in_sub_1401DCDD0(u8*); extern void ax_sub_1401DCDD0(u8*);
void sub_1401DCDD0() { u64 t = reinterpret_cast<u64>(&gb_sub_1401DCDD0) | 1ULL; gp1_sub_1401DCDD0 = t; in_sub_1401DCDD0(&go_sub_1401DCDD0); gl_sub_1401DCDD0 = 0x10; gp2_sub_1401DCDD0 = &gb_sub_1401DCDD0; gca_sub_1401DCDD0 = t; gn_sub_1401DCDD0 = -1; gh_sub_1401DCDD0 = 0x80000000u; ax_sub_1401DCDD0(&gd_sub_1401DCDD0); }
extern u8 go_sub_1401E0E80, gb_sub_1401E0E80, gd_sub_1401E0E80; extern u64 gp1_sub_1401E0E80, gca_sub_1401E0E80; extern u32 gl_sub_1401E0E80, gh_sub_1401E0E80; extern void* gp2_sub_1401E0E80; extern i32 gn_sub_1401E0E80; extern void in_sub_1401E0E80(u8*); extern void ax_sub_1401E0E80(u8*);
void sub_1401E0E80() { u64 t = reinterpret_cast<u64>(&gb_sub_1401E0E80) | 1ULL; gp1_sub_1401E0E80 = t; in_sub_1401E0E80(&go_sub_1401E0E80); gl_sub_1401E0E80 = 0x10; gp2_sub_1401E0E80 = &gb_sub_1401E0E80; gca_sub_1401E0E80 = t; gn_sub_1401E0E80 = -1; gh_sub_1401E0E80 = 0x80000000u; ax_sub_1401E0E80(&gd_sub_1401E0E80); }
extern u8 go_sub_1401E2700, gb_sub_1401E2700, gd_sub_1401E2700; extern u64 gp1_sub_1401E2700, gca_sub_1401E2700; extern u32 gl_sub_1401E2700, gh_sub_1401E2700; extern void* gp2_sub_1401E2700; extern i32 gn_sub_1401E2700; extern void in_sub_1401E2700(u8*); extern void ax_sub_1401E2700(u8*);
void sub_1401E2700() { u64 t = reinterpret_cast<u64>(&gb_sub_1401E2700) | 1ULL; gp1_sub_1401E2700 = t; in_sub_1401E2700(&go_sub_1401E2700); gl_sub_1401E2700 = 0x10; gp2_sub_1401E2700 = &gb_sub_1401E2700; gca_sub_1401E2700 = t; gn_sub_1401E2700 = -1; gh_sub_1401E2700 = 0x80000000u; ax_sub_1401E2700(&gd_sub_1401E2700); }
extern u8 go_sub_1401E4980, gb_sub_1401E4980, gd_sub_1401E4980; extern u64 gp1_sub_1401E4980, gca_sub_1401E4980; extern u32 gl_sub_1401E4980, gh_sub_1401E4980; extern void* gp2_sub_1401E4980; extern i32 gn_sub_1401E4980; extern void in_sub_1401E4980(u8*); extern void ax_sub_1401E4980(u8*);
void sub_1401E4980() { u64 t = reinterpret_cast<u64>(&gb_sub_1401E4980) | 1ULL; gp1_sub_1401E4980 = t; in_sub_1401E4980(&go_sub_1401E4980); gl_sub_1401E4980 = 0x10; gp2_sub_1401E4980 = &gb_sub_1401E4980; gca_sub_1401E4980 = t; gn_sub_1401E4980 = -1; gh_sub_1401E4980 = 0x80000000u; ax_sub_1401E4980(&gd_sub_1401E4980); }
extern u8 go_sub_1401E5B00, gb_sub_1401E5B00, gd_sub_1401E5B00; extern u64 gp1_sub_1401E5B00, gca_sub_1401E5B00; extern u32 gl_sub_1401E5B00, gh_sub_1401E5B00; extern void* gp2_sub_1401E5B00; extern i32 gn_sub_1401E5B00; extern void in_sub_1401E5B00(u8*); extern void ax_sub_1401E5B00(u8*);
void sub_1401E5B00() { u64 t = reinterpret_cast<u64>(&gb_sub_1401E5B00) | 1ULL; gp1_sub_1401E5B00 = t; in_sub_1401E5B00(&go_sub_1401E5B00); gl_sub_1401E5B00 = 0x10; gp2_sub_1401E5B00 = &gb_sub_1401E5B00; gca_sub_1401E5B00 = t; gn_sub_1401E5B00 = -1; gh_sub_1401E5B00 = 0x80000000u; ax_sub_1401E5B00(&gd_sub_1401E5B00); }
extern u8 go_sub_1401F1CE0, gb_sub_1401F1CE0, gd_sub_1401F1CE0; extern u64 gp1_sub_1401F1CE0, gca_sub_1401F1CE0; extern u32 gl_sub_1401F1CE0, gh_sub_1401F1CE0; extern void* gp2_sub_1401F1CE0; extern i32 gn_sub_1401F1CE0; extern void in_sub_1401F1CE0(u8*); extern void ax_sub_1401F1CE0(u8*);
void sub_1401F1CE0() { u64 t = reinterpret_cast<u64>(&gb_sub_1401F1CE0) | 1ULL; gp1_sub_1401F1CE0 = t; in_sub_1401F1CE0(&go_sub_1401F1CE0); gl_sub_1401F1CE0 = 0x10; gp2_sub_1401F1CE0 = &gb_sub_1401F1CE0; gca_sub_1401F1CE0 = t; gn_sub_1401F1CE0 = -1; gh_sub_1401F1CE0 = 0x80000000u; ax_sub_1401F1CE0(&gd_sub_1401F1CE0); }
extern u8 go_sub_1401FD520, gb_sub_1401FD520, gd_sub_1401FD520; extern u64 gp1_sub_1401FD520, gca_sub_1401FD520; extern u32 gl_sub_1401FD520, gh_sub_1401FD520; extern void* gp2_sub_1401FD520; extern i32 gn_sub_1401FD520; extern void in_sub_1401FD520(u8*); extern void ax_sub_1401FD520(u8*);
void sub_1401FD520() { u64 t = reinterpret_cast<u64>(&gb_sub_1401FD520) | 1ULL; gp1_sub_1401FD520 = t; in_sub_1401FD520(&go_sub_1401FD520); gl_sub_1401FD520 = 0x10; gp2_sub_1401FD520 = &gb_sub_1401FD520; gca_sub_1401FD520 = t; gn_sub_1401FD520 = -1; gh_sub_1401FD520 = 0x80000000u; ax_sub_1401FD520(&gd_sub_1401FD520); }
extern u8 go_sub_1401FD8B0, gb_sub_1401FD8B0, gd_sub_1401FD8B0; extern u64 gp1_sub_1401FD8B0, gca_sub_1401FD8B0; extern u32 gl_sub_1401FD8B0, gh_sub_1401FD8B0; extern void* gp2_sub_1401FD8B0; extern i32 gn_sub_1401FD8B0; extern void in_sub_1401FD8B0(u8*); extern void ax_sub_1401FD8B0(u8*);
void sub_1401FD8B0() { u64 t = reinterpret_cast<u64>(&gb_sub_1401FD8B0) | 1ULL; gp1_sub_1401FD8B0 = t; in_sub_1401FD8B0(&go_sub_1401FD8B0); gl_sub_1401FD8B0 = 0x10; gp2_sub_1401FD8B0 = &gb_sub_1401FD8B0; gca_sub_1401FD8B0 = t; gn_sub_1401FD8B0 = -1; gh_sub_1401FD8B0 = 0x80000000u; ax_sub_1401FD8B0(&gd_sub_1401FD8B0); }

} // namespace wow
