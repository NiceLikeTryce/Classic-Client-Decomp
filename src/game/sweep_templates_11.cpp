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
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern i32 gr_sub_1401937E0; extern u8 gd_sub_1401937E0; extern void io_sub_1401937E0(); extern void ar_sub_1401937E0(u8*);
void sub_1401937E0() { if (++gr_sub_1401937E0 == 1) io_sub_1401937E0(); ar_sub_1401937E0(&gd_sub_1401937E0); }
extern i32 gr_sub_1401A9EE0; extern u8 gd_sub_1401A9EE0; extern void io_sub_1401A9EE0(); extern void ar_sub_1401A9EE0(u8*);
void sub_1401A9EE0() { if (++gr_sub_1401A9EE0 == 1) io_sub_1401A9EE0(); ar_sub_1401A9EE0(&gd_sub_1401A9EE0); }
extern i32 gr_sub_1401F4A10; extern u8 gd_sub_1401F4A10; extern void io_sub_1401F4A10(); extern void ar_sub_1401F4A10(u8*);
void sub_1401F4A10() { if (++gr_sub_1401F4A10 == 1) io_sub_1401F4A10(); ar_sub_1401F4A10(&gd_sub_1401F4A10); }
extern i32 gr_sub_1401F4C30; extern u8 gd_sub_1401F4C30; extern void io_sub_1401F4C30(); extern void ar_sub_1401F4C30(u8*);
void sub_1401F4C30() { if (++gr_sub_1401F4C30 == 1) io_sub_1401F4C30(); ar_sub_1401F4C30(&gd_sub_1401F4C30); }
extern i32 gr_sub_1401F4D60; extern u8 gd_sub_1401F4D60; extern void io_sub_1401F4D60(); extern void ar_sub_1401F4D60(u8*);
void sub_1401F4D60() { if (++gr_sub_1401F4D60 == 1) io_sub_1401F4D60(); ar_sub_1401F4D60(&gd_sub_1401F4D60); }
extern i32 gr_sub_1401F5090; extern u8 gd_sub_1401F5090; extern void io_sub_1401F5090(); extern void ar_sub_1401F5090(u8*);
void sub_1401F5090() { if (++gr_sub_1401F5090 == 1) io_sub_1401F5090(); ar_sub_1401F5090(&gd_sub_1401F5090); }
extern i32 gr_sub_1401F55E0; extern u8 gd_sub_1401F55E0; extern void io_sub_1401F55E0(); extern void ar_sub_1401F55E0(u8*);
void sub_1401F55E0() { if (++gr_sub_1401F55E0 == 1) io_sub_1401F55E0(); ar_sub_1401F55E0(&gd_sub_1401F55E0); }
extern void ca_sub_142359080(void*, u32); extern f32 gf_sub_142359080(); extern void pf_sub_142359080(void*, f32);
i32 sub_142359080(void* lua) { ca_sub_142359080(lua, 1); pf_sub_142359080(lua, gf_sub_142359080()); return 1; }
extern void ca_sub_1423590B0(void*, u32); extern f32 gf_sub_1423590B0(); extern void pf_sub_1423590B0(void*, f32);
i32 sub_1423590B0(void* lua) { ca_sub_1423590B0(lua, 1); pf_sub_1423590B0(lua, gf_sub_1423590B0()); return 1; }
extern void ca_sub_1423590E0(void*, u32); extern f32 gf_sub_1423590E0(); extern void pf_sub_1423590E0(void*, f32);
i32 sub_1423590E0(void* lua) { ca_sub_1423590E0(lua, 1); pf_sub_1423590E0(lua, gf_sub_1423590E0()); return 1; }
extern void ca_sub_142359110(void*, u32); extern f32 gf_sub_142359110(); extern void pf_sub_142359110(void*, f32);
i32 sub_142359110(void* lua) { ca_sub_142359110(lua, 1); pf_sub_142359110(lua, gf_sub_142359110()); return 1; }
extern void ca_sub_142359140(void*, u32); extern f32 gf_sub_142359140(); extern void pf_sub_142359140(void*, f32);
i32 sub_142359140(void* lua) { ca_sub_142359140(lua, 1); pf_sub_142359140(lua, gf_sub_142359140()); return 1; }
extern void ca_sub_142359170(void*, u32); extern f32 gf_sub_142359170(); extern void pf_sub_142359170(void*, f32);
i32 sub_142359170(void* lua) { ca_sub_142359170(lua, 1); pf_sub_142359170(lua, gf_sub_142359170()); return 1; }
extern void ca_sub_1423591A0(void*, u32); extern f32 gf_sub_1423591A0(); extern void pf_sub_1423591A0(void*, f32);
i32 sub_1423591A0(void* lua) { ca_sub_1423591A0(lua, 1); pf_sub_1423591A0(lua, gf_sub_1423591A0()); return 1; }
extern void ca_sub_1423591D0(void*, u32); extern f32 gf_sub_1423591D0(); extern void pf_sub_1423591D0(void*, f32);
i32 sub_1423591D0(void* lua) { ca_sub_1423591D0(lua, 1); pf_sub_1423591D0(lua, gf_sub_1423591D0()); return 1; }
extern void ca_sub_142359470(void*, u32); extern f32 gf_sub_142359470(); extern void pf_sub_142359470(void*, f32);
i32 sub_142359470(void* lua) { ca_sub_142359470(lua, 1); pf_sub_142359470(lua, gf_sub_142359470()); return 1; }
extern void ca_sub_1423594A0(void*, u32); extern f32 gf_sub_1423594A0(); extern void pf_sub_1423594A0(void*, f32);
i32 sub_1423594A0(void* lua) { ca_sub_1423594A0(lua, 1); pf_sub_1423594A0(lua, gf_sub_1423594A0()); return 1; }
extern void ca_sub_1423594D0(void*, u32); extern f32 gf_sub_1423594D0(); extern void pf_sub_1423594D0(void*, f32);
i32 sub_1423594D0(void* lua) { ca_sub_1423594D0(lua, 1); pf_sub_1423594D0(lua, gf_sub_1423594D0()); return 1; }
extern u8 gv_sub_1424C23F0; extern void if20_sub_1424C23F0(u64*);
O44* sub_1424C23F0(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C23F0; if20_sub_1424C23F0(&self->f20); return self; }
extern u8 gv_sub_1424C2A90; extern void if20_sub_1424C2A90(u64*);
O44* sub_1424C2A90(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C2A90; if20_sub_1424C2A90(&self->f20); return self; }
extern u8 gv_sub_1424C2B10; extern void if20_sub_1424C2B10(u64*);
O44* sub_1424C2B10(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C2B10; if20_sub_1424C2B10(&self->f20); return self; }
extern u8 gv_sub_1424C2DE0; extern void if20_sub_1424C2DE0(u64*);
O44* sub_1424C2DE0(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C2DE0; if20_sub_1424C2DE0(&self->f20); return self; }
extern u8 gv_sub_1424C31C0; extern void if20_sub_1424C31C0(u64*);
O44* sub_1424C31C0(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C31C0; if20_sub_1424C31C0(&self->f20); return self; }
extern u8 gv_sub_1424C33B0; extern void if20_sub_1424C33B0(u64*);
O44* sub_1424C33B0(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C33B0; if20_sub_1424C33B0(&self->f20); return self; }
extern u8 gv_sub_1424C35B0; extern void if20_sub_1424C35B0(u64*);
O44* sub_1424C35B0(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C35B0; if20_sub_1424C35B0(&self->f20); return self; }
extern u8 gv_sub_1424C3630; extern void if20_sub_1424C3630(u64*);
O44* sub_1424C3630(O44* self) { self->f18 = 0; self->vtbl = &gv_sub_1424C3630; if20_sub_1424C3630(&self->f20); return self; }

} // namespace wow
