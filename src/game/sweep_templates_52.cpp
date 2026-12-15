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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }


u32 sub_140352EDF(const u8* p) { return (*(const u32*)(p + 0xd8) >> 3) & 1; }

u32 sub_14050E234(const u8* p) { return (*(const u32*)(p + 8) >> 0xe) & 1; }

u32 sub_14050E258(const u8* p) { return (*(const u32*)(p + 8) >> 0xc) & 1; }

u32 sub_14050E264(const u8* p) { return (*(const u32*)(p + 8) >> 0xd) & 1; }

u32 sub_14050E270(const u8* p) { return (*(const u32*)(p + 8) >> 8) & 1; }

u32 sub_14050E2AC(const u8* p) { return (*(const u32*)(p + 8) >> 0xf) & 1; }

bool sub_1406C37D0(const u8* p) { return (p[0x168] >> 1) & 1; }

bool sub_1406C3EE0(const u8* p) { return (p[0x168] >> 5) & 1; }

bool sub_1406C3EF0(const u8* p) { return (p[0x168] >> 4) & 1; }

bool sub_1406C3F00(const u8* p) { return (p[0x168] >> 3) & 1; }

bool sub_1406C3F10(const u8* p) { return (p[0x168] >> 2) & 1; }
extern void* g12z_sub_1406F0920;
void sub_1406F0920() { g12z_sub_1406F0920 = nullptr; }
extern void* g12z_sub_1406F33A0;
void sub_1406F33A0() { g12z_sub_1406F33A0 = nullptr; }
extern void* g12z_sub_1406F4480;
void sub_1406F4480() { g12z_sub_1406F4480 = nullptr; }
extern void* g12z_sub_1406F54D0;
void sub_1406F54D0() { g12z_sub_1406F54D0 = nullptr; }
extern void* g12z_sub_1406F7640;
void sub_1406F7640() { g12z_sub_1406F7640 = nullptr; }
extern void* g12z_sub_1406F9A60;
void sub_1406F9A60() { g12z_sub_1406F9A60 = nullptr; }
extern void* g12z_sub_1407101C0;
void sub_1407101C0() { g12z_sub_1407101C0 = nullptr; }
extern void* g12z_sub_1409DE1E0;
void sub_1409DE1E0() { g12z_sub_1409DE1E0 = nullptr; }
extern void f30c_sub_140A642B0(u8*, u8*);
bool sub_140A642B0(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140A642B0(dst + 0x28, src + 0x28); return true; }
extern void f30c_sub_140B1C860(u8*, u8*);
bool sub_140B1C860(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140B1C860(dst + 0x28, src + 0x28); return true; }
extern void f30c_sub_140B20800(u8*, u8*);
bool sub_140B20800(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140B20800(dst + 0x28, src + 0x28); return true; }
extern void f30c_sub_140C22D30(u8*, u8*);
bool sub_140C22D30(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140C22D30(dst + 0x28, src + 0x28); return true; }
extern void f30c_sub_140C22E00(u8*, u8*);
bool sub_140C22E00(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140C22E00(dst + 0x28, src + 0x28); return true; }
extern void f30c_sub_140C3A790(u8*, u8*);
bool sub_140C3A790(u8* dst, u8* src) { *(u32*)(dst + 0x20) = *(u32*)(src + 0x20); f30c_sub_140C3A790(dst + 0x28, src + 0x28); return true; }

u32 sub_1411462D0(const u8* p) { return (*(const u32*)(p + 0x3ac) >> 8) & 1; }

bool sub_14124A2D0(const u8* const* p) { return (*(*(const u8* const*)((const u8*)p + 8) + 0x1de)) & 1; }

bool sub_14124A760(const u8* const* p) { return (*(*(const u8* const*)((const u8*)p + 8) + 0x1dc)) & 1; }

u32 sub_14124AA30(const u8* p) { return (*(const u32*)(p + 0x11c9c) >> 2) & 1; }

bool sub_14124AD90(const u8* const* p) { return (*(*(const u8* const*)((const u8*)p + 8) + 0x167)) & 1; }

u32 sub_14124ADA0(const u8* p) { return (*(const u32*)(p + 0x14c) >> 0x12) & 1; }

bool sub_14124ADB0(const u8* const* p) { return (*(*(const u8* const*)((const u8*)p + 8) + 0x285)) & 1; }

bool sub_1412D4150(const u8* p) { return (p[0xe7ba] >> 5) & 1; }

bool sub_1412D45E0(const u8* p) { return (p[0xe7a7] >> 4) & 1; }

bool sub_141381AF0(const u8* p) { return (*(const u32*)(p + 0xe0) >> 0xc) & 1; }

u32 sub_1413BEDF0(const u8* p) { return (*(const u32*)(p + 0x163c) >> 5) & 1; }

bool sub_1413EB070(const u8* p) { return (*(const u32*)(p + 0x1d0) >> 0x1e) & 1; }

u32 sub_1414154E0(const u8* p) { return (*(const u32*)(p + 0xc8) >> 8) & 1; }

u32 sub_141421190(const u8* p) { return (*(const u32*)(p + 0x1968) >> 0x12) & 1; }

bool sub_141421E20(const u8* p) { return (*(const u32*)(p + 0x17d0) >> 0xe) & 1; }

bool sub_141916360(const u8* p) { return (p[0x2a4] >> 4) & 1; }

bool sub_141A56360(const u8* p) { return (*(const u32*)(p + 0x3ac) >> 3) & 1; }

bool sub_141A56D20(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 0x11) & 1; }

bool sub_141A56D30(const u8* p) { return (*(const u32*)(p + 0x3ac) >> 7) & 1; }

bool sub_141A572F0(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 0xf) & 1; }

bool sub_141A574B0(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 0x15) & 1; }

bool sub_141A574C0(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 8) & 1; }

bool sub_141A574D0(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 0xd) & 1; }

bool sub_141A57500(const u8* p) { return (*(const u32*)(p + 0x3ac) >> 6) & 1; }

bool sub_141A57510(const u8* p) { return (*(const u32*)(p + 0x3a8) >> 0x1a) & 1; }

bool sub_141A72DD0(const u8* p) { return (p[0x189] >> 4) & 1; }

bool sub_141A92400(const u8* p) { return (*(const u32*)(p + 0xb8) >> 8) & 1; }

} // namespace wow
