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
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gv_sub_140ACD510; extern void if20_sub_140ACD510(u64*); extern void ia_sub_140ACD510(u64*, void*);
O44* sub_140ACD510(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_140ACD510; if20_sub_140ACD510(&self->f20); ia_sub_140ACD510(&self->f20, arg); return self; }
extern u8 gv_sub_140ADF430; extern void if20_sub_140ADF430(u64*); extern void ia_sub_140ADF430(u64*, void*);
O44* sub_140ADF430(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_140ADF430; if20_sub_140ADF430(&self->f20); ia_sub_140ADF430(&self->f20, arg); return self; }
extern u8 gv_sub_1424C15F0; extern void if20_sub_1424C15F0(u64*); extern void ia_sub_1424C15F0(u64*, void*);
O44* sub_1424C15F0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C15F0; if20_sub_1424C15F0(&self->f20); ia_sub_1424C15F0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C1800; extern void if20_sub_1424C1800(u64*); extern void ia_sub_1424C1800(u64*, void*);
O44* sub_1424C1800(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C1800; if20_sub_1424C1800(&self->f20); ia_sub_1424C1800(&self->f20, arg); return self; }
extern u8 gv_sub_1424C23A0; extern void if20_sub_1424C23A0(u64*); extern void ia_sub_1424C23A0(u64*, void*);
O44* sub_1424C23A0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C23A0; if20_sub_1424C23A0(&self->f20); ia_sub_1424C23A0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C24A0; extern void if20_sub_1424C24A0(u64*); extern void ia_sub_1424C24A0(u64*, void*);
O44* sub_1424C24A0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C24A0; if20_sub_1424C24A0(&self->f20); ia_sub_1424C24A0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C2A40; extern void if20_sub_1424C2A40(u64*); extern void ia_sub_1424C2A40(u64*, void*);
O44* sub_1424C2A40(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C2A40; if20_sub_1424C2A40(&self->f20); ia_sub_1424C2A40(&self->f20, arg); return self; }
extern u8 gv_sub_1424C2AC0; extern void if20_sub_1424C2AC0(u64*); extern void ia_sub_1424C2AC0(u64*, void*);
O44* sub_1424C2AC0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C2AC0; if20_sub_1424C2AC0(&self->f20); ia_sub_1424C2AC0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C31F0; extern void if20_sub_1424C31F0(u64*); extern void ia_sub_1424C31F0(u64*, void*);
O44* sub_1424C31F0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C31F0; if20_sub_1424C31F0(&self->f20); ia_sub_1424C31F0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C3360; extern void if20_sub_1424C3360(u64*); extern void ia_sub_1424C3360(u64*, void*);
O44* sub_1424C3360(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C3360; if20_sub_1424C3360(&self->f20); ia_sub_1424C3360(&self->f20, arg); return self; }
extern u8 gv_sub_1424C35E0; extern void if20_sub_1424C35E0(u64*); extern void ia_sub_1424C35E0(u64*, void*);
O44* sub_1424C35E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C35E0; if20_sub_1424C35E0(&self->f20); ia_sub_1424C35E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C3660; extern void if20_sub_1424C3660(u64*); extern void ia_sub_1424C3660(u64*, void*);
O44* sub_1424C3660(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C3660; if20_sub_1424C3660(&self->f20); ia_sub_1424C3660(&self->f20, arg); return self; }
extern u8 gv_sub_1424C36E0; extern void if20_sub_1424C36E0(u64*); extern void ia_sub_1424C36E0(u64*, void*);
O44* sub_1424C36E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C36E0; if20_sub_1424C36E0(&self->f20); ia_sub_1424C36E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C3EC0; extern void if20_sub_1424C3EC0(u64*); extern void ia_sub_1424C3EC0(u64*, void*);
O44* sub_1424C3EC0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C3EC0; if20_sub_1424C3EC0(&self->f20); ia_sub_1424C3EC0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C3F40; extern void if20_sub_1424C3F40(u64*); extern void ia_sub_1424C3F40(u64*, void*);
O44* sub_1424C3F40(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C3F40; if20_sub_1424C3F40(&self->f20); ia_sub_1424C3F40(&self->f20, arg); return self; }
extern N93* gh_sub_1425B5580; extern u8 gc_sub_1425B5580, gt_sub_1425B5580; extern void ur_sub_1425B5580(u8*, void*); extern void wf_sub_1425B5580(N93*, u8*, i32, u64);
void sub_1425B5580() { N93* n = gh_sub_1425B5580; while (n) { ur_sub_1425B5580(&gc_sub_1425B5580, n->val); N93* nxt = n->next; wf_sub_1425B5580(n, &gt_sub_1425B5580, -6, 0); n = nxt; } }
extern N93* gh_sub_1425B5630; extern u8 gc_sub_1425B5630, gt_sub_1425B5630; extern void ur_sub_1425B5630(u8*, void*); extern void wf_sub_1425B5630(N93*, u8*, i32, u64);
void sub_1425B5630() { N93* n = gh_sub_1425B5630; while (n) { ur_sub_1425B5630(&gc_sub_1425B5630, n->val); N93* nxt = n->next; wf_sub_1425B5630(n, &gt_sub_1425B5630, -6, 0); n = nxt; } }
extern N93* gh_sub_1425B5FD0; extern u8 gc_sub_1425B5FD0, gt_sub_1425B5FD0; extern void ur_sub_1425B5FD0(u8*, void*); extern void wf_sub_1425B5FD0(N93*, u8*, i32, u64);
void sub_1425B5FD0() { N93* n = gh_sub_1425B5FD0; while (n) { ur_sub_1425B5FD0(&gc_sub_1425B5FD0, n->val); N93* nxt = n->next; wf_sub_1425B5FD0(n, &gt_sub_1425B5FD0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425BB410; extern u8 gc_sub_1425BB410, gt_sub_1425BB410; extern void ur_sub_1425BB410(u8*, void*); extern void wf_sub_1425BB410(N93*, u8*, i32, u64);
void sub_1425BB410() { N93* n = gh_sub_1425BB410; while (n) { ur_sub_1425BB410(&gc_sub_1425BB410, n->val); N93* nxt = n->next; wf_sub_1425BB410(n, &gt_sub_1425BB410, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C48F0; extern u8 gc_sub_1425C48F0, gt_sub_1425C48F0; extern void ur_sub_1425C48F0(u8*, void*); extern void wf_sub_1425C48F0(N93*, u8*, i32, u64);
void sub_1425C48F0() { N93* n = gh_sub_1425C48F0; while (n) { ur_sub_1425C48F0(&gc_sub_1425C48F0, n->val); N93* nxt = n->next; wf_sub_1425C48F0(n, &gt_sub_1425C48F0, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C4980; extern u8 gc_sub_1425C4980, gt_sub_1425C4980; extern void ur_sub_1425C4980(u8*, void*); extern void wf_sub_1425C4980(N93*, u8*, i32, u64);
void sub_1425C4980() { N93* n = gh_sub_1425C4980; while (n) { ur_sub_1425C4980(&gc_sub_1425C4980, n->val); N93* nxt = n->next; wf_sub_1425C4980(n, &gt_sub_1425C4980, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C4F30; extern u8 gc_sub_1425C4F30, gt_sub_1425C4F30; extern void ur_sub_1425C4F30(u8*, void*); extern void wf_sub_1425C4F30(N93*, u8*, i32, u64);
void sub_1425C4F30() { N93* n = gh_sub_1425C4F30; while (n) { ur_sub_1425C4F30(&gc_sub_1425C4F30, n->val); N93* nxt = n->next; wf_sub_1425C4F30(n, &gt_sub_1425C4F30, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C4F90; extern u8 gc_sub_1425C4F90, gt_sub_1425C4F90; extern void ur_sub_1425C4F90(u8*, void*); extern void wf_sub_1425C4F90(N93*, u8*, i32, u64);
void sub_1425C4F90() { N93* n = gh_sub_1425C4F90; while (n) { ur_sub_1425C4F90(&gc_sub_1425C4F90, n->val); N93* nxt = n->next; wf_sub_1425C4F90(n, &gt_sub_1425C4F90, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C5970; extern u8 gc_sub_1425C5970, gt_sub_1425C5970; extern void ur_sub_1425C5970(u8*, void*); extern void wf_sub_1425C5970(N93*, u8*, i32, u64);
void sub_1425C5970() { N93* n = gh_sub_1425C5970; while (n) { ur_sub_1425C5970(&gc_sub_1425C5970, n->val); N93* nxt = n->next; wf_sub_1425C5970(n, &gt_sub_1425C5970, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C6280; extern u8 gc_sub_1425C6280, gt_sub_1425C6280; extern void ur_sub_1425C6280(u8*, void*); extern void wf_sub_1425C6280(N93*, u8*, i32, u64);
void sub_1425C6280() { N93* n = gh_sub_1425C6280; while (n) { ur_sub_1425C6280(&gc_sub_1425C6280, n->val); N93* nxt = n->next; wf_sub_1425C6280(n, &gt_sub_1425C6280, -6, 0); n = nxt; } }
extern N93* gh_sub_1425C62E0; extern u8 gc_sub_1425C62E0, gt_sub_1425C62E0; extern void ur_sub_1425C62E0(u8*, void*); extern void wf_sub_1425C62E0(N93*, u8*, i32, u64);
void sub_1425C62E0() { N93* n = gh_sub_1425C62E0; while (n) { ur_sub_1425C62E0(&gc_sub_1425C62E0, n->val); N93* nxt = n->next; wf_sub_1425C62E0(n, &gt_sub_1425C62E0, -6, 0); n = nxt; } }

} // namespace wow
