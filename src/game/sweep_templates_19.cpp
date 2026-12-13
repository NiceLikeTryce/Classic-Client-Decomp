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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void cr_sub_140B47800(u64*, u64*);
bool sub_140B47800(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_140B47800(&a->f30, &b->f30); return true; }
extern void cr_sub_140B4E4B0(u64*, u64*);
bool sub_140B4E4B0(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_140B4E4B0(&a->f30, &b->f30); return true; }
extern void cr_sub_140B4E4E0(u64*, u64*);
bool sub_140B4E4E0(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_140B4E4E0(&a->f30, &b->f30); return true; }
extern void cr_sub_140B4E510(u64*, u64*);
bool sub_140B4E510(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_140B4E510(&a->f30, &b->f30); return true; }
extern void cr_sub_140B50160(u64*, u64*);
bool sub_140B50160(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_140B50160(&a->f30, &b->f30); return true; }
extern void cr_sub_1424F1E30(u64*, u64*);
bool sub_1424F1E30(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_1424F1E30(&a->f30, &b->f30); return true; }
extern void cr_sub_1424F1EC0(u64*, u64*);
bool sub_1424F1EC0(O44C* a, O44C* b) { if (a == b) return false; a->v = b->v; cr_sub_1424F1EC0(&a->f30, &b->f30); return true; }

} // namespace wow
