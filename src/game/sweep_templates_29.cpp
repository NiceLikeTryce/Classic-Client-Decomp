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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8* f27_sub_14050207C();
void sub_14050207C(u64 v) { *reinterpret_cast<u64*>(f27_sub_14050207C() + 0x60) = v; }
extern u8* f27_sub_140502094();
void sub_140502094(u64 v) { *reinterpret_cast<u64*>(f27_sub_140502094() + 0x68) = v; }
extern u8* f27_sub_1410478F0();
void sub_1410478F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410478F0() + 0x18) = v; }
extern u8* f27_sub_141047910();
void sub_141047910(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047910() + 0x20) = v; }
extern u8* f27_sub_141047930();
void sub_141047930(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047930() + 0x28) = v; }
using F44_sub_141047AE0 = void(*)(u64, void*); extern u8* fg44_sub_141047AE0();
void sub_141047AE0() { auto f = *reinterpret_cast<F44_sub_141047AE0*>(fg44_sub_141047AE0() + 0x28); if (f) { u64 out; f(0x59bf8afa3891a291ULL, &out); } }
extern u8* f27_sub_141047DA0();
void sub_141047DA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047DA0() + 0x38) = v; }
extern u8* f27_sub_141047DC0();
void sub_141047DC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047DC0() + 0x40) = v; }
extern u8* f27_sub_141047DE0();
void sub_141047DE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047DE0() + 0x48) = v; }
extern u8* f27_sub_141047E00();
void sub_141047E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047E00() + 0x50) = v; }
extern u8* f27_sub_141047E20();
void sub_141047E20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047E20() + 0x58) = v; }
using F44_sub_141047EE0 = void(*)(u64, void*); extern u8* fg44_sub_141047EE0();
void sub_141047EE0() { auto f = *reinterpret_cast<F44_sub_141047EE0*>(fg44_sub_141047EE0() + 0x38); if (f) { u64 out; f(0xbfe0a6e63290e66ULL, &out); } }
using F44_sub_141047F10 = void(*)(u64, void*); extern u8* fg44_sub_141047F10();
void sub_141047F10() { auto f = *reinterpret_cast<F44_sub_141047F10*>(fg44_sub_141047F10() + 0x40); if (f) { u64 out; f(0xdf83284a6a117791ULL, &out); } }
using F44_sub_141047F40 = void(*)(u64, void*); extern u8* fg44_sub_141047F40();
void sub_141047F40() { auto f = *reinterpret_cast<F44_sub_141047F40*>(fg44_sub_141047F40() + 0x48); if (f) { u64 out; f(0xf39c3c6c1ff9ec01ULL, &out); } }
using F44_sub_141047F70 = void(*)(u64, void*); extern u8* fg44_sub_141047F70();
void sub_141047F70() { auto f = *reinterpret_cast<F44_sub_141047F70*>(fg44_sub_141047F70() + 0x50); if (f) { u64 out; f(0x2ec7d7bc7726ed1bULL, &out); } }
extern u8* f27_sub_141059280();
void sub_141059280(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059280() + 0x30) = v; }
using F44_sub_141059420 = void(*)(u64, void*); extern u8* fg44_sub_141059420();
void sub_141059420() { auto f = *reinterpret_cast<F44_sub_141059420*>(fg44_sub_141059420() + 0x30); if (f) { u64 out; f(0x5306e2b72354dff2ULL, &out); } }
using F38_sub_14106E470 = void(*)(u64, void*);
void sub_14106E470(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E470*>(p + 8); if (f) { u64 out; f(0x33f1b9f8e6d6c430ULL, &out); } }
using F49_sub_14106E4A0 = void(*)(u64, void*); extern void* fa49_sub_14106E4A0(void*);
void sub_14106E4A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E4A0*>(p + 0x10); if (f) { u64 out; f(0x3391558127fbb80aULL, fa49_sub_14106E4A0(&out)); } }
using F49_sub_14106E4D0 = void(*)(u64, void*); extern void* fa49_sub_14106E4D0(void*);
void sub_14106E4D0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E4D0*>(p + 0x18); if (f) { u64 out; f(0xd3b8399d93523ceaULL, fa49_sub_14106E4D0(&out)); } }
using F49_sub_14106E500 = void(*)(u64, void*); extern void* fa49_sub_14106E500(void*);
void sub_14106E500(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E500*>(p + 0x20); if (f) { u64 out; f(0x526c8f17d219b9abULL, fa49_sub_14106E500(&out)); } }
using F38_sub_14106E620 = void(*)(u64, void*);
void sub_14106E620(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E620*>(p + 0x50); if (f) { u64 out; f(0x2ec7d7bc7726ed1bULL, &out); } }
using F49_sub_14106E650 = void(*)(u64, void*); extern void* fa49_sub_14106E650(void*);
void sub_14106E650(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E650*>(p + 0x58); if (f) { u64 out; f(0x2efe45325c965188ULL, fa49_sub_14106E650(&out)); } }
extern u8 gv_sub_141D92B00, gt_sub_141D92B00; extern S110* ge_sub_141D92B00; extern void wf_sub_141D92B00(void*, u8*, i32, u64); extern void wfs_sub_141D92B00(S110*, u32); extern void ca_sub_141D92B00(u64*); extern void cb_sub_141D92B00(O110*);
void sub_141D92B00(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141D92B00; if (s != ge_sub_141D92B00 && s) { if (s->cap >= 0) { wf_sub_141D92B00(s->data, &gt_sub_141D92B00, -6, 0); } wfs_sub_141D92B00(s, 0x28); } ca_sub_141D92B00(&self->f8); cb_sub_141D92B00(self); }
extern u8 gv_sub_141DA38D0, gt_sub_141DA38D0; extern S110* ge_sub_141DA38D0; extern void wf_sub_141DA38D0(void*, u8*, i32, u64); extern void wfs_sub_141DA38D0(S110*, u32); extern void ca_sub_141DA38D0(u64*); extern void cb_sub_141DA38D0(O110*);
void sub_141DA38D0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DA38D0; if (s != ge_sub_141DA38D0 && s) { if (s->cap >= 0) { wf_sub_141DA38D0(s->data, &gt_sub_141DA38D0, -6, 0); } wfs_sub_141DA38D0(s, 0x28); } ca_sub_141DA38D0(&self->f8); cb_sub_141DA38D0(self); }
extern u8 gv_sub_141DA3B40, gt_sub_141DA3B40; extern S110* ge_sub_141DA3B40; extern void wf_sub_141DA3B40(void*, u8*, i32, u64); extern void wfs_sub_141DA3B40(S110*, u32); extern void ca_sub_141DA3B40(u64*); extern void cb_sub_141DA3B40(O110*);
void sub_141DA3B40(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DA3B40; if (s != ge_sub_141DA3B40 && s) { if (s->cap >= 0) { wf_sub_141DA3B40(s->data, &gt_sub_141DA3B40, -6, 0); } wfs_sub_141DA3B40(s, 0x28); } ca_sub_141DA3B40(&self->f8); cb_sub_141DA3B40(self); }
extern u8 gv_sub_141DD9700, gt_sub_141DD9700; extern S110* ge_sub_141DD9700; extern void wf_sub_141DD9700(void*, u8*, i32, u64); extern void wfs_sub_141DD9700(S110*, u32); extern void ca_sub_141DD9700(u64*); extern void cb_sub_141DD9700(O110*);
void sub_141DD9700(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DD9700; if (s != ge_sub_141DD9700 && s) { if (s->cap >= 0) { wf_sub_141DD9700(s->data, &gt_sub_141DD9700, -6, 0); } wfs_sub_141DD9700(s, 0x28); } ca_sub_141DD9700(&self->f8); cb_sub_141DD9700(self); }
extern u8 gv_sub_141DD97A0, gt_sub_141DD97A0; extern S110* ge_sub_141DD97A0; extern void wf_sub_141DD97A0(void*, u8*, i32, u64); extern void wfs_sub_141DD97A0(S110*, u32); extern void ca_sub_141DD97A0(u64*); extern void cb_sub_141DD97A0(O110*);
void sub_141DD97A0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DD97A0; if (s != ge_sub_141DD97A0 && s) { if (s->cap >= 0) { wf_sub_141DD97A0(s->data, &gt_sub_141DD97A0, -6, 0); } wfs_sub_141DD97A0(s, 0x28); } ca_sub_141DD97A0(&self->f8); cb_sub_141DD97A0(self); }
extern u8 gv_sub_141E3F110, gt_sub_141E3F110; extern S110* ge_sub_141E3F110; extern void wf_sub_141E3F110(void*, u8*, i32, u64); extern void wfs_sub_141E3F110(S110*, u32); extern void ca_sub_141E3F110(u64*); extern void cb_sub_141E3F110(O110*);
void sub_141E3F110(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3F110; if (s != ge_sub_141E3F110 && s) { if (s->cap >= 0) { wf_sub_141E3F110(s->data, &gt_sub_141E3F110, -6, 0); } wfs_sub_141E3F110(s, 0x28); } ca_sub_141E3F110(&self->f8); cb_sub_141E3F110(self); }
extern u8 gv_sub_141E3F4C0, gt_sub_141E3F4C0; extern S110* ge_sub_141E3F4C0; extern void wf_sub_141E3F4C0(void*, u8*, i32, u64); extern void wfs_sub_141E3F4C0(S110*, u32); extern void ca_sub_141E3F4C0(u64*); extern void cb_sub_141E3F4C0(O110*);
void sub_141E3F4C0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3F4C0; if (s != ge_sub_141E3F4C0 && s) { if (s->cap >= 0) { wf_sub_141E3F4C0(s->data, &gt_sub_141E3F4C0, -6, 0); } wfs_sub_141E3F4C0(s, 0x28); } ca_sub_141E3F4C0(&self->f8); cb_sub_141E3F4C0(self); }
extern u8 gv_sub_141E3F5C0, gt_sub_141E3F5C0; extern S110* ge_sub_141E3F5C0; extern void wf_sub_141E3F5C0(void*, u8*, i32, u64); extern void wfs_sub_141E3F5C0(S110*, u32); extern void ca_sub_141E3F5C0(u64*); extern void cb_sub_141E3F5C0(O110*);
void sub_141E3F5C0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3F5C0; if (s != ge_sub_141E3F5C0 && s) { if (s->cap >= 0) { wf_sub_141E3F5C0(s->data, &gt_sub_141E3F5C0, -6, 0); } wfs_sub_141E3F5C0(s, 0x28); } ca_sub_141E3F5C0(&self->f8); cb_sub_141E3F5C0(self); }
extern u8 gv_sub_141E3F6E0, gt_sub_141E3F6E0; extern S110* ge_sub_141E3F6E0; extern void wf_sub_141E3F6E0(void*, u8*, i32, u64); extern void wfs_sub_141E3F6E0(S110*, u32); extern void ca_sub_141E3F6E0(u64*); extern void cb_sub_141E3F6E0(O110*);
void sub_141E3F6E0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3F6E0; if (s != ge_sub_141E3F6E0 && s) { if (s->cap >= 0) { wf_sub_141E3F6E0(s->data, &gt_sub_141E3F6E0, -6, 0); } wfs_sub_141E3F6E0(s, 0x28); } ca_sub_141E3F6E0(&self->f8); cb_sub_141E3F6E0(self); }
extern u8 gv_sub_141E3F750, gt_sub_141E3F750; extern S110* ge_sub_141E3F750; extern void wf_sub_141E3F750(void*, u8*, i32, u64); extern void wfs_sub_141E3F750(S110*, u32); extern void ca_sub_141E3F750(u64*); extern void cb_sub_141E3F750(O110*);
void sub_141E3F750(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3F750; if (s != ge_sub_141E3F750 && s) { if (s->cap >= 0) { wf_sub_141E3F750(s->data, &gt_sub_141E3F750, -6, 0); } wfs_sub_141E3F750(s, 0x28); } ca_sub_141E3F750(&self->f8); cb_sub_141E3F750(self); }
extern u8 gv_sub_141E66F20, gt_sub_141E66F20; extern S110* ge_sub_141E66F20; extern void wf_sub_141E66F20(void*, u8*, i32, u64); extern void wfs_sub_141E66F20(S110*, u32); extern void ca_sub_141E66F20(u64*); extern void cb_sub_141E66F20(O110*);
void sub_141E66F20(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E66F20; if (s != ge_sub_141E66F20 && s) { if (s->cap >= 0) { wf_sub_141E66F20(s->data, &gt_sub_141E66F20, -6, 0); } wfs_sub_141E66F20(s, 0x28); } ca_sub_141E66F20(&self->f8); cb_sub_141E66F20(self); }
extern u8 gv_sub_141E66F90, gt_sub_141E66F90; extern S110* ge_sub_141E66F90; extern void wf_sub_141E66F90(void*, u8*, i32, u64); extern void wfs_sub_141E66F90(S110*, u32); extern void ca_sub_141E66F90(u64*); extern void cb_sub_141E66F90(O110*);
void sub_141E66F90(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E66F90; if (s != ge_sub_141E66F90 && s) { if (s->cap >= 0) { wf_sub_141E66F90(s->data, &gt_sub_141E66F90, -6, 0); } wfs_sub_141E66F90(s, 0x28); } ca_sub_141E66F90(&self->f8); cb_sub_141E66F90(self); }
extern u8 gv_sub_141E67170, gt_sub_141E67170; extern S110* ge_sub_141E67170; extern void wf_sub_141E67170(void*, u8*, i32, u64); extern void wfs_sub_141E67170(S110*, u32); extern void ca_sub_141E67170(u64*); extern void cb_sub_141E67170(O110*);
void sub_141E67170(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E67170; if (s != ge_sub_141E67170 && s) { if (s->cap >= 0) { wf_sub_141E67170(s->data, &gt_sub_141E67170, -6, 0); } wfs_sub_141E67170(s, 0x28); } ca_sub_141E67170(&self->f8); cb_sub_141E67170(self); }
extern u8 gv_sub_141E6E540, gt_sub_141E6E540; extern S110* ge_sub_141E6E540; extern void wf_sub_141E6E540(void*, u8*, i32, u64); extern void wfs_sub_141E6E540(S110*, u32); extern void ca_sub_141E6E540(u64*); extern void cb_sub_141E6E540(O110*);
void sub_141E6E540(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E6E540; if (s != ge_sub_141E6E540 && s) { if (s->cap >= 0) { wf_sub_141E6E540(s->data, &gt_sub_141E6E540, -6, 0); } wfs_sub_141E6E540(s, 0x28); } ca_sub_141E6E540(&self->f8); cb_sub_141E6E540(self); }
extern u8 gv_sub_141EB7A30, gt_sub_141EB7A30; extern S110* ge_sub_141EB7A30; extern void wf_sub_141EB7A30(void*, u8*, i32, u64); extern void wfs_sub_141EB7A30(S110*, u32); extern void ca_sub_141EB7A30(u64*); extern void cb_sub_141EB7A30(O110*);
void sub_141EB7A30(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141EB7A30; if (s != ge_sub_141EB7A30 && s) { if (s->cap >= 0) { wf_sub_141EB7A30(s->data, &gt_sub_141EB7A30, -6, 0); } wfs_sub_141EB7A30(s, 0x28); } ca_sub_141EB7A30(&self->f8); cb_sub_141EB7A30(self); }
extern u8 gv_sub_141F082B0, gt_sub_141F082B0; extern S110* ge_sub_141F082B0; extern void wf_sub_141F082B0(void*, u8*, i32, u64); extern void wfs_sub_141F082B0(S110*, u32); extern void ca_sub_141F082B0(u64*); extern void cb_sub_141F082B0(O110*);
void sub_141F082B0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F082B0; if (s != ge_sub_141F082B0 && s) { if (s->cap >= 0) { wf_sub_141F082B0(s->data, &gt_sub_141F082B0, -6, 0); } wfs_sub_141F082B0(s, 0x28); } ca_sub_141F082B0(&self->f8); cb_sub_141F082B0(self); }
extern u8 gv_sub_141F218D0, gt_sub_141F218D0; extern S110* ge_sub_141F218D0; extern void wf_sub_141F218D0(void*, u8*, i32, u64); extern void wfs_sub_141F218D0(S110*, u32); extern void ca_sub_141F218D0(u64*); extern void cb_sub_141F218D0(O110*);
void sub_141F218D0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F218D0; if (s != ge_sub_141F218D0 && s) { if (s->cap >= 0) { wf_sub_141F218D0(s->data, &gt_sub_141F218D0, -6, 0); } wfs_sub_141F218D0(s, 0x28); } ca_sub_141F218D0(&self->f8); cb_sub_141F218D0(self); }
extern u8 gv_sub_141F3AD40, gt_sub_141F3AD40; extern S110* ge_sub_141F3AD40; extern void wf_sub_141F3AD40(void*, u8*, i32, u64); extern void wfs_sub_141F3AD40(S110*, u32); extern void ca_sub_141F3AD40(u64*); extern void cb_sub_141F3AD40(O110*);
void sub_141F3AD40(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F3AD40; if (s != ge_sub_141F3AD40 && s) { if (s->cap >= 0) { wf_sub_141F3AD40(s->data, &gt_sub_141F3AD40, -6, 0); } wfs_sub_141F3AD40(s, 0x28); } ca_sub_141F3AD40(&self->f8); cb_sub_141F3AD40(self); }
extern u8 gv_sub_141F52E80, gt_sub_141F52E80; extern S110* ge_sub_141F52E80; extern void wf_sub_141F52E80(void*, u8*, i32, u64); extern void wfs_sub_141F52E80(S110*, u32); extern void ca_sub_141F52E80(u64*); extern void cb_sub_141F52E80(O110*);
void sub_141F52E80(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F52E80; if (s != ge_sub_141F52E80 && s) { if (s->cap >= 0) { wf_sub_141F52E80(s->data, &gt_sub_141F52E80, -6, 0); } wfs_sub_141F52E80(s, 0x28); } ca_sub_141F52E80(&self->f8); cb_sub_141F52E80(self); }
extern u8 gv_sub_141F54D00, gt_sub_141F54D00; extern S110* ge_sub_141F54D00; extern void wf_sub_141F54D00(void*, u8*, i32, u64); extern void wfs_sub_141F54D00(S110*, u32); extern void ca_sub_141F54D00(u64*); extern void cb_sub_141F54D00(O110*);
void sub_141F54D00(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F54D00; if (s != ge_sub_141F54D00 && s) { if (s->cap >= 0) { wf_sub_141F54D00(s->data, &gt_sub_141F54D00, -6, 0); } wfs_sub_141F54D00(s, 0x28); } ca_sub_141F54D00(&self->f8); cb_sub_141F54D00(self); }
extern u8 gv_sub_1421E6270, gt_sub_1421E6270; extern S110* ge_sub_1421E6270; extern void wf_sub_1421E6270(void*, u8*, i32, u64); extern void wfs_sub_1421E6270(S110*, u32); extern void ca_sub_1421E6270(u64*); extern void cb_sub_1421E6270(O110*);
void sub_1421E6270(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E6270; if (s != ge_sub_1421E6270 && s) { if (s->cap >= 0) { wf_sub_1421E6270(s->data, &gt_sub_1421E6270, -6, 0); } wfs_sub_1421E6270(s, 0x28); } ca_sub_1421E6270(&self->f8); cb_sub_1421E6270(self); }
extern u8 gv_sub_1421E62E0, gt_sub_1421E62E0; extern S110* ge_sub_1421E62E0; extern void wf_sub_1421E62E0(void*, u8*, i32, u64); extern void wfs_sub_1421E62E0(S110*, u32); extern void ca_sub_1421E62E0(u64*); extern void cb_sub_1421E62E0(O110*);
void sub_1421E62E0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E62E0; if (s != ge_sub_1421E62E0 && s) { if (s->cap >= 0) { wf_sub_1421E62E0(s->data, &gt_sub_1421E62E0, -6, 0); } wfs_sub_1421E62E0(s, 0x28); } ca_sub_1421E62E0(&self->f8); cb_sub_1421E62E0(self); }
extern u8 gv_sub_1421E6350, gt_sub_1421E6350; extern S110* ge_sub_1421E6350; extern void wf_sub_1421E6350(void*, u8*, i32, u64); extern void wfs_sub_1421E6350(S110*, u32); extern void ca_sub_1421E6350(u64*); extern void cb_sub_1421E6350(O110*);
void sub_1421E6350(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E6350; if (s != ge_sub_1421E6350 && s) { if (s->cap >= 0) { wf_sub_1421E6350(s->data, &gt_sub_1421E6350, -6, 0); } wfs_sub_1421E6350(s, 0x28); } ca_sub_1421E6350(&self->f8); cb_sub_1421E6350(self); }
extern u8 gv_sub_142237360, gt_sub_142237360; extern S110* ge_sub_142237360; extern void wf_sub_142237360(void*, u8*, i32, u64); extern void wfs_sub_142237360(S110*, u32); extern void ca_sub_142237360(u64*); extern void cb_sub_142237360(O110*);
void sub_142237360(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_142237360; if (s != ge_sub_142237360 && s) { if (s->cap >= 0) { wf_sub_142237360(s->data, &gt_sub_142237360, -6, 0); } wfs_sub_142237360(s, 0x28); } ca_sub_142237360(&self->f8); cb_sub_142237360(self); }
extern u8 gv_sub_1422377B0, gt_sub_1422377B0; extern S110* ge_sub_1422377B0; extern void wf_sub_1422377B0(void*, u8*, i32, u64); extern void wfs_sub_1422377B0(S110*, u32); extern void ca_sub_1422377B0(u64*); extern void cb_sub_1422377B0(O110*);
void sub_1422377B0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1422377B0; if (s != ge_sub_1422377B0 && s) { if (s->cap >= 0) { wf_sub_1422377B0(s->data, &gt_sub_1422377B0, -6, 0); } wfs_sub_1422377B0(s, 0x28); } ca_sub_1422377B0(&self->f8); cb_sub_1422377B0(self); }
extern void fa70_sub_1422CDB40(); extern void fb70_sub_1422CDB40(); extern void c70_sub_1422CDB40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDB40(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDB40(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CDB40, (void*)&fa70_sub_1422CDB40, 0); }
extern void fa70_sub_1422CDB90(); extern void fb70_sub_1422CDB90(); extern void c70_sub_1422CDB90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDB90(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDB90(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CDB90, (void*)&fa70_sub_1422CDB90, 0); }
extern void fa70_sub_1422CDBE0(); extern void fb70_sub_1422CDBE0(); extern void c70_sub_1422CDBE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDBE0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDBE0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CDBE0, (void*)&fa70_sub_1422CDBE0, 0); }
extern void fa70_sub_1422CDCC0(); extern void fb70_sub_1422CDCC0(); extern void c70_sub_1422CDCC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDCC0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDCC0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CDCC0, (void*)&fa70_sub_1422CDCC0, 0); }
extern void fa70_sub_1422CDE40(); extern void fb70_sub_1422CDE40(); extern void c70_sub_1422CDE40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDE40(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDE40(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CDE40, (void*)&fa70_sub_1422CDE40, 0); }
extern void fa70_sub_1422CDE90(); extern void fb70_sub_1422CDE90(); extern void c70_sub_1422CDE90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDE90(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDE90(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CDE90, (void*)&fa70_sub_1422CDE90, 0); }
extern void fa70_sub_1422CDF80(); extern void fb70_sub_1422CDF80(); extern void c70_sub_1422CDF80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CDF80(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CDF80(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CDF80, (void*)&fa70_sub_1422CDF80, 0); }
extern void fa70_sub_1422CE020(); extern void fb70_sub_1422CE020(); extern void c70_sub_1422CE020(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE020(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE020(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CE020, (void*)&fa70_sub_1422CE020, 0); }
extern void fa70_sub_1422CE070(); extern void fb70_sub_1422CE070(); extern void c70_sub_1422CE070(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE070(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE070(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CE070, (void*)&fa70_sub_1422CE070, 0); }
extern void fa70_sub_1422CE0C0(); extern void fb70_sub_1422CE0C0(); extern void c70_sub_1422CE0C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE0C0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE0C0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CE0C0, (void*)&fa70_sub_1422CE0C0, 0); }
extern void fa70_sub_1422CE110(); extern void fb70_sub_1422CE110(); extern void c70_sub_1422CE110(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE110(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE110(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CE110, (void*)&fa70_sub_1422CE110, 0); }
extern void fa70_sub_1422CE160(); extern void fb70_sub_1422CE160(); extern void c70_sub_1422CE160(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE160(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE160(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CE160, (void*)&fa70_sub_1422CE160, 0); }
extern void fa70_sub_1422CE250(); extern void fb70_sub_1422CE250(); extern void c70_sub_1422CE250(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE250(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE250(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CE250, (void*)&fa70_sub_1422CE250, 0); }
extern void fa70_sub_1422CE2F0(); extern void fb70_sub_1422CE2F0(); extern void c70_sub_1422CE2F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE2F0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE2F0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CE2F0, (void*)&fa70_sub_1422CE2F0, 0); }
extern void fa70_sub_1422CE340(); extern void fb70_sub_1422CE340(); extern void c70_sub_1422CE340(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE340(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE340(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CE340, (void*)&fa70_sub_1422CE340, 0); }
extern void fa70_sub_1422CE980(); extern void fb70_sub_1422CE980(); extern void c70_sub_1422CE980(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE980(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE980(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CE980, (void*)&fa70_sub_1422CE980, 0); }
extern void fa70_sub_1422CE9D0(); extern void fb70_sub_1422CE9D0(); extern void c70_sub_1422CE9D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE9D0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE9D0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CE9D0, (void*)&fa70_sub_1422CE9D0, 0); }
extern void fa70_sub_1422CEA20(); extern void fb70_sub_1422CEA20(); extern void c70_sub_1422CEA20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEA20(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEA20(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CEA20, (void*)&fa70_sub_1422CEA20, 0); }
extern void fa70_sub_1422CEA70(); extern void fb70_sub_1422CEA70(); extern void c70_sub_1422CEA70(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEA70(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEA70(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CEA70, (void*)&fa70_sub_1422CEA70, 0); }
extern void fa70_sub_1422CEB60(); extern void fb70_sub_1422CEB60(); extern void c70_sub_1422CEB60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEB60(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEB60(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CEB60, (void*)&fa70_sub_1422CEB60, 0); }
extern void fa70_sub_1422CEC00(); extern void fb70_sub_1422CEC00(); extern void c70_sub_1422CEC00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEC00(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEC00(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CEC00, (void*)&fa70_sub_1422CEC00, 0); }
extern void fa70_sub_1422CEC90(); extern void fb70_sub_1422CEC90(); extern void c70_sub_1422CEC90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEC90(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEC90(a1, a2, a3, a4, 0x10, 0x20, 1, (void*)&fb70_sub_1422CEC90, (void*)&fa70_sub_1422CEC90, 1); }
extern void fa70_sub_1422CECE0(); extern void fb70_sub_1422CECE0(); extern void c70_sub_1422CECE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CECE0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CECE0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CECE0, (void*)&fa70_sub_1422CECE0, 1); }
extern void fa70_sub_1422CEE60(); extern void fb70_sub_1422CEE60(); extern void c70_sub_1422CEE60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEE60(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEE60(a1, a2, a3, a4, 0x20, 0x40, 1, (void*)&fb70_sub_1422CEE60, (void*)&fa70_sub_1422CEE60, 1); }
extern void fa70_sub_1422CEF90(); extern void fb70_sub_1422CEF90(); extern void c70_sub_1422CEF90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEF90(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEF90(a1, a2, a3, a4, 4, 8, 0, (void*)&fb70_sub_1422CEF90, (void*)&fa70_sub_1422CEF90, 1); }
extern void fa70_sub_1422CEFE0(); extern void fb70_sub_1422CEFE0(); extern void c70_sub_1422CEFE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEFE0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEFE0(a1, a2, a3, a4, 0x40, 0x10, 2, (void*)&fb70_sub_1422CEFE0, (void*)&fa70_sub_1422CEFE0, 1); }
extern void fa70_sub_1422CF030(); extern void fb70_sub_1422CF030(); extern void c70_sub_1422CF030(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF030(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF030(a1, a2, a3, a4, 0x40, 0x20, 1, (void*)&fb70_sub_1422CF030, (void*)&fa70_sub_1422CF030, 1); }
extern void fa70_sub_1422CF0C0(); extern void fb70_sub_1422CF0C0(); extern void c70_sub_1422CF0C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF0C0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF0C0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CF0C0, (void*)&fa70_sub_1422CF0C0, 1); }
extern void fa70_sub_1422CF110(); extern void fb70_sub_1422CF110(); extern void c70_sub_1422CF110(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF110(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF110(a1, a2, a3, a4, 8, 0x20, 2, (void*)&fb70_sub_1422CF110, (void*)&fa70_sub_1422CF110, 1); }
extern void fa70_sub_1422CF160(); extern void fb70_sub_1422CF160(); extern void c70_sub_1422CF160(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF160(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF160(a1, a2, a3, a4, 8, 4, 0, (void*)&fb70_sub_1422CF160, (void*)&fa70_sub_1422CF160, 1); }
extern void fa70_sub_1422CF1F0(); extern void fb70_sub_1422CF1F0(); extern void c70_sub_1422CF1F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF1F0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF1F0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CF1F0, (void*)&fa70_sub_1422CF1F0, 0); }
extern void fa70_sub_1422CF240(); extern void fb70_sub_1422CF240(); extern void c70_sub_1422CF240(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF240(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF240(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CF240, (void*)&fa70_sub_1422CF240, 0); }
extern void fa70_sub_1422CF290(); extern void fb70_sub_1422CF290(); extern void c70_sub_1422CF290(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF290(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF290(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CF290, (void*)&fa70_sub_1422CF290, 0); }
extern void fa70_sub_1422CF4C0(); extern void fb70_sub_1422CF4C0(); extern void c70_sub_1422CF4C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF4C0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF4C0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CF4C0, (void*)&fa70_sub_1422CF4C0, 0); }
extern void fa70_sub_1422CF510(); extern void fb70_sub_1422CF510(); extern void c70_sub_1422CF510(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF510(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF510(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CF510, (void*)&fa70_sub_1422CF510, 0); }
extern void fa70_sub_1422CF5B0(); extern void fb70_sub_1422CF5B0(); extern void c70_sub_1422CF5B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF5B0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF5B0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CF5B0, (void*)&fa70_sub_1422CF5B0, 0); }
extern void fa70_sub_1422CF740(); extern void fb70_sub_1422CF740(); extern void c70_sub_1422CF740(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF740(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF740(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CF740, (void*)&fa70_sub_1422CF740, 0); }
extern void fa70_sub_1422CF790(); extern void fb70_sub_1422CF790(); extern void c70_sub_1422CF790(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF790(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF790(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CF790, (void*)&fa70_sub_1422CF790, 0); }
extern void fa70_sub_1422CF830(); extern void fb70_sub_1422CF830(); extern void c70_sub_1422CF830(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF830(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF830(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CF830, (void*)&fa70_sub_1422CF830, 0); }
extern void fa70_sub_1422CFA10(); extern void fb70_sub_1422CFA10(); extern void c70_sub_1422CFA10(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFA10(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFA10(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CFA10, (void*)&fa70_sub_1422CFA10, 0); }
extern void fa70_sub_1422CFA60(); extern void fb70_sub_1422CFA60(); extern void c70_sub_1422CFA60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFA60(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFA60(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422CFA60, (void*)&fa70_sub_1422CFA60, 0); }
extern void fa70_sub_1422CFB00(); extern void fb70_sub_1422CFB00(); extern void c70_sub_1422CFB00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFB00(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFB00(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CFB00, (void*)&fa70_sub_1422CFB00, 0); }
extern void fa70_sub_1422CFCE0(); extern void fb70_sub_1422CFCE0(); extern void c70_sub_1422CFCE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFCE0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFCE0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CFCE0, (void*)&fa70_sub_1422CFCE0, 0); }
extern void fa70_sub_1422CFD70(); extern void fb70_sub_1422CFD70(); extern void c70_sub_1422CFD70(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFD70(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFD70(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CFD70, (void*)&fa70_sub_1422CFD70, 0); }
extern void fa70_sub_1422CFDC0(); extern void fb70_sub_1422CFDC0(); extern void c70_sub_1422CFDC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFDC0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFDC0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CFDC0, (void*)&fa70_sub_1422CFDC0, 0); }
extern void fa70_sub_1422CFE10(); extern void fb70_sub_1422CFE10(); extern void c70_sub_1422CFE10(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFE10(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFE10(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CFE10, (void*)&fa70_sub_1422CFE10, 0); }
extern void fa70_sub_1422CFEF0(); extern void fb70_sub_1422CFEF0(); extern void c70_sub_1422CFEF0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFEF0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFEF0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CFEF0, (void*)&fa70_sub_1422CFEF0, 0); }
extern void fa70_sub_1422CFFD0(); extern void fb70_sub_1422CFFD0(); extern void c70_sub_1422CFFD0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFFD0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFFD0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CFFD0, (void*)&fa70_sub_1422CFFD0, 0); }
extern void fa70_sub_1422D0020(); extern void fb70_sub_1422D0020(); extern void c70_sub_1422D0020(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0020(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0020(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422D0020, (void*)&fa70_sub_1422D0020, 0); }
extern void fa70_sub_1422D0070(); extern void fb70_sub_1422D0070(); extern void c70_sub_1422D0070(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0070(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0070(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422D0070, (void*)&fa70_sub_1422D0070, 0); }
extern void fa70_sub_1422D0200(); extern void fb70_sub_1422D0200(); extern void c70_sub_1422D0200(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0200(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0200(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422D0200, (void*)&fa70_sub_1422D0200, 0); }
extern void fa70_sub_1422D0250(); extern void fb70_sub_1422D0250(); extern void c70_sub_1422D0250(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0250(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0250(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422D0250, (void*)&fa70_sub_1422D0250, 0); }
extern void fa70_sub_1422D02A0(); extern void fb70_sub_1422D02A0(); extern void c70_sub_1422D02A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D02A0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D02A0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422D02A0, (void*)&fa70_sub_1422D02A0, 0); }
extern void fa70_sub_1422D02F0(); extern void fb70_sub_1422D02F0(); extern void c70_sub_1422D02F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D02F0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D02F0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422D02F0, (void*)&fa70_sub_1422D02F0, 0); }
extern void fa70_sub_1422D03E0(); extern void fb70_sub_1422D03E0(); extern void c70_sub_1422D03E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D03E0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D03E0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422D03E0, (void*)&fa70_sub_1422D03E0, 0); }
extern void fa70_sub_1422D0480(); extern void fb70_sub_1422D0480(); extern void c70_sub_1422D0480(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0480(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0480(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422D0480, (void*)&fa70_sub_1422D0480, 0); }
extern void fa70_sub_1422D04D0(); extern void fb70_sub_1422D04D0(); extern void c70_sub_1422D04D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D04D0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D04D0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb70_sub_1422D04D0, (void*)&fa70_sub_1422D04D0, 0); }
extern void fa70_sub_1422D0520(); extern void fb70_sub_1422D0520(); extern void c70_sub_1422D0520(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0520(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0520(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422D0520, (void*)&fa70_sub_1422D0520, 0); }
extern void fa70_sub_1422D0570(); extern void fb70_sub_1422D0570(); extern void c70_sub_1422D0570(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0570(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0570(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422D0570, (void*)&fa70_sub_1422D0570, 0); }
extern void fa70_sub_1422D05C0(); extern void fb70_sub_1422D05C0(); extern void c70_sub_1422D05C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D05C0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D05C0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422D05C0, (void*)&fa70_sub_1422D05C0, 0); }
extern void fa70_sub_1422D06B0(); extern void fb70_sub_1422D06B0(); extern void c70_sub_1422D06B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D06B0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D06B0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422D06B0, (void*)&fa70_sub_1422D06B0, 0); }
extern void fa70_sub_1422D0750(); extern void fb70_sub_1422D0750(); extern void c70_sub_1422D0750(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0750(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0750(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422D0750, (void*)&fa70_sub_1422D0750, 0); }
extern void fa70_sub_1422D07A0(); extern void fb70_sub_1422D07A0(); extern void c70_sub_1422D07A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D07A0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D07A0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422D07A0, (void*)&fa70_sub_1422D07A0, 0); }
extern void fa70_sub_1422D07F0(); extern void fb70_sub_1422D07F0(); extern void c70_sub_1422D07F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D07F0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D07F0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422D07F0, (void*)&fa70_sub_1422D07F0, 0); }
extern void fa70_sub_1422D0840(); extern void fb70_sub_1422D0840(); extern void c70_sub_1422D0840(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0840(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0840(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422D0840, (void*)&fa70_sub_1422D0840, 0); }
extern void fa70_sub_1422D0930(); extern void fb70_sub_1422D0930(); extern void c70_sub_1422D0930(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0930(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0930(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422D0930, (void*)&fa70_sub_1422D0930, 0); }
extern void fa70_sub_1422D09D0(); extern void fb70_sub_1422D09D0(); extern void c70_sub_1422D09D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D09D0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D09D0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422D09D0, (void*)&fa70_sub_1422D09D0, 0); }
extern void fa70_sub_1422D0A60(); extern void fb70_sub_1422D0A60(); extern void c70_sub_1422D0A60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0A60(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0A60(a1, a2, a3, a4, 0x10, 0x20, 1, (void*)&fb70_sub_1422D0A60, (void*)&fa70_sub_1422D0A60, 0); }
extern void fa70_sub_1422D0AB0(); extern void fb70_sub_1422D0AB0(); extern void c70_sub_1422D0AB0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0AB0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0AB0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422D0AB0, (void*)&fa70_sub_1422D0AB0, 0); }
extern void fa70_sub_1422D0B00(); extern void fb70_sub_1422D0B00(); extern void c70_sub_1422D0B00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0B00(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0B00(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422D0B00, (void*)&fa70_sub_1422D0B00, 0); }
extern void fa70_sub_1422D0B50(); extern void fb70_sub_1422D0B50(); extern void c70_sub_1422D0B50(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0B50(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0B50(a1, a2, a3, a4, 0x20, 0x10, 1, (void*)&fb70_sub_1422D0B50, (void*)&fa70_sub_1422D0B50, 0); }
extern void fa70_sub_1422D0BE0(); extern void fb70_sub_1422D0BE0(); extern void c70_sub_1422D0BE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0BE0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0BE0(a1, a2, a3, a4, 0x20, 8, 2, (void*)&fb70_sub_1422D0BE0, (void*)&fa70_sub_1422D0BE0, 0); }
extern void fa70_sub_1422D0C30(); extern void fb70_sub_1422D0C30(); extern void c70_sub_1422D0C30(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0C30(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0C30(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422D0C30, (void*)&fa70_sub_1422D0C30, 0); }
extern void fa70_sub_1422D0D10(); extern void fb70_sub_1422D0D10(); extern void c70_sub_1422D0D10(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0D10(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0D10(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422D0D10, (void*)&fa70_sub_1422D0D10, 0); }
extern void fa70_sub_1422D0D60(); extern void fb70_sub_1422D0D60(); extern void c70_sub_1422D0D60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0D60(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0D60(a1, a2, a3, a4, 8, 0x20, 2, (void*)&fb70_sub_1422D0D60, (void*)&fa70_sub_1422D0D60, 0); }
extern void fa81_sub_1422D6A00(); extern void fb81_sub_1422D6A00(); extern void c81_sub_1422D6A00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6A00(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6A00(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D6A00, (void*)&fa81_sub_1422D6A00, 0, a5); }
extern void fa81_sub_1422D6A60(); extern void fb81_sub_1422D6A60(); extern void c81_sub_1422D6A60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6A60(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6A60(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D6A60, (void*)&fa81_sub_1422D6A60, 0, a5); }
extern void fa81_sub_1422D6AC0(); extern void fb81_sub_1422D6AC0(); extern void c81_sub_1422D6AC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6AC0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6AC0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D6AC0, (void*)&fa81_sub_1422D6AC0, 0, a5); }
extern void fa_sub_1422D6B70(); extern void fb_sub_1422D6B70(); extern void c78_sub_1422D6B70(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6B70(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D6B70(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D6B70, (void*)&fa_sub_1422D6B70, 0, a5); }
extern void fa81_sub_1422D6CC0(); extern void fb81_sub_1422D6CC0(); extern void c81_sub_1422D6CC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6CC0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6CC0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D6CC0, (void*)&fa81_sub_1422D6CC0, 0, a5); }
extern void fa81_sub_1422D6D20(); extern void fb81_sub_1422D6D20(); extern void c81_sub_1422D6D20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6D20(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6D20(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D6D20, (void*)&fa81_sub_1422D6D20, 0, a5); }
extern void fa81_sub_1422D6D80(); extern void fb81_sub_1422D6D80(); extern void c81_sub_1422D6D80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6D80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6D80(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D6D80, (void*)&fa81_sub_1422D6D80, 0, a5); }
extern void fa81_sub_1422D6DE0(); extern void fb81_sub_1422D6DE0(); extern void c81_sub_1422D6DE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6DE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6DE0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D6DE0, (void*)&fa81_sub_1422D6DE0, 0, a5); }
extern void fa_sub_1422D6E40(); extern void fb_sub_1422D6E40(); extern void c78_sub_1422D6E40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6E40(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D6E40(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D6E40, (void*)&fa_sub_1422D6E40, 0, a5); }
extern void fa_sub_1422D6E90(); extern void fb_sub_1422D6E90(); extern void c78_sub_1422D6E90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6E90(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D6E90(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D6E90, (void*)&fa_sub_1422D6E90, 0, a5); }
extern void fa_sub_1422D6F40(); extern void fb_sub_1422D6F40(); extern void c78_sub_1422D6F40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6F40(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D6F40(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D6F40, (void*)&fa_sub_1422D6F40, 0, a5); }
extern void fa81_sub_1422D6F90(); extern void fb81_sub_1422D6F90(); extern void c81_sub_1422D6F90(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6F90(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6F90(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D6F90, (void*)&fa81_sub_1422D6F90, 0, a5); }
extern void fa81_sub_1422D6FF0(); extern void fb81_sub_1422D6FF0(); extern void c81_sub_1422D6FF0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D6FF0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D6FF0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D6FF0, (void*)&fa81_sub_1422D6FF0, 0, a5); }
extern void fa81_sub_1422D7050(); extern void fb81_sub_1422D7050(); extern void c81_sub_1422D7050(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7050(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7050(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D7050, (void*)&fa81_sub_1422D7050, 0, a5); }
extern void fa81_sub_1422D70B0(); extern void fb81_sub_1422D70B0(); extern void c81_sub_1422D70B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D70B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D70B0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D70B0, (void*)&fa81_sub_1422D70B0, 0, a5); }
extern void fa81_sub_1422D7110(); extern void fb81_sub_1422D7110(); extern void c81_sub_1422D7110(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7110(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7110(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D7110, (void*)&fa81_sub_1422D7110, 0, a5); }
extern void fa_sub_1422D7270(); extern void fb_sub_1422D7270(); extern void c78_sub_1422D7270(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7270(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7270(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D7270, (void*)&fa_sub_1422D7270, 0, a5); }
extern void fa81_sub_1422D7380(); extern void fb81_sub_1422D7380(); extern void c81_sub_1422D7380(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7380(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7380(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D7380, (void*)&fa81_sub_1422D7380, 0, a5); }
extern void fa81_sub_1422D73E0(); extern void fb81_sub_1422D73E0(); extern void c81_sub_1422D73E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D73E0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D73E0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D73E0, (void*)&fa81_sub_1422D73E0, 0, a5); }
extern void fa_sub_1422D7440(); extern void fb_sub_1422D7440(); extern void c78_sub_1422D7440(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7440(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7440(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D7440, (void*)&fa_sub_1422D7440, 0, a5); }
extern void fa_sub_1422D7490(); extern void fb_sub_1422D7490(); extern void c78_sub_1422D7490(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7490(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7490(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D7490, (void*)&fa_sub_1422D7490, 0, a5); }
extern void fa81_sub_1422D74E0(); extern void fb81_sub_1422D74E0(); extern void c81_sub_1422D74E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D74E0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D74E0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D74E0, (void*)&fa81_sub_1422D74E0, 0, a5); }
extern void fa81_sub_1422D7A20(); extern void fb81_sub_1422D7A20(); extern void c81_sub_1422D7A20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7A20(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7A20(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D7A20, (void*)&fa81_sub_1422D7A20, 0, a5); }
extern void fa81_sub_1422D7A80(); extern void fb81_sub_1422D7A80(); extern void c81_sub_1422D7A80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7A80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7A80(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D7A80, (void*)&fa81_sub_1422D7A80, 0, a5); }
extern void fa81_sub_1422D7AE0(); extern void fb81_sub_1422D7AE0(); extern void c81_sub_1422D7AE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7AE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7AE0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D7AE0, (void*)&fa81_sub_1422D7AE0, 0, a5); }
extern void fa81_sub_1422D7B40(); extern void fb81_sub_1422D7B40(); extern void c81_sub_1422D7B40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7B40(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7B40(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D7B40, (void*)&fa81_sub_1422D7B40, 0, a5); }
extern void fa_sub_1422D7BA0(); extern void fb_sub_1422D7BA0(); extern void c78_sub_1422D7BA0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7BA0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7BA0(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D7BA0, (void*)&fa_sub_1422D7BA0, 0, a5); }
extern void fa_sub_1422D7BF0(); extern void fb_sub_1422D7BF0(); extern void c78_sub_1422D7BF0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7BF0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7BF0(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D7BF0, (void*)&fa_sub_1422D7BF0, 0, a5); }
extern void fa_sub_1422D7CA0(); extern void fb_sub_1422D7CA0(); extern void c78_sub_1422D7CA0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7CA0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D7CA0(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D7CA0, (void*)&fa_sub_1422D7CA0, 0, a5); }
extern void fa81_sub_1422D7CF0(); extern void fb81_sub_1422D7CF0(); extern void c81_sub_1422D7CF0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7CF0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7CF0(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D7CF0, (void*)&fa81_sub_1422D7CF0, 0, a5); }
extern void fa81_sub_1422D7DA0(); extern void fb81_sub_1422D7DA0(); extern void c81_sub_1422D7DA0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7DA0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7DA0(a1, a2, a3, a4, 0x10, 0x20, 1, (void*)&fb81_sub_1422D7DA0, (void*)&fa81_sub_1422D7DA0, 1, a5); }
extern void fa81_sub_1422D7E00(); extern void fb81_sub_1422D7E00(); extern void c81_sub_1422D7E00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7E00(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7E00(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D7E00, (void*)&fa81_sub_1422D7E00, 1, a5); }
extern void fa81_sub_1422D7E60(); extern void fb81_sub_1422D7E60(); extern void c81_sub_1422D7E60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7E60(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7E60(a1, a2, a3, a4, 0x10, 0x40, 2, (void*)&fb81_sub_1422D7E60, (void*)&fa81_sub_1422D7E60, 1, a5); }
extern void fa81_sub_1422D7EC0(); extern void fb81_sub_1422D7EC0(); extern void c81_sub_1422D7EC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7EC0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7EC0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D7EC0, (void*)&fa81_sub_1422D7EC0, 1, a5); }
extern void fa81_sub_1422D7F20(); extern void fb81_sub_1422D7F20(); extern void c81_sub_1422D7F20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7F20(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7F20(a1, a2, a3, a4, 0x20, 0x10, 1, (void*)&fb81_sub_1422D7F20, (void*)&fa81_sub_1422D7F20, 1, a5); }
extern void fa81_sub_1422D7FD0(); extern void fb81_sub_1422D7FD0(); extern void c81_sub_1422D7FD0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D7FD0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D7FD0(a1, a2, a3, a4, 0x20, 0x40, 1, (void*)&fb81_sub_1422D7FD0, (void*)&fa81_sub_1422D7FD0, 1, a5); }
extern void fa81_sub_1422D8030(); extern void fb81_sub_1422D8030(); extern void c81_sub_1422D8030(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8030(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8030(a1, a2, a3, a4, 0x20, 8, 2, (void*)&fb81_sub_1422D8030, (void*)&fa81_sub_1422D8030, 1, a5); }
extern void fa81_sub_1422D8090(); extern void fb81_sub_1422D8090(); extern void c81_sub_1422D8090(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8090(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8090(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D8090, (void*)&fa81_sub_1422D8090, 1, a5); }
extern void fa81_sub_1422D8140(); extern void fb81_sub_1422D8140(); extern void c81_sub_1422D8140(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8140(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8140(a1, a2, a3, a4, 4, 8, 0, (void*)&fb81_sub_1422D8140, (void*)&fa81_sub_1422D8140, 1, a5); }
extern void fa81_sub_1422D81A0(); extern void fb81_sub_1422D81A0(); extern void c81_sub_1422D81A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D81A0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D81A0(a1, a2, a3, a4, 0x40, 0x10, 2, (void*)&fb81_sub_1422D81A0, (void*)&fa81_sub_1422D81A0, 1, a5); }
extern void fa81_sub_1422D8200(); extern void fb81_sub_1422D8200(); extern void c81_sub_1422D8200(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8200(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8200(a1, a2, a3, a4, 0x40, 0x20, 1, (void*)&fb81_sub_1422D8200, (void*)&fa81_sub_1422D8200, 1, a5); }
extern void fa81_sub_1422D82B0(); extern void fb81_sub_1422D82B0(); extern void c81_sub_1422D82B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D82B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D82B0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D82B0, (void*)&fa81_sub_1422D82B0, 1, a5); }
extern void fa81_sub_1422D8310(); extern void fb81_sub_1422D8310(); extern void c81_sub_1422D8310(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8310(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8310(a1, a2, a3, a4, 8, 0x20, 2, (void*)&fb81_sub_1422D8310, (void*)&fa81_sub_1422D8310, 1, a5); }
extern void fa81_sub_1422D8370(); extern void fb81_sub_1422D8370(); extern void c81_sub_1422D8370(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8370(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8370(a1, a2, a3, a4, 8, 4, 0, (void*)&fb81_sub_1422D8370, (void*)&fa81_sub_1422D8370, 1, a5); }
extern void fa81_sub_1422D8420(); extern void fb81_sub_1422D8420(); extern void c81_sub_1422D8420(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8420(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8420(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D8420, (void*)&fa81_sub_1422D8420, 0, a5); }
extern void fa81_sub_1422D84E0(); extern void fb81_sub_1422D84E0(); extern void c81_sub_1422D84E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D84E0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D84E0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D84E0, (void*)&fa81_sub_1422D84E0, 0, a5); }
extern void fa_sub_1422D85F0(); extern void fb_sub_1422D85F0(); extern void c78_sub_1422D85F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D85F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D85F0(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D85F0, (void*)&fa_sub_1422D85F0, 0, a5); }
extern void fa81_sub_1422D8640(); extern void fb81_sub_1422D8640(); extern void c81_sub_1422D8640(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8640(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8640(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D8640, (void*)&fa81_sub_1422D8640, 0, a5); }
extern void fa81_sub_1422D8750(); extern void fb81_sub_1422D8750(); extern void c81_sub_1422D8750(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8750(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8750(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D8750, (void*)&fa81_sub_1422D8750, 0, a5); }
extern void fa81_sub_1422D87B0(); extern void fb81_sub_1422D87B0(); extern void c81_sub_1422D87B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D87B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D87B0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D87B0, (void*)&fa81_sub_1422D87B0, 0, a5); }
extern void fa_sub_1422D88D0(); extern void fb_sub_1422D88D0(); extern void c78_sub_1422D88D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D88D0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D88D0(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D88D0, (void*)&fa_sub_1422D88D0, 0, a5); }
extern void fa_sub_1422D8920(); extern void fb_sub_1422D8920(); extern void c78_sub_1422D8920(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8920(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8920(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8920, (void*)&fa_sub_1422D8920, 0, a5); }
extern void fa81_sub_1422D8970(); extern void fb81_sub_1422D8970(); extern void c81_sub_1422D8970(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8970(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8970(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D8970, (void*)&fa81_sub_1422D8970, 0, a5); }
extern void fa_sub_1422D89D0(); extern void fb_sub_1422D89D0(); extern void c78_sub_1422D89D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D89D0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D89D0(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D89D0, (void*)&fa_sub_1422D89D0, 0, a5); }
extern void fa81_sub_1422D8A20(); extern void fb81_sub_1422D8A20(); extern void c81_sub_1422D8A20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8A20(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8A20(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D8A20, (void*)&fa81_sub_1422D8A20, 0, a5); }
extern void fa81_sub_1422D8A80(); extern void fb81_sub_1422D8A80(); extern void c81_sub_1422D8A80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8A80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8A80(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D8A80, (void*)&fa81_sub_1422D8A80, 0, a5); }
extern void fa81_sub_1422D8AE0(); extern void fb81_sub_1422D8AE0(); extern void c81_sub_1422D8AE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8AE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8AE0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D8AE0, (void*)&fa81_sub_1422D8AE0, 0, a5); }
extern void fa_sub_1422D8C00(); extern void fb_sub_1422D8C00(); extern void c78_sub_1422D8C00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8C00(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8C00(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D8C00, (void*)&fa_sub_1422D8C00, 0, a5); }
extern void fa_sub_1422D8C50(); extern void fb_sub_1422D8C50(); extern void c78_sub_1422D8C50(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8C50(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8C50(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8C50, (void*)&fa_sub_1422D8C50, 0, a5); }
extern void fa81_sub_1422D8CA0(); extern void fb81_sub_1422D8CA0(); extern void c81_sub_1422D8CA0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8CA0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8CA0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D8CA0, (void*)&fa81_sub_1422D8CA0, 0, a5); }
extern void fa_sub_1422D8D00(); extern void fb_sub_1422D8D00(); extern void c78_sub_1422D8D00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8D00(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8D00(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D8D00, (void*)&fa_sub_1422D8D00, 0, a5); }
extern void fa81_sub_1422D8D50(); extern void fb81_sub_1422D8D50(); extern void c81_sub_1422D8D50(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8D50(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8D50(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D8D50, (void*)&fa81_sub_1422D8D50, 0, a5); }
extern void fa81_sub_1422D8DB0(); extern void fb81_sub_1422D8DB0(); extern void c81_sub_1422D8DB0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8DB0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8DB0(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D8DB0, (void*)&fa81_sub_1422D8DB0, 0, a5); }
extern void fa81_sub_1422D8ED0(); extern void fb81_sub_1422D8ED0(); extern void c81_sub_1422D8ED0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8ED0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8ED0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D8ED0, (void*)&fa81_sub_1422D8ED0, 0, a5); }
extern void fa_sub_1422D8F30(); extern void fb_sub_1422D8F30(); extern void c78_sub_1422D8F30(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8F30(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8F30(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D8F30, (void*)&fa_sub_1422D8F30, 0, a5); }
extern void fa_sub_1422D8F80(); extern void fb_sub_1422D8F80(); extern void c78_sub_1422D8F80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8F80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D8F80(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D8F80, (void*)&fa_sub_1422D8F80, 0, a5); }
extern void fa81_sub_1422D8FD0(); extern void fb81_sub_1422D8FD0(); extern void c81_sub_1422D8FD0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D8FD0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D8FD0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D8FD0, (void*)&fa81_sub_1422D8FD0, 0, a5); }
extern void fa_sub_1422D9030(); extern void fb_sub_1422D9030(); extern void c78_sub_1422D9030(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9030(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9030(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D9030, (void*)&fa_sub_1422D9030, 0, a5); }
extern void fa81_sub_1422D9080(); extern void fb81_sub_1422D9080(); extern void c81_sub_1422D9080(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9080(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9080(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D9080, (void*)&fa81_sub_1422D9080, 0, a5); }
extern void fa81_sub_1422D9130(); extern void fb81_sub_1422D9130(); extern void c81_sub_1422D9130(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9130(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9130(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D9130, (void*)&fa81_sub_1422D9130, 0, a5); }
extern void fa81_sub_1422D9190(); extern void fb81_sub_1422D9190(); extern void c81_sub_1422D9190(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9190(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9190(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D9190, (void*)&fa81_sub_1422D9190, 0, a5); }
extern void fa81_sub_1422D91F0(); extern void fb81_sub_1422D91F0(); extern void c81_sub_1422D91F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D91F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D91F0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D91F0, (void*)&fa81_sub_1422D91F0, 0, a5); }
extern void fa_sub_1422D92A0(); extern void fb_sub_1422D92A0(); extern void c78_sub_1422D92A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D92A0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D92A0(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D92A0, (void*)&fa_sub_1422D92A0, 0, a5); }
extern void fa81_sub_1422D92F0(); extern void fb81_sub_1422D92F0(); extern void c81_sub_1422D92F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D92F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D92F0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D92F0, (void*)&fa81_sub_1422D92F0, 0, a5); }
extern void fa_sub_1422D9350(); extern void fb_sub_1422D9350(); extern void c78_sub_1422D9350(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9350(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9350(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D9350, (void*)&fa_sub_1422D9350, 0, a5); }
extern void fa81_sub_1422D93F0(); extern void fb81_sub_1422D93F0(); extern void c81_sub_1422D93F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D93F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D93F0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D93F0, (void*)&fa81_sub_1422D93F0, 0, a5); }
extern void fa81_sub_1422D9450(); extern void fb81_sub_1422D9450(); extern void c81_sub_1422D9450(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9450(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9450(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D9450, (void*)&fa81_sub_1422D9450, 0, a5); }
extern void fa81_sub_1422D94B0(); extern void fb81_sub_1422D94B0(); extern void c81_sub_1422D94B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D94B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D94B0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D94B0, (void*)&fa81_sub_1422D94B0, 0, a5); }
extern void fa_sub_1422D9510(); extern void fb_sub_1422D9510(); extern void c78_sub_1422D9510(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9510(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9510(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D9510, (void*)&fa_sub_1422D9510, 0, a5); }
extern void fa_sub_1422D9560(); extern void fb_sub_1422D9560(); extern void c78_sub_1422D9560(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9560(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9560(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D9560, (void*)&fa_sub_1422D9560, 0, a5); }
extern void fa_sub_1422D9610(); extern void fb_sub_1422D9610(); extern void c78_sub_1422D9610(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9610(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9610(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D9610, (void*)&fa_sub_1422D9610, 0, a5); }
extern void fa81_sub_1422D9660(); extern void fb81_sub_1422D9660(); extern void c81_sub_1422D9660(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9660(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9660(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D9660, (void*)&fa81_sub_1422D9660, 0, a5); }
extern void fa81_sub_1422D96C0(); extern void fb81_sub_1422D96C0(); extern void c81_sub_1422D96C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D96C0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D96C0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D96C0, (void*)&fa81_sub_1422D96C0, 0, a5); }
extern void fa81_sub_1422D9720(); extern void fb81_sub_1422D9720(); extern void c81_sub_1422D9720(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9720(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9720(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D9720, (void*)&fa81_sub_1422D9720, 0, a5); }
extern void fa81_sub_1422D9780(); extern void fb81_sub_1422D9780(); extern void c81_sub_1422D9780(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9780(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9780(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D9780, (void*)&fa81_sub_1422D9780, 0, a5); }
extern void fa_sub_1422D97E0(); extern void fb_sub_1422D97E0(); extern void c78_sub_1422D97E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D97E0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D97E0(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D97E0, (void*)&fa_sub_1422D97E0, 0, a5); }
extern void fa_sub_1422D9830(); extern void fb_sub_1422D9830(); extern void c78_sub_1422D9830(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9830(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9830(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D9830, (void*)&fa_sub_1422D9830, 0, a5); }
extern void fa81_sub_1422D9880(); extern void fb81_sub_1422D9880(); extern void c81_sub_1422D9880(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9880(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9880(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D9880, (void*)&fa81_sub_1422D9880, 0, a5); }
extern void fa_sub_1422D98E0(); extern void fb_sub_1422D98E0(); extern void c78_sub_1422D98E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D98E0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D98E0(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D98E0, (void*)&fa_sub_1422D98E0, 0, a5); }
extern void fa81_sub_1422D9930(); extern void fb81_sub_1422D9930(); extern void c81_sub_1422D9930(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9930(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9930(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D9930, (void*)&fa81_sub_1422D9930, 0, a5); }
extern void fa81_sub_1422D9990(); extern void fb81_sub_1422D9990(); extern void c81_sub_1422D9990(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9990(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9990(a1, a2, a3, a4, 0x10, 0x10, 2, (void*)&fb81_sub_1422D9990, (void*)&fa81_sub_1422D9990, 0, a5); }
extern void fa81_sub_1422D99F0(); extern void fb81_sub_1422D99F0(); extern void c81_sub_1422D99F0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D99F0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D99F0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D99F0, (void*)&fa81_sub_1422D99F0, 0, a5); }
extern void fa81_sub_1422D9A50(); extern void fb81_sub_1422D9A50(); extern void c81_sub_1422D9A50(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9A50(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9A50(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D9A50, (void*)&fa81_sub_1422D9A50, 0, a5); }
extern void fa81_sub_1422D9AB0(); extern void fb81_sub_1422D9AB0(); extern void c81_sub_1422D9AB0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9AB0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9AB0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D9AB0, (void*)&fa81_sub_1422D9AB0, 0, a5); }
extern void fa_sub_1422D9B10(); extern void fb_sub_1422D9B10(); extern void c78_sub_1422D9B10(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9B10(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9B10(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D9B10, (void*)&fa_sub_1422D9B10, 0, a5); }
extern void fa_sub_1422D9B60(); extern void fb_sub_1422D9B60(); extern void c78_sub_1422D9B60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9B60(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9B60(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D9B60, (void*)&fa_sub_1422D9B60, 0, a5); }
extern void fa81_sub_1422D9BB0(); extern void fb81_sub_1422D9BB0(); extern void c81_sub_1422D9BB0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9BB0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9BB0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D9BB0, (void*)&fa81_sub_1422D9BB0, 0, a5); }
extern void fa_sub_1422D9C10(); extern void fb_sub_1422D9C10(); extern void c78_sub_1422D9C10(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9C10(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9C10(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D9C10, (void*)&fa_sub_1422D9C10, 0, a5); }
extern void fa81_sub_1422D9C60(); extern void fb81_sub_1422D9C60(); extern void c81_sub_1422D9C60(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9C60(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9C60(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D9C60, (void*)&fa81_sub_1422D9C60, 0, a5); }
extern void fa81_sub_1422D9CC0(); extern void fb81_sub_1422D9CC0(); extern void c81_sub_1422D9CC0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9CC0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9CC0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422D9CC0, (void*)&fa81_sub_1422D9CC0, 0, a5); }
extern void fa81_sub_1422D9D20(); extern void fb81_sub_1422D9D20(); extern void c81_sub_1422D9D20(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9D20(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9D20(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422D9D20, (void*)&fa81_sub_1422D9D20, 0, a5); }
extern void fa81_sub_1422D9D80(); extern void fb81_sub_1422D9D80(); extern void c81_sub_1422D9D80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9D80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9D80(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422D9D80, (void*)&fa81_sub_1422D9D80, 0, a5); }
extern void fa_sub_1422D9DE0(); extern void fb_sub_1422D9DE0(); extern void c78_sub_1422D9DE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9DE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9DE0(a1, a2, a3, a4, 4, 4, 0, (void*)&fb_sub_1422D9DE0, (void*)&fa_sub_1422D9DE0, 0, a5); }
extern void fa_sub_1422D9E30(); extern void fb_sub_1422D9E30(); extern void c78_sub_1422D9E30(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9E30(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9E30(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422D9E30, (void*)&fa_sub_1422D9E30, 0, a5); }
extern void fa81_sub_1422D9E80(); extern void fb81_sub_1422D9E80(); extern void c81_sub_1422D9E80(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9E80(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9E80(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422D9E80, (void*)&fa81_sub_1422D9E80, 0, a5); }
extern void fa_sub_1422D9EE0(); extern void fb_sub_1422D9EE0(); extern void c78_sub_1422D9EE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9EE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422D9EE0(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422D9EE0, (void*)&fa_sub_1422D9EE0, 0, a5); }
extern void fa81_sub_1422D9F30(); extern void fb81_sub_1422D9F30(); extern void c81_sub_1422D9F30(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9F30(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9F30(a1, a2, a3, a4, 8, 8, 1, (void*)&fb81_sub_1422D9F30, (void*)&fa81_sub_1422D9F30, 0, a5); }
extern void fa81_sub_1422D9FE0(); extern void fb81_sub_1422D9FE0(); extern void c81_sub_1422D9FE0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422D9FE0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422D9FE0(a1, a2, a3, a4, 0x10, 0x20, 1, (void*)&fb81_sub_1422D9FE0, (void*)&fa81_sub_1422D9FE0, 0, a5); }
extern void fa81_sub_1422DA040(); extern void fb81_sub_1422DA040(); extern void c81_sub_1422DA040(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA040(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA040(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb81_sub_1422DA040, (void*)&fa81_sub_1422DA040, 0, a5); }
extern void fa81_sub_1422DA0A0(); extern void fb81_sub_1422DA0A0(); extern void c81_sub_1422DA0A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA0A0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA0A0(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb81_sub_1422DA0A0, (void*)&fa81_sub_1422DA0A0, 0, a5); }
extern void fa81_sub_1422DA100(); extern void fb81_sub_1422DA100(); extern void c81_sub_1422DA100(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA100(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA100(a1, a2, a3, a4, 0x20, 0x10, 1, (void*)&fb81_sub_1422DA100, (void*)&fa81_sub_1422DA100, 0, a5); }
extern void fa81_sub_1422DA1B0(); extern void fb81_sub_1422DA1B0(); extern void c81_sub_1422DA1B0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA1B0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA1B0(a1, a2, a3, a4, 0x20, 8, 2, (void*)&fb81_sub_1422DA1B0, (void*)&fa81_sub_1422DA1B0, 0, a5); }
extern void fa81_sub_1422DA210(); extern void fb81_sub_1422DA210(); extern void c81_sub_1422DA210(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA210(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA210(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb81_sub_1422DA210, (void*)&fa81_sub_1422DA210, 0, a5); }
extern void fa_sub_1422DA2C0(); extern void fb_sub_1422DA2C0(); extern void c78_sub_1422DA2C0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA2C0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422DA2C0(a1, a2, a3, a4, 4, 8, 0, (void*)&fb_sub_1422DA2C0, (void*)&fa_sub_1422DA2C0, 0, a5); }
extern void fa81_sub_1422DA310(); extern void fb81_sub_1422DA310(); extern void c81_sub_1422DA310(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA310(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA310(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb81_sub_1422DA310, (void*)&fa81_sub_1422DA310, 0, a5); }
extern void fa81_sub_1422DA370(); extern void fb81_sub_1422DA370(); extern void c81_sub_1422DA370(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA370(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c81_sub_1422DA370(a1, a2, a3, a4, 8, 0x20, 2, (void*)&fb81_sub_1422DA370, (void*)&fa81_sub_1422DA370, 0, a5); }
extern void fa_sub_1422DA3D0(); extern void fb_sub_1422DA3D0(); extern void c78_sub_1422DA3D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32, u32);
void sub_1422DA3D0(u64 a1, u64 a2, u64 a3, u64 a4, u32 a5) { c78_sub_1422DA3D0(a1, a2, a3, a4, 8, 4, 0, (void*)&fb_sub_1422DA3D0, (void*)&fa_sub_1422DA3D0, 0, a5); }

} // namespace wow
