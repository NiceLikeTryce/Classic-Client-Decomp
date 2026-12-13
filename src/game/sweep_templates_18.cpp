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

extern u32 gc_sub_1408F4D50;
u32 sub_1408F4D50() { static u32 sv = ++gc_sub_1408F4D50; return sv; }
extern u32 gc_sub_14093AC70;
u32 sub_14093AC70() { static u32 sv = ++gc_sub_14093AC70; return sv; }
extern u32 gc_sub_140940570;
u32 sub_140940570() { static u32 sv = ++gc_sub_140940570; return sv; }
extern u8 gn_sub_1413B47E0; extern void gf_sub_1413B47E0(); struct S_sub_1413B47E0; extern void in_sub_1413B47E0(S_sub_1413B47E0*, u8*, void(*)()); struct S_sub_1413B47E0 { u64 a[4]; S_sub_1413B47E0() { in_sub_1413B47E0(this, &gn_sub_1413B47E0, gf_sub_1413B47E0); } };
S_sub_1413B47E0* sub_1413B47E0() { static S_sub_1413B47E0 so; return &so; }
extern u8 gn_sub_14143BC40; extern void gf_sub_14143BC40(); struct S_sub_14143BC40; extern void in_sub_14143BC40(S_sub_14143BC40*, u8*, void(*)()); struct S_sub_14143BC40 { u64 a[4]; S_sub_14143BC40() { in_sub_14143BC40(this, &gn_sub_14143BC40, gf_sub_14143BC40); } };
S_sub_14143BC40* sub_14143BC40() { static S_sub_14143BC40 so; return &so; }
extern u8 gn_sub_14143BE40; extern void gf_sub_14143BE40(); struct S_sub_14143BE40; extern void in_sub_14143BE40(S_sub_14143BE40*, u8*, void(*)()); struct S_sub_14143BE40 { u64 a[4]; S_sub_14143BE40() { in_sub_14143BE40(this, &gn_sub_14143BE40, gf_sub_14143BE40); } };
S_sub_14143BE40* sub_14143BE40() { static S_sub_14143BE40 so; return &so; }
extern u8 gn_sub_141470FE0; extern void gf_sub_141470FE0(); struct S_sub_141470FE0; extern void in_sub_141470FE0(S_sub_141470FE0*, u8*, void(*)()); struct S_sub_141470FE0 { u64 a[4]; S_sub_141470FE0() { in_sub_141470FE0(this, &gn_sub_141470FE0, gf_sub_141470FE0); } };
S_sub_141470FE0* sub_141470FE0() { static S_sub_141470FE0 so; return &so; }
extern u8 gn_sub_1414710E0; extern void gf_sub_1414710E0(); struct S_sub_1414710E0; extern void in_sub_1414710E0(S_sub_1414710E0*, u8*, void(*)()); struct S_sub_1414710E0 { u64 a[4]; S_sub_1414710E0() { in_sub_1414710E0(this, &gn_sub_1414710E0, gf_sub_1414710E0); } };
S_sub_1414710E0* sub_1414710E0() { static S_sub_1414710E0 so; return &so; }
extern u8 gn_sub_1414711E0; extern void gf_sub_1414711E0(); struct S_sub_1414711E0; extern void in_sub_1414711E0(S_sub_1414711E0*, u8*, void(*)()); struct S_sub_1414711E0 { u64 a[4]; S_sub_1414711E0() { in_sub_1414711E0(this, &gn_sub_1414711E0, gf_sub_1414711E0); } };
S_sub_1414711E0* sub_1414711E0() { static S_sub_1414711E0 so; return &so; }
extern u32 gc_sub_141850540;
u32 sub_141850540() { static u32 sv = ++gc_sub_141850540; return sv; }
extern u32 gc_sub_1418B2170;
u32 sub_1418B2170() { static u32 sv = ++gc_sub_1418B2170; return sv; }
extern u32 gc_sub_1418C2D60;
u32 sub_1418C2D60() { static u32 sv = ++gc_sub_1418C2D60; return sv; }
extern u32 gc_sub_1418D3830;
u32 sub_1418D3830() { static u32 sv = ++gc_sub_1418D3830; return sv; }
extern u32 gc_sub_14242EFE0;
u32 sub_14242EFE0() { static u32 sv = ++gc_sub_14242EFE0; return sv; }
extern u32 gc_sub_142456510;
u32 sub_142456510() { static u32 sv = ++gc_sub_142456510; return sv; }

} // namespace wow
