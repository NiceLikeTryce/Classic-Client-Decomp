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

extern void f16_sub_140AA6F20();
bool sub_140AA6F20() { f16_sub_140AA6F20(); return true; }
extern void f16_sub_140B91730();
bool sub_140B91730() { f16_sub_140B91730(); return true; }
extern void f16_sub_140B932C0();
bool sub_140B932C0() { f16_sub_140B932C0(); return true; }
extern void f16_sub_140BE2CB0();
bool sub_140BE2CB0() { f16_sub_140BE2CB0(); return true; }
extern void f16_sub_140BE32B0();
bool sub_140BE32B0() { f16_sub_140BE32B0(); return true; }
extern void f16_sub_140BE35E0();
bool sub_140BE35E0() { f16_sub_140BE35E0(); return true; }
extern void f16_sub_140C701F0();
bool sub_140C701F0() { f16_sub_140C701F0(); return true; }
extern void f16_sub_140C702D0();
bool sub_140C702D0() { f16_sub_140C702D0(); return true; }
extern void f16_sub_1415DB810();
bool sub_1415DB810() { f16_sub_1415DB810(); return true; }
extern u32 t14_sub_141C770A0(void*);
u32 sub_141C770A0(void* p) { if (!p) return 0x25; return t14_sub_141C770A0(p); }
extern u32 t14_sub_141C770D0(void*);
u32 sub_141C770D0(void* p) { if (!p) return 0x25; return t14_sub_141C770D0(p); }
extern u32 t14_sub_141C77200(void*);
u32 sub_141C77200(void* p) { if (!p) return 0x25; return t14_sub_141C77200(p); }
extern u32 t14_sub_141C77230(void*);
u32 sub_141C77230(void* p) { if (!p) return 0x25; return t14_sub_141C77230(p); }
extern u32 t14_sub_141C772A0(void*);
u32 sub_141C772A0(void* p) { if (!p) return 0x25; return t14_sub_141C772A0(p); }
extern u32 t14_sub_141C77320(void*);
u32 sub_141C77320(void* p) { if (!p) return 0x25; return t14_sub_141C77320(p); }
extern u32 t14_sub_141C773D0(void*);
u32 sub_141C773D0(void* p) { if (!p) return 0x25; return t14_sub_141C773D0(p); }
extern u32 t14_sub_141C77400(void*);
u32 sub_141C77400(void* p) { if (!p) return 0x25; return t14_sub_141C77400(p); }
extern u32 t14_sub_141C77440(void*);
u32 sub_141C77440(void* p) { if (!p) return 0x25; return t14_sub_141C77440(p); }
extern u32 t14_sub_141C77910(void*);
u32 sub_141C77910(void* p) { if (!p) return 0x25; return t14_sub_141C77910(p); }
extern u32 t14_sub_141C77DB0(void*);
u32 sub_141C77DB0(void* p) { if (!p) return 0x25; return t14_sub_141C77DB0(p); }
extern u32 t14_sub_141C78040(void*);
u32 sub_141C78040(void* p) { if (!p) return 0x25; return t14_sub_141C78040(p); }
extern u32 t14_sub_141C783C0(void*);
u32 sub_141C783C0(void* p) { if (!p) return 0x25; return t14_sub_141C783C0(p); }
extern void f16_sub_141D63D50();
bool sub_141D63D50() { f16_sub_141D63D50(); return true; }
extern void f16_sub_1424D34C0();
bool sub_1424D34C0() { f16_sub_1424D34C0(); return true; }
extern void f16_sub_1424DBC20();
bool sub_1424DBC20() { f16_sub_1424DBC20(); return true; }
extern void f16_sub_1424DBF20();
bool sub_1424DBF20() { f16_sub_1424DBF20(); return true; }

} // namespace wow
