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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

struct Pb_sub_141D90B80 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141D90B80(u32, u8*); extern u8* ser_sub_141D90B80(Pb_sub_141D90B80*, u8*);
u8* sub_141D90B80(u32 field_num, Pb_sub_141D90B80* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141D90B80); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141D90B80(m, p + 1); } return ser_sub_141D90B80(m, wvs_sub_141D90B80(sz, p)); }
struct Pb_sub_141DC5D60 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141DC5D60(u32, u8*); extern u8* ser_sub_141DC5D60(Pb_sub_141DC5D60*, u8*);
u8* sub_141DC5D60(u32 field_num, Pb_sub_141DC5D60* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141DC5D60); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141DC5D60(m, p + 1); } return ser_sub_141DC5D60(m, wvs_sub_141DC5D60(sz, p)); }
struct Pb_sub_141DC5DE0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141DC5DE0(u32, u8*); extern u8* ser_sub_141DC5DE0(Pb_sub_141DC5DE0*, u8*);
u8* sub_141DC5DE0(u32 field_num, Pb_sub_141DC5DE0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141DC5DE0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141DC5DE0(m, p + 1); } return ser_sub_141DC5DE0(m, wvs_sub_141DC5DE0(sz, p)); }
struct Pb_sub_141DD72C0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141DD72C0(u32, u8*); extern u8* ser_sub_141DD72C0(Pb_sub_141DD72C0*, u8*);
u8* sub_141DD72C0(u32 field_num, Pb_sub_141DD72C0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141DD72C0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141DD72C0(m, p + 1); } return ser_sub_141DD72C0(m, wvs_sub_141DD72C0(sz, p)); }
struct Pb_sub_141DE7DB0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141DE7DB0(u32, u8*); extern u8* ser_sub_141DE7DB0(Pb_sub_141DE7DB0*, u8*);
u8* sub_141DE7DB0(u32 field_num, Pb_sub_141DE7DB0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141DE7DB0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141DE7DB0(m, p + 1); } return ser_sub_141DE7DB0(m, wvs_sub_141DE7DB0(sz, p)); }
struct Pb_sub_141E001C0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E001C0(u32, u8*); extern u8* ser_sub_141E001C0(Pb_sub_141E001C0*, u8*);
u8* sub_141E001C0(u32 field_num, Pb_sub_141E001C0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E001C0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E001C0(m, p + 1); } return ser_sub_141E001C0(m, wvs_sub_141E001C0(sz, p)); }
struct Pb_sub_141E00240 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E00240(u32, u8*); extern u8* ser_sub_141E00240(Pb_sub_141E00240*, u8*);
u8* sub_141E00240(u32 field_num, Pb_sub_141E00240* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E00240); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E00240(m, p + 1); } return ser_sub_141E00240(m, wvs_sub_141E00240(sz, p)); }
struct Pb_sub_141E00340 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E00340(u32, u8*); extern u8* ser_sub_141E00340(Pb_sub_141E00340*, u8*);
u8* sub_141E00340(u32 field_num, Pb_sub_141E00340* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E00340); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E00340(m, p + 1); } return ser_sub_141E00340(m, wvs_sub_141E00340(sz, p)); }
struct Pb_sub_141E003C0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E003C0(u32, u8*); extern u8* ser_sub_141E003C0(Pb_sub_141E003C0*, u8*);
u8* sub_141E003C0(u32 field_num, Pb_sub_141E003C0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E003C0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E003C0(m, p + 1); } return ser_sub_141E003C0(m, wvs_sub_141E003C0(sz, p)); }
struct Pb_sub_141E00440 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E00440(u32, u8*); extern u8* ser_sub_141E00440(Pb_sub_141E00440*, u8*);
u8* sub_141E00440(u32 field_num, Pb_sub_141E00440* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E00440); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E00440(m, p + 1); } return ser_sub_141E00440(m, wvs_sub_141E00440(sz, p)); }
struct Pb_sub_141E00540 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E00540(u32, u8*); extern u8* ser_sub_141E00540(Pb_sub_141E00540*, u8*);
u8* sub_141E00540(u32 field_num, Pb_sub_141E00540* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E00540); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E00540(m, p + 1); } return ser_sub_141E00540(m, wvs_sub_141E00540(sz, p)); }
struct Pb_sub_141E3D310 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E3D310(u32, u8*); extern u8* ser_sub_141E3D310(Pb_sub_141E3D310*, u8*);
u8* sub_141E3D310(u32 field_num, Pb_sub_141E3D310* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E3D310); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E3D310(m, p + 1); } return ser_sub_141E3D310(m, wvs_sub_141E3D310(sz, p)); }
struct Pb_sub_141E89F40 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E89F40(u32, u8*); extern u8* ser_sub_141E89F40(Pb_sub_141E89F40*, u8*);
u8* sub_141E89F40(u32 field_num, Pb_sub_141E89F40* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E89F40); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E89F40(m, p + 1); } return ser_sub_141E89F40(m, wvs_sub_141E89F40(sz, p)); }
struct Pb_sub_141E89FC0 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141E89FC0(u32, u8*); extern u8* ser_sub_141E89FC0(Pb_sub_141E89FC0*, u8*);
u8* sub_141E89FC0(u32 field_num, Pb_sub_141E89FC0* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141E89FC0); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141E89FC0(m, p + 1); } return ser_sub_141E89FC0(m, wvs_sub_141E89FC0(sz, p)); }
struct Pb_sub_141EB5340 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141EB5340(u32, u8*); extern u8* ser_sub_141EB5340(Pb_sub_141EB5340*, u8*);
u8* sub_141EB5340(u32 field_num, Pb_sub_141EB5340* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141EB5340); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141EB5340(m, p + 1); } return ser_sub_141EB5340(m, wvs_sub_141EB5340(sz, p)); }
struct Pb_sub_141ECFC30 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141ECFC30(u32, u8*); extern u8* ser_sub_141ECFC30(Pb_sub_141ECFC30*, u8*);
u8* sub_141ECFC30(u32 field_num, Pb_sub_141ECFC30* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141ECFC30); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141ECFC30(m, p + 1); } return ser_sub_141ECFC30(m, wvs_sub_141ECFC30(sz, p)); }
struct Pb_sub_141EE7320 { u8 p[20]; u32 cached_size; }; extern u8* wvs_sub_141EE7320(u32, u8*); extern u8* ser_sub_141EE7320(Pb_sub_141EE7320*, u8*);
u8* sub_141EE7320(u32 field_num, Pb_sub_141EE7320* m, u8* out) { u8* p = pb_write_tag((field_num << 3) | 2, out, wvs_sub_141EE7320); u32 sz = m->cached_size; if (sz < 0x80) { p[0] = (u8)sz; return ser_sub_141EE7320(m, p + 1); } return ser_sub_141EE7320(m, wvs_sub_141EE7320(sz, p)); }

} // namespace wow
