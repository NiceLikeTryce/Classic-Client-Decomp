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

extern u8 go43_sub_1401AE1E0, gd43_sub_1401AE1E0; extern void f43_sub_1401AE1E0(void*, u32, u32); extern i32 fa43_sub_1401AE1E0(void*);
i32 sub_1401AE1E0() { f43_sub_1401AE1E0(&go43_sub_1401AE1E0, 0x68, (0x68 - 4)); return fa43_sub_1401AE1E0(&gd43_sub_1401AE1E0); }
extern u8 go43_sub_1401AEA20, gd43_sub_1401AEA20; extern void f43_sub_1401AEA20(void*, u32, u32); extern i32 fa43_sub_1401AEA20(void*);
i32 sub_1401AEA20() { f43_sub_1401AEA20(&go43_sub_1401AEA20, 0x18, 0xaaa); return fa43_sub_1401AEA20(&gd43_sub_1401AEA20); }
extern u8 go43_sub_1401AEAA0, gd43_sub_1401AEAA0; extern void f43_sub_1401AEAA0(void*, u32, u32); extern i32 fa43_sub_1401AEAA0(void*);
i32 sub_1401AEAA0() { f43_sub_1401AEAA0(&go43_sub_1401AEAA0, 0x358, 5); return fa43_sub_1401AEAA0(&gd43_sub_1401AEAA0); }
extern u8 go43_sub_1401AEB00, gd43_sub_1401AEB00; extern void f43_sub_1401AEB00(void*, u32, u32); extern i32 fa43_sub_1401AEB00(void*);
i32 sub_1401AEB00() { f43_sub_1401AEB00(&go43_sub_1401AEB00, 0x2f8, 0x14); return fa43_sub_1401AEB00(&gd43_sub_1401AEB00); }
extern u8 go43_sub_1401AEB50, gd43_sub_1401AEB50; extern void f43_sub_1401AEB50(void*, u32, u32); extern i32 fa43_sub_1401AEB50(void*);
i32 sub_1401AEB50() { f43_sub_1401AEB50(&go43_sub_1401AEB50, 0x1c, (0x1c - 0x17)); return fa43_sub_1401AEB50(&gd43_sub_1401AEB50); }
extern u8 go43_sub_1401AEB80, gd43_sub_1401AEB80; extern void f43_sub_1401AEB80(void*, u32, u32); extern i32 fa43_sub_1401AEB80(void*);
i32 sub_1401AEB80() { f43_sub_1401AEB80(&go43_sub_1401AEB80, 0x3a0, 0x64); return fa43_sub_1401AEB80(&gd43_sub_1401AEB80); }
extern u8 go43_sub_1401AEBB0, gd43_sub_1401AEBB0; extern void f43_sub_1401AEBB0(void*, u32, u32); extern i32 fa43_sub_1401AEBB0(void*);
i32 sub_1401AEBB0() { f43_sub_1401AEBB0(&go43_sub_1401AEBB0, 0x6f8, 0x92); return fa43_sub_1401AEBB0(&gd43_sub_1401AEBB0); }
extern u8 go43_sub_1401AF420, gd43_sub_1401AF420; extern void f43_sub_1401AF420(void*, u32, u32); extern i32 fa43_sub_1401AF420(void*);
i32 sub_1401AF420() { f43_sub_1401AF420(&go43_sub_1401AF420, 0x88, 0x1e1); return fa43_sub_1401AF420(&gd43_sub_1401AF420); }
extern u8 go43_sub_1401B1F90, gd43_sub_1401B1F90; extern void f43_sub_1401B1F90(void*, u32, u32); extern i32 fa43_sub_1401B1F90(void*);
i32 sub_1401B1F90() { f43_sub_1401B1F90(&go43_sub_1401B1F90, 0x1a8, 0x20); return fa43_sub_1401B1F90(&gd43_sub_1401B1F90); }
extern u8 go43_sub_1401B3590, gd43_sub_1401B3590; extern void f43_sub_1401B3590(void*, u32, u32); extern i32 fa43_sub_1401B3590(void*);
i32 sub_1401B3590() { f43_sub_1401B3590(&go43_sub_1401B3590, 0x68, 0x100); return fa43_sub_1401B3590(&gd43_sub_1401B3590); }
extern u8 go43_sub_1401B3620, gd43_sub_1401B3620; extern void f43_sub_1401B3620(void*, u32, u32); extern i32 fa43_sub_1401B3620(void*);
i32 sub_1401B3620() { f43_sub_1401B3620(&go43_sub_1401B3620, 0xa0, (0xa0 - 0x20)); return fa43_sub_1401B3620(&gd43_sub_1401B3620); }
extern u8 go43_sub_1401B3680, gd43_sub_1401B3680; extern void f43_sub_1401B3680(void*, u32, u32); extern i32 fa43_sub_1401B3680(void*);
i32 sub_1401B3680() { f43_sub_1401B3680(&go43_sub_1401B3680, 0x220, 0x80); return fa43_sub_1401B3680(&gd43_sub_1401B3680); }
extern u8 go37_sub_1401B36E0, gd37_sub_1401B36E0; extern void f37_sub_1401B36E0(void*, u32); extern i32 fa37_sub_1401B36E0(void*);
i32 sub_1401B36E0() { f37_sub_1401B36E0(&go37_sub_1401B36E0, 1); return fa37_sub_1401B36E0(&gd37_sub_1401B36E0); }
extern u8 go37_sub_1401B3710, gd37_sub_1401B3710; extern void f37_sub_1401B3710(void*, u32); extern i32 fa37_sub_1401B3710(void*);
i32 sub_1401B3710() { f37_sub_1401B3710(&go37_sub_1401B3710, 1); return fa37_sub_1401B3710(&gd37_sub_1401B3710); }
extern u8 go43_sub_1401B4C00, gd43_sub_1401B4C00; extern void f43_sub_1401B4C00(void*, u32, u32); extern i32 fa43_sub_1401B4C00(void*);
i32 sub_1401B4C00() { f43_sub_1401B4C00(&go43_sub_1401B4C00, 0x138, 0x20); return fa43_sub_1401B4C00(&gd43_sub_1401B4C00); }
extern u8 go43_sub_1401B4C30, gd43_sub_1401B4C30; extern void f43_sub_1401B4C30(void*, u32, u32); extern i32 fa43_sub_1401B4C30(void*);
i32 sub_1401B4C30() { f43_sub_1401B4C30(&go43_sub_1401B4C30, 0xb0, 0x20); return fa43_sub_1401B4C30(&gd43_sub_1401B4C30); }
extern u8 go43_sub_1401B8DB0, gd43_sub_1401B8DB0; extern void f43_sub_1401B8DB0(void*, u32, u32); extern i32 fa43_sub_1401B8DB0(void*);
i32 sub_1401B8DB0() { f43_sub_1401B8DB0(&go43_sub_1401B8DB0, 0x10, (0x10 - 0xc)); return fa43_sub_1401B8DB0(&gd43_sub_1401B8DB0); }
extern u8 go43_sub_1401B8DE0, gd43_sub_1401B8DE0; extern void f43_sub_1401B8DE0(void*, u32, u32); extern i32 fa43_sub_1401B8DE0(void*);
i32 sub_1401B8DE0() { f43_sub_1401B8DE0(&go43_sub_1401B8DE0, 0x10, (0x10 - 0xc)); return fa43_sub_1401B8DE0(&gd43_sub_1401B8DE0); }
extern u8 go43_sub_1401B98C0, gd43_sub_1401B98C0; extern void f43_sub_1401B98C0(void*, u32, u32); extern i32 fa43_sub_1401B98C0(void*);
i32 sub_1401B98C0() { f43_sub_1401B98C0(&go43_sub_1401B98C0, 0x13d0, 5); return fa43_sub_1401B98C0(&gd43_sub_1401B98C0); }
extern u8 go43_sub_1401C91A0, gd43_sub_1401C91A0; extern void f43_sub_1401C91A0(void*, u32, u32); extern i32 fa43_sub_1401C91A0(void*);
i32 sub_1401C91A0() { f43_sub_1401C91A0(&go43_sub_1401C91A0, 0x370, 8); return fa43_sub_1401C91A0(&gd43_sub_1401C91A0); }
extern u8 go43_sub_1401C91D0, gd43_sub_1401C91D0; extern void f43_sub_1401C91D0(void*, u32, u32); extern i32 fa43_sub_1401C91D0(void*);
i32 sub_1401C91D0() { f43_sub_1401C91D0(&go43_sub_1401C91D0, 0x38, (0x38 - 0x18)); return fa43_sub_1401C91D0(&gd43_sub_1401C91D0); }
extern u8 go43_sub_1401CA740, gd43_sub_1401CA740; extern void f43_sub_1401CA740(void*, u32, u32); extern i32 fa43_sub_1401CA740(void*);
i32 sub_1401CA740() { f43_sub_1401CA740(&go43_sub_1401CA740, 0x30, 0x100); return fa43_sub_1401CA740(&gd43_sub_1401CA740); }
extern u8 go43_sub_1401CA770, gd43_sub_1401CA770; extern void f43_sub_1401CA770(void*, u32, u32); extern i32 fa43_sub_1401CA770(void*);
i32 sub_1401CA770() { f43_sub_1401CA770(&go43_sub_1401CA770, 0x460, 0x100); return fa43_sub_1401CA770(&gd43_sub_1401CA770); }
extern u8 go43_sub_1401CA7A0, gd43_sub_1401CA7A0; extern void f43_sub_1401CA7A0(void*, u32, u32); extern i32 fa43_sub_1401CA7A0(void*);
i32 sub_1401CA7A0() { f43_sub_1401CA7A0(&go43_sub_1401CA7A0, 0x170, (0x170 - 0x70)); return fa43_sub_1401CA7A0(&gd43_sub_1401CA7A0); }
extern u8 go43_sub_1401CA7D0, gd43_sub_1401CA7D0; extern void f43_sub_1401CA7D0(void*, u32, u32); extern i32 fa43_sub_1401CA7D0(void*);
i32 sub_1401CA7D0() { f43_sub_1401CA7D0(&go43_sub_1401CA7D0, 0x108, 0x40); return fa43_sub_1401CA7D0(&gd43_sub_1401CA7D0); }
extern u8 go43_sub_1401CA800, gd43_sub_1401CA800; extern void f43_sub_1401CA800(void*, u32, u32); extern i32 fa43_sub_1401CA800(void*);
i32 sub_1401CA800() { f43_sub_1401CA800(&go43_sub_1401CA800, 0x6e8, 0x40); return fa43_sub_1401CA800(&gd43_sub_1401CA800); }
extern u8 go43_sub_1401CC730, gd43_sub_1401CC730; extern void f43_sub_1401CC730(void*, u32, u32); extern i32 fa43_sub_1401CC730(void*);
i32 sub_1401CC730() { f43_sub_1401CC730(&go43_sub_1401CC730, 0x50, (0x50 - 0x40)); return fa43_sub_1401CC730(&gd43_sub_1401CC730); }
extern u8 go43_sub_1401CF5E0, gd43_sub_1401CF5E0; extern void f43_sub_1401CF5E0(void*, u32, u32); extern i32 fa43_sub_1401CF5E0(void*);
i32 sub_1401CF5E0() { f43_sub_1401CF5E0(&go43_sub_1401CF5E0, 0x1d0, 0x10); return fa43_sub_1401CF5E0(&gd43_sub_1401CF5E0); }
extern u8 go43_sub_1401CF690, gd43_sub_1401CF690; extern void f43_sub_1401CF690(void*, u32, u32); extern i32 fa43_sub_1401CF690(void*);
i32 sub_1401CF690() { f43_sub_1401CF690(&go43_sub_1401CF690, 0x1b8, 0x10); return fa43_sub_1401CF690(&gd43_sub_1401CF690); }
extern u8 go43_sub_1401CF740, gd43_sub_1401CF740; extern void f43_sub_1401CF740(void*, u32, u32); extern i32 fa43_sub_1401CF740(void*);
i32 sub_1401CF740() { f43_sub_1401CF740(&go43_sub_1401CF740, 0x28, (0x28 - 0x18)); return fa43_sub_1401CF740(&gd43_sub_1401CF740); }
extern u8 go43_sub_1401CF7A0, gd43_sub_1401CF7A0; extern void f43_sub_1401CF7A0(void*, u32, u32); extern i32 fa43_sub_1401CF7A0(void*);
i32 sub_1401CF7A0() { f43_sub_1401CF7A0(&go43_sub_1401CF7A0, 0x60, (0x60 - 0x50)); return fa43_sub_1401CF7A0(&gd43_sub_1401CF7A0); }
extern u8 go43_sub_1401D02B0, gd43_sub_1401D02B0; extern void f43_sub_1401D02B0(void*, u32, u32); extern i32 fa43_sub_1401D02B0(void*);
i32 sub_1401D02B0() { f43_sub_1401D02B0(&go43_sub_1401D02B0, 8, 0x100); return fa43_sub_1401D02B0(&gd43_sub_1401D02B0); }
extern u8 go43_sub_1401D0410, gd43_sub_1401D0410; extern void f43_sub_1401D0410(void*, u32, u32); extern i32 fa43_sub_1401D0410(void*);
i32 sub_1401D0410() { f43_sub_1401D0410(&go43_sub_1401D0410, 0xa50, 0x100); return fa43_sub_1401D0410(&gd43_sub_1401D0410); }
extern u8 go43_sub_1401D0440, gd43_sub_1401D0440; extern void f43_sub_1401D0440(void*, u32, u32); extern i32 fa43_sub_1401D0440(void*);
i32 sub_1401D0440() { f43_sub_1401D0440(&go43_sub_1401D0440, 0x68, (0x68 - 0x60)); return fa43_sub_1401D0440(&gd43_sub_1401D0440); }
extern u8 go43_sub_1401D04F0, gd43_sub_1401D04F0; extern void f43_sub_1401D04F0(void*, u32, u32); extern i32 fa43_sub_1401D04F0(void*);
i32 sub_1401D04F0() { f43_sub_1401D04F0(&go43_sub_1401D04F0, 0x130, 0x80); return fa43_sub_1401D04F0(&gd43_sub_1401D04F0); }
extern u8 go43_sub_1401D0560, gd43_sub_1401D0560; extern void f43_sub_1401D0560(void*, u32, u32); extern i32 fa43_sub_1401D0560(void*);
i32 sub_1401D0560() { f43_sub_1401D0560(&go43_sub_1401D0560, 0x20, (0x20 + 0x60)); return fa43_sub_1401D0560(&gd43_sub_1401D0560); }
extern u8 go43_sub_1401D0840, gd43_sub_1401D0840; extern void f43_sub_1401D0840(void*, u32, u32); extern i32 fa43_sub_1401D0840(void*);
i32 sub_1401D0840() { f43_sub_1401D0840(&go43_sub_1401D0840, 0x408, 0x40); return fa43_sub_1401D0840(&gd43_sub_1401D0840); }
extern u8 go43_sub_1401D0CE0, gd43_sub_1401D0CE0; extern void f43_sub_1401D0CE0(void*, u32, u32); extern i32 fa43_sub_1401D0CE0(void*);
i32 sub_1401D0CE0() { f43_sub_1401D0CE0(&go43_sub_1401D0CE0, 0x30, (0x30 + 0x10)); return fa43_sub_1401D0CE0(&gd43_sub_1401D0CE0); }
extern u8 go43_sub_1401D0D10, gd43_sub_1401D0D10; extern void f43_sub_1401D0D10(void*, u32, u32); extern i32 fa43_sub_1401D0D10(void*);
i32 sub_1401D0D10() { f43_sub_1401D0D10(&go43_sub_1401D0D10, 8, (8 + 8)); return fa43_sub_1401D0D10(&gd43_sub_1401D0D10); }
extern u8 go43_sub_1401D1870, gd43_sub_1401D1870; extern void f43_sub_1401D1870(void*, u32, u32); extern i32 fa43_sub_1401D1870(void*);
i32 sub_1401D1870() { f43_sub_1401D1870(&go43_sub_1401D1870, 0x178, 0x40); return fa43_sub_1401D1870(&gd43_sub_1401D1870); }
extern u8 go43_sub_1401D1940, gd43_sub_1401D1940; extern void f43_sub_1401D1940(void*, u32, u32); extern i32 fa43_sub_1401D1940(void*);
i32 sub_1401D1940() { f43_sub_1401D1940(&go43_sub_1401D1940, 0x3a0, 4); return fa43_sub_1401D1940(&gd43_sub_1401D1940); }
extern u8 go43_sub_1401D2B30, gd43_sub_1401D2B30; extern void f43_sub_1401D2B30(void*, u32, u32); extern i32 fa43_sub_1401D2B30(void*);
i32 sub_1401D2B30() { f43_sub_1401D2B30(&go43_sub_1401D2B30, 8, 0x100); return fa43_sub_1401D2B30(&gd43_sub_1401D2B30); }
extern u8 go43_sub_1401D2B60, gd43_sub_1401D2B60; extern void f43_sub_1401D2B60(void*, u32, u32); extern i32 fa43_sub_1401D2B60(void*);
i32 sub_1401D2B60() { f43_sub_1401D2B60(&go43_sub_1401D2B60, 0x68, (0x68 - 0x58)); return fa43_sub_1401D2B60(&gd43_sub_1401D2B60); }
extern u8 go43_sub_1401D3550, gd43_sub_1401D3550; extern void f43_sub_1401D3550(void*, u32, u32); extern i32 fa43_sub_1401D3550(void*);
i32 sub_1401D3550() { f43_sub_1401D3550(&go43_sub_1401D3550, 0x168, 0x10); return fa43_sub_1401D3550(&gd43_sub_1401D3550); }
extern u8 go43_sub_1401D3580, gd43_sub_1401D3580; extern void f43_sub_1401D3580(void*, u32, u32); extern i32 fa43_sub_1401D3580(void*);
i32 sub_1401D3580() { f43_sub_1401D3580(&go43_sub_1401D3580, 0xe8, 0x10); return fa43_sub_1401D3580(&gd43_sub_1401D3580); }
extern u8 go43_sub_1401D35B0, gd43_sub_1401D35B0; extern void f43_sub_1401D35B0(void*, u32, u32); extern i32 fa43_sub_1401D35B0(void*);
i32 sub_1401D35B0() { f43_sub_1401D35B0(&go43_sub_1401D35B0, 0x228, 0x10); return fa43_sub_1401D35B0(&gd43_sub_1401D35B0); }
extern u8 go43_sub_1401D35E0, gd43_sub_1401D35E0; extern void f43_sub_1401D35E0(void*, u32, u32); extern i32 fa43_sub_1401D35E0(void*);
i32 sub_1401D35E0() { f43_sub_1401D35E0(&go43_sub_1401D35E0, 0xa8, 0x10); return fa43_sub_1401D35E0(&gd43_sub_1401D35E0); }
extern u8 go43_sub_1401D3610, gd43_sub_1401D3610; extern void f43_sub_1401D3610(void*, u32, u32); extern i32 fa43_sub_1401D3610(void*);
i32 sub_1401D3610() { f43_sub_1401D3610(&go43_sub_1401D3610, 0x28, (0x28 - 0x18)); return fa43_sub_1401D3610(&gd43_sub_1401D3610); }
extern u8 go43_sub_1401D3640, gd43_sub_1401D3640; extern void f43_sub_1401D3640(void*, u32, u32); extern i32 fa43_sub_1401D3640(void*);
i32 sub_1401D3640() { f43_sub_1401D3640(&go43_sub_1401D3640, 0x30, (0x30 - 0x20)); return fa43_sub_1401D3640(&gd43_sub_1401D3640); }
extern u8 go43_sub_1401D3670, gd43_sub_1401D3670; extern void f43_sub_1401D3670(void*, u32, u32); extern i32 fa43_sub_1401D3670(void*);
i32 sub_1401D3670() { f43_sub_1401D3670(&go43_sub_1401D3670, 0x78, (0x78 - 0x68)); return fa43_sub_1401D3670(&gd43_sub_1401D3670); }
extern u8 go43_sub_1401D36A0, gd43_sub_1401D36A0; extern void f43_sub_1401D36A0(void*, u32, u32); extern i32 fa43_sub_1401D36A0(void*);
i32 sub_1401D36A0() { f43_sub_1401D36A0(&go43_sub_1401D36A0, 0xe8, 4); return fa43_sub_1401D36A0(&gd43_sub_1401D36A0); }
extern u8 go43_sub_1401D9BB0, gd43_sub_1401D9BB0; extern void f43_sub_1401D9BB0(void*, u32, u32); extern i32 fa43_sub_1401D9BB0(void*);
i32 sub_1401D9BB0() { f43_sub_1401D9BB0(&go43_sub_1401D9BB0, 0x78, (0x78 - 0x58)); return fa43_sub_1401D9BB0(&gd43_sub_1401D9BB0); }
extern u8 go43_sub_1401D9BE0, gd43_sub_1401D9BE0; extern void f43_sub_1401D9BE0(void*, u32, u32); extern i32 fa43_sub_1401D9BE0(void*);
i32 sub_1401D9BE0() { f43_sub_1401D9BE0(&go43_sub_1401D9BE0, 0x18, (0x18 + 8)); return fa43_sub_1401D9BE0(&gd43_sub_1401D9BE0); }
extern u8 go43_sub_1401D9C40, gd43_sub_1401D9C40; extern void f43_sub_1401D9C40(void*, u32, u32); extern i32 fa43_sub_1401D9C40(void*);
i32 sub_1401D9C40() { f43_sub_1401D9C40(&go43_sub_1401D9C40, 0x60, (0x60 - 0x40)); return fa43_sub_1401D9C40(&gd43_sub_1401D9C40); }
extern u8 go43_sub_1401D9C70, gd43_sub_1401D9C70; extern void f43_sub_1401D9C70(void*, u32, u32); extern i32 fa43_sub_1401D9C70(void*);
i32 sub_1401D9C70() { f43_sub_1401D9C70(&go43_sub_1401D9C70, 0x18, (0x18 - 8)); return fa43_sub_1401D9C70(&gd43_sub_1401D9C70); }
extern u8 go43_sub_1401D9CA0, gd43_sub_1401D9CA0; extern void f43_sub_1401D9CA0(void*, u32, u32); extern i32 fa43_sub_1401D9CA0(void*);
i32 sub_1401D9CA0() { f43_sub_1401D9CA0(&go43_sub_1401D9CA0, 0x28, (0x28 - 0x18)); return fa43_sub_1401D9CA0(&gd43_sub_1401D9CA0); }
extern u8 go43_sub_1401D9CD0, gd43_sub_1401D9CD0; extern void f43_sub_1401D9CD0(void*, u32, u32); extern i32 fa43_sub_1401D9CD0(void*);
i32 sub_1401D9CD0() { f43_sub_1401D9CD0(&go43_sub_1401D9CD0, 0x28, (0x28 - 0x18)); return fa43_sub_1401D9CD0(&gd43_sub_1401D9CD0); }
extern u8 go43_sub_1401D9D00, gd43_sub_1401D9D00; extern void f43_sub_1401D9D00(void*, u32, u32); extern i32 fa43_sub_1401D9D00(void*);
i32 sub_1401D9D00() { f43_sub_1401D9D00(&go43_sub_1401D9D00, 0x48, (0x48 - 0x38)); return fa43_sub_1401D9D00(&gd43_sub_1401D9D00); }
extern u8 go43_sub_1401D9DB0, gd43_sub_1401D9DB0; extern void f43_sub_1401D9DB0(void*, u32, u32); extern i32 fa43_sub_1401D9DB0(void*);
i32 sub_1401D9DB0() { f43_sub_1401D9DB0(&go43_sub_1401D9DB0, 0x38, 0x200); return fa43_sub_1401D9DB0(&gd43_sub_1401D9DB0); }
extern u8 go43_sub_1401D9DE0, gd43_sub_1401D9DE0; extern void f43_sub_1401D9DE0(void*, u32, u32); extern i32 fa43_sub_1401D9DE0(void*);
i32 sub_1401D9DE0() { f43_sub_1401D9DE0(&go43_sub_1401D9DE0, 0x28, (0x28 - 8)); return fa43_sub_1401D9DE0(&gd43_sub_1401D9DE0); }
extern u8 go37_sub_1401DB650, gd37_sub_1401DB650; extern void f37_sub_1401DB650(void*, u32); extern i32 fa37_sub_1401DB650(void*);
i32 sub_1401DB650() { f37_sub_1401DB650(&go37_sub_1401DB650, 7); return fa37_sub_1401DB650(&gd37_sub_1401DB650); }
extern u8 go43_sub_1401E3320, gd43_sub_1401E3320; extern void f43_sub_1401E3320(void*, u32, u32); extern i32 fa43_sub_1401E3320(void*);
i32 sub_1401E3320() { f43_sub_1401E3320(&go43_sub_1401E3320, 0x4c8, 0xa); return fa43_sub_1401E3320(&gd43_sub_1401E3320); }
extern u8 go43_sub_1401E3350, gd43_sub_1401E3350; extern void f43_sub_1401E3350(void*, u32, u32); extern i32 fa43_sub_1401E3350(void*);
i32 sub_1401E3350() { f43_sub_1401E3350(&go43_sub_1401E3350, 0xe8, 0x14); return fa43_sub_1401E3350(&gd43_sub_1401E3350); }
extern u8 go43_sub_1401E33F0, gd43_sub_1401E33F0; extern void f43_sub_1401E33F0(void*, u32, u32); extern i32 fa43_sub_1401E33F0(void*);
i32 sub_1401E33F0() { f43_sub_1401E33F0(&go43_sub_1401E33F0, 0xbd0, 1); return fa43_sub_1401E33F0(&gd43_sub_1401E33F0); }
extern u8 go43_sub_1401E39B0, gd43_sub_1401E39B0; extern void f43_sub_1401E39B0(void*, u32, u32); extern i32 fa43_sub_1401E39B0(void*);
i32 sub_1401E39B0() { f43_sub_1401E39B0(&go43_sub_1401E39B0, 0x378, 0xa); return fa43_sub_1401E39B0(&gd43_sub_1401E39B0); }
extern u8 go43_sub_1401E68D0, gd43_sub_1401E68D0; extern void f43_sub_1401E68D0(void*, u32, u32); extern i32 fa43_sub_1401E68D0(void*);
i32 sub_1401E68D0() { f43_sub_1401E68D0(&go43_sub_1401E68D0, 0x68, (0x68 - 0x58)); return fa43_sub_1401E68D0(&gd43_sub_1401E68D0); }
extern u8 go43_sub_1401E6950, gd43_sub_1401E6950; extern void f43_sub_1401E6950(void*, u32, u32); extern i32 fa43_sub_1401E6950(void*);
i32 sub_1401E6950() { f43_sub_1401E6950(&go43_sub_1401E6950, 0x360, 0x19); return fa43_sub_1401E6950(&gd43_sub_1401E6950); }
extern u8 go43_sub_1401E69C0, gd43_sub_1401E69C0; extern void f43_sub_1401E69C0(void*, u32, u32); extern i32 fa43_sub_1401E69C0(void*);
i32 sub_1401E69C0() { f43_sub_1401E69C0(&go43_sub_1401E69C0, 0x5f0, 5); return fa43_sub_1401E69C0(&gd43_sub_1401E69C0); }
extern u8 go43_sub_1401E69F0, gd43_sub_1401E69F0; extern void f43_sub_1401E69F0(void*, u32, u32); extern i32 fa43_sub_1401E69F0(void*);
i32 sub_1401E69F0() { f43_sub_1401E69F0(&go43_sub_1401E69F0, 0x480, 0x64); return fa43_sub_1401E69F0(&gd43_sub_1401E69F0); }
extern u8 go43_sub_1401E6A20, gd43_sub_1401E6A20; extern void f43_sub_1401E6A20(void*, u32, u32); extern i32 fa43_sub_1401E6A20(void*);
i32 sub_1401E6A20() { f43_sub_1401E6A20(&go43_sub_1401E6A20, 0x668, 0x14); return fa43_sub_1401E6A20(&gd43_sub_1401E6A20); }
extern u8 go43_sub_1401E6BB0, gd43_sub_1401E6BB0; extern void f43_sub_1401E6BB0(void*, u32, u32); extern i32 fa43_sub_1401E6BB0(void*);
i32 sub_1401E6BB0() { f43_sub_1401E6BB0(&go43_sub_1401E6BB0, 0x580, 1); return fa43_sub_1401E6BB0(&gd43_sub_1401E6BB0); }
extern u8 go43_sub_1401E6C00, gd43_sub_1401E6C00; extern void f43_sub_1401E6C00(void*, u32, u32); extern i32 fa43_sub_1401E6C00(void*);
i32 sub_1401E6C00() { f43_sub_1401E6C00(&go43_sub_1401E6C00, 0x3c0, 2); return fa43_sub_1401E6C00(&gd43_sub_1401E6C00); }
extern u8 go43_sub_1401EEA70, gd43_sub_1401EEA70; extern void f43_sub_1401EEA70(void*, u32, u32); extern i32 fa43_sub_1401EEA70(void*);
i32 sub_1401EEA70() { f43_sub_1401EEA70(&go43_sub_1401EEA70, 0x10, (0x10 + 0x10)); return fa43_sub_1401EEA70(&gd43_sub_1401EEA70); }
extern u8 go43_sub_1401EFD20, gd43_sub_1401EFD20; extern void f43_sub_1401EFD20(void*, u32, u32); extern i32 fa43_sub_1401EFD20(void*);
i32 sub_1401EFD20() { f43_sub_1401EFD20(&go43_sub_1401EFD20, 0x8a0, 0xa); return fa43_sub_1401EFD20(&gd43_sub_1401EFD20); }
extern u8 go43_sub_1401EFFA0, gd43_sub_1401EFFA0; extern void f43_sub_1401EFFA0(void*, u32, u32); extern i32 fa43_sub_1401EFFA0(void*);
i32 sub_1401EFFA0() { f43_sub_1401EFFA0(&go43_sub_1401EFFA0, 0x88, (0x88 - 0x80)); return fa43_sub_1401EFFA0(&gd43_sub_1401EFFA0); }
extern u8 go43_sub_1401F0000, gd43_sub_1401F0000; extern void f43_sub_1401F0000(void*, u32, u32); extern i32 fa43_sub_1401F0000(void*);
i32 sub_1401F0000() { f43_sub_1401F0000(&go43_sub_1401F0000, 0x70, (0x70 - 0x68)); return fa43_sub_1401F0000(&gd43_sub_1401F0000); }
extern u8 go43_sub_1401F0030, gd43_sub_1401F0030; extern void f43_sub_1401F0030(void*, u32, u32); extern i32 fa43_sub_1401F0030(void*);
i32 sub_1401F0030() { f43_sub_1401F0030(&go43_sub_1401F0030, 0x160, 8); return fa43_sub_1401F0030(&gd43_sub_1401F0030); }
extern u8 go43_sub_1401F0060, gd43_sub_1401F0060; extern void f43_sub_1401F0060(void*, u32, u32); extern i32 fa43_sub_1401F0060(void*);
i32 sub_1401F0060() { f43_sub_1401F0060(&go43_sub_1401F0060, 0x70, (0x70 - 0x68)); return fa43_sub_1401F0060(&gd43_sub_1401F0060); }
extern u8 go37_sub_1401F18C0, gd37_sub_1401F18C0; extern void f37_sub_1401F18C0(void*, u32); extern i32 fa37_sub_1401F18C0(void*);
i32 sub_1401F18C0() { f37_sub_1401F18C0(&go37_sub_1401F18C0, 0x3e8); return fa37_sub_1401F18C0(&gd37_sub_1401F18C0); }
extern u8 go37_sub_1401F18F0, gd37_sub_1401F18F0; extern void f37_sub_1401F18F0(void*, u32); extern i32 fa37_sub_1401F18F0(void*);
i32 sub_1401F18F0() { f37_sub_1401F18F0(&go37_sub_1401F18F0, 0x64); return fa37_sub_1401F18F0(&gd37_sub_1401F18F0); }
extern u8 go37_sub_1401F1950, gd37_sub_1401F1950; extern void f37_sub_1401F1950(void*, u32); extern i32 fa37_sub_1401F1950(void*);
i32 sub_1401F1950() { f37_sub_1401F1950(&go37_sub_1401F1950, 0xb); return fa37_sub_1401F1950(&gd37_sub_1401F1950); }
extern u8 go37_sub_1401F1980, gd37_sub_1401F1980; extern void f37_sub_1401F1980(void*, u32); extern i32 fa37_sub_1401F1980(void*);
i32 sub_1401F1980() { f37_sub_1401F1980(&go37_sub_1401F1980, 0x4b0); return fa37_sub_1401F1980(&gd37_sub_1401F1980); }
extern u8 go37_sub_1401F19B0, gd37_sub_1401F19B0; extern void f37_sub_1401F19B0(void*, u32); extern i32 fa37_sub_1401F19B0(void*);
i32 sub_1401F19B0() { f37_sub_1401F19B0(&go37_sub_1401F19B0, 0x80); return fa37_sub_1401F19B0(&gd37_sub_1401F19B0); }
extern u8 go37_sub_1401F19E0, gd37_sub_1401F19E0; extern void f37_sub_1401F19E0(void*, u32); extern i32 fa37_sub_1401F19E0(void*);
i32 sub_1401F19E0() { f37_sub_1401F19E0(&go37_sub_1401F19E0, 0xc); return fa37_sub_1401F19E0(&gd37_sub_1401F19E0); }
extern u8 go37_sub_1401F1A10, gd37_sub_1401F1A10; extern void f37_sub_1401F1A10(void*, u32); extern i32 fa37_sub_1401F1A10(void*);
i32 sub_1401F1A10() { f37_sub_1401F1A10(&go37_sub_1401F1A10, 0xd); return fa37_sub_1401F1A10(&gd37_sub_1401F1A10); }
extern u8 go37_sub_1401F1A40, gd37_sub_1401F1A40; extern void f37_sub_1401F1A40(void*, u32); extern i32 fa37_sub_1401F1A40(void*);
i32 sub_1401F1A40() { f37_sub_1401F1A40(&go37_sub_1401F1A40, 0xe); return fa37_sub_1401F1A40(&gd37_sub_1401F1A40); }
extern u8 go37_sub_1401F1A70, gd37_sub_1401F1A70; extern void f37_sub_1401F1A70(void*, u32); extern i32 fa37_sub_1401F1A70(void*);
i32 sub_1401F1A70() { f37_sub_1401F1A70(&go37_sub_1401F1A70, 0x96); return fa37_sub_1401F1A70(&gd37_sub_1401F1A70); }
extern u8 go37_sub_1401F1AA0, gd37_sub_1401F1AA0; extern void f37_sub_1401F1AA0(void*, u32); extern i32 fa37_sub_1401F1AA0(void*);
i32 sub_1401F1AA0() { f37_sub_1401F1AA0(&go37_sub_1401F1AA0, 0xf); return fa37_sub_1401F1AA0(&gd37_sub_1401F1AA0); }
extern u8 go37_sub_1401F1AD0, gd37_sub_1401F1AD0; extern void f37_sub_1401F1AD0(void*, u32); extern i32 fa37_sub_1401F1AD0(void*);
i32 sub_1401F1AD0() { f37_sub_1401F1AD0(&go37_sub_1401F1AD0, 0x10); return fa37_sub_1401F1AD0(&gd37_sub_1401F1AD0); }
extern u8 go37_sub_1401F1B00, gd37_sub_1401F1B00; extern void f37_sub_1401F1B00(void*, u32); extern i32 fa37_sub_1401F1B00(void*);
i32 sub_1401F1B00() { f37_sub_1401F1B00(&go37_sub_1401F1B00, 0xb4); return fa37_sub_1401F1B00(&gd37_sub_1401F1B00); }
extern u8 go37_sub_1401F1B70, gd37_sub_1401F1B70; extern void f37_sub_1401F1B70(void*, u32); extern i32 fa37_sub_1401F1B70(void*);
i32 sub_1401F1B70() { f37_sub_1401F1B70(&go37_sub_1401F1B70, 1); return fa37_sub_1401F1B70(&gd37_sub_1401F1B70); }
extern u8 go37_sub_1401F1E20, gd37_sub_1401F1E20; extern void f37_sub_1401F1E20(void*, u32); extern i32 fa37_sub_1401F1E20(void*);
i32 sub_1401F1E20() { f37_sub_1401F1E20(&go37_sub_1401F1E20, 0x1a); return fa37_sub_1401F1E20(&gd37_sub_1401F1E20); }
extern u8 go37_sub_1401F1E50, gd37_sub_1401F1E50; extern void f37_sub_1401F1E50(void*, u32); extern i32 fa37_sub_1401F1E50(void*);
i32 sub_1401F1E50() { f37_sub_1401F1E50(&go37_sub_1401F1E50, 0x10e); return fa37_sub_1401F1E50(&gd37_sub_1401F1E50); }
extern u8 go37_sub_1401F1E80, gd37_sub_1401F1E80; extern void f37_sub_1401F1E80(void*, u32); extern i32 fa37_sub_1401F1E80(void*);
i32 sub_1401F1E80() { f37_sub_1401F1E80(&go37_sub_1401F1E80, 0x1c); return fa37_sub_1401F1E80(&gd37_sub_1401F1E80); }
extern u8 go37_sub_1401F1FD0, gd37_sub_1401F1FD0; extern void f37_sub_1401F1FD0(void*, u32); extern i32 fa37_sub_1401F1FD0(void*);
i32 sub_1401F1FD0() { f37_sub_1401F1FD0(&go37_sub_1401F1FD0, 3); return fa37_sub_1401F1FD0(&gd37_sub_1401F1FD0); }
extern u8 go37_sub_1401F2040, gd37_sub_1401F2040; extern void f37_sub_1401F2040(void*, u32); extern i32 fa37_sub_1401F2040(void*);
i32 sub_1401F2040() { f37_sub_1401F2040(&go37_sub_1401F2040, 0x190); return fa37_sub_1401F2040(&gd37_sub_1401F2040); }
extern u8 go37_sub_1401F2070, gd37_sub_1401F2070; extern void f37_sub_1401F2070(void*, u32); extern i32 fa37_sub_1401F2070(void*);
i32 sub_1401F2070() { f37_sub_1401F2070(&go37_sub_1401F2070, 4); return fa37_sub_1401F2070(&gd37_sub_1401F2070); }
extern u8 go37_sub_1401F20A0, gd37_sub_1401F20A0; extern void f37_sub_1401F20A0(void*, u32); extern i32 fa37_sub_1401F20A0(void*);
i32 sub_1401F20A0() { f37_sub_1401F20A0(&go37_sub_1401F20A0, 0x1f4); return fa37_sub_1401F20A0(&gd37_sub_1401F20A0); }
extern u8 go37_sub_1401F20D0, gd37_sub_1401F20D0; extern void f37_sub_1401F20D0(void*, u32); extern i32 fa37_sub_1401F20D0(void*);
i32 sub_1401F20D0() { f37_sub_1401F20D0(&go37_sub_1401F20D0, 0x32); return fa37_sub_1401F20D0(&gd37_sub_1401F20D0); }
extern u8 go37_sub_1401F2100, gd37_sub_1401F2100; extern void f37_sub_1401F2100(void*, u32); extern i32 fa37_sub_1401F2100(void*);
i32 sub_1401F2100() { f37_sub_1401F2100(&go37_sub_1401F2100, 0x200); return fa37_sub_1401F2100(&gd37_sub_1401F2100); }
extern u8 go37_sub_1401F2130, gd37_sub_1401F2130; extern void f37_sub_1401F2130(void*, u32); extern i32 fa37_sub_1401F2130(void*);
i32 sub_1401F2130() { f37_sub_1401F2130(&go37_sub_1401F2130, 5); return fa37_sub_1401F2130(&gd37_sub_1401F2130); }
extern u8 go37_sub_1401F2170, gd37_sub_1401F2170; extern void f37_sub_1401F2170(void*, u32); extern i32 fa37_sub_1401F2170(void*);
i32 sub_1401F2170() { f37_sub_1401F2170(&go37_sub_1401F2170, 0x258); return fa37_sub_1401F2170(&gd37_sub_1401F2170); }
extern u8 go37_sub_1401F21A0, gd37_sub_1401F21A0; extern void f37_sub_1401F21A0(void*, u32); extern i32 fa37_sub_1401F21A0(void*);
i32 sub_1401F21A0() { f37_sub_1401F21A0(&go37_sub_1401F21A0, 0x3c); return fa37_sub_1401F21A0(&gd37_sub_1401F21A0); }
extern u8 go37_sub_1401F21D0, gd37_sub_1401F21D0; extern void f37_sub_1401F21D0(void*, u32); extern i32 fa37_sub_1401F21D0(void*);
i32 sub_1401F21D0() { f37_sub_1401F21D0(&go37_sub_1401F21D0, 6); return fa37_sub_1401F21D0(&gd37_sub_1401F21D0); }
extern u8 go37_sub_1401F2200, gd37_sub_1401F2200; extern void f37_sub_1401F2200(void*, u32); extern i32 fa37_sub_1401F2200(void*);
i32 sub_1401F2200() { f37_sub_1401F2200(&go37_sub_1401F2200, 0x2bc); return fa37_sub_1401F2200(&gd37_sub_1401F2200); }
extern u8 go37_sub_1401F2230, gd37_sub_1401F2230; extern void f37_sub_1401F2230(void*, u32); extern i32 fa37_sub_1401F2230(void*);
i32 sub_1401F2230() { f37_sub_1401F2230(&go37_sub_1401F2230, 7); return fa37_sub_1401F2230(&gd37_sub_1401F2230); }
extern u8 go37_sub_1401F2260, gd37_sub_1401F2260; extern void f37_sub_1401F2260(void*, u32); extern i32 fa37_sub_1401F2260(void*);
i32 sub_1401F2260() { f37_sub_1401F2260(&go37_sub_1401F2260, 0x320); return fa37_sub_1401F2260(&gd37_sub_1401F2260); }
extern u8 go37_sub_1401F2290, gd37_sub_1401F2290; extern void f37_sub_1401F2290(void*, u32); extern i32 fa37_sub_1401F2290(void*);
i32 sub_1401F2290() { f37_sub_1401F2290(&go37_sub_1401F2290, 8); return fa37_sub_1401F2290(&gd37_sub_1401F2290); }
extern u8 go37_sub_1401F22C0, gd37_sub_1401F22C0; extern void f37_sub_1401F22C0(void*, u32); extern i32 fa37_sub_1401F22C0(void*);
i32 sub_1401F22C0() { f37_sub_1401F22C0(&go37_sub_1401F22C0, 0x384); return fa37_sub_1401F22C0(&gd37_sub_1401F22C0); }
extern u8 go37_sub_1401F22F0, gd37_sub_1401F22F0; extern void f37_sub_1401F22F0(void*, u32); extern i32 fa37_sub_1401F22F0(void*);
i32 sub_1401F22F0() { f37_sub_1401F22F0(&go37_sub_1401F22F0, 0x5a); return fa37_sub_1401F22F0(&gd37_sub_1401F22F0); }
extern u8 go37_sub_1401F2320, gd37_sub_1401F2320; extern void f37_sub_1401F2320(void*, u32); extern i32 fa37_sub_1401F2320(void*);
i32 sub_1401F2320() { f37_sub_1401F2320(&go37_sub_1401F2320, 0x270f); return fa37_sub_1401F2320(&gd37_sub_1401F2320); }
extern u8 go37_sub_1401F2350, gd37_sub_1401F2350; extern void f37_sub_1401F2350(void*, u32); extern i32 fa37_sub_1401F2350(void*);
i32 sub_1401F2350() { f37_sub_1401F2350(&go37_sub_1401F2350, 9); return fa37_sub_1401F2350(&gd37_sub_1401F2350); }
extern u8 go37_sub_1401F2400, gd37_sub_1401F2400; extern void f37_sub_1401F2400(void*, u32); extern i32 fa37_sub_1401F2400(void*);
i32 sub_1401F2400() { f37_sub_1401F2400(&go37_sub_1401F2400, 0xffffffff); return fa37_sub_1401F2400(&gd37_sub_1401F2400); }
extern u8 go37_sub_1401F2440, gd37_sub_1401F2440; extern void f37_sub_1401F2440(void*, u32); extern i32 fa37_sub_1401F2440(void*);
i32 sub_1401F2440() { f37_sub_1401F2440(&go37_sub_1401F2440, 0xfffffffe); return fa37_sub_1401F2440(&gd37_sub_1401F2440); }
extern u8 go43_sub_1401F2AA0, gd43_sub_1401F2AA0; extern void f43_sub_1401F2AA0(void*, u32, u32); extern i32 fa43_sub_1401F2AA0(void*);
i32 sub_1401F2AA0() { f43_sub_1401F2AA0(&go43_sub_1401F2AA0, 0x18, (0x18 - 8)); return fa43_sub_1401F2AA0(&gd43_sub_1401F2AA0); }
extern u8 go43_sub_1401F2AD0, gd43_sub_1401F2AD0; extern void f43_sub_1401F2AD0(void*, u32, u32); extern i32 fa43_sub_1401F2AD0(void*);
i32 sub_1401F2AD0() { f43_sub_1401F2AD0(&go43_sub_1401F2AD0, 0x38, (0x38 - 0x28)); return fa43_sub_1401F2AD0(&gd43_sub_1401F2AD0); }
extern u8 go43_sub_1401F2B00, gd43_sub_1401F2B00; extern void f43_sub_1401F2B00(void*, u32, u32); extern i32 fa43_sub_1401F2B00(void*);
i32 sub_1401F2B00() { f43_sub_1401F2B00(&go43_sub_1401F2B00, 0x38, (0x38 - 0x28)); return fa43_sub_1401F2B00(&gd43_sub_1401F2B00); }
extern u8 go43_sub_1401F2B30, gd43_sub_1401F2B30; extern void f43_sub_1401F2B30(void*, u32, u32); extern i32 fa43_sub_1401F2B30(void*);
i32 sub_1401F2B30() { f43_sub_1401F2B30(&go43_sub_1401F2B30, 0x38, (0x38 - 0x28)); return fa43_sub_1401F2B30(&gd43_sub_1401F2B30); }
extern u8 go43_sub_1401F2B60, gd43_sub_1401F2B60; extern void f43_sub_1401F2B60(void*, u32, u32); extern i32 fa43_sub_1401F2B60(void*);
i32 sub_1401F2B60() { f43_sub_1401F2B60(&go43_sub_1401F2B60, 0x48, (0x48 - 0x38)); return fa43_sub_1401F2B60(&gd43_sub_1401F2B60); }
extern u8 go37_sub_1401F2E40, gd37_sub_1401F2E40; extern void f37_sub_1401F2E40(void*, u32); extern i32 fa37_sub_1401F2E40(void*);
i32 sub_1401F2E40() { f37_sub_1401F2E40(&go37_sub_1401F2E40, 8); return fa37_sub_1401F2E40(&gd37_sub_1401F2E40); }
extern u8 go43_sub_1401F3FD0, gd43_sub_1401F3FD0; extern void f43_sub_1401F3FD0(void*, u32, u32); extern i32 fa43_sub_1401F3FD0(void*);
i32 sub_1401F3FD0() { f43_sub_1401F3FD0(&go43_sub_1401F3FD0, 0x38e8, 1); return fa43_sub_1401F3FD0(&gd43_sub_1401F3FD0); }
extern u8 go43_sub_1401FC150, gd43_sub_1401FC150; extern void f43_sub_1401FC150(void*, u32, u32); extern i32 fa43_sub_1401FC150(void*);
i32 sub_1401FC150() { f43_sub_1401FC150(&go43_sub_1401FC150, 0x28, (0x28 - 0x18)); return fa43_sub_1401FC150(&gd43_sub_1401FC150); }
extern u8 go43_sub_1401FDF70, gd43_sub_1401FDF70; extern void f43_sub_1401FDF70(void*, u32, u32); extern i32 fa43_sub_1401FDF70(void*);
i32 sub_1401FDF70() { f43_sub_1401FDF70(&go43_sub_1401FDF70, 0xc60, 1); return fa43_sub_1401FDF70(&gd43_sub_1401FDF70); }
extern u8 go43_sub_1401FE010, gd43_sub_1401FE010; extern void f43_sub_1401FE010(void*, u32, u32); extern i32 fa43_sub_1401FE010(void*);
i32 sub_1401FE010() { f43_sub_1401FE010(&go43_sub_1401FE010, 0x368, 0x190); return fa43_sub_1401FE010(&gd43_sub_1401FE010); }
extern u8 go43_sub_1401FE040, gd43_sub_1401FE040; extern void f43_sub_1401FE040(void*, u32, u32); extern i32 fa43_sub_1401FE040(void*);
i32 sub_1401FE040() { f43_sub_1401FE040(&go43_sub_1401FE040, 0x380, 0x32); return fa43_sub_1401FE040(&gd43_sub_1401FE040); }
extern u8 go43_sub_1401FE070, gd43_sub_1401FE070; extern void f43_sub_1401FE070(void*, u32, u32); extern i32 fa43_sub_1401FE070(void*);
i32 sub_1401FE070() { f43_sub_1401FE070(&go43_sub_1401FE070, 0x338, 5); return fa43_sub_1401FE070(&gd43_sub_1401FE070); }
extern u8 go43_sub_1401FE0A0, gd43_sub_1401FE0A0; extern void f43_sub_1401FE0A0(void*, u32, u32); extern i32 fa43_sub_1401FE0A0(void*);
i32 sub_1401FE0A0() { f43_sub_1401FE0A0(&go43_sub_1401FE0A0, 0x488, 5); return fa43_sub_1401FE0A0(&gd43_sub_1401FE0A0); }
extern u8 go43_sub_1401FE0D0, gd43_sub_1401FE0D0; extern void f43_sub_1401FE0D0(void*, u32, u32); extern i32 fa43_sub_1401FE0D0(void*);
i32 sub_1401FE0D0() { f43_sub_1401FE0D0(&go43_sub_1401FE0D0, 0x358, 5); return fa43_sub_1401FE0D0(&gd43_sub_1401FE0D0); }
extern u8 go43_sub_1401FE100, gd43_sub_1401FE100; extern void f43_sub_1401FE100(void*, u32, u32); extern i32 fa43_sub_1401FE100(void*);
i32 sub_1401FE100() { f43_sub_1401FE100(&go43_sub_1401FE100, 0x388, 5); return fa43_sub_1401FE100(&gd43_sub_1401FE100); }
extern u8 go43_sub_1401FE130, gd43_sub_1401FE130; extern void f43_sub_1401FE130(void*, u32, u32); extern i32 fa43_sub_1401FE130(void*);
i32 sub_1401FE130() { f43_sub_1401FE130(&go43_sub_1401FE130, 0x4c8, 0x14); return fa43_sub_1401FE130(&gd43_sub_1401FE130); }
extern u8 go43_sub_1401FE160, gd43_sub_1401FE160; extern void f43_sub_1401FE160(void*, u32, u32); extern i32 fa43_sub_1401FE160(void*);
i32 sub_1401FE160() { f43_sub_1401FE160(&go43_sub_1401FE160, 0x328, 1); return fa43_sub_1401FE160(&gd43_sub_1401FE160); }
extern u8 go43_sub_1401FE190, gd43_sub_1401FE190; extern void f43_sub_1401FE190(void*, u32, u32); extern i32 fa43_sub_1401FE190(void*);
i32 sub_1401FE190() { f43_sub_1401FE190(&go43_sub_1401FE190, 0x320, 5); return fa43_sub_1401FE190(&gd43_sub_1401FE190); }
extern u8 go43_sub_1401FE1C0, gd43_sub_1401FE1C0; extern void f43_sub_1401FE1C0(void*, u32, u32); extern i32 fa43_sub_1401FE1C0(void*);
i32 sub_1401FE1C0() { f43_sub_1401FE1C0(&go43_sub_1401FE1C0, 0x320, 5); return fa43_sub_1401FE1C0(&gd43_sub_1401FE1C0); }
extern u8 go43_sub_1401FE1F0, gd43_sub_1401FE1F0; extern void f43_sub_1401FE1F0(void*, u32, u32); extern i32 fa43_sub_1401FE1F0(void*);
i32 sub_1401FE1F0() { f43_sub_1401FE1F0(&go43_sub_1401FE1F0, 0x318, 5); return fa43_sub_1401FE1F0(&gd43_sub_1401FE1F0); }
extern u8 go43_sub_1401FE720, gd43_sub_1401FE720; extern void f43_sub_1401FE720(void*, u32, u32); extern i32 fa43_sub_1401FE720(void*);
i32 sub_1401FE720() { f43_sub_1401FE720(&go43_sub_1401FE720, 0x28, (0x28 + 0x18)); return fa43_sub_1401FE720(&gd43_sub_1401FE720); }
extern u8 go43_sub_1401FE750, gd43_sub_1401FE750; extern void f43_sub_1401FE750(void*, u32, u32); extern i32 fa43_sub_1401FE750(void*);
i32 sub_1401FE750() { f43_sub_1401FE750(&go43_sub_1401FE750, 0x98, 0x10); return fa43_sub_1401FE750(&gd43_sub_1401FE750); }
extern u8 go43_sub_1401FE850, gd43_sub_1401FE850; extern void f43_sub_1401FE850(void*, u32, u32); extern i32 fa43_sub_1401FE850(void*);
i32 sub_1401FE850() { f43_sub_1401FE850(&go43_sub_1401FE850, 0xc0, (0xc0 + 0x40)); return fa43_sub_1401FE850(&gd43_sub_1401FE850); }
extern u8 go43_sub_1401FE880, gd43_sub_1401FE880; extern void f43_sub_1401FE880(void*, u32, u32); extern i32 fa43_sub_1401FE880(void*);
i32 sub_1401FE880() { f43_sub_1401FE880(&go43_sub_1401FE880, 0x7e0, 0x20); return fa43_sub_1401FE880(&gd43_sub_1401FE880); }
extern u8 go43_sub_1401FEA00, gd43_sub_1401FEA00; extern void f43_sub_1401FEA00(void*, u32, u32); extern i32 fa43_sub_1401FEA00(void*);
i32 sub_1401FEA00() { f43_sub_1401FEA00(&go43_sub_1401FEA00, 0x7e0, 0x20); return fa43_sub_1401FEA00(&gd43_sub_1401FEA00); }
extern void fk13_sub_1401FF413(void*, u32, void*);
void sub_1401FF413(void* p, void* q) { fk13_sub_1401FF413(p, 0x104, q); }
extern void fk13_sub_140201340(void*, u32, void*);
void sub_140201340(void* p, void* q) { fk13_sub_140201340(p, 0x104, q); }
extern void fk13_sub_140201350(void*, u32, void*);
void sub_140201350(void* p, void* q) { fk13_sub_140201350(p, 0x30c, q); }
extern void fk10_sub_140201360(void*, u32);
void sub_140201360(void* p) { fk10_sub_140201360(p, 0x104); }
extern void fk10_sub_140201370(void*, u32);
void sub_140201370(void* p) { fk10_sub_140201370(p, 0x30c); }
extern void fk13_sub_140201390(void*, u32, void*);
void sub_140201390(void* p, void* q) { fk13_sub_140201390(p, 0x104, q); }
extern void fk13_sub_140225090(void*, u32, void*);
void sub_140225090(void* p, void* q) { fk13_sub_140225090(p, 0x30c, q); }
extern void fk13_sub_1402763C0(void*, u32, void*);
void sub_1402763C0(void* p, void* q) { fk13_sub_1402763C0(p, 0x100, q); }
extern void fk13_sub_1402AB853(void*, u32, void*);
void sub_1402AB853(void* p, void* q) { fk13_sub_1402AB853(p, 0x12, q); }
extern void fk13_sub_1402AB863(void*, u32, void*);
void sub_1402AB863(void* p, void* q) { fk13_sub_1402AB863(p, 0x18, q); }
extern void fk13_sub_1402AB873(void*, u32, void*);
void sub_1402AB873(void* p, void* q) { fk13_sub_1402AB873(p, 0x19, q); }
extern void fk13_sub_1402AB883(void*, u32, void*);
void sub_1402AB883(void* p, void* q) { fk13_sub_1402AB883(p, 0x17, q); }
extern void fk13_sub_1402AB893(void*, u32, void*);
void sub_1402AB893(void* p, void* q) { fk13_sub_1402AB893(p, 0xd, q); }
extern void fk13_sub_1402AB973(void*, u32, void*);
void sub_1402AB973(void* p, void* q) { fk13_sub_1402AB973(p, 0x1e, q); }
extern void fk13_sub_1402AB983(void*, u32, void*);
void sub_1402AB983(void* p, void* q) { fk13_sub_1402AB983(p, 0x2c, q); }
extern void fk13_sub_1402AB993(void*, u32, void*);
void sub_1402AB993(void* p, void* q) { fk13_sub_1402AB993(p, 0x16, q); }
extern void fk13_sub_1402AB9A3(void*, u32, void*);
void sub_1402AB9A3(void* p, void* q) { fk13_sub_1402AB9A3(p, 0x2f, q); }
extern void fk13_sub_1402AB9D3(void*, u32, void*);
void sub_1402AB9D3(void* p, void* q) { fk13_sub_1402AB9D3(p, 0x30, q); }
extern void fk13_sub_1402AB9E3(void*, u32, void*);
void sub_1402AB9E3(void* p, void* q) { fk13_sub_1402AB9E3(p, 0x2e, q); }
extern void fk13_sub_1402ABA03(void*, u32, void*);
void sub_1402ABA03(void* p, void* q) { fk13_sub_1402ABA03(p, 0x2d, q); }
extern void fk13_sub_1402ABA13(void*, u32, void*);
void sub_1402ABA13(void* p, void* q) { fk13_sub_1402ABA13(p, 7, q); }
extern void fk13_sub_1402ABA23(void*, u32, void*);
void sub_1402ABA23(void* p, void* q) { fk13_sub_1402ABA23(p, 0xe, q); }
extern void fk13_sub_1402ABA33(void*, u32, void*);
void sub_1402ABA33(void* p, void* q) { fk13_sub_1402ABA33(p, 8, q); }
extern void fk13_sub_1402ABA43(void*, u32, void*);
void sub_1402ABA43(void* p, void* q) { fk13_sub_1402ABA43(p, 0x13, q); }
extern void fk13_sub_1402ABA53(void*, u32, void*);
void sub_1402ABA53(void* p, void* q) { fk13_sub_1402ABA53(p, 0xc, q); }
extern void fk13_sub_1402ABA63(void*, u32, void*);
void sub_1402ABA63(void* p, void* q) { fk13_sub_1402ABA63(p, 0x1f, q); }
extern void fk13_sub_1402ABA73(void*, u32, void*);
void sub_1402ABA73(void* p, void* q) { fk13_sub_1402ABA73(p, 0xb, q); }
extern void fk13_sub_1402ABD53(void*, u32, void*);
void sub_1402ABD53(void* p, void* q) { fk13_sub_1402ABD53(p, 0xf, q); }
extern void fk13_sub_1402ABD63(void*, u32, void*);
void sub_1402ABD63(void* p, void* q) { fk13_sub_1402ABD63(p, 0x23, q); }
extern void fk13_sub_1402ABE93(void*, u32, void*);
void sub_1402ABE93(void* p, void* q) { fk13_sub_1402ABE93(p, 0x28, q); }
extern void fk13_sub_1402ABEA3(void*, u32, void*);
void sub_1402ABEA3(void* p, void* q) { fk13_sub_1402ABEA3(p, 0x1b, q); }
extern void fk13_sub_1402ABEB3(void*, u32, void*);
void sub_1402ABEB3(void* p, void* q) { fk13_sub_1402ABEB3(p, 0x2a, q); }
extern void fk13_sub_1402ABEC3(void*, u32, void*);
void sub_1402ABEC3(void* p, void* q) { fk13_sub_1402ABEC3(p, 0xa, q); }
extern void fk13_sub_1402ABFA3(void*, u32, void*);
void sub_1402ABFA3(void* p, void* q) { fk13_sub_1402ABFA3(p, 0x21, q); }
extern void fk13_sub_1402ABFB3(void*, u32, void*);
void sub_1402ABFB3(void* p, void* q) { fk13_sub_1402ABFB3(p, 0x11, q); }
extern void fk13_sub_1402ABFC3(void*, u32, void*);
void sub_1402ABFC3(void* p, void* q) { fk13_sub_1402ABFC3(p, 0x10, q); }
extern void fk13_sub_1402ABFD3(void*, u32, void*);
void sub_1402ABFD3(void* p, void* q) { fk13_sub_1402ABFD3(p, 0x22, q); }
extern void fk13_sub_1402ABFE3(void*, u32, void*);
void sub_1402ABFE3(void* p, void* q) { fk13_sub_1402ABFE3(p, 5, q); }
extern void fk13_sub_1402AC123(void*, u32, void*);
void sub_1402AC123(void* p, void* q) { fk13_sub_1402AC123(p, 6, q); }
extern void fk13_sub_1402AC143(void*, u32, void*);
void sub_1402AC143(void* p, void* q) { fk13_sub_1402AC143(p, 0x2b, q); }
extern void fk13_sub_1402AC153(void*, u32, void*);
void sub_1402AC153(void* p, void* q) { fk13_sub_1402AC153(p, 0x29, q); }
extern void fk13_sub_1402AC163(void*, u32, void*);
void sub_1402AC163(void* p, void* q) { fk13_sub_1402AC163(p, 0x27, q); }
extern void fk13_sub_1402AC173(void*, u32, void*);
void sub_1402AC173(void* p, void* q) { fk13_sub_1402AC173(p, 9, q); }
extern void fk13_sub_1402AC183(void*, u32, void*);
void sub_1402AC183(void* p, void* q) { fk13_sub_1402AC183(p, 0x15, q); }
extern void fk13_sub_1402AC1B3(void*, u32, void*);
void sub_1402AC1B3(void* p, void* q) { fk13_sub_1402AC1B3(p, 4, q); }
extern void fk13_sub_1402AC1C3(void*, u32, void*);
void sub_1402AC1C3(void* p, void* q) { fk13_sub_1402AC1C3(p, 0x1d, q); }
extern void fk13_sub_1402AD0C3(void*, u32, void*);
void sub_1402AD0C3(void* p, void* q) { fk13_sub_1402AD0C3(p, 0x12, q); }
extern void fk13_sub_1402AD0D3(void*, u32, void*);
void sub_1402AD0D3(void* p, void* q) { fk13_sub_1402AD0D3(p, 0x18, q); }
extern void fk13_sub_1402AD0E3(void*, u32, void*);
void sub_1402AD0E3(void* p, void* q) { fk13_sub_1402AD0E3(p, 0x19, q); }
extern void fk13_sub_1402AD0F3(void*, u32, void*);
void sub_1402AD0F3(void* p, void* q) { fk13_sub_1402AD0F3(p, 0x17, q); }
extern void fk13_sub_1402AD103(void*, u32, void*);
void sub_1402AD103(void* p, void* q) { fk13_sub_1402AD103(p, 0xd, q); }
extern void fk13_sub_1402AD163(void*, u32, void*);
void sub_1402AD163(void* p, void* q) { fk13_sub_1402AD163(p, 0x1e, q); }
extern void fk13_sub_1402AD173(void*, u32, void*);
void sub_1402AD173(void* p, void* q) { fk13_sub_1402AD173(p, 0x2c, q); }
extern void fk13_sub_1402AD183(void*, u32, void*);
void sub_1402AD183(void* p, void* q) { fk13_sub_1402AD183(p, 0x16, q); }
extern void fk13_sub_1402AD193(void*, u32, void*);
void sub_1402AD193(void* p, void* q) { fk13_sub_1402AD193(p, 0x2f, q); }
extern void fk13_sub_1402AD2E3(void*, u32, void*);
void sub_1402AD2E3(void* p, void* q) { fk13_sub_1402AD2E3(p, 0x30, q); }
extern void fk13_sub_1402AD2F3(void*, u32, void*);
void sub_1402AD2F3(void* p, void* q) { fk13_sub_1402AD2F3(p, 0x2e, q); }
extern void fk13_sub_1402AD313(void*, u32, void*);
void sub_1402AD313(void* p, void* q) { fk13_sub_1402AD313(p, 0x2d, q); }
extern void fk13_sub_1402AD323(void*, u32, void*);
void sub_1402AD323(void* p, void* q) { fk13_sub_1402AD323(p, 7, q); }
extern void fk13_sub_1402AD333(void*, u32, void*);
void sub_1402AD333(void* p, void* q) { fk13_sub_1402AD333(p, 0xe, q); }
extern void fk13_sub_1402AD343(void*, u32, void*);
void sub_1402AD343(void* p, void* q) { fk13_sub_1402AD343(p, 8, q); }
extern void fk13_sub_1402AD353(void*, u32, void*);
void sub_1402AD353(void* p, void* q) { fk13_sub_1402AD353(p, 0x13, q); }
extern void fk13_sub_1402AD363(void*, u32, void*);
void sub_1402AD363(void* p, void* q) { fk13_sub_1402AD363(p, 0xc, q); }
extern void fk13_sub_1402AD373(void*, u32, void*);
void sub_1402AD373(void* p, void* q) { fk13_sub_1402AD373(p, 0x1f, q); }
extern void fk13_sub_1402AD383(void*, u32, void*);
void sub_1402AD383(void* p, void* q) { fk13_sub_1402AD383(p, 0xb, q); }
extern void fk13_sub_1402AD4D3(void*, u32, void*);
void sub_1402AD4D3(void* p, void* q) { fk13_sub_1402AD4D3(p, 0xf, q); }
extern void fk13_sub_1402AD4E3(void*, u32, void*);
void sub_1402AD4E3(void* p, void* q) { fk13_sub_1402AD4E3(p, 0x23, q); }
extern void fk13_sub_1402AD5D3(void*, u32, void*);
void sub_1402AD5D3(void* p, void* q) { fk13_sub_1402AD5D3(p, 0x28, q); }
extern void fk13_sub_1402AD5E3(void*, u32, void*);
void sub_1402AD5E3(void* p, void* q) { fk13_sub_1402AD5E3(p, 0x1b, q); }
extern void fk13_sub_1402AD5F3(void*, u32, void*);
void sub_1402AD5F3(void* p, void* q) { fk13_sub_1402AD5F3(p, 0x2a, q); }
extern void fk13_sub_1402AD603(void*, u32, void*);
void sub_1402AD603(void* p, void* q) { fk13_sub_1402AD603(p, 0xa, q); }
extern void fk13_sub_1402AD663(void*, u32, void*);
void sub_1402AD663(void* p, void* q) { fk13_sub_1402AD663(p, 0x21, q); }
extern void fk13_sub_1402AD673(void*, u32, void*);
void sub_1402AD673(void* p, void* q) { fk13_sub_1402AD673(p, 0x11, q); }
extern void fk13_sub_1402AD683(void*, u32, void*);
void sub_1402AD683(void* p, void* q) { fk13_sub_1402AD683(p, 0x10, q); }
extern void fk13_sub_1402AD693(void*, u32, void*);
void sub_1402AD693(void* p, void* q) { fk13_sub_1402AD693(p, 0x22, q); }
extern void fk13_sub_1402AD6A3(void*, u32, void*);
void sub_1402AD6A3(void* p, void* q) { fk13_sub_1402AD6A3(p, 5, q); }
extern void fk13_sub_1402AD783(void*, u32, void*);
void sub_1402AD783(void* p, void* q) { fk13_sub_1402AD783(p, 6, q); }
extern void fk13_sub_1402AD7A3(void*, u32, void*);
void sub_1402AD7A3(void* p, void* q) { fk13_sub_1402AD7A3(p, 0x2b, q); }
extern void fk13_sub_1402AD7B3(void*, u32, void*);
void sub_1402AD7B3(void* p, void* q) { fk13_sub_1402AD7B3(p, 0x29, q); }
extern void fk13_sub_1402AD7C3(void*, u32, void*);
void sub_1402AD7C3(void* p, void* q) { fk13_sub_1402AD7C3(p, 0x27, q); }
extern void fk13_sub_1402AD7D3(void*, u32, void*);
void sub_1402AD7D3(void* p, void* q) { fk13_sub_1402AD7D3(p, 9, q); }
extern void fk13_sub_1402AD7E3(void*, u32, void*);
void sub_1402AD7E3(void* p, void* q) { fk13_sub_1402AD7E3(p, 0x15, q); }
extern void fk13_sub_1402AD943(void*, u32, void*);
void sub_1402AD943(void* p, void* q) { fk13_sub_1402AD943(p, 4, q); }
extern void fk13_sub_1402AD953(void*, u32, void*);
void sub_1402AD953(void* p, void* q) { fk13_sub_1402AD953(p, 0x1d, q); }
extern void fk10_sub_1402B6080(void*, u32);
void sub_1402B6080(void* p) { fk10_sub_1402B6080(p, 0x80); }
extern void fk10_sub_140314E40(void*, u32);
void sub_140314E40(void* p) { fk10_sub_140314E40(p, 1); }
extern void fk13_sub_14038DBD3(void*, u32, void*);
void sub_14038DBD3(void* p, void* q) { fk13_sub_14038DBD3(p, 0x1e, q); }
extern void fk13_sub_140398580(void*, u32, void*);
void sub_140398580(void* p, void* q) { fk13_sub_140398580(p, 0x400, q); }
extern void fk13_sub_1403D5F03(void*, u32, void*);
void sub_1403D5F03(void* p, void* q) { fk13_sub_1403D5F03(p, 0xf, q); }
extern void fk13_sub_1403E2140(void*, u32, void*);
void sub_1403E2140(void* p, void* q) { fk13_sub_1403E2140(p, 0x400, q); }
extern void fk13_sub_14044B100(void*, u32, void*);
void sub_14044B100(void* p, void* q) { fk13_sub_14044B100(p, 1, q); }
extern void fk13_sub_14044B110(void*, u32, void*);
void sub_14044B110(void* p, void* q) { fk13_sub_14044B110(p, 2, q); }
extern void fk13_sub_14044B120(void*, u32, void*);
void sub_14044B120(void* p, void* q) { fk13_sub_14044B120(p, 3, q); }
extern void fk13_sub_14044B130(void*, u32, void*);
void sub_14044B130(void* p, void* q) { fk13_sub_14044B130(p, 4, q); }
extern void fk13_sub_14044B140(void*, u32, void*);
void sub_14044B140(void* p, void* q) { fk13_sub_14044B140(p, 5, q); }
extern void fk13_sub_14044B150(void*, u32, void*);
void sub_14044B150(void* p, void* q) { fk13_sub_14044B150(p, 6, q); }
extern void fk13_sub_14044B160(void*, u32, void*);
void sub_14044B160(void* p, void* q) { fk13_sub_14044B160(p, 7, q); }
extern void fk13_sub_14044B170(void*, u32, void*);
void sub_14044B170(void* p, void* q) { fk13_sub_14044B170(p, 8, q); }
extern void fk13_sub_14044B180(void*, u32, void*);
void sub_14044B180(void* p, void* q) { fk13_sub_14044B180(p, 9, q); }
extern void fk13_sub_14044B190(void*, u32, void*);
void sub_14044B190(void* p, void* q) { fk13_sub_14044B190(p, 0xa, q); }
extern void fk13_sub_14044B1A0(void*, u32, void*);
void sub_14044B1A0(void* p, void* q) { fk13_sub_14044B1A0(p, 0xb, q); }
extern void fk13_sub_14044B1B0(void*, u32, void*);
void sub_14044B1B0(void* p, void* q) { fk13_sub_14044B1B0(p, 0xc, q); }
extern void fk13_sub_14044B550(void*, u32, void*);
void sub_14044B550(void* p, void* q) { fk13_sub_14044B550(p, 0xd, q); }
extern void fk13_sub_14044B560(void*, u32, void*);
void sub_14044B560(void* p, void* q) { fk13_sub_14044B560(p, 0x12, q); }
extern void fk13_sub_14044B570(void*, u32, void*);
void sub_14044B570(void* p, void* q) { fk13_sub_14044B570(p, 0x13, q); }
extern void fk13_sub_14044B580(void*, u32, void*);
void sub_14044B580(void* p, void* q) { fk13_sub_14044B580(p, 0xe, q); }
extern void fk13_sub_14044B590(void*, u32, void*);
void sub_14044B590(void* p, void* q) { fk13_sub_14044B590(p, 0xf, q); }
extern void fk13_sub_14044B5A0(void*, u32, void*);
void sub_14044B5A0(void* p, void* q) { fk13_sub_14044B5A0(p, 0x10, q); }
extern void fk13_sub_14044B5B0(void*, u32, void*);
void sub_14044B5B0(void* p, void* q) { fk13_sub_14044B5B0(p, 0x11, q); }
extern void fk13_sub_14044B5C0(void*, u32, void*);
void sub_14044B5C0(void* p, void* q) { fk13_sub_14044B5C0(p, 0x14, q); }
extern void fk13_sub_14044B5D0(void*, u32, void*);
void sub_14044B5D0(void* p, void* q) { fk13_sub_14044B5D0(p, 0x15, q); }
extern void fk13_sub_14044B5E0(void*, u32, void*);
void sub_14044B5E0(void* p, void* q) { fk13_sub_14044B5E0(p, 0x16, q); }
extern void fk13_sub_14044B5F0(void*, u32, void*);
void sub_14044B5F0(void* p, void* q) { fk13_sub_14044B5F0(p, 0x17, q); }
extern void fk13_sub_14044B600(void*, u32, void*);
void sub_14044B600(void* p, void* q) { fk13_sub_14044B600(p, 0x18, q); }
extern void fk13_sub_14044B610(void*, u32, void*);
void sub_14044B610(void* p, void* q) { fk13_sub_14044B610(p, 0x19, q); }
extern void fk13_sub_14047CA93(void*, u32, void*);
void sub_14047CA93(void* p, void* q) { fk13_sub_14047CA93(p, 0x400, q); }
extern void fk13_sub_1404C88F0(void*, u32, void*);
void sub_1404C88F0(void* p, void* q) { fk13_sub_1404C88F0(p, 0x80, q); }
extern void fk13_sub_1404DEC93(void*, u32, void*);
void sub_1404DEC93(void* p, void* q) { fk13_sub_1404DEC93(p, 0x30c, q); }
extern void fk13_sub_1404DECA0(void*, u32, void*);
void sub_1404DECA0(void* p, void* q) { fk13_sub_1404DECA0(p, 0x30c, q); }
extern void fk13_sub_1404E0A90(void*, u32, void*);
void sub_1404E0A90(void* p, void* q) { fk13_sub_1404E0A90(p, 0x30c, q); }
extern void fk13_sub_1404E1FD0(void*, u32, void*);
void sub_1404E1FD0(void* p, void* q) { fk13_sub_1404E1FD0(p, 0x110, q); }
extern void fk13_sub_1404E1FE0(void*, u32, void*);
void sub_1404E1FE0(void* p, void* q) { fk13_sub_1404E1FE0(p, 0x110, q); }
extern void fk13_sub_1404F4A23(void*, u32, void*);
void sub_1404F4A23(void* p, void* q) { fk13_sub_1404F4A23(p, 0x100, q); }
extern void fk10_sub_140539650(void*, u32);
void sub_140539650(void* p) { fk10_sub_140539650(p, 0x103); }
extern void fk10_sub_140539680(void*, u32);
void sub_140539680(void* p) { fk10_sub_140539680(p, 4); }
extern void fk10_sub_1405396B0(void*, u32);
void sub_1405396B0(void* p) { fk10_sub_1405396B0(p, 0x10); }
extern void fk10_sub_140559FF0(void*, u32);
void sub_140559FF0(void* p) { fk10_sub_140559FF0(p, 0xc); }
extern void fk10_sub_1405B06D0(void*, u32);
void sub_1405B06D0(void* p) { fk10_sub_1405B06D0(p, 2); }
extern void fk10_sub_1405B06E0(void*, u32);
void sub_1405B06E0(void* p) { fk10_sub_1405B06E0(p, 1); }
extern void fk13_sub_1411C84E0(void*, u32, void*);
void sub_1411C84E0(void* p, void* q) { fk13_sub_1411C84E0(p, 0x200, q); }
extern void fk10_sub_1411C84F0(void*, u32);
void sub_1411C84F0(void* p) { fk10_sub_1411C84F0(p, 0x200); }
extern void fk10_sub_1413B6D20(void*, u32);
void sub_1413B6D20(void* p) { fk10_sub_1413B6D20(p, 1); }
extern void fk10_sub_1413B6D40(void*, u32);
void sub_1413B6D40(void* p) { fk10_sub_1413B6D40(p, 2); }
extern void fk10_sub_1413B6D50(void*, u32);
void sub_1413B6D50(void* p) { fk10_sub_1413B6D50(p, 4); }
extern void fk10_sub_1413B6D60(void*, u32);
void sub_1413B6D60(void* p) { fk10_sub_1413B6D60(p, 3); }
extern void fk10_sub_141477B80(void*, u32);
void sub_141477B80(void* p) { fk10_sub_141477B80(p, 6); }
extern void fk10_sub_141477B90(void*, u32);
void sub_141477B90(void* p) { fk10_sub_141477B90(p, 0xa); }
extern void fk10_sub_141477BA0(void*, u32);
void sub_141477BA0(void* p) { fk10_sub_141477BA0(p, 9); }
extern void fk10_sub_141477BB0(void*, u32);
void sub_141477BB0(void* p) { fk10_sub_141477BB0(p, 7); }
extern void fk10_sub_141477BC0(void*, u32);
void sub_141477BC0(void* p) { fk10_sub_141477BC0(p, 0xb); }
extern void fk13_sub_141743D24(void*, u32, void*);
void sub_141743D24(void* p, void* q) { fk13_sub_141743D24(p, 1, q); }
extern void fk13_sub_1418E1203(void*, u32, void*);
void sub_1418E1203(void* p, void* q) { fk13_sub_1418E1203(p, 0x40, q); }
extern void fk10_sub_141A33250(void*, u32);
void sub_141A33250(void* p) { fk10_sub_141A33250(p, 3); }
extern void fk10_sub_141AFC5D0(void*, u32);
void sub_141AFC5D0(void* p) { fk10_sub_141AFC5D0(p, 1); }
extern void fk10_sub_141AFC5E0(void*, u32);
void sub_141AFC5E0(void* p) { fk10_sub_141AFC5E0(p, 2); }
extern void fk10_sub_141AFC5F0(void*, u32);
void sub_141AFC5F0(void* p) { fk10_sub_141AFC5F0(p, 3); }
extern void fk10_sub_141AFC600(void*, u32);
void sub_141AFC600(void* p) { fk10_sub_141AFC600(p, 4); }
extern void fk10_sub_141AFC610(void*, u32);
void sub_141AFC610(void* p) { fk10_sub_141AFC610(p, 5); }
extern void fk10_sub_141AFC620(void*, u32);
void sub_141AFC620(void* p) { fk10_sub_141AFC620(p, 6); }
extern void fk10_sub_141AFC630(void*, u32);
void sub_141AFC630(void* p) { fk10_sub_141AFC630(p, 7); }
extern void fk10_sub_141AFC640(void*, u32);
void sub_141AFC640(void* p) { fk10_sub_141AFC640(p, 8); }
extern void fk10_sub_141AFC650(void*, u32);
void sub_141AFC650(void* p) { fk10_sub_141AFC650(p, 9); }
extern void fk10_sub_141AFC660(void*, u32);
void sub_141AFC660(void* p) { fk10_sub_141AFC660(p, 0xa); }
extern void fk10_sub_141AFC670(void*, u32);
void sub_141AFC670(void* p) { fk10_sub_141AFC670(p, 0xb); }
extern void fk10_sub_141AFC680(void*, u32);
void sub_141AFC680(void* p) { fk10_sub_141AFC680(p, 0xc); }
extern void fk10_sub_141AFC690(void*, u32);
void sub_141AFC690(void* p) { fk10_sub_141AFC690(p, 0xd); }
extern void fk10_sub_141AFC6A0(void*, u32);
void sub_141AFC6A0(void* p) { fk10_sub_141AFC6A0(p, 0xe); }
extern void fk10_sub_141AFC6B0(void*, u32);
void sub_141AFC6B0(void* p) { fk10_sub_141AFC6B0(p, 0xf); }
extern void fk10_sub_141B4CF30(void*, u32);
void sub_141B4CF30(void* p) { fk10_sub_141B4CF30(p, 4); }
extern void fk10_sub_141C965E0(void*, u32);
void sub_141C965E0(void* p) { fk10_sub_141C965E0(p, 0x5f); }
extern void fk10_sub_141D8E590(void*, u32);
void sub_141D8E590(void* p) { fk10_sub_141D8E590(p, 1); }
extern void fk10_sub_141D8E650(void*, u32);
void sub_141D8E650(void* p) { fk10_sub_141D8E650(p, 1); }
extern void fk10_sub_1421EAC60(void*, u32);
void sub_1421EAC60(void* p) { fk10_sub_1421EAC60(p, 0xa0); }
extern void fk13_sub_1422647D3(void*, u32, void*);
void sub_1422647D3(void* p, void* q) { fk13_sub_1422647D3(p, 0x14, q); }
extern void fk13_sub_1422647E3(void*, u32, void*);
void sub_1422647E3(void* p, void* q) { fk13_sub_1422647E3(p, 0x70, q); }
extern void fk10_sub_142313CE0(void*, u32);
void sub_142313CE0(void* p) { fk10_sub_142313CE0(p, 2); }
extern void fk10_sub_14235D840(void*, u32);
void sub_14235D840(void* p) { fk10_sub_14235D840(p, 1); }
extern void fk10_sub_1425127D0(void*, u32);
void sub_1425127D0(void* p) { fk10_sub_1425127D0(p, 1); }

} // namespace wow
