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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gv78m_sub_1405AB0A0; extern void fm78m_sub_1405AB0A0(void*); extern void fb78m_sub_1405AB0A0(void*); extern void ff78m_sub_1405AB0A0(void*, u64);
S62d* sub_1405AB0A0(S62d* self, u32 flags) { self->vtbl = &gv78m_sub_1405AB0A0; fm78m_sub_1405AB0A0(reinterpret_cast<u8*>(self) + 0x100); fb78m_sub_1405AB0A0(reinterpret_cast<u8*>(self) + 8); if (flags & 1) ff78m_sub_1405AB0A0(self, 0x118); return self; }
extern u8 gv78m_sub_1405AB0F0; extern void fm78m_sub_1405AB0F0(void*); extern void fb78m_sub_1405AB0F0(void*); extern void ff78m_sub_1405AB0F0(void*, u64);
S62d* sub_1405AB0F0(S62d* self, u32 flags) { self->vtbl = &gv78m_sub_1405AB0F0; fm78m_sub_1405AB0F0(reinterpret_cast<u8*>(self) + 0x100); fb78m_sub_1405AB0F0(reinterpret_cast<u8*>(self) + 8); if (flags & 1) ff78m_sub_1405AB0F0(self, 0x118); return self; }
extern u8 gv78m_sub_1405AB140; extern void fm78m_sub_1405AB140(void*); extern void fb78m_sub_1405AB140(void*); extern void ff78m_sub_1405AB140(void*, u64);
S62d* sub_1405AB140(S62d* self, u32 flags) { self->vtbl = &gv78m_sub_1405AB140; fm78m_sub_1405AB140(reinterpret_cast<u8*>(self) + 0x100); fb78m_sub_1405AB140(reinterpret_cast<u8*>(self) + 8); if (flags & 1) ff78m_sub_1405AB140(self, 0x118); return self; }
extern u8 gv78m_sub_1405AB320; extern void fm78m_sub_1405AB320(void*); extern void fb78m_sub_1405AB320(void*); extern void ff78m_sub_1405AB320(void*, u64);
S62d* sub_1405AB320(S62d* self, u32 flags) { self->vtbl = &gv78m_sub_1405AB320; fm78m_sub_1405AB320(reinterpret_cast<u8*>(self) + 0x100); fb78m_sub_1405AB320(reinterpret_cast<u8*>(self) + 8); if (flags & 1) ff78m_sub_1405AB320(self, 0x120); return self; }

