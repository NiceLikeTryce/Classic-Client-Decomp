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
struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };
struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct Ret306 { u8 data[0x1c8]; };
struct Tbl306 { S306 items[8]; u8 tail[0x48]; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern Ret306* f306_sub_1413AD670(Ret306*, const void*); extern const u8 g306_sub_1413AD670[];
const void* sub_1413AD670() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413AD670(&tmp, g306_sub_1413AD670); return &table; }
extern Ret306* f306_sub_1413AF930(Ret306*, const void*); extern const u8 g306_sub_1413AF930[];
const void* sub_1413AF930() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413AF930(&tmp, g306_sub_1413AF930); return &table; }
extern Ret306* f306_sub_1413AFA70(Ret306*, const void*); extern const u8 g306_sub_1413AFA70[];
const void* sub_1413AFA70() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413AFA70(&tmp, g306_sub_1413AFA70); return &table; }
extern Ret306* f306_sub_1413AFFB0(Ret306*, const void*); extern const u8 g306_sub_1413AFFB0[];
const void* sub_1413AFFB0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413AFFB0(&tmp, g306_sub_1413AFFB0); return &table; }
extern Ret306* f306_sub_1413B1210(Ret306*, const void*); extern const u8 g306_sub_1413B1210[];
const void* sub_1413B1210() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413B1210(&tmp, g306_sub_1413B1210); return &table; }
extern Ret306* f306_sub_1413B1350(Ret306*, const void*); extern const u8 g306_sub_1413B1350[];
const void* sub_1413B1350() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413B1350(&tmp, g306_sub_1413B1350); return &table; }
extern Ret306* f306_sub_1413B1490(Ret306*, const void*); extern const u8 g306_sub_1413B1490[];
const void* sub_1413B1490() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413B1490(&tmp, g306_sub_1413B1490); return &table; }
extern Ret306* f306_sub_1413B15D0(Ret306*, const void*); extern const u8 g306_sub_1413B15D0[];
const void* sub_1413B15D0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413B15D0(&tmp, g306_sub_1413B15D0); return &table; }
extern Ret306* f306_sub_1413B1710(Ret306*, const void*); extern const u8 g306_sub_1413B1710[];
const void* sub_1413B1710() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1413B1710(&tmp, g306_sub_1413B1710); return &table; }
extern Ret306* f306_sub_141455B70(Ret306*, const void*); extern const u8 g306_sub_141455B70[];
const void* sub_141455B70() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141455B70(&tmp, g306_sub_141455B70); return &table; }
extern Ret306* f306_sub_141455CB0(Ret306*, const void*); extern const u8 g306_sub_141455CB0[];
const void* sub_141455CB0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141455CB0(&tmp, g306_sub_141455CB0); return &table; }
extern Ret306* f306_sub_141456440(Ret306*, const void*); extern const u8 g306_sub_141456440[];
const void* sub_141456440() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141456440(&tmp, g306_sub_141456440); return &table; }
extern Ret306* f306_sub_141456580(Ret306*, const void*); extern const u8 g306_sub_141456580[];
const void* sub_141456580() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141456580(&tmp, g306_sub_141456580); return &table; }
extern Ret306* f306_sub_141457FC0(Ret306*, const void*); extern const u8 g306_sub_141457FC0[];
const void* sub_141457FC0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141457FC0(&tmp, g306_sub_141457FC0); return &table; }
extern Ret306* f306_sub_141458AB0(Ret306*, const void*); extern const u8 g306_sub_141458AB0[];
const void* sub_141458AB0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141458AB0(&tmp, g306_sub_141458AB0); return &table; }
extern Ret306* f306_sub_141458FE0(Ret306*, const void*); extern const u8 g306_sub_141458FE0[];
const void* sub_141458FE0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141458FE0(&tmp, g306_sub_141458FE0); return &table; }
extern Ret306* f306_sub_141459340(Ret306*, const void*); extern const u8 g306_sub_141459340[];
const void* sub_141459340() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141459340(&tmp, g306_sub_141459340); return &table; }
extern Ret306* f306_sub_14145A2A0(Ret306*, const void*); extern const u8 g306_sub_14145A2A0[];
const void* sub_14145A2A0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145A2A0(&tmp, g306_sub_14145A2A0); return &table; }
extern Ret306* f306_sub_14145A3E0(Ret306*, const void*); extern const u8 g306_sub_14145A3E0[];
const void* sub_14145A3E0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145A3E0(&tmp, g306_sub_14145A3E0); return &table; }
extern Ret306* f306_sub_14145A520(Ret306*, const void*); extern const u8 g306_sub_14145A520[];
const void* sub_14145A520() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145A520(&tmp, g306_sub_14145A520); return &table; }
extern Ret306* f306_sub_14145A660(Ret306*, const void*); extern const u8 g306_sub_14145A660[];
const void* sub_14145A660() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145A660(&tmp, g306_sub_14145A660); return &table; }
extern Ret306* f306_sub_14145A7A0(Ret306*, const void*); extern const u8 g306_sub_14145A7A0[];
const void* sub_14145A7A0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145A7A0(&tmp, g306_sub_14145A7A0); return &table; }
extern Ret306* f306_sub_14145D470(Ret306*, const void*); extern const u8 g306_sub_14145D470[];
const void* sub_14145D470() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145D470(&tmp, g306_sub_14145D470); return &table; }
extern Ret306* f306_sub_14145D5B0(Ret306*, const void*); extern const u8 g306_sub_14145D5B0[];
const void* sub_14145D5B0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145D5B0(&tmp, g306_sub_14145D5B0); return &table; }
extern Ret306* f306_sub_14145D6F0(Ret306*, const void*); extern const u8 g306_sub_14145D6F0[];
const void* sub_14145D6F0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145D6F0(&tmp, g306_sub_14145D6F0); return &table; }
extern Ret306* f306_sub_14145D830(Ret306*, const void*); extern const u8 g306_sub_14145D830[];
const void* sub_14145D830() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_14145D830(&tmp, g306_sub_14145D830); return &table; }
extern Ret306* f306_sub_141460500(Ret306*, const void*); extern const u8 g306_sub_141460500[];
const void* sub_141460500() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141460500(&tmp, g306_sub_141460500); return &table; }
extern Ret306* f306_sub_141460640(Ret306*, const void*); extern const u8 g306_sub_141460640[];
const void* sub_141460640() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141460640(&tmp, g306_sub_141460640); return &table; }
extern Ret306* f306_sub_141460780(Ret306*, const void*); extern const u8 g306_sub_141460780[];
const void* sub_141460780() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141460780(&tmp, g306_sub_141460780); return &table; }
extern Ret306* f306_sub_141460E00(Ret306*, const void*); extern const u8 g306_sub_141460E00[];
const void* sub_141460E00() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141460E00(&tmp, g306_sub_141460E00); return &table; }
extern Ret306* f306_sub_141461150(Ret306*, const void*); extern const u8 g306_sub_141461150[];
const void* sub_141461150() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141461150(&tmp, g306_sub_141461150); return &table; }
extern Ret306* f306_sub_141461290(Ret306*, const void*); extern const u8 g306_sub_141461290[];
const void* sub_141461290() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141461290(&tmp, g306_sub_141461290); return &table; }
extern Ret306* f306_sub_1414613D0(Ret306*, const void*); extern const u8 g306_sub_1414613D0[];
const void* sub_1414613D0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1414613D0(&tmp, g306_sub_1414613D0); return &table; }
extern Ret306* f306_sub_141462FE0(Ret306*, const void*); extern const u8 g306_sub_141462FE0[];
const void* sub_141462FE0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141462FE0(&tmp, g306_sub_141462FE0); return &table; }
extern Ret306* f306_sub_141463120(Ret306*, const void*); extern const u8 g306_sub_141463120[];
const void* sub_141463120() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141463120(&tmp, g306_sub_141463120); return &table; }
extern Ret306* f306_sub_141463890(Ret306*, const void*); extern const u8 g306_sub_141463890[];
const void* sub_141463890() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141463890(&tmp, g306_sub_141463890); return &table; }
extern Ret306* f306_sub_1414639D0(Ret306*, const void*); extern const u8 g306_sub_1414639D0[];
const void* sub_1414639D0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1414639D0(&tmp, g306_sub_1414639D0); return &table; }
extern Ret306* f306_sub_1414662C0(Ret306*, const void*); extern const u8 g306_sub_1414662C0[];
const void* sub_1414662C0() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_1414662C0(&tmp, g306_sub_1414662C0); return &table; }
extern Ret306* f306_sub_141466400(Ret306*, const void*); extern const u8 g306_sub_141466400[];
const void* sub_141466400() { static Tbl306 table; Ret306 tmp; *(Ret306*)&table = *f306_sub_141466400(&tmp, g306_sub_141466400); return &table; }

} // namespace wow
