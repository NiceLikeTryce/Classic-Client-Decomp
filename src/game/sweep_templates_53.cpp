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

extern void (*const g7i_sub_1401015E0)();
void sub_1401015E0() { g7i_sub_1401015E0(); }
extern void f8r_sub_140208740(void*, void*, u8);
void sub_140208740(void* a, void* b) { f8r_sub_140208740(a, b, 1); }
extern void (*const g7i_sub_140212070)();
void sub_140212070() { g7i_sub_140212070(); }
extern void (*const g7i_sub_14031F2C0)();
void sub_14031F2C0() { g7i_sub_14031F2C0(); }
extern void (*const g7i_sub_140326870)();
void sub_140326870() { g7i_sub_140326870(); }
extern void (*const g7i_sub_140326880)();
void sub_140326880() { g7i_sub_140326880(); }
extern void (*const g7i_sub_140326890)();
void sub_140326890() { g7i_sub_140326890(); }
extern void (*const g7i_sub_1403268A0)();
void sub_1403268A0() { g7i_sub_1403268A0(); }
extern void (*const g7i_sub_140343990)();
void sub_140343990() { g7i_sub_140343990(); }
extern void (*const g7i_sub_1403439A0)();
void sub_1403439A0() { g7i_sub_1403439A0(); }
extern void (*const g7i_sub_1403439B0)();
void sub_1403439B0() { g7i_sub_1403439B0(); }
extern void (*const g7i_sub_1403439C0)();
void sub_1403439C0() { g7i_sub_1403439C0(); }
extern void (*const g7i_sub_140343AF0)();
void sub_140343AF0() { g7i_sub_140343AF0(); }
extern void (*const g7i_sub_140357E60)();
void sub_140357E60() { g7i_sub_140357E60(); }
extern void (*const g7i_sub_140357E70)();
void sub_140357E70() { g7i_sub_140357E70(); }
extern void (*const g7i_sub_140357E80)();
void sub_140357E80() { g7i_sub_140357E80(); }
extern void (*const g7i_sub_140357E90)();
void sub_140357E90() { g7i_sub_140357E90(); }
extern void (*const g7i_sub_140357EA0)();
void sub_140357EA0() { g7i_sub_140357EA0(); }
extern void (*const g7i_sub_140357EB0)();
void sub_140357EB0() { g7i_sub_140357EB0(); }
extern void (*const g7i_sub_1403A1FF0)();
void sub_1403A1FF0() { g7i_sub_1403A1FF0(); }
extern void (*const g7i_sub_1404E1F20)();
void sub_1404E1F20() { g7i_sub_1404E1F20(); }
extern void (*const g7i_sub_1404E1F60)();
void sub_1404E1F60() { g7i_sub_1404E1F60(); }
extern void (*const g7i_sub_1404F2330)();
void sub_1404F2330() { g7i_sub_1404F2330(); }
extern void (*const g7i_sub_1411CDF30)();
void sub_1411CDF30() { g7i_sub_1411CDF30(); }
extern void (*const g7i_sub_1411CDF40)();
void sub_1411CDF40() { g7i_sub_1411CDF40(); }
extern void (*const g7i_sub_1411CDF50)();
void sub_1411CDF50() { g7i_sub_1411CDF50(); }
extern void (*const g7i_sub_1411CDF60)();
void sub_1411CDF60() { g7i_sub_1411CDF60(); }
extern void (*const g7i_sub_1411CE020)();
void sub_1411CE020() { g7i_sub_1411CE020(); }
extern void (*const g7i_sub_1411D04D0)();
void sub_1411D04D0() { g7i_sub_1411D04D0(); }
extern void (*const g7i_sub_1411D0640)();
void sub_1411D0640() { g7i_sub_1411D0640(); }
extern void (*const g7i_sub_1411D3440)();
void sub_1411D3440() { g7i_sub_1411D3440(); }
extern void (*const g7i_sub_1411D3550)();
void sub_1411D3550() { g7i_sub_1411D3550(); }
extern void (*const g7i_sub_1411E1C30)();
void sub_1411E1C30() { g7i_sub_1411E1C30(); }
extern void (*const g7i_sub_1411E1C40)();
void sub_1411E1C40() { g7i_sub_1411E1C40(); }
extern void (*const g7i_sub_1411E1C50)();
void sub_1411E1C50() { g7i_sub_1411E1C50(); }
extern void (*const g7i_sub_1411E1C60)();
void sub_1411E1C60() { g7i_sub_1411E1C60(); }
extern void (*const g7i_sub_1411E1C70)();
void sub_1411E1C70() { g7i_sub_1411E1C70(); }
extern void (*const g7i_sub_1411E1C80)();
void sub_1411E1C80() { g7i_sub_1411E1C80(); }
extern void (*const g7i_sub_1411E1C90)();
void sub_1411E1C90() { g7i_sub_1411E1C90(); }
extern void (*const g7i_sub_1411E1CA0)();
void sub_1411E1CA0() { g7i_sub_1411E1CA0(); }
extern void (*const g7i_sub_1411E1CB0)();
void sub_1411E1CB0() { g7i_sub_1411E1CB0(); }
extern void (*const g7i_sub_1411E1CC0)();
void sub_1411E1CC0() { g7i_sub_1411E1CC0(); }
extern void (*const g7i_sub_1411E1CD0)();
void sub_1411E1CD0() { g7i_sub_1411E1CD0(); }
extern void (*const g7i_sub_1411E1CE0)();
void sub_1411E1CE0() { g7i_sub_1411E1CE0(); }
extern void (*const g7i_sub_1411E1CF0)();
void sub_1411E1CF0() { g7i_sub_1411E1CF0(); }
extern void (*const g7i_sub_1411E1D00)();
void sub_1411E1D00() { g7i_sub_1411E1D00(); }
extern void (*const g7i_sub_1411E1D10)();
void sub_1411E1D10() { g7i_sub_1411E1D10(); }
extern void (*const g7i_sub_1411E1D20)();
void sub_1411E1D20() { g7i_sub_1411E1D20(); }
extern void (*const g7i_sub_1411E5F80)();
void sub_1411E5F80() { g7i_sub_1411E5F80(); }
extern void (*const g7i_sub_1411E6620)();
void sub_1411E6620() { g7i_sub_1411E6620(); }
extern void (*const g7i_sub_14143CC20)();
void sub_14143CC20() { g7i_sub_14143CC20(); }
extern void (*const g7i_sub_14143CC30)();
void sub_14143CC30() { g7i_sub_14143CC30(); }
extern void (*const g7i_sub_141FC1DF0)();
void sub_141FC1DF0() { g7i_sub_141FC1DF0(); }
extern void f8r_sub_142156B70(void*, void*, u8);
void sub_142156B70(void* a, void* b) { f8r_sub_142156B70(a, b, 1); }
extern void (*const g7i_sub_14229C720)();
void sub_14229C720() { g7i_sub_14229C720(); }
extern void (*const g7i_sub_14229C9F0)();
void sub_14229C9F0() { g7i_sub_14229C9F0(); }
extern void (*const g7i_sub_1422A7870)();
void sub_1422A7870() { g7i_sub_1422A7870(); }
extern void (*const g7i_sub_142492620)();
void sub_142492620() { g7i_sub_142492620(); }

} // namespace wow