void* sub_1418E12E0(void* a1, void(*fn)(void*, void*, u32, u32, u32), void* a3, u32* a4, u32* a5, u32* a6) { fn(a3, a1, *a4, *a5, *a6); return a1; }
struct O_sub_141DA3680 { void* vtbl; u64 f8; u64 f10; O_sub_141DA3680* c_18; u8 p_30[16]; O_sub_141DA3680* c_30; }; extern u8 gv_sub_141DA3680; extern O_sub_141DA3680* gs_sub_141DA3680; extern void ca_sub_141DA3680(u64*); extern void cb_sub_141DA3680(O_sub_141DA3680*);
void sub_141DA3680(O_sub_141DA3680* self) { self->vtbl = &gv_sub_141DA3680; if (self != gs_sub_141DA3680) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DA3680*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141DA3680*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141DA3680(&self->f8); cb_sub_141DA3680(self); }
struct O_sub_141E04800 { void* vtbl; u64 f8; u64 f10; O_sub_141E04800* c_18; u8 p_28[8]; O_sub_141E04800* c_28; }; extern u8 gv_sub_141E04800; extern O_sub_141E04800* gs_sub_141E04800; extern void ca_sub_141E04800(u64*); extern void cb_sub_141E04800(O_sub_141E04800*);
void sub_141E04800(O_sub_141E04800* self) { self->vtbl = &gv_sub_141E04800; if (self != gs_sub_141E04800) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E04800*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E04800*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E04800(&self->f8); cb_sub_141E04800(self); }
struct O_sub_141E049A0 { void* vtbl; u64 f8; u64 f10; O_sub_141E049A0* c_18; u8 p_28[8]; O_sub_141E049A0* c_28; }; extern u8 gv_sub_141E049A0; extern O_sub_141E049A0* gs_sub_141E049A0; extern void ca_sub_141E049A0(u64*); extern void cb_sub_141E049A0(O_sub_141E049A0*);
void sub_141E049A0(O_sub_141E049A0* self) { self->vtbl = &gv_sub_141E049A0; if (self != gs_sub_141E049A0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E049A0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E049A0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E049A0(&self->f8); cb_sub_141E049A0(self); }
struct O_sub_141E04A30 { void* vtbl; u64 f8; u64 f10; O_sub_141E04A30* c_18; u8 p_28[8]; O_sub_141E04A30* c_28; }; extern u8 gv_sub_141E04A30; extern O_sub_141E04A30* gs_sub_141E04A30; extern void ca_sub_141E04A30(u64*); extern void cb_sub_141E04A30(O_sub_141E04A30*);
void sub_141E04A30(O_sub_141E04A30* self) { self->vtbl = &gv_sub_141E04A30; if (self != gs_sub_141E04A30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E04A30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E04A30*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E04A30(&self->f8); cb_sub_141E04A30(self); }
struct O_sub_141E05490 { void* vtbl; u64 f8; u64 f10; O_sub_141E05490* c_18; u8 p_30[16]; O_sub_141E05490* c_30; }; extern u8 gv_sub_141E05490; extern O_sub_141E05490* gs_sub_141E05490; extern void ca_sub_141E05490(u64*); extern void cb_sub_141E05490(O_sub_141E05490*);
void sub_141E05490(O_sub_141E05490* self) { self->vtbl = &gv_sub_141E05490; if (self != gs_sub_141E05490) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05490*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E05490*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E05490(&self->f8); cb_sub_141E05490(self); }
struct O_sub_141E05570 { void* vtbl; u64 f8; u64 f10; O_sub_141E05570* c_18; u8 p_30[16]; O_sub_141E05570* c_30; }; extern u8 gv_sub_141E05570; extern O_sub_141E05570* gs_sub_141E05570; extern void ca_sub_141E05570(u64*); extern void cb_sub_141E05570(O_sub_141E05570*);
void sub_141E05570(O_sub_141E05570* self) { self->vtbl = &gv_sub_141E05570; if (self != gs_sub_141E05570) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05570*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E05570*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E05570(&self->f8); cb_sub_141E05570(self); }
struct O_sub_141E05BD0 { void* vtbl; u64 f8; u64 f10; O_sub_141E05BD0* c_18; u8 p_28[8]; O_sub_141E05BD0* c_28; }; extern u8 gv_sub_141E05BD0; extern O_sub_141E05BD0* gs_sub_141E05BD0; extern void ca_sub_141E05BD0(u64*); extern void cb_sub_141E05BD0(O_sub_141E05BD0*);
void sub_141E05BD0(O_sub_141E05BD0* self) { self->vtbl = &gv_sub_141E05BD0; if (self != gs_sub_141E05BD0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05BD0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E05BD0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E05BD0(&self->f8); cb_sub_141E05BD0(self); }
struct O_sub_141E05C30 { void* vtbl; u64 f8; u64 f10; O_sub_141E05C30* c_18; u8 p_30[16]; O_sub_141E05C30* c_30; }; extern u8 gv_sub_141E05C30; extern O_sub_141E05C30* gs_sub_141E05C30; extern void ca_sub_141E05C30(u64*); extern void cb_sub_141E05C30(O_sub_141E05C30*);
void sub_141E05C30(O_sub_141E05C30* self) { self->vtbl = &gv_sub_141E05C30; if (self != gs_sub_141E05C30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05C30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E05C30*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E05C30(&self->f8); cb_sub_141E05C30(self); }
struct O_sub_141E05C90 { void* vtbl; u64 f8; u64 f10; O_sub_141E05C90* c_18; u8 p_28[8]; O_sub_141E05C90* c_28; }; extern u8 gv_sub_141E05C90; extern O_sub_141E05C90* gs_sub_141E05C90; extern void ca_sub_141E05C90(u64*); extern void cb_sub_141E05C90(O_sub_141E05C90*);
void sub_141E05C90(O_sub_141E05C90* self) { self->vtbl = &gv_sub_141E05C90; if (self != gs_sub_141E05C90) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05C90*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E05C90*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E05C90(&self->f8); cb_sub_141E05C90(self); }
struct O_sub_141E05DD0 { void* vtbl; u64 f8; u64 f10; O_sub_141E05DD0* c_18; u8 p_28[8]; O_sub_141E05DD0* c_28; }; extern u8 gv_sub_141E05DD0; extern O_sub_141E05DD0* gs_sub_141E05DD0; extern void ca_sub_141E05DD0(u64*); extern void cb_sub_141E05DD0(O_sub_141E05DD0*);
void sub_141E05DD0(O_sub_141E05DD0* self) { self->vtbl = &gv_sub_141E05DD0; if (self != gs_sub_141E05DD0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05DD0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E05DD0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E05DD0(&self->f8); cb_sub_141E05DD0(self); }
struct O_sub_141E05E80 { void* vtbl; u64 f8; u64 f10; O_sub_141E05E80* c_18; u8 p_28[8]; O_sub_141E05E80* c_28; }; extern u8 gv_sub_141E05E80; extern O_sub_141E05E80* gs_sub_141E05E80; extern void ca_sub_141E05E80(u64*); extern void cb_sub_141E05E80(O_sub_141E05E80*);
void sub_141E05E80(O_sub_141E05E80* self) { self->vtbl = &gv_sub_141E05E80; if (self != gs_sub_141E05E80) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05E80*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E05E80*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E05E80(&self->f8); cb_sub_141E05E80(self); }
struct O_sub_141E05EE0 { void* vtbl; u64 f8; u64 f10; O_sub_141E05EE0* c_18; u8 p_28[8]; O_sub_141E05EE0* c_28; }; extern u8 gv_sub_141E05EE0; extern O_sub_141E05EE0* gs_sub_141E05EE0; extern void ca_sub_141E05EE0(u64*); extern void cb_sub_141E05EE0(O_sub_141E05EE0*);
void sub_141E05EE0(O_sub_141E05EE0* self) { self->vtbl = &gv_sub_141E05EE0; if (self != gs_sub_141E05EE0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E05EE0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E05EE0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E05EE0(&self->f8); cb_sub_141E05EE0(self); }
struct O_sub_141E060D0 { void* vtbl; u64 f8; u64 f10; O_sub_141E060D0* c_18; u8 p_28[8]; O_sub_141E060D0* c_28; }; extern u8 gv_sub_141E060D0; extern O_sub_141E060D0* gs_sub_141E060D0; extern void ca_sub_141E060D0(u64*); extern void cb_sub_141E060D0(O_sub_141E060D0*);
void sub_141E060D0(O_sub_141E060D0* self) { self->vtbl = &gv_sub_141E060D0; if (self != gs_sub_141E060D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E060D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E060D0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E060D0(&self->f8); cb_sub_141E060D0(self); }
struct O_sub_141E061D0 { void* vtbl; u64 f8; u64 f10; O_sub_141E061D0* c_18; u8 p_28[8]; O_sub_141E061D0* c_28; }; extern u8 gv_sub_141E061D0; extern O_sub_141E061D0* gs_sub_141E061D0; extern void ca_sub_141E061D0(u64*); extern void cb_sub_141E061D0(O_sub_141E061D0*);
void sub_141E061D0(O_sub_141E061D0* self) { self->vtbl = &gv_sub_141E061D0; if (self != gs_sub_141E061D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E061D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E061D0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E061D0(&self->f8); cb_sub_141E061D0(self); }
struct O_sub_141E06230 { void* vtbl; u64 f8; u64 f10; O_sub_141E06230* c_18; u8 p_28[8]; O_sub_141E06230* c_28; }; extern u8 gv_sub_141E06230; extern O_sub_141E06230* gs_sub_141E06230; extern void ca_sub_141E06230(u64*); extern void cb_sub_141E06230(O_sub_141E06230*);
void sub_141E06230(O_sub_141E06230* self) { self->vtbl = &gv_sub_141E06230; if (self != gs_sub_141E06230) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E06230*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E06230*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E06230(&self->f8); cb_sub_141E06230(self); }
struct O_sub_141E06300 { void* vtbl; u64 f8; u64 f10; O_sub_141E06300* c_18; u8 p_30[16]; O_sub_141E06300* c_30; }; extern u8 gv_sub_141E06300; extern O_sub_141E06300* gs_sub_141E06300; extern void ca_sub_141E06300(u64*); extern void cb_sub_141E06300(O_sub_141E06300*);
void sub_141E06300(O_sub_141E06300* self) { self->vtbl = &gv_sub_141E06300; if (self != gs_sub_141E06300) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E06300*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E06300*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E06300(&self->f8); cb_sub_141E06300(self); }
struct O_sub_141E06360 { void* vtbl; u64 f8; u64 f10; O_sub_141E06360* c_18; u8 p_28[8]; O_sub_141E06360* c_28; }; extern u8 gv_sub_141E06360; extern O_sub_141E06360* gs_sub_141E06360; extern void ca_sub_141E06360(u64*); extern void cb_sub_141E06360(O_sub_141E06360*);
void sub_141E06360(O_sub_141E06360* self) { self->vtbl = &gv_sub_141E06360; if (self != gs_sub_141E06360) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E06360*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E06360*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E06360(&self->f8); cb_sub_141E06360(self); }
struct O_sub_141E79A30 { void* vtbl; u64 f8; u64 f10; O_sub_141E79A30* c_18; u8 p_28[8]; O_sub_141E79A30* c_28; }; extern u8 gv_sub_141E79A30; extern O_sub_141E79A30* gs_sub_141E79A30; extern void ca_sub_141E79A30(u64*); extern void cb_sub_141E79A30(O_sub_141E79A30*);
void sub_141E79A30(O_sub_141E79A30* self) { self->vtbl = &gv_sub_141E79A30; if (self != gs_sub_141E79A30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79A30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E79A30*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E79A30(&self->f8); cb_sub_141E79A30(self); }
struct O_sub_141E79D20 { void* vtbl; u64 f8; u64 f10; O_sub_141E79D20* c_18; u8 p_28[8]; O_sub_141E79D20* c_28; }; extern u8 gv_sub_141E79D20; extern O_sub_141E79D20* gs_sub_141E79D20; extern void ca_sub_141E79D20(u64*); extern void cb_sub_141E79D20(O_sub_141E79D20*);
void sub_141E79D20(O_sub_141E79D20* self) { self->vtbl = &gv_sub_141E79D20; if (self != gs_sub_141E79D20) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79D20*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E79D20*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E79D20(&self->f8); cb_sub_141E79D20(self); }
struct O_sub_141E79D80 { void* vtbl; u64 f8; u64 f10; O_sub_141E79D80* c_18; u8 p_28[8]; O_sub_141E79D80* c_28; }; extern u8 gv_sub_141E79D80; extern O_sub_141E79D80* gs_sub_141E79D80; extern void ca_sub_141E79D80(u64*); extern void cb_sub_141E79D80(O_sub_141E79D80*);
void sub_141E79D80(O_sub_141E79D80* self) { self->vtbl = &gv_sub_141E79D80; if (self != gs_sub_141E79D80) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79D80*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E79D80*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E79D80(&self->f8); cb_sub_141E79D80(self); }
struct O_sub_141E79DE0 { void* vtbl; u64 f8; u64 f10; O_sub_141E79DE0* c_18; u8 p_28[8]; O_sub_141E79DE0* c_28; }; extern u8 gv_sub_141E79DE0; extern O_sub_141E79DE0* gs_sub_141E79DE0; extern void ca_sub_141E79DE0(u64*); extern void cb_sub_141E79DE0(O_sub_141E79DE0*);
void sub_141E79DE0(O_sub_141E79DE0* self) { self->vtbl = &gv_sub_141E79DE0; if (self != gs_sub_141E79DE0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79DE0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E79DE0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E79DE0(&self->f8); cb_sub_141E79DE0(self); }
struct O_sub_141E79ED0 { void* vtbl; u64 f8; u64 f10; O_sub_141E79ED0* c_18; u8 p_30[16]; O_sub_141E79ED0* c_30; }; extern u8 gv_sub_141E79ED0; extern O_sub_141E79ED0* gs_sub_141E79ED0; extern void ca_sub_141E79ED0(u64*); extern void cb_sub_141E79ED0(O_sub_141E79ED0*);
void sub_141E79ED0(O_sub_141E79ED0* self) { self->vtbl = &gv_sub_141E79ED0; if (self != gs_sub_141E79ED0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79ED0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E79ED0*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E79ED0(&self->f8); cb_sub_141E79ED0(self); }
struct O_sub_141E79F30 { void* vtbl; u64 f8; u64 f10; O_sub_141E79F30* c_18; u8 p_30[16]; O_sub_141E79F30* c_30; }; extern u8 gv_sub_141E79F30; extern O_sub_141E79F30* gs_sub_141E79F30; extern void ca_sub_141E79F30(u64*); extern void cb_sub_141E79F30(O_sub_141E79F30*);
void sub_141E79F30(O_sub_141E79F30* self) { self->vtbl = &gv_sub_141E79F30; if (self != gs_sub_141E79F30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79F30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E79F30*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E79F30(&self->f8); cb_sub_141E79F30(self); }
struct O_sub_141E79FE0 { void* vtbl; u64 f8; u64 f10; O_sub_141E79FE0* c_18; u8 p_30[16]; O_sub_141E79FE0* c_30; }; extern u8 gv_sub_141E79FE0; extern O_sub_141E79FE0* gs_sub_141E79FE0; extern void ca_sub_141E79FE0(u64*); extern void cb_sub_141E79FE0(O_sub_141E79FE0*);
void sub_141E79FE0(O_sub_141E79FE0* self) { self->vtbl = &gv_sub_141E79FE0; if (self != gs_sub_141E79FE0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E79FE0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_30) { (*reinterpret_cast<void(***)(O_sub_141E79FE0*, u32)>(self->c_30))[0](self->c_30, 1); } } ca_sub_141E79FE0(&self->f8); cb_sub_141E79FE0(self); }
struct O_sub_141E7A270 { void* vtbl; u64 f8; u64 f10; O_sub_141E7A270* c_18; u8 p_28[8]; O_sub_141E7A270* c_28; }; extern u8 gv_sub_141E7A270; extern O_sub_141E7A270* gs_sub_141E7A270; extern void ca_sub_141E7A270(u64*); extern void cb_sub_141E7A270(O_sub_141E7A270*);
void sub_141E7A270(O_sub_141E7A270* self) { self->vtbl = &gv_sub_141E7A270; if (self != gs_sub_141E7A270) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E7A270*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141E7A270*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141E7A270(&self->f8); cb_sub_141E7A270(self); }
struct O_sub_141EB7220 { void* vtbl; u64 f8; u64 f10; O_sub_141EB7220* c_18; u8 p_28[8]; O_sub_141EB7220* c_28; }; extern u8 gv_sub_141EB7220; extern O_sub_141EB7220* gs_sub_141EB7220; extern void ca_sub_141EB7220(u64*); extern void cb_sub_141EB7220(O_sub_141EB7220*);
void sub_141EB7220(O_sub_141EB7220* self) { self->vtbl = &gv_sub_141EB7220; if (self != gs_sub_141EB7220) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EB7220*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141EB7220*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141EB7220(&self->f8); cb_sub_141EB7220(self); }
struct O_sub_141EB73C0 { void* vtbl; u64 f8; u64 f10; O_sub_141EB73C0* c_18; u8 p_28[8]; O_sub_141EB73C0* c_28; }; extern u8 gv_sub_141EB73C0; extern O_sub_141EB73C0* gs_sub_141EB73C0; extern void ca_sub_141EB73C0(u64*); extern void cb_sub_141EB73C0(O_sub_141EB73C0*);
void sub_141EB73C0(O_sub_141EB73C0* self) { self->vtbl = &gv_sub_141EB73C0; if (self != gs_sub_141EB73C0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EB73C0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141EB73C0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141EB73C0(&self->f8); cb_sub_141EB73C0(self); }
struct O_sub_141ED17F0 { void* vtbl; u64 f8; u64 f10; O_sub_141ED17F0* c_18; u8 p_28[8]; O_sub_141ED17F0* c_28; }; extern u8 gv_sub_141ED17F0; extern O_sub_141ED17F0* gs_sub_141ED17F0; extern void ca_sub_141ED17F0(u64*); extern void cb_sub_141ED17F0(O_sub_141ED17F0*);
void sub_141ED17F0(O_sub_141ED17F0* self) { self->vtbl = &gv_sub_141ED17F0; if (self != gs_sub_141ED17F0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED17F0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141ED17F0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141ED17F0(&self->f8); cb_sub_141ED17F0(self); }
struct O_sub_141F014E0 { void* vtbl; u64 f8; u64 f10; O_sub_141F014E0* c_18; u8 p_28[8]; O_sub_141F014E0* c_28; }; extern u8 gv_sub_141F014E0; extern O_sub_141F014E0* gs_sub_141F014E0; extern void ca_sub_141F014E0(u64*); extern void cb_sub_141F014E0(O_sub_141F014E0*);
void sub_141F014E0(O_sub_141F014E0* self) { self->vtbl = &gv_sub_141F014E0; if (self != gs_sub_141F014E0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141F014E0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_28) { (*reinterpret_cast<void(***)(O_sub_141F014E0*, u32)>(self->c_28))[0](self->c_28, 1); } } ca_sub_141F014E0(&self->f8); cb_sub_141F014E0(self); }
extern u8 gv78m_sub_14213D2D0; extern void fm78m_sub_14213D2D0(void*); extern void fb78m_sub_14213D2D0(void*); extern void ff78m_sub_14213D2D0(void*, u64);
S62d* sub_14213D2D0(S62d* self, u32 flags) { self->vtbl = &gv78m_sub_14213D2D0; fm78m_sub_14213D2D0(reinterpret_cast<u8*>(self) + 0x100); fb78m_sub_14213D2D0(reinterpret_cast<u8*>(self) + 8); if (flags & 1) ff78m_sub_14213D2D0(self, 0x118); return self; }

} // namespace wow
