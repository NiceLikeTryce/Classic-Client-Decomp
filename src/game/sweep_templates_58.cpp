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
template<u32 Off> struct O11c { u8 pad[Off]; V11c* v; };
struct Node56 { Node56* next; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

struct Elem140_sub_141D925D0 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141D925D0 { void* vtbl; u8 meta[0x10]; Elem140_sub_141D925D0* sub; Elem140_sub_141D925D0** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141D925D0; extern Obj140_sub_141D925D0* g140_sub_141D925D0; extern void f140f_sub_141D925D0(void*); extern void f140m_sub_141D925D0(u8*); extern void f140b_sub_141D925D0(Obj140_sub_141D925D0*);
void sub_141D925D0(Obj140_sub_141D925D0* p) { p->vtbl = &vt140_sub_141D925D0; if (p != g140_sub_141D925D0 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141D925D0(p->elems); f140m_sub_141D925D0(p->meta); f140b_sub_141D925D0(p); }
struct Elem140_sub_141D92790 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141D92790 { void* vtbl; u8 meta[0x10]; Elem140_sub_141D92790* sub; Elem140_sub_141D92790** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141D92790; extern Obj140_sub_141D92790* g140_sub_141D92790; extern void f140f_sub_141D92790(void*); extern void f140m_sub_141D92790(u8*); extern void f140b_sub_141D92790(Obj140_sub_141D92790*);
void sub_141D92790(Obj140_sub_141D92790* p) { p->vtbl = &vt140_sub_141D92790; if (p != g140_sub_141D92790 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141D92790(p->elems); f140m_sub_141D92790(p->meta); f140b_sub_141D92790(p); }
struct Elem140_sub_141DE9690 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141DE9690 { void* vtbl; u8 meta[0x10]; Elem140_sub_141DE9690* sub; Elem140_sub_141DE9690** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141DE9690; extern Obj140_sub_141DE9690* g140_sub_141DE9690; extern void f140f_sub_141DE9690(void*); extern void f140m_sub_141DE9690(u8*); extern void f140b_sub_141DE9690(Obj140_sub_141DE9690*);
void sub_141DE9690(Obj140_sub_141DE9690* p) { p->vtbl = &vt140_sub_141DE9690; if (p != g140_sub_141DE9690 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141DE9690(p->elems); f140m_sub_141DE9690(p->meta); f140b_sub_141DE9690(p); }
struct Elem140_sub_141E5C920 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E5C920 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E5C920* sub; Elem140_sub_141E5C920** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E5C920; extern Obj140_sub_141E5C920* g140_sub_141E5C920; extern void f140f_sub_141E5C920(void*); extern void f140m_sub_141E5C920(u8*); extern void f140b_sub_141E5C920(Obj140_sub_141E5C920*);
void sub_141E5C920(Obj140_sub_141E5C920* p) { p->vtbl = &vt140_sub_141E5C920; if (p != g140_sub_141E5C920 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E5C920(p->elems); f140m_sub_141E5C920(p->meta); f140b_sub_141E5C920(p); }
struct Elem140_sub_141E79AE0 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E79AE0 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E79AE0* sub; u8 p2[8]; Elem140_sub_141E79AE0** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E79AE0; extern Obj140_sub_141E79AE0* g140_sub_141E79AE0; extern void f140f_sub_141E79AE0(void*); extern void f140m_sub_141E79AE0(u8*); extern void f140b_sub_141E79AE0(Obj140_sub_141E79AE0*);
void sub_141E79AE0(Obj140_sub_141E79AE0* p) { p->vtbl = &vt140_sub_141E79AE0; if (p != g140_sub_141E79AE0 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E79AE0(p->elems); f140m_sub_141E79AE0(p->meta); f140b_sub_141E79AE0(p); }
struct Elem140_sub_141E79B70 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E79B70 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E79B70* sub; u8 p2[8]; Elem140_sub_141E79B70** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E79B70; extern Obj140_sub_141E79B70* g140_sub_141E79B70; extern void f140f_sub_141E79B70(void*); extern void f140m_sub_141E79B70(u8*); extern void f140b_sub_141E79B70(Obj140_sub_141E79B70*);
void sub_141E79B70(Obj140_sub_141E79B70* p) { p->vtbl = &vt140_sub_141E79B70; if (p != g140_sub_141E79B70 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E79B70(p->elems); f140m_sub_141E79B70(p->meta); f140b_sub_141E79B70(p); }
struct Elem140_sub_141E79C00 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E79C00 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E79C00* sub; u8 p2[8]; Elem140_sub_141E79C00** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E79C00; extern Obj140_sub_141E79C00* g140_sub_141E79C00; extern void f140f_sub_141E79C00(void*); extern void f140m_sub_141E79C00(u8*); extern void f140b_sub_141E79C00(Obj140_sub_141E79C00*);
void sub_141E79C00(Obj140_sub_141E79C00* p) { p->vtbl = &vt140_sub_141E79C00; if (p != g140_sub_141E79C00 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E79C00(p->elems); f140m_sub_141E79C00(p->meta); f140b_sub_141E79C00(p); }
struct Elem140_sub_141E79C90 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E79C90 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E79C90* sub; u8 p2[8]; Elem140_sub_141E79C90** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E79C90; extern Obj140_sub_141E79C90* g140_sub_141E79C90; extern void f140f_sub_141E79C90(void*); extern void f140m_sub_141E79C90(u8*); extern void f140b_sub_141E79C90(Obj140_sub_141E79C90*);
void sub_141E79C90(Obj140_sub_141E79C90* p) { p->vtbl = &vt140_sub_141E79C90; if (p != g140_sub_141E79C90 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E79C90(p->elems); f140m_sub_141E79C90(p->meta); f140b_sub_141E79C90(p); }
struct Elem140_sub_141E79E40 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E79E40 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E79E40* sub; u8 p2[8]; Elem140_sub_141E79E40** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E79E40; extern Obj140_sub_141E79E40* g140_sub_141E79E40; extern void f140f_sub_141E79E40(void*); extern void f140m_sub_141E79E40(u8*); extern void f140b_sub_141E79E40(Obj140_sub_141E79E40*);
void sub_141E79E40(Obj140_sub_141E79E40* p) { p->vtbl = &vt140_sub_141E79E40; if (p != g140_sub_141E79E40 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E79E40(p->elems); f140m_sub_141E79E40(p->meta); f140b_sub_141E79E40(p); }
struct Elem140_sub_141E7A040 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E7A040 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E7A040* sub; u8 p2[16]; Elem140_sub_141E7A040** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E7A040; extern Obj140_sub_141E7A040* g140_sub_141E7A040; extern void f140f_sub_141E7A040(void*); extern void f140m_sub_141E7A040(u8*); extern void f140b_sub_141E7A040(Obj140_sub_141E7A040*);
void sub_141E7A040(Obj140_sub_141E7A040* p) { p->vtbl = &vt140_sub_141E7A040; if (p != g140_sub_141E7A040 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E7A040(p->elems); f140m_sub_141E7A040(p->meta); f140b_sub_141E7A040(p); }
struct Elem140_sub_141E7A1E0 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E7A1E0 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E7A1E0* sub; u8 p2[8]; Elem140_sub_141E7A1E0** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E7A1E0; extern Obj140_sub_141E7A1E0* g140_sub_141E7A1E0; extern void f140f_sub_141E7A1E0(void*); extern void f140m_sub_141E7A1E0(u8*); extern void f140b_sub_141E7A1E0(Obj140_sub_141E7A1E0*);
void sub_141E7A1E0(Obj140_sub_141E7A1E0* p) { p->vtbl = &vt140_sub_141E7A1E0; if (p != g140_sub_141E7A1E0 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E7A1E0(p->elems); f140m_sub_141E7A1E0(p->meta); f140b_sub_141E7A1E0(p); }
struct Elem140_sub_141E8B7A0 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141E8B7A0 { void* vtbl; u8 meta[0x10]; Elem140_sub_141E8B7A0* sub; Elem140_sub_141E8B7A0** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141E8B7A0; extern Obj140_sub_141E8B7A0* g140_sub_141E8B7A0; extern void f140f_sub_141E8B7A0(void*); extern void f140m_sub_141E8B7A0(u8*); extern void f140b_sub_141E8B7A0(Obj140_sub_141E8B7A0*);
void sub_141E8B7A0(Obj140_sub_141E8B7A0* p) { p->vtbl = &vt140_sub_141E8B7A0; if (p != g140_sub_141E8B7A0 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141E8B7A0(p->elems); f140m_sub_141E8B7A0(p->meta); f140b_sub_141E8B7A0(p); }
struct Elem140_sub_141EDF920 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141EDF920 { void* vtbl; u8 meta[0x10]; Elem140_sub_141EDF920* sub; Elem140_sub_141EDF920** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141EDF920; extern Obj140_sub_141EDF920* g140_sub_141EDF920; extern void f140f_sub_141EDF920(void*); extern void f140m_sub_141EDF920(u8*); extern void f140b_sub_141EDF920(Obj140_sub_141EDF920*);
void sub_141EDF920(Obj140_sub_141EDF920* p) { p->vtbl = &vt140_sub_141EDF920; if (p != g140_sub_141EDF920 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141EDF920(p->elems); f140m_sub_141EDF920(p->meta); f140b_sub_141EDF920(p); }
struct Elem140_sub_141F3AA30 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141F3AA30 { void* vtbl; u8 meta[0x10]; Elem140_sub_141F3AA30* sub; Elem140_sub_141F3AA30** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141F3AA30; extern Obj140_sub_141F3AA30* g140_sub_141F3AA30; extern void f140f_sub_141F3AA30(void*); extern void f140m_sub_141F3AA30(u8*); extern void f140b_sub_141F3AA30(Obj140_sub_141F3AA30*);
void sub_141F3AA30(Obj140_sub_141F3AA30* p) { p->vtbl = &vt140_sub_141F3AA30; if (p != g140_sub_141F3AA30 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141F3AA30(p->elems); f140m_sub_141F3AA30(p->meta); f140b_sub_141F3AA30(p); }
struct Elem140_sub_141F54D70 { virtual void dtor(u32) = 0; };
struct Obj140_sub_141F54D70 { void* vtbl; u8 meta[0x10]; Elem140_sub_141F54D70* sub; u8 p2[8]; Elem140_sub_141F54D70** elems; u32 alloc; i32 size; };
extern void* vt140_sub_141F54D70; extern Obj140_sub_141F54D70* g140_sub_141F54D70; extern void f140f_sub_141F54D70(void*); extern void f140m_sub_141F54D70(u8*); extern void f140b_sub_141F54D70(Obj140_sub_141F54D70*);
void sub_141F54D70(Obj140_sub_141F54D70* p) { p->vtbl = &vt140_sub_141F54D70; if (p != g140_sub_141F54D70 && p->sub) p->sub->dtor(1); for (i32 i = 0; i < p->size; ++i) { if (p->elems[i]) p->elems[i]->dtor(1); } f140f_sub_141F54D70(p->elems); f140m_sub_141F54D70(p->meta); f140b_sub_141F54D70(p); }

} // namespace wow
