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
struct N86 { N86* next; i32 key; };

extern u8 gv_sub_141D91B00, gt_sub_141D91B00; extern S110* ge_sub_141D91B00; extern void wf_sub_141D91B00(void*, u8*, i32, u64); extern void wfs_sub_141D91B00(S110*, u32); extern void ca_sub_141D91B00(u64*); extern void cb_sub_141D91B00(O110*);
void sub_141D91B00(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141D91B00; if (s != ge_sub_141D91B00 && s) { if (s->cap >= 0) { wf_sub_141D91B00(s->data, &gt_sub_141D91B00, -6, 0); } wfs_sub_141D91B00(s, 0x28); } ca_sub_141D91B00(&self->f8); cb_sub_141D91B00(self); }
extern u8 gv_sub_141DA28D0, gt_sub_141DA28D0; extern S110* ge_sub_141DA28D0; extern void wf_sub_141DA28D0(void*, u8*, i32, u64); extern void wfs_sub_141DA28D0(S110*, u32); extern void ca_sub_141DA28D0(u64*); extern void cb_sub_141DA28D0(O110*);
void sub_141DA28D0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DA28D0; if (s != ge_sub_141DA28D0 && s) { if (s->cap >= 0) { wf_sub_141DA28D0(s->data, &gt_sub_141DA28D0, -6, 0); } wfs_sub_141DA28D0(s, 0x28); } ca_sub_141DA28D0(&self->f8); cb_sub_141DA28D0(self); }
extern u8 gv_sub_141DD87A0, gt_sub_141DD87A0; extern S110* ge_sub_141DD87A0; extern void wf_sub_141DD87A0(void*, u8*, i32, u64); extern void wfs_sub_141DD87A0(S110*, u32); extern void ca_sub_141DD87A0(u64*); extern void cb_sub_141DD87A0(O110*);
void sub_141DD87A0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141DD87A0; if (s != ge_sub_141DD87A0 && s) { if (s->cap >= 0) { wf_sub_141DD87A0(s->data, &gt_sub_141DD87A0, -6, 0); } wfs_sub_141DD87A0(s, 0x28); } ca_sub_141DD87A0(&self->f8); cb_sub_141DD87A0(self); }
extern u8 gv_sub_141E3E110, gt_sub_141E3E110; extern S110* ge_sub_141E3E110; extern void wf_sub_141E3E110(void*, u8*, i32, u64); extern void wfs_sub_141E3E110(S110*, u32); extern void ca_sub_141E3E110(u64*); extern void cb_sub_141E3E110(O110*);
void sub_141E3E110(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3E110; if (s != ge_sub_141E3E110 && s) { if (s->cap >= 0) { wf_sub_141E3E110(s->data, &gt_sub_141E3E110, -6, 0); } wfs_sub_141E3E110(s, 0x28); } ca_sub_141E3E110(&self->f8); cb_sub_141E3E110(self); }
extern u8 gv_sub_141E3E4C0, gt_sub_141E3E4C0; extern S110* ge_sub_141E3E4C0; extern void wf_sub_141E3E4C0(void*, u8*, i32, u64); extern void wfs_sub_141E3E4C0(S110*, u32); extern void ca_sub_141E3E4C0(u64*); extern void cb_sub_141E3E4C0(O110*);
void sub_141E3E4C0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3E4C0; if (s != ge_sub_141E3E4C0 && s) { if (s->cap >= 0) { wf_sub_141E3E4C0(s->data, &gt_sub_141E3E4C0, -6, 0); } wfs_sub_141E3E4C0(s, 0x28); } ca_sub_141E3E4C0(&self->f8); cb_sub_141E3E4C0(self); }
extern u8 gv_sub_141E3E5C0, gt_sub_141E3E5C0; extern S110* ge_sub_141E3E5C0; extern void wf_sub_141E3E5C0(void*, u8*, i32, u64); extern void wfs_sub_141E3E5C0(S110*, u32); extern void ca_sub_141E3E5C0(u64*); extern void cb_sub_141E3E5C0(O110*);
void sub_141E3E5C0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3E5C0; if (s != ge_sub_141E3E5C0 && s) { if (s->cap >= 0) { wf_sub_141E3E5C0(s->data, &gt_sub_141E3E5C0, -6, 0); } wfs_sub_141E3E5C0(s, 0x28); } ca_sub_141E3E5C0(&self->f8); cb_sub_141E3E5C0(self); }
extern u8 gv_sub_141E3E750, gt_sub_141E3E750; extern S110* ge_sub_141E3E750; extern void wf_sub_141E3E750(void*, u8*, i32, u64); extern void wfs_sub_141E3E750(S110*, u32); extern void ca_sub_141E3E750(u64*); extern void cb_sub_141E3E750(O110*);
void sub_141E3E750(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E3E750; if (s != ge_sub_141E3E750 && s) { if (s->cap >= 0) { wf_sub_141E3E750(s->data, &gt_sub_141E3E750, -6, 0); } wfs_sub_141E3E750(s, 0x28); } ca_sub_141E3E750(&self->f8); cb_sub_141E3E750(self); }
extern u8 gv_sub_141E65F90, gt_sub_141E65F90; extern S110* ge_sub_141E65F90; extern void wf_sub_141E65F90(void*, u8*, i32, u64); extern void wfs_sub_141E65F90(S110*, u32); extern void ca_sub_141E65F90(u64*); extern void cb_sub_141E65F90(O110*);
void sub_141E65F90(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141E65F90; if (s != ge_sub_141E65F90 && s) { if (s->cap >= 0) { wf_sub_141E65F90(s->data, &gt_sub_141E65F90, -6, 0); } wfs_sub_141E65F90(s, 0x28); } ca_sub_141E65F90(&self->f8); cb_sub_141E65F90(self); }
extern u8 gv_sub_141EB6A30, gt_sub_141EB6A30; extern S110* ge_sub_141EB6A30; extern void wf_sub_141EB6A30(void*, u8*, i32, u64); extern void wfs_sub_141EB6A30(S110*, u32); extern void ca_sub_141EB6A30(u64*); extern void cb_sub_141EB6A30(O110*);
void sub_141EB6A30(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141EB6A30; if (s != ge_sub_141EB6A30 && s) { if (s->cap >= 0) { wf_sub_141EB6A30(s->data, &gt_sub_141EB6A30, -6, 0); } wfs_sub_141EB6A30(s, 0x28); } ca_sub_141EB6A30(&self->f8); cb_sub_141EB6A30(self); }
extern u8 gv_sub_141F072B0, gt_sub_141F072B0; extern S110* ge_sub_141F072B0; extern void wf_sub_141F072B0(void*, u8*, i32, u64); extern void wfs_sub_141F072B0(S110*, u32); extern void ca_sub_141F072B0(u64*); extern void cb_sub_141F072B0(O110*);
void sub_141F072B0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F072B0; if (s != ge_sub_141F072B0 && s) { if (s->cap >= 0) { wf_sub_141F072B0(s->data, &gt_sub_141F072B0, -6, 0); } wfs_sub_141F072B0(s, 0x28); } ca_sub_141F072B0(&self->f8); cb_sub_141F072B0(self); }
extern u8 gv_sub_141F53D00, gt_sub_141F53D00; extern S110* ge_sub_141F53D00; extern void wf_sub_141F53D00(void*, u8*, i32, u64); extern void wfs_sub_141F53D00(S110*, u32); extern void ca_sub_141F53D00(u64*); extern void cb_sub_141F53D00(O110*);
void sub_141F53D00(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_141F53D00; if (s != ge_sub_141F53D00 && s) { if (s->cap >= 0) { wf_sub_141F53D00(s->data, &gt_sub_141F53D00, -6, 0); } wfs_sub_141F53D00(s, 0x28); } ca_sub_141F53D00(&self->f8); cb_sub_141F53D00(self); }
extern u8 gv_sub_1421E5270, gt_sub_1421E5270; extern S110* ge_sub_1421E5270; extern void wf_sub_1421E5270(void*, u8*, i32, u64); extern void wfs_sub_1421E5270(S110*, u32); extern void ca_sub_1421E5270(u64*); extern void cb_sub_1421E5270(O110*);
void sub_1421E5270(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E5270; if (s != ge_sub_1421E5270 && s) { if (s->cap >= 0) { wf_sub_1421E5270(s->data, &gt_sub_1421E5270, -6, 0); } wfs_sub_1421E5270(s, 0x28); } ca_sub_1421E5270(&self->f8); cb_sub_1421E5270(self); }
extern u8 gv_sub_1421E52E0, gt_sub_1421E52E0; extern S110* ge_sub_1421E52E0; extern void wf_sub_1421E52E0(void*, u8*, i32, u64); extern void wfs_sub_1421E52E0(S110*, u32); extern void ca_sub_1421E52E0(u64*); extern void cb_sub_1421E52E0(O110*);
void sub_1421E52E0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E52E0; if (s != ge_sub_1421E52E0 && s) { if (s->cap >= 0) { wf_sub_1421E52E0(s->data, &gt_sub_1421E52E0, -6, 0); } wfs_sub_1421E52E0(s, 0x28); } ca_sub_1421E52E0(&self->f8); cb_sub_1421E52E0(self); }
extern u8 gv_sub_1421E5350, gt_sub_1421E5350; extern S110* ge_sub_1421E5350; extern void wf_sub_1421E5350(void*, u8*, i32, u64); extern void wfs_sub_1421E5350(S110*, u32); extern void ca_sub_1421E5350(u64*); extern void cb_sub_1421E5350(O110*);
void sub_1421E5350(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1421E5350; if (s != ge_sub_1421E5350 && s) { if (s->cap >= 0) { wf_sub_1421E5350(s->data, &gt_sub_1421E5350, -6, 0); } wfs_sub_1421E5350(s, 0x28); } ca_sub_1421E5350(&self->f8); cb_sub_1421E5350(self); }
extern u8 gv_sub_1422367B0, gt_sub_1422367B0; extern S110* ge_sub_1422367B0; extern void wf_sub_1422367B0(void*, u8*, i32, u64); extern void wfs_sub_1422367B0(S110*, u32); extern void ca_sub_1422367B0(u64*); extern void cb_sub_1422367B0(O110*);
void sub_1422367B0(O110* self) { S110* s = self->s; self->vtbl = &gv_sub_1422367B0; if (s != ge_sub_1422367B0 && s) { if (s->cap >= 0) { wf_sub_1422367B0(s->data, &gt_sub_1422367B0, -6, 0); } wfs_sub_1422367B0(s, 0x28); } ca_sub_1422367B0(&self->f8); cb_sub_1422367B0(self); }

} // namespace wow
