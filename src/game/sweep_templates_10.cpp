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
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 g1_sub_1401E6DC0, g4_sub_1401E6DC0; extern u8* g2_sub_1401E6DC0; extern u64 g3_sub_1401E6DC0; extern void f1_sub_1401E6DC0(u8*, u32); extern void f2_sub_1401E6DC0(u8*);
void sub_1401E6DC0() { f1_sub_1401E6DC0(&g1_sub_1401E6DC0, 0); *g2_sub_1401E6DC0 = 0; g3_sub_1401E6DC0 = 0; f2_sub_1401E6DC0(&g4_sub_1401E6DC0); }
extern u8 g1_sub_1401F4940, g4_sub_1401F4940; extern u8* g2_sub_1401F4940; extern u64 g3_sub_1401F4940; extern void f1_sub_1401F4940(u8*, u32); extern void f2_sub_1401F4940(u8*);
void sub_1401F4940() { f1_sub_1401F4940(&g1_sub_1401F4940, 0); *g2_sub_1401F4940 = 0; g3_sub_1401F4940 = 0; f2_sub_1401F4940(&g4_sub_1401F4940); }
extern u8 g1_sub_1401F4A40, g4_sub_1401F4A40; extern u8* g2_sub_1401F4A40; extern u64 g3_sub_1401F4A40; extern void f1_sub_1401F4A40(u8*, u32); extern void f2_sub_1401F4A40(u8*);
void sub_1401F4A40() { f1_sub_1401F4A40(&g1_sub_1401F4A40, 0); *g2_sub_1401F4A40 = 0; g3_sub_1401F4A40 = 0; f2_sub_1401F4A40(&g4_sub_1401F4A40); }
extern u8 g1_sub_1401F4C60, g4_sub_1401F4C60; extern u8* g2_sub_1401F4C60; extern u64 g3_sub_1401F4C60; extern void f1_sub_1401F4C60(u8*, u32); extern void f2_sub_1401F4C60(u8*);
void sub_1401F4C60() { f1_sub_1401F4C60(&g1_sub_1401F4C60, 0); *g2_sub_1401F4C60 = 0; g3_sub_1401F4C60 = 0; f2_sub_1401F4C60(&g4_sub_1401F4C60); }
extern u8 g1_sub_1401F4D90, g4_sub_1401F4D90; extern u8* g2_sub_1401F4D90; extern u64 g3_sub_1401F4D90; extern void f1_sub_1401F4D90(u8*, u32); extern void f2_sub_1401F4D90(u8*);
void sub_1401F4D90() { f1_sub_1401F4D90(&g1_sub_1401F4D90, 0); *g2_sub_1401F4D90 = 0; g3_sub_1401F4D90 = 0; f2_sub_1401F4D90(&g4_sub_1401F4D90); }
extern u8 g1_sub_1401F50C0, g4_sub_1401F50C0; extern u8* g2_sub_1401F50C0; extern u64 g3_sub_1401F50C0; extern void f1_sub_1401F50C0(u8*, u32); extern void f2_sub_1401F50C0(u8*);
void sub_1401F50C0() { f1_sub_1401F50C0(&g1_sub_1401F50C0, 0); *g2_sub_1401F50C0 = 0; g3_sub_1401F50C0 = 0; f2_sub_1401F50C0(&g4_sub_1401F50C0); }
extern u8 g1_sub_1401F5180, g4_sub_1401F5180; extern u8* g2_sub_1401F5180; extern u64 g3_sub_1401F5180; extern void f1_sub_1401F5180(u8*, u32); extern void f2_sub_1401F5180(u8*);
void sub_1401F5180() { f1_sub_1401F5180(&g1_sub_1401F5180, 0); *g2_sub_1401F5180 = 0; g3_sub_1401F5180 = 0; f2_sub_1401F5180(&g4_sub_1401F5180); }
extern u8 g1_sub_1401F51C0, g4_sub_1401F51C0; extern u8* g2_sub_1401F51C0; extern u64 g3_sub_1401F51C0; extern void f1_sub_1401F51C0(u8*, u32); extern void f2_sub_1401F51C0(u8*);
void sub_1401F51C0() { f1_sub_1401F51C0(&g1_sub_1401F51C0, 0); *g2_sub_1401F51C0 = 0; g3_sub_1401F51C0 = 0; f2_sub_1401F51C0(&g4_sub_1401F51C0); }
extern u8 g1_sub_1401F6490, g4_sub_1401F6490; extern u8* g2_sub_1401F6490; extern u64 g3_sub_1401F6490; extern void f1_sub_1401F6490(u8*, u32); extern void f2_sub_1401F6490(u8*);
void sub_1401F6490() { f1_sub_1401F6490(&g1_sub_1401F6490, 0); *g2_sub_1401F6490 = 0; g3_sub_1401F6490 = 0; f2_sub_1401F6490(&g4_sub_1401F6490); }
extern u8 g1_sub_1401F6990, g4_sub_1401F6990; extern u8* g2_sub_1401F6990; extern u64 g3_sub_1401F6990; extern void f1_sub_1401F6990(u8*, u32); extern void f2_sub_1401F6990(u8*);
void sub_1401F6990() { f1_sub_1401F6990(&g1_sub_1401F6990, 0); *g2_sub_1401F6990 = 0; g3_sub_1401F6990 = 0; f2_sub_1401F6990(&g4_sub_1401F6990); }
extern u8 g1_sub_1401F6DA0, g4_sub_1401F6DA0; extern u8* g2_sub_1401F6DA0; extern u64 g3_sub_1401F6DA0; extern void f1_sub_1401F6DA0(u8*, u32); extern void f2_sub_1401F6DA0(u8*);
void sub_1401F6DA0() { f1_sub_1401F6DA0(&g1_sub_1401F6DA0, 0); *g2_sub_1401F6DA0 = 0; g3_sub_1401F6DA0 = 0; f2_sub_1401F6DA0(&g4_sub_1401F6DA0); }
extern u8 g1_sub_1401F6E00, g4_sub_1401F6E00; extern u8* g2_sub_1401F6E00; extern u64 g3_sub_1401F6E00; extern void f1_sub_1401F6E00(u8*, u32); extern void f2_sub_1401F6E00(u8*);
void sub_1401F6E00() { f1_sub_1401F6E00(&g1_sub_1401F6E00, 0); *g2_sub_1401F6E00 = 0; g3_sub_1401F6E00 = 0; f2_sub_1401F6E00(&g4_sub_1401F6E00); }
extern u8 g1_sub_1401F6E40, g4_sub_1401F6E40; extern u8* g2_sub_1401F6E40; extern u64 g3_sub_1401F6E40; extern void f1_sub_1401F6E40(u8*, u32); extern void f2_sub_1401F6E40(u8*);
void sub_1401F6E40() { f1_sub_1401F6E40(&g1_sub_1401F6E40, 0); *g2_sub_1401F6E40 = 0; g3_sub_1401F6E40 = 0; f2_sub_1401F6E40(&g4_sub_1401F6E40); }
extern u8 g1_sub_1401F6EF0, g4_sub_1401F6EF0; extern u8* g2_sub_1401F6EF0; extern u64 g3_sub_1401F6EF0; extern void f1_sub_1401F6EF0(u8*, u32); extern void f2_sub_1401F6EF0(u8*);
void sub_1401F6EF0() { f1_sub_1401F6EF0(&g1_sub_1401F6EF0, 0); *g2_sub_1401F6EF0 = 0; g3_sub_1401F6EF0 = 0; f2_sub_1401F6EF0(&g4_sub_1401F6EF0); }
extern u8 g1_sub_1401F6F70, g4_sub_1401F6F70; extern u8* g2_sub_1401F6F70; extern u64 g3_sub_1401F6F70; extern void f1_sub_1401F6F70(u8*, u32); extern void f2_sub_1401F6F70(u8*);
void sub_1401F6F70() { f1_sub_1401F6F70(&g1_sub_1401F6F70, 0); *g2_sub_1401F6F70 = 0; g3_sub_1401F6F70 = 0; f2_sub_1401F6F70(&g4_sub_1401F6F70); }
extern u8 g1_sub_1401F6FF0, g4_sub_1401F6FF0; extern u8* g2_sub_1401F6FF0; extern u64 g3_sub_1401F6FF0; extern void f1_sub_1401F6FF0(u8*, u32); extern void f2_sub_1401F6FF0(u8*);
void sub_1401F6FF0() { f1_sub_1401F6FF0(&g1_sub_1401F6FF0, 0); *g2_sub_1401F6FF0 = 0; g3_sub_1401F6FF0 = 0; f2_sub_1401F6FF0(&g4_sub_1401F6FF0); }
extern u8 g1_sub_1401F7050, g4_sub_1401F7050; extern u8* g2_sub_1401F7050; extern u64 g3_sub_1401F7050; extern void f1_sub_1401F7050(u8*, u32); extern void f2_sub_1401F7050(u8*);
void sub_1401F7050() { f1_sub_1401F7050(&g1_sub_1401F7050, 0); *g2_sub_1401F7050 = 0; g3_sub_1401F7050 = 0; f2_sub_1401F7050(&g4_sub_1401F7050); }
extern u8 g1_sub_1401F7090, g4_sub_1401F7090; extern u8* g2_sub_1401F7090; extern u64 g3_sub_1401F7090; extern void f1_sub_1401F7090(u8*, u32); extern void f2_sub_1401F7090(u8*);
void sub_1401F7090() { f1_sub_1401F7090(&g1_sub_1401F7090, 0); *g2_sub_1401F7090 = 0; g3_sub_1401F7090 = 0; f2_sub_1401F7090(&g4_sub_1401F7090); }
extern u8 g1_sub_1401F70D0, g4_sub_1401F70D0; extern u8* g2_sub_1401F70D0; extern u64 g3_sub_1401F70D0; extern void f1_sub_1401F70D0(u8*, u32); extern void f2_sub_1401F70D0(u8*);
void sub_1401F70D0() { f1_sub_1401F70D0(&g1_sub_1401F70D0, 0); *g2_sub_1401F70D0 = 0; g3_sub_1401F70D0 = 0; f2_sub_1401F70D0(&g4_sub_1401F70D0); }
extern u8 g1_sub_1401F7130, g4_sub_1401F7130; extern u8* g2_sub_1401F7130; extern u64 g3_sub_1401F7130; extern void f1_sub_1401F7130(u8*, u32); extern void f2_sub_1401F7130(u8*);
void sub_1401F7130() { f1_sub_1401F7130(&g1_sub_1401F7130, 0); *g2_sub_1401F7130 = 0; g3_sub_1401F7130 = 0; f2_sub_1401F7130(&g4_sub_1401F7130); }
extern u8 g1_sub_1401F7170, g4_sub_1401F7170; extern u8* g2_sub_1401F7170; extern u64 g3_sub_1401F7170; extern void f1_sub_1401F7170(u8*, u32); extern void f2_sub_1401F7170(u8*);
void sub_1401F7170() { f1_sub_1401F7170(&g1_sub_1401F7170, 0); *g2_sub_1401F7170 = 0; g3_sub_1401F7170 = 0; f2_sub_1401F7170(&g4_sub_1401F7170); }
extern u8 g1_sub_1401F71B0, g4_sub_1401F71B0; extern u8* g2_sub_1401F71B0; extern u64 g3_sub_1401F71B0; extern void f1_sub_1401F71B0(u8*, u32); extern void f2_sub_1401F71B0(u8*);
void sub_1401F71B0() { f1_sub_1401F71B0(&g1_sub_1401F71B0, 0); *g2_sub_1401F71B0 = 0; g3_sub_1401F71B0 = 0; f2_sub_1401F71B0(&g4_sub_1401F71B0); }
extern u8 gv_sub_141DA23B0; extern void ca_sub_141DA23B0(u64*); extern void cb_sub_141DA23B0(O41*);
void sub_141DA23B0(O41* self) { self->vtbl = &gv_sub_141DA23B0; ca_sub_141DA23B0(&self->f8); cb_sub_141DA23B0(self); }
extern u8 gv_sub_141DA23E0; extern void ca_sub_141DA23E0(u64*); extern void cb_sub_141DA23E0(O41*);
void sub_141DA23E0(O41* self) { self->vtbl = &gv_sub_141DA23E0; ca_sub_141DA23E0(&self->f8); cb_sub_141DA23E0(self); }
extern u8 gv_sub_141DA2410; extern void ca_sub_141DA2410(u64*); extern void cb_sub_141DA2410(O41*);
void sub_141DA2410(O41* self) { self->vtbl = &gv_sub_141DA2410; ca_sub_141DA2410(&self->f8); cb_sub_141DA2410(self); }
extern u8 gv_sub_141DA2440; extern void ca_sub_141DA2440(u64*); extern void cb_sub_141DA2440(O41*);
void sub_141DA2440(O41* self) { self->vtbl = &gv_sub_141DA2440; ca_sub_141DA2440(&self->f8); cb_sub_141DA2440(self); }
extern u8 gv_sub_141DA2BB0; extern void ca_sub_141DA2BB0(u64*); extern void cb_sub_141DA2BB0(O41*);
void sub_141DA2BB0(O41* self) { self->vtbl = &gv_sub_141DA2BB0; ca_sub_141DA2BB0(&self->f8); cb_sub_141DA2BB0(self); }
extern u8 gv_sub_141E04000; extern void ca_sub_141E04000(u64*); extern void cb_sub_141E04000(O41*);
void sub_141E04000(O41* self) { self->vtbl = &gv_sub_141E04000; ca_sub_141E04000(&self->f8); cb_sub_141E04000(self); }
extern u8 gv_sub_141E3E000; extern void ca_sub_141E3E000(u64*); extern void cb_sub_141E3E000(O41*);
void sub_141E3E000(O41* self) { self->vtbl = &gv_sub_141E3E000; ca_sub_141E3E000(&self->f8); cb_sub_141E3E000(self); }
extern u8 gv_sub_141E3E180; extern void ca_sub_141E3E180(u64*); extern void cb_sub_141E3E180(O41*);
void sub_141E3E180(O41* self) { self->vtbl = &gv_sub_141E3E180; ca_sub_141E3E180(&self->f8); cb_sub_141E3E180(self); }
extern u8 gv_sub_141E6D9D0; extern void ca_sub_141E6D9D0(u64*); extern void cb_sub_141E6D9D0(O41*);
void sub_141E6D9D0(O41* self) { self->vtbl = &gv_sub_141E6D9D0; ca_sub_141E6D9D0(&self->f8); cb_sub_141E6D9D0(self); }
extern u8 gv_sub_141F13BD0; extern void ca_sub_141F13BD0(u64*); extern void cb_sub_141F13BD0(O41*);
void sub_141F13BD0(O41* self) { self->vtbl = &gv_sub_141F13BD0; ca_sub_141F13BD0(&self->f8); cb_sub_141F13BD0(self); }
extern u8 gv_sub_141F13CE0; extern void ca_sub_141F13CE0(u64*); extern void cb_sub_141F13CE0(O41*);
void sub_141F13CE0(O41* self) { self->vtbl = &gv_sub_141F13CE0; ca_sub_141F13CE0(&self->f8); cb_sub_141F13CE0(self); }
extern u8 gv_sub_141F20720; extern void ca_sub_141F20720(u64*); extern void cb_sub_141F20720(O41*);
void sub_141F20720(O41* self) { self->vtbl = &gv_sub_141F20720; ca_sub_141F20720(&self->f8); cb_sub_141F20720(self); }
extern u8 gv_sub_141F20940; extern void ca_sub_141F20940(u64*); extern void cb_sub_141F20940(O41*);
void sub_141F20940(O41* self) { self->vtbl = &gv_sub_141F20940; ca_sub_141F20940(&self->f8); cb_sub_141F20940(self); }
extern u8 gv_sub_142235850; extern void ca_sub_142235850(u64*); extern void cb_sub_142235850(O41*);
void sub_142235850(O41* self) { self->vtbl = &gv_sub_142235850; ca_sub_142235850(&self->f8); cb_sub_142235850(self); }
extern void* gp_sub_1425B51E0; extern u8 gt_sub_1425B51E0; extern void wf_sub_1425B51E0(void*, u8*, i32, u64);
void sub_1425B51E0() { if (gp_sub_1425B51E0) wf_sub_1425B51E0(gp_sub_1425B51E0, &gt_sub_1425B51E0, -2, 0); }
extern u8 g1_sub_1425B53E0, g2_sub_1425B53E0, g3_sub_1425B53E0; extern void f1_sub_1425B53E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B53E0(u8*);
void sub_1425B53E0() { f1_sub_1425B53E0(&g1_sub_1425B53E0, 0, &g2_sub_1425B53E0, -2, 1); f2_sub_1425B53E0(&g3_sub_1425B53E0); }
extern u8 g1_sub_1425B5690, g2_sub_1425B5690, g3_sub_1425B5690; extern void f1_sub_1425B5690(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B5690(u8*);
void sub_1425B5690() { f1_sub_1425B5690(&g1_sub_1425B5690, 0, &g2_sub_1425B5690, -2, 1); f2_sub_1425B5690(&g3_sub_1425B5690); }
extern u8 g1_sub_1425B5EC0, g2_sub_1425B5EC0, g3_sub_1425B5EC0; extern void f1_sub_1425B5EC0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B5EC0(u8*);
void sub_1425B5EC0() { f1_sub_1425B5EC0(&g1_sub_1425B5EC0, 0, &g2_sub_1425B5EC0, -2, 1); f2_sub_1425B5EC0(&g3_sub_1425B5EC0); }
extern u8 g1_sub_1425B6640, g2_sub_1425B6640, g3_sub_1425B6640; extern void f1_sub_1425B6640(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B6640(u8*);
void sub_1425B6640() { f1_sub_1425B6640(&g1_sub_1425B6640, 0, &g2_sub_1425B6640, -2, 1); f2_sub_1425B6640(&g3_sub_1425B6640); }
extern u8 g1_sub_1425B87B0, g2_sub_1425B87B0, g3_sub_1425B87B0; extern void f1_sub_1425B87B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B87B0(u8*);
void sub_1425B87B0() { f1_sub_1425B87B0(&g1_sub_1425B87B0, 0, &g2_sub_1425B87B0, -2, 1); f2_sub_1425B87B0(&g3_sub_1425B87B0); }
extern u8 g1_sub_1425BA5B0, g2_sub_1425BA5B0, g3_sub_1425BA5B0; extern void f1_sub_1425BA5B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BA5B0(u8*);
void sub_1425BA5B0() { f1_sub_1425BA5B0(&g1_sub_1425BA5B0, 0, &g2_sub_1425BA5B0, -2, 1); f2_sub_1425BA5B0(&g3_sub_1425BA5B0); }
extern u8 g1_sub_1425BA810, g2_sub_1425BA810, g3_sub_1425BA810; extern void f1_sub_1425BA810(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BA810(u8*);
void sub_1425BA810() { f1_sub_1425BA810(&g1_sub_1425BA810, 0, &g2_sub_1425BA810, -2, 1); f2_sub_1425BA810(&g3_sub_1425BA810); }
extern u8 g1_sub_1425BB310, g2_sub_1425BB310, g3_sub_1425BB310; extern void f1_sub_1425BB310(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB310(u8*);
void sub_1425BB310() { f1_sub_1425BB310(&g1_sub_1425BB310, 0, &g2_sub_1425BB310, -2, 1); f2_sub_1425BB310(&g3_sub_1425BB310); }
extern u8 g1_sub_1425BB9B0, g2_sub_1425BB9B0, g3_sub_1425BB9B0; extern void f1_sub_1425BB9B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB9B0(u8*);
void sub_1425BB9B0() { f1_sub_1425BB9B0(&g1_sub_1425BB9B0, 0, &g2_sub_1425BB9B0, -2, 1); f2_sub_1425BB9B0(&g3_sub_1425BB9B0); }
extern u8 g1_sub_1425BBC40, g2_sub_1425BBC40, g3_sub_1425BBC40; extern void f1_sub_1425BBC40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBC40(u8*);
void sub_1425BBC40() { f1_sub_1425BBC40(&g1_sub_1425BBC40, 0, &g2_sub_1425BBC40, -2, 1); f2_sub_1425BBC40(&g3_sub_1425BBC40); }
extern u8 g1_sub_1425BBD00, g2_sub_1425BBD00, g3_sub_1425BBD00; extern void f1_sub_1425BBD00(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBD00(u8*);
void sub_1425BBD00() { f1_sub_1425BBD00(&g1_sub_1425BBD00, 0, &g2_sub_1425BBD00, -2, 1); f2_sub_1425BBD00(&g3_sub_1425BBD00); }
extern u8 g1_sub_1425BBD40, g2_sub_1425BBD40, g3_sub_1425BBD40; extern void f1_sub_1425BBD40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBD40(u8*);
void sub_1425BBD40() { f1_sub_1425BBD40(&g1_sub_1425BBD40, 0, &g2_sub_1425BBD40, -2, 1); f2_sub_1425BBD40(&g3_sub_1425BBD40); }
extern u8 g1_sub_1425BBFE0, g2_sub_1425BBFE0, g3_sub_1425BBFE0; extern void f1_sub_1425BBFE0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBFE0(u8*);
void sub_1425BBFE0() { f1_sub_1425BBFE0(&g1_sub_1425BBFE0, 0, &g2_sub_1425BBFE0, -2, 1); f2_sub_1425BBFE0(&g3_sub_1425BBFE0); }
extern u8 g1_sub_1425BC060, g2_sub_1425BC060, g3_sub_1425BC060; extern void f1_sub_1425BC060(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC060(u8*);
void sub_1425BC060() { f1_sub_1425BC060(&g1_sub_1425BC060, 0, &g2_sub_1425BC060, -2, 1); f2_sub_1425BC060(&g3_sub_1425BC060); }
extern u8 g1_sub_1425BC0E0, g2_sub_1425BC0E0, g3_sub_1425BC0E0; extern void f1_sub_1425BC0E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC0E0(u8*);
void sub_1425BC0E0() { f1_sub_1425BC0E0(&g1_sub_1425BC0E0, 0, &g2_sub_1425BC0E0, -2, 1); f2_sub_1425BC0E0(&g3_sub_1425BC0E0); }
extern u8 g1_sub_1425BC120, g2_sub_1425BC120, g3_sub_1425BC120; extern void f1_sub_1425BC120(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC120(u8*);
void sub_1425BC120() { f1_sub_1425BC120(&g1_sub_1425BC120, 0, &g2_sub_1425BC120, -2, 1); f2_sub_1425BC120(&g3_sub_1425BC120); }
extern void* gp_sub_1425BC540; extern u8 gt_sub_1425BC540; extern void wf_sub_1425BC540(void*, u8*, i32, u64);
void sub_1425BC540() { if (gp_sub_1425BC540) wf_sub_1425BC540(gp_sub_1425BC540, &gt_sub_1425BC540, -2, 0); }
extern u8 g1_sub_1425BC750, g2_sub_1425BC750, g3_sub_1425BC750; extern void f1_sub_1425BC750(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC750(u8*);
void sub_1425BC750() { f1_sub_1425BC750(&g1_sub_1425BC750, 0, &g2_sub_1425BC750, -2, 1); f2_sub_1425BC750(&g3_sub_1425BC750); }
extern u8 g1_sub_1425BC850, g2_sub_1425BC850, g3_sub_1425BC850; extern void f1_sub_1425BC850(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC850(u8*);
void sub_1425BC850() { f1_sub_1425BC850(&g1_sub_1425BC850, 0, &g2_sub_1425BC850, -2, 1); f2_sub_1425BC850(&g3_sub_1425BC850); }
extern u8 g1_sub_1425BC8D0, g2_sub_1425BC8D0, g3_sub_1425BC8D0; extern void f1_sub_1425BC8D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC8D0(u8*);
void sub_1425BC8D0() { f1_sub_1425BC8D0(&g1_sub_1425BC8D0, 0, &g2_sub_1425BC8D0, -2, 1); f2_sub_1425BC8D0(&g3_sub_1425BC8D0); }
extern u8 g1_sub_1425BC910, g2_sub_1425BC910, g3_sub_1425BC910; extern void f1_sub_1425BC910(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC910(u8*);
void sub_1425BC910() { f1_sub_1425BC910(&g1_sub_1425BC910, 0, &g2_sub_1425BC910, -2, 1); f2_sub_1425BC910(&g3_sub_1425BC910); }
extern u8 g1_sub_1425BEE50, g2_sub_1425BEE50, g3_sub_1425BEE50; extern void f1_sub_1425BEE50(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BEE50(u8*);
void sub_1425BEE50() { f1_sub_1425BEE50(&g1_sub_1425BEE50, 0, &g2_sub_1425BEE50, -2, 1); f2_sub_1425BEE50(&g3_sub_1425BEE50); }
extern u8 g1_sub_1425BF0B0, g2_sub_1425BF0B0, g3_sub_1425BF0B0; extern void f1_sub_1425BF0B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BF0B0(u8*);
void sub_1425BF0B0() { f1_sub_1425BF0B0(&g1_sub_1425BF0B0, 0, &g2_sub_1425BF0B0, -2, 1); f2_sub_1425BF0B0(&g3_sub_1425BF0B0); }
extern void* gp_sub_1425BFA40; extern u8 gt_sub_1425BFA40; extern void wf_sub_1425BFA40(void*, u8*, i32, u64);
void sub_1425BFA40() { if (gp_sub_1425BFA40) wf_sub_1425BFA40(gp_sub_1425BFA40, &gt_sub_1425BFA40, -2, 0); }
extern void* gp_sub_1425C0690; extern u8 gt_sub_1425C0690; extern void wf_sub_1425C0690(void*, u8*, i32, u64);
void sub_1425C0690() { if (gp_sub_1425C0690) wf_sub_1425C0690(gp_sub_1425C0690, &gt_sub_1425C0690, -2, 0); }
extern void* gp_sub_1425C0A70; extern u8 gt_sub_1425C0A70; extern void wf_sub_1425C0A70(void*, u8*, i32, u64);
void sub_1425C0A70() { if (gp_sub_1425C0A70) wf_sub_1425C0A70(gp_sub_1425C0A70, &gt_sub_1425C0A70, -2, 0); }
extern void* gp_sub_1425C18D0; extern u8 gt_sub_1425C18D0; extern void wf_sub_1425C18D0(void*, u8*, i32, u64);
void sub_1425C18D0() { if (gp_sub_1425C18D0) wf_sub_1425C18D0(gp_sub_1425C18D0, &gt_sub_1425C18D0, -2, 0); }
extern void* gp_sub_1425C3BB0; extern u8 gt_sub_1425C3BB0; extern void wf_sub_1425C3BB0(void*, u8*, i32, u64);
void sub_1425C3BB0() { if (gp_sub_1425C3BB0) wf_sub_1425C3BB0(gp_sub_1425C3BB0, &gt_sub_1425C3BB0, -2, 0); }
extern void* gp_sub_1425C3CA0; extern u8 gt_sub_1425C3CA0; extern void wf_sub_1425C3CA0(void*, u8*, i32, u64);
void sub_1425C3CA0() { if (gp_sub_1425C3CA0) wf_sub_1425C3CA0(gp_sub_1425C3CA0, &gt_sub_1425C3CA0, -2, 0); }
extern void* gp_sub_1425C3F20; extern u8 gt_sub_1425C3F20; extern void wf_sub_1425C3F20(void*, u8*, i32, u64);
void sub_1425C3F20() { if (gp_sub_1425C3F20) wf_sub_1425C3F20(gp_sub_1425C3F20, &gt_sub_1425C3F20, -2, 0); }
extern void* gp_sub_1425C4860; extern u8 gt_sub_1425C4860; extern void wf_sub_1425C4860(void*, u8*, i32, u64);
void sub_1425C4860() { if (gp_sub_1425C4860) wf_sub_1425C4860(gp_sub_1425C4860, &gt_sub_1425C4860, -2, 0); }
extern void* gp_sub_1425C5910; extern u8 gt_sub_1425C5910; extern void wf_sub_1425C5910(void*, u8*, i32, u64);
void sub_1425C5910() { if (gp_sub_1425C5910) wf_sub_1425C5910(gp_sub_1425C5910, &gt_sub_1425C5910, -2, 0); }
extern void* gp_sub_1425C5A80; extern u8 gt_sub_1425C5A80; extern void wf_sub_1425C5A80(void*, u8*, i32, u64);
void sub_1425C5A80() { if (gp_sub_1425C5A80) wf_sub_1425C5A80(gp_sub_1425C5A80, &gt_sub_1425C5A80, -2, 0); }
extern void* gp_sub_1425C7C50; extern u8 gt_sub_1425C7C50; extern void wf_sub_1425C7C50(void*, u8*, i32, u64);
void sub_1425C7C50() { if (gp_sub_1425C7C50) wf_sub_1425C7C50(gp_sub_1425C7C50, &gt_sub_1425C7C50, -2, 0); }
extern void* gp_sub_1425C9150; extern u8 gt_sub_1425C9150; extern void wf_sub_1425C9150(void*, u8*, i32, u64);
void sub_1425C9150() { if (gp_sub_1425C9150) wf_sub_1425C9150(gp_sub_1425C9150, &gt_sub_1425C9150, -2, 0); }
extern u8 g1_sub_1425C9220, g2_sub_1425C9220, g3_sub_1425C9220; extern void f1_sub_1425C9220(u8*, u32, u8*, i32, u8); extern void f2_sub_1425C9220(u8*);
void sub_1425C9220() { f1_sub_1425C9220(&g1_sub_1425C9220, 0, &g2_sub_1425C9220, -2, 1); f2_sub_1425C9220(&g3_sub_1425C9220); }
extern u8 g1_sub_1425C9260, g2_sub_1425C9260, g3_sub_1425C9260; extern void f1_sub_1425C9260(u8*, u32, u8*, i32, u8); extern void f2_sub_1425C9260(u8*);
void sub_1425C9260() { f1_sub_1425C9260(&g1_sub_1425C9260, 0, &g2_sub_1425C9260, -2, 1); f2_sub_1425C9260(&g3_sub_1425C9260); }
extern u8 g1_sub_1425CA910, g2_sub_1425CA910, g3_sub_1425CA910; extern void f1_sub_1425CA910(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CA910(u8*);
void sub_1425CA910() { f1_sub_1425CA910(&g1_sub_1425CA910, 0, &g2_sub_1425CA910, -2, 1); f2_sub_1425CA910(&g3_sub_1425CA910); }
extern u8 g1_sub_1425CAA10, g2_sub_1425CAA10, g3_sub_1425CAA10; extern void f1_sub_1425CAA10(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CAA10(u8*);
void sub_1425CAA10() { f1_sub_1425CAA10(&g1_sub_1425CAA10, 0, &g2_sub_1425CAA10, -2, 1); f2_sub_1425CAA10(&g3_sub_1425CAA10); }
extern void* gp_sub_1425CB6E0; extern u8 gt_sub_1425CB6E0; extern void wf_sub_1425CB6E0(void*, u8*, i32, u64);
void sub_1425CB6E0() { if (gp_sub_1425CB6E0) wf_sub_1425CB6E0(gp_sub_1425CB6E0, &gt_sub_1425CB6E0, -2, 0); }
extern void* gp_sub_1425CE980; extern u8 gt_sub_1425CE980; extern void wf_sub_1425CE980(void*, u8*, i32, u64);
void sub_1425CE980() { if (gp_sub_1425CE980) wf_sub_1425CE980(gp_sub_1425CE980, &gt_sub_1425CE980, -2, 0); }

} // namespace wow
