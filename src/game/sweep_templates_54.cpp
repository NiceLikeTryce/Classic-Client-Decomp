#include <xmmintrin.h>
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
struct O140 { virtual void dtor(i32) = 0; };
struct HT126 { u64 cap; u64 f8; u64 count; f32 max_load; };
struct N173 { N173* next; u64 pad; u8 val[1]; };
struct HT173 { u64 cap; N173** buckets; };
struct LogMsg { u8 p[0x40]; LogMsg(u32 l, const char* f, u32 ln); ~LogMsg(); void* stream(const char* m); };
struct LogFin { void operator=(void* p); };
struct Vec109 { u8* data; u64 count; std::int64_t cap; };
struct S125b { void* vtbl; u8 p[0x10]; u32 f18; u32 pad; void* f20; };
struct HT190 { u64 cap; N173** buckets; u64 count; };
struct Buf29 { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8* ptr; u8 data[1]; };
struct N142 { N142* next; };
struct HT142 { u64 cap; N142** buckets; };
struct O30 { virtual void dtor(u32) = 0; };
struct H30 { u8 pad[0x18]; O30* c; };
struct S28f { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[16]; };
struct S44d { void* vtbl; u64 f8, f10; u32 f18; u32 pad; u8 f20[4]; u8 f24[1]; };
struct S62d { void* vtbl; };
struct Node94 { u64 pad; Node94* left; Node94* right; };
template<u32 Off> struct P12b { struct I { u8 p[Off]; u32 f; }* inner; };
struct V11c { virtual void f0(); virtual void f1(); };
struct O11c { u64 pad; V11c* v; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void (*const g10i_sub_140211770)(void*);
void sub_140211770(void** p) { g10i_sub_140211770(*p); }
extern void (*const g10i_sub_140211780)(void*);
void sub_140211780(void** p) { g10i_sub_140211780(*p); }

void sub_1402CA240(O11c* p) { p->v->f1(); }
extern void (*const g10i_sub_1404F6180)(void*);
void sub_1404F6180(void** p) { g10i_sub_1404F6180(*p); }
extern u8 gv_sub_141584370; extern void ca_sub_141584370(u64*); extern void cb_sub_141584370(O41*);
void sub_141584370(O41* self) { self->vtbl = &gv_sub_141584370; ca_sub_141584370(&self->f8); cb_sub_141584370(self); }
extern u8 gv_sub_141D92AD0; extern void ca_sub_141D92AD0(u64*); extern void cb_sub_141D92AD0(O41*);
void sub_141D92AD0(O41* self) { self->vtbl = &gv_sub_141D92AD0; ca_sub_141D92AD0(&self->f8); cb_sub_141D92AD0(self); }
extern H30* gs30v_sub_141D9BF20;
void sub_141D9BF20(H30* self) { if (self != gs30v_sub_141D9BF20 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141D9C000;
void sub_141D9C000(H30* self) { if (self != gs30v_sub_141D9C000 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141D9C020;
void sub_141D9C020(H30* self) { if (self != gs30v_sub_141D9C020 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141D9C040;
void sub_141D9C040(H30* self) { if (self != gs30v_sub_141D9C040 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141DA2E40; extern void ca_sub_141DA2E40(u64*); extern void cb_sub_141DA2E40(O41*);
void sub_141DA2E40(O41* self) { self->vtbl = &gv_sub_141DA2E40; ca_sub_141DA2E40(&self->f8); cb_sub_141DA2E40(self); }
extern u8 gv_sub_141DA3020; extern void ca_sub_141DA3020(u64*); extern void cb_sub_141DA3020(O41*);
void sub_141DA3020(O41* self) { self->vtbl = &gv_sub_141DA3020; ca_sub_141DA3020(&self->f8); cb_sub_141DA3020(self); }
extern u8 gv_sub_141DA33B0; extern void ca_sub_141DA33B0(u64*); extern void cb_sub_141DA33B0(O41*);
void sub_141DA33B0(O41* self) { self->vtbl = &gv_sub_141DA33B0; ca_sub_141DA33B0(&self->f8); cb_sub_141DA33B0(self); }
extern u8 gv_sub_141DA33E0; extern void ca_sub_141DA33E0(u64*); extern void cb_sub_141DA33E0(O41*);
void sub_141DA33E0(O41* self) { self->vtbl = &gv_sub_141DA33E0; ca_sub_141DA33E0(&self->f8); cb_sub_141DA33E0(self); }
extern u8 gv_sub_141DA3410; extern void ca_sub_141DA3410(u64*); extern void cb_sub_141DA3410(O41*);
void sub_141DA3410(O41* self) { self->vtbl = &gv_sub_141DA3410; ca_sub_141DA3410(&self->f8); cb_sub_141DA3410(self); }
extern u8 gv_sub_141DA3440; extern void ca_sub_141DA3440(u64*); extern void cb_sub_141DA3440(O41*);
void sub_141DA3440(O41* self) { self->vtbl = &gv_sub_141DA3440; ca_sub_141DA3440(&self->f8); cb_sub_141DA3440(self); }
extern u8 gv_sub_141DA37E0; extern void ca_sub_141DA37E0(u64*); extern void cb_sub_141DA37E0(O41*);
void sub_141DA37E0(O41* self) { self->vtbl = &gv_sub_141DA37E0; ca_sub_141DA37E0(&self->f8); cb_sub_141DA37E0(self); }
extern u8 gv_sub_141DA3810; extern void ca_sub_141DA3810(u64*); extern void cb_sub_141DA3810(O41*);
void sub_141DA3810(O41* self) { self->vtbl = &gv_sub_141DA3810; ca_sub_141DA3810(&self->f8); cb_sub_141DA3810(self); }
extern u8 gv_sub_141DA3840; extern void ca_sub_141DA3840(u64*); extern void cb_sub_141DA3840(O41*);
void sub_141DA3840(O41* self) { self->vtbl = &gv_sub_141DA3840; ca_sub_141DA3840(&self->f8); cb_sub_141DA3840(self); }
extern u8 gv_sub_141DA3AE0; extern void ca_sub_141DA3AE0(u64*); extern void cb_sub_141DA3AE0(O41*);
void sub_141DA3AE0(O41* self) { self->vtbl = &gv_sub_141DA3AE0; ca_sub_141DA3AE0(&self->f8); cb_sub_141DA3AE0(self); }
extern u8 gv_sub_141DA3B10; extern void ca_sub_141DA3B10(u64*); extern void cb_sub_141DA3B10(O41*);
void sub_141DA3B10(O41* self) { self->vtbl = &gv_sub_141DA3B10; ca_sub_141DA3B10(&self->f8); cb_sub_141DA3B10(self); }
extern u8 gv_sub_141DA3BB0; extern void ca_sub_141DA3BB0(u64*); extern void cb_sub_141DA3BB0(O41*);
void sub_141DA3BB0(O41* self) { self->vtbl = &gv_sub_141DA3BB0; ca_sub_141DA3BB0(&self->f8); cb_sub_141DA3BB0(self); }
extern u8 gv_sub_141DA3BE0; extern void ca_sub_141DA3BE0(u64*); extern void cb_sub_141DA3BE0(O41*);
void sub_141DA3BE0(O41* self) { self->vtbl = &gv_sub_141DA3BE0; ca_sub_141DA3BE0(&self->f8); cb_sub_141DA3BE0(self); }
extern u8 gv_sub_141DC4D70; extern void ca_sub_141DC4D70(u64*); extern void cb_sub_141DC4D70(O41*);
void sub_141DC4D70(O41* self) { self->vtbl = &gv_sub_141DC4D70; ca_sub_141DC4D70(&self->f8); cb_sub_141DC4D70(self); }
extern u8 gv_sub_141DC7F80; extern void ca_sub_141DC7F80(u64*); extern void cb_sub_141DC7F80(O41*);
void sub_141DC7F80(O41* self) { self->vtbl = &gv_sub_141DC7F80; ca_sub_141DC7F80(&self->f8); cb_sub_141DC7F80(self); }
extern u8 gv_sub_141DC8020; extern void ca_sub_141DC8020(u64*); extern void cb_sub_141DC8020(O41*);
void sub_141DC8020(O41* self) { self->vtbl = &gv_sub_141DC8020; ca_sub_141DC8020(&self->f8); cb_sub_141DC8020(self); }
extern u8 gv_sub_141DD8C70; extern void ca_sub_141DD8C70(u64*); extern void cb_sub_141DD8C70(O41*);
void sub_141DD8C70(O41* self) { self->vtbl = &gv_sub_141DD8C70; ca_sub_141DD8C70(&self->f8); cb_sub_141DD8C70(self); }
extern u8 gv_sub_141DD9770; extern void ca_sub_141DD9770(u64*); extern void cb_sub_141DD9770(O41*);
void sub_141DD9770(O41* self) { self->vtbl = &gv_sub_141DD9770; ca_sub_141DD9770(&self->f8); cb_sub_141DD9770(self); }
extern u8 gv_sub_141DE94B0; extern void ca_sub_141DE94B0(u64*); extern void cb_sub_141DE94B0(O41*);
void sub_141DE94B0(O41* self) { self->vtbl = &gv_sub_141DE94B0; ca_sub_141DE94B0(&self->f8); cb_sub_141DE94B0(self); }
extern H30* gs30v_sub_141DF5DD0;
void sub_141DF5DD0(H30* self) { if (self != gs30v_sub_141DF5DD0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141DF5DF0;
void sub_141DF5DF0(H30* self) { if (self != gs30v_sub_141DF5DF0 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141E04970; extern void ca_sub_141E04970(u64*); extern void cb_sub_141E04970(O41*);
void sub_141E04970(O41* self) { self->vtbl = &gv_sub_141E04970; ca_sub_141E04970(&self->f8); cb_sub_141E04970(self); }
extern u8 gv_sub_141E04A00; extern void ca_sub_141E04A00(u64*); extern void cb_sub_141E04A00(O41*);
void sub_141E04A00(O41* self) { self->vtbl = &gv_sub_141E04A00; ca_sub_141E04A00(&self->f8); cb_sub_141E04A00(self); }
extern H30* gs30v_sub_141E2C9E0;
void sub_141E2C9E0(H30* self) { if (self != gs30v_sub_141E2C9E0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CAC0;
void sub_141E2CAC0(H30* self) { if (self != gs30v_sub_141E2CAC0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CAE0;
void sub_141E2CAE0(H30* self) { if (self != gs30v_sub_141E2CAE0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CCD0;
void sub_141E2CCD0(H30* self) { if (self != gs30v_sub_141E2CCD0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CCF0;
void sub_141E2CCF0(H30* self) { if (self != gs30v_sub_141E2CCF0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CD60;
void sub_141E2CD60(H30* self) { if (self != gs30v_sub_141E2CD60 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CD80;
void sub_141E2CD80(H30* self) { if (self != gs30v_sub_141E2CD80 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CDA0;
void sub_141E2CDA0(H30* self) { if (self != gs30v_sub_141E2CDA0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2CF20;
void sub_141E2CF20(H30* self) { if (self != gs30v_sub_141E2CF20 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D060;
void sub_141E2D060(H30* self) { if (self != gs30v_sub_141E2D060 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D080;
void sub_141E2D080(H30* self) { if (self != gs30v_sub_141E2D080 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D0A0;
void sub_141E2D0A0(H30* self) { if (self != gs30v_sub_141E2D0A0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D0C0;
void sub_141E2D0C0(H30* self) { if (self != gs30v_sub_141E2D0C0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D150;
void sub_141E2D150(H30* self) { if (self != gs30v_sub_141E2D150 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D230;
void sub_141E2D230(H30* self) { if (self != gs30v_sub_141E2D230 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D250;
void sub_141E2D250(H30* self) { if (self != gs30v_sub_141E2D250 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D270;
void sub_141E2D270(H30* self) { if (self != gs30v_sub_141E2D270 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D320;
void sub_141E2D320(H30* self) { if (self != gs30v_sub_141E2D320 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D340;
void sub_141E2D340(H30* self) { if (self != gs30v_sub_141E2D340 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D360;
void sub_141E2D360(H30* self) { if (self != gs30v_sub_141E2D360 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D410;
void sub_141E2D410(H30* self) { if (self != gs30v_sub_141E2D410 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D6E0;
void sub_141E2D6E0(H30* self) { if (self != gs30v_sub_141E2D6E0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D700;
void sub_141E2D700(H30* self) { if (self != gs30v_sub_141E2D700 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D720;
void sub_141E2D720(H30* self) { if (self != gs30v_sub_141E2D720 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D740;
void sub_141E2D740(H30* self) { if (self != gs30v_sub_141E2D740 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E2D7D0;
void sub_141E2D7D0(H30* self) { if (self != gs30v_sub_141E2D7D0 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141E3F000; extern void ca_sub_141E3F000(u64*); extern void cb_sub_141E3F000(O41*);
void sub_141E3F000(O41* self) { self->vtbl = &gv_sub_141E3F000; ca_sub_141E3F000(&self->f8); cb_sub_141E3F000(self); }
extern u8 gv_sub_141E3F180; extern void ca_sub_141E3F180(u64*); extern void cb_sub_141E3F180(O41*);
void sub_141E3F180(O41* self) { self->vtbl = &gv_sub_141E3F180; ca_sub_141E3F180(&self->f8); cb_sub_141E3F180(self); }
extern u8 gv_sub_141E3F3C0; extern void ca_sub_141E3F3C0(u64*); extern void cb_sub_141E3F3C0(O41*);
void sub_141E3F3C0(O41* self) { self->vtbl = &gv_sub_141E3F3C0; ca_sub_141E3F3C0(&self->f8); cb_sub_141E3F3C0(self); }
extern u8 gv_sub_141E3F630; extern void ca_sub_141E3F630(u64*); extern void cb_sub_141E3F630(O41*);
void sub_141E3F630(O41* self) { self->vtbl = &gv_sub_141E3F630; ca_sub_141E3F630(&self->f8); cb_sub_141E3F630(self); }
extern u8 gv_sub_141E3F6B0; extern void ca_sub_141E3F6B0(u64*); extern void cb_sub_141E3F6B0(O41*);
void sub_141E3F6B0(O41* self) { self->vtbl = &gv_sub_141E3F6B0; ca_sub_141E3F6B0(&self->f8); cb_sub_141E3F6B0(self); }
extern H30* gs30v_sub_141E4A3F0;
void sub_141E4A3F0(H30* self) { if (self != gs30v_sub_141E4A3F0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E5A720;
void sub_141E5A720(H30* self) { if (self != gs30v_sub_141E5A720 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E62560;
void sub_141E62560(H30* self) { if (self != gs30v_sub_141E62560 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141E6E9D0; extern void ca_sub_141E6E9D0(u64*); extern void cb_sub_141E6E9D0(O41*);
void sub_141E6E9D0(O41* self) { self->vtbl = &gv_sub_141E6E9D0; ca_sub_141E6E9D0(&self->f8); cb_sub_141E6E9D0(self); }
extern u8 gv_sub_141E6EA00; extern void ca_sub_141E6EA00(u64*); extern void cb_sub_141E6EA00(O41*);
void sub_141E6EA00(O41* self) { self->vtbl = &gv_sub_141E6EA00; ca_sub_141E6EA00(&self->f8); cb_sub_141E6EA00(self); }
extern u8 gv_sub_141E6EA80; extern void ca_sub_141E6EA80(u64*); extern void cb_sub_141E6EA80(O41*);
void sub_141E6EA80(O41* self) { self->vtbl = &gv_sub_141E6EA80; ca_sub_141E6EA80(&self->f8); cb_sub_141E6EA80(self); }
extern H30* gs30v_sub_141E86190;
void sub_141E86190(H30* self) { if (self != gs30v_sub_141E86190 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E861B0;
void sub_141E861B0(H30* self) { if (self != gs30v_sub_141E861B0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E861D0;
void sub_141E861D0(H30* self) { if (self != gs30v_sub_141E861D0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E861F0;
void sub_141E861F0(H30* self) { if (self != gs30v_sub_141E861F0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E86530;
void sub_141E86530(H30* self) { if (self != gs30v_sub_141E86530 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E865C0;
void sub_141E865C0(H30* self) { if (self != gs30v_sub_141E865C0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141E90530;
void sub_141E90530(H30* self) { if (self != gs30v_sub_141E90530 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EA3830;
void sub_141EA3830(H30* self) { if (self != gs30v_sub_141EA3830 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3BD0;
void sub_141EC3BD0(H30* self) { if (self != gs30v_sub_141EC3BD0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3BF0;
void sub_141EC3BF0(H30* self) { if (self != gs30v_sub_141EC3BF0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3CF0;
void sub_141EC3CF0(H30* self) { if (self != gs30v_sub_141EC3CF0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3DC0;
void sub_141EC3DC0(H30* self) { if (self != gs30v_sub_141EC3DC0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3DE0;
void sub_141EC3DE0(H30* self) { if (self != gs30v_sub_141EC3DE0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3E00;
void sub_141EC3E00(H30* self) { if (self != gs30v_sub_141EC3E00 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EC3E20;
void sub_141EC3E20(H30* self) { if (self != gs30v_sub_141EC3E20 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EDB5C0;
void sub_141EDB5C0(H30* self) { if (self != gs30v_sub_141EDB5C0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EDB6A0;
void sub_141EDB6A0(H30* self) { if (self != gs30v_sub_141EDB6A0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EDB790;
void sub_141EDB790(H30* self) { if (self != gs30v_sub_141EDB790 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EDB7B0;
void sub_141EDB7B0(H30* self) { if (self != gs30v_sub_141EDB7B0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EE0A10;
void sub_141EE0A10(H30* self) { if (self != gs30v_sub_141EE0A10 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EE0A30;
void sub_141EE0A30(H30* self) { if (self != gs30v_sub_141EE0A30 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EEDEC0;
void sub_141EEDEC0(H30* self) { if (self != gs30v_sub_141EEDEC0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141EFCB00;
void sub_141EFCB00(H30* self) { if (self != gs30v_sub_141EFCB00 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141F08430; extern void ca_sub_141F08430(u64*); extern void cb_sub_141F08430(O41*);
void sub_141F08430(O41* self) { self->vtbl = &gv_sub_141F08430; ca_sub_141F08430(&self->f8); cb_sub_141F08430(self); }
extern H30* gs30v_sub_141F12880;
void sub_141F12880(H30* self) { if (self != gs30v_sub_141F12880 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141F14BD0; extern void ca_sub_141F14BD0(u64*); extern void cb_sub_141F14BD0(O41*);
void sub_141F14BD0(O41* self) { self->vtbl = &gv_sub_141F14BD0; ca_sub_141F14BD0(&self->f8); cb_sub_141F14BD0(self); }
extern u8 gv_sub_141F14CE0; extern void ca_sub_141F14CE0(u64*); extern void cb_sub_141F14CE0(O41*);
void sub_141F14CE0(O41* self) { self->vtbl = &gv_sub_141F14CE0; ca_sub_141F14CE0(&self->f8); cb_sub_141F14CE0(self); }
extern H30* gs30v_sub_141F1A2D0;
void sub_141F1A2D0(H30* self) { if (self != gs30v_sub_141F1A2D0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141F1A380;
void sub_141F1A380(H30* self) { if (self != gs30v_sub_141F1A380 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141F1A3A0;
void sub_141F1A3A0(H30* self) { if (self != gs30v_sub_141F1A3A0 && self->c) self->c->dtor(1); }
extern H30* gs30v_sub_141F1A3C0;
void sub_141F1A3C0(H30* self) { if (self != gs30v_sub_141F1A3C0 && self->c) self->c->dtor(1); }
extern u8 gv_sub_141F21720; extern void ca_sub_141F21720(u64*); extern void cb_sub_141F21720(O41*);
void sub_141F21720(O41* self) { self->vtbl = &gv_sub_141F21720; ca_sub_141F21720(&self->f8); cb_sub_141F21720(self); }
extern u8 gv_sub_141F21940; extern void ca_sub_141F21940(u64*); extern void cb_sub_141F21940(O41*);
void sub_141F21940(O41* self) { self->vtbl = &gv_sub_141F21940; ca_sub_141F21940(&self->f8); cb_sub_141F21940(self); }
extern u8 gv_sub_141F21AB0; extern void ca_sub_141F21AB0(u64*); extern void cb_sub_141F21AB0(O41*);
void sub_141F21AB0(O41* self) { self->vtbl = &gv_sub_141F21AB0; ca_sub_141F21AB0(&self->f8); cb_sub_141F21AB0(self); }
extern u8 gv_sub_141F4B240; extern void ca_sub_141F4B240(u64*); extern void cb_sub_141F4B240(O41*);
void sub_141F4B240(O41* self) { self->vtbl = &gv_sub_141F4B240; ca_sub_141F4B240(&self->f8); cb_sub_141F4B240(self); }
extern u8 gv_sub_141F4F720; extern void ca_sub_141F4F720(u64*); extern void cb_sub_141F4F720(O41*);
void sub_141F4F720(O41* self) { self->vtbl = &gv_sub_141F4F720; ca_sub_141F4F720(&self->f8); cb_sub_141F4F720(self); }
extern u8 gv_sub_141F4F750; extern void ca_sub_141F4F750(u64*); extern void cb_sub_141F4F750(O41*);
void sub_141F4F750(O41* self) { self->vtbl = &gv_sub_141F4F750; ca_sub_141F4F750(&self->f8); cb_sub_141F4F750(self); }
extern H30* gs30v_sub_141F55F90;
void sub_141F55F90(H30* self) { if (self != gs30v_sub_141F55F90 && self->c) self->c->dtor(1); }
extern void (*const g10i_sub_141FC45A0)(void*);
void sub_141FC45A0(void** p) { g10i_sub_141FC45A0(*p); }
extern void (*const g10i_sub_141FC45B0)(void*);
void sub_141FC45B0(void** p) { g10i_sub_141FC45B0(*p); }
extern u8 gv_sub_142236850; extern void ca_sub_142236850(u64*); extern void cb_sub_142236850(O41*);
void sub_142236850(O41* self) { self->vtbl = &gv_sub_142236850; ca_sub_142236850(&self->f8); cb_sub_142236850(self); }
extern void (*const g10i_sub_142547200)(void*);
void sub_142547200(void** p) { g10i_sub_142547200(*p); }

} // namespace wow
