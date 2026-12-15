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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gb30_sub_14018E6B0, gd30_sub_14018E6B0; extern u64 gp30_sub_14018E6B0; extern i32 fa30_sub_14018E6B0(void*);
i32 sub_14018E6B0() { gp30_sub_14018E6B0 = reinterpret_cast<u64>(&gb30_sub_14018E6B0) | 1ULL; return fa30_sub_14018E6B0(&gd30_sub_14018E6B0); }
extern u8 gb30_sub_1401AD980, gd30_sub_1401AD980; extern u64 gp30_sub_1401AD980; extern i32 fa30_sub_1401AD980(void*);
i32 sub_1401AD980() { gp30_sub_1401AD980 = reinterpret_cast<u64>(&gb30_sub_1401AD980) | 1ULL; return fa30_sub_1401AD980(&gd30_sub_1401AD980); }
extern u8 gb30_sub_1401AE260, gd30_sub_1401AE260; extern u64 gp30_sub_1401AE260; extern i32 fa30_sub_1401AE260(void*);
i32 sub_1401AE260() { gp30_sub_1401AE260 = reinterpret_cast<u64>(&gb30_sub_1401AE260) | 1ULL; return fa30_sub_1401AE260(&gd30_sub_1401AE260); }
extern u8 gb30_sub_1401B35D0, gd30_sub_1401B35D0; extern u64 gp30_sub_1401B35D0; extern i32 fa30_sub_1401B35D0(void*);
i32 sub_1401B35D0() { gp30_sub_1401B35D0 = reinterpret_cast<u64>(&gb30_sub_1401B35D0) | 1ULL; return fa30_sub_1401B35D0(&gd30_sub_1401B35D0); }
extern u8 gb30_sub_1401B35F0, gd30_sub_1401B35F0; extern u64 gp30_sub_1401B35F0; extern i32 fa30_sub_1401B35F0(void*);
i32 sub_1401B35F0() { gp30_sub_1401B35F0 = reinterpret_cast<u64>(&gb30_sub_1401B35F0) | 1ULL; return fa30_sub_1401B35F0(&gd30_sub_1401B35F0); }
extern u8 gb30_sub_1401B3650, gd30_sub_1401B3650; extern u64 gp30_sub_1401B3650; extern i32 fa30_sub_1401B3650(void*);
i32 sub_1401B3650() { gp30_sub_1401B3650 = reinterpret_cast<u64>(&gb30_sub_1401B3650) | 1ULL; return fa30_sub_1401B3650(&gd30_sub_1401B3650); }
extern u8 gb30_sub_1401C84E0, gd30_sub_1401C84E0; extern u64 gp30_sub_1401C84E0; extern i32 fa30_sub_1401C84E0(void*);
i32 sub_1401C84E0() { gp30_sub_1401C84E0 = reinterpret_cast<u64>(&gb30_sub_1401C84E0) | 1ULL; return fa30_sub_1401C84E0(&gd30_sub_1401C84E0); }
extern u8 gb30_sub_1401C8500, gd30_sub_1401C8500; extern u64 gp30_sub_1401C8500; extern i32 fa30_sub_1401C8500(void*);
i32 sub_1401C8500() { gp30_sub_1401C8500 = reinterpret_cast<u64>(&gb30_sub_1401C8500) | 1ULL; return fa30_sub_1401C8500(&gd30_sub_1401C8500); }
extern u8 gb30_sub_1401C86A0, gd30_sub_1401C86A0; extern u64 gp30_sub_1401C86A0; extern i32 fa30_sub_1401C86A0(void*);
i32 sub_1401C86A0() { gp30_sub_1401C86A0 = reinterpret_cast<u64>(&gb30_sub_1401C86A0) | 1ULL; return fa30_sub_1401C86A0(&gd30_sub_1401C86A0); }
extern u8 gb30_sub_1401C9160, gd30_sub_1401C9160; extern u64 gp30_sub_1401C9160; extern i32 fa30_sub_1401C9160(void*);
i32 sub_1401C9160() { gp30_sub_1401C9160 = reinterpret_cast<u64>(&gb30_sub_1401C9160) | 1ULL; return fa30_sub_1401C9160(&gd30_sub_1401C9160); }
extern u8 gb30_sub_1401C9180, gd30_sub_1401C9180; extern u64 gp30_sub_1401C9180; extern i32 fa30_sub_1401C9180(void*);
i32 sub_1401C9180() { gp30_sub_1401C9180 = reinterpret_cast<u64>(&gb30_sub_1401C9180) | 1ULL; return fa30_sub_1401C9180(&gd30_sub_1401C9180); }
extern u8 gb30_sub_1401C9200, gd30_sub_1401C9200; extern u64 gp30_sub_1401C9200; extern i32 fa30_sub_1401C9200(void*);
i32 sub_1401C9200() { gp30_sub_1401C9200 = reinterpret_cast<u64>(&gb30_sub_1401C9200) | 1ULL; return fa30_sub_1401C9200(&gd30_sub_1401C9200); }
extern u8 gb30_sub_1401C9220, gd30_sub_1401C9220; extern u64 gp30_sub_1401C9220; extern i32 fa30_sub_1401C9220(void*);
i32 sub_1401C9220() { gp30_sub_1401C9220 = reinterpret_cast<u64>(&gb30_sub_1401C9220) | 1ULL; return fa30_sub_1401C9220(&gd30_sub_1401C9220); }
extern u8 gb30_sub_1401C9240, gd30_sub_1401C9240; extern u64 gp30_sub_1401C9240; extern i32 fa30_sub_1401C9240(void*);
i32 sub_1401C9240() { gp30_sub_1401C9240 = reinterpret_cast<u64>(&gb30_sub_1401C9240) | 1ULL; return fa30_sub_1401C9240(&gd30_sub_1401C9240); }
extern u8 gb30_sub_1401C92C0, gd30_sub_1401C92C0; extern u64 gp30_sub_1401C92C0; extern i32 fa30_sub_1401C92C0(void*);
i32 sub_1401C92C0() { gp30_sub_1401C92C0 = reinterpret_cast<u64>(&gb30_sub_1401C92C0) | 1ULL; return fa30_sub_1401C92C0(&gd30_sub_1401C92C0); }
extern u8 gb30_sub_1401CA840, gd30_sub_1401CA840; extern u64 gp30_sub_1401CA840; extern i32 fa30_sub_1401CA840(void*);
i32 sub_1401CA840() { gp30_sub_1401CA840 = reinterpret_cast<u64>(&gb30_sub_1401CA840) | 1ULL; return fa30_sub_1401CA840(&gd30_sub_1401CA840); }
extern u8 gb30_sub_1401CDC70, gd30_sub_1401CDC70; extern u64 gp30_sub_1401CDC70; extern i32 fa30_sub_1401CDC70(void*);
i32 sub_1401CDC70() { gp30_sub_1401CDC70 = reinterpret_cast<u64>(&gb30_sub_1401CDC70) | 1ULL; return fa30_sub_1401CDC70(&gd30_sub_1401CDC70); }
extern u8 gb30_sub_1401CDC90, gd30_sub_1401CDC90; extern u64 gp30_sub_1401CDC90; extern i32 fa30_sub_1401CDC90(void*);
i32 sub_1401CDC90() { gp30_sub_1401CDC90 = reinterpret_cast<u64>(&gb30_sub_1401CDC90) | 1ULL; return fa30_sub_1401CDC90(&gd30_sub_1401CDC90); }
extern u8 gb30_sub_1401CDCB0, gd30_sub_1401CDCB0; extern u64 gp30_sub_1401CDCB0; extern i32 fa30_sub_1401CDCB0(void*);
i32 sub_1401CDCB0() { gp30_sub_1401CDCB0 = reinterpret_cast<u64>(&gb30_sub_1401CDCB0) | 1ULL; return fa30_sub_1401CDCB0(&gd30_sub_1401CDCB0); }
extern u8 gb30_sub_1401CEB10, gd30_sub_1401CEB10; extern u64 gp30_sub_1401CEB10; extern i32 fa30_sub_1401CEB10(void*);
i32 sub_1401CEB10() { gp30_sub_1401CEB10 = reinterpret_cast<u64>(&gb30_sub_1401CEB10) | 1ULL; return fa30_sub_1401CEB10(&gd30_sub_1401CEB10); }
extern u8 gb30_sub_1401CF770, gd30_sub_1401CF770; extern u64 gp30_sub_1401CF770; extern i32 fa30_sub_1401CF770(void*);
i32 sub_1401CF770() { gp30_sub_1401CF770 = reinterpret_cast<u64>(&gb30_sub_1401CF770) | 1ULL; return fa30_sub_1401CF770(&gd30_sub_1401CF770); }
extern u8 gb30_sub_1401D04B0, gd30_sub_1401D04B0; extern u64 gp30_sub_1401D04B0; extern i32 fa30_sub_1401D04B0(void*);
i32 sub_1401D04B0() { gp30_sub_1401D04B0 = reinterpret_cast<u64>(&gb30_sub_1401D04B0) | 1ULL; return fa30_sub_1401D04B0(&gd30_sub_1401D04B0); }
extern u8 gb30_sub_1401D04D0, gd30_sub_1401D04D0; extern u64 gp30_sub_1401D04D0; extern i32 fa30_sub_1401D04D0(void*);
i32 sub_1401D04D0() { gp30_sub_1401D04D0 = reinterpret_cast<u64>(&gb30_sub_1401D04D0) | 1ULL; return fa30_sub_1401D04D0(&gd30_sub_1401D04D0); }
extern u8 gb30_sub_1401D0520, gd30_sub_1401D0520; extern u64 gp30_sub_1401D0520; extern i32 fa30_sub_1401D0520(void*);
i32 sub_1401D0520() { gp30_sub_1401D0520 = reinterpret_cast<u64>(&gb30_sub_1401D0520) | 1ULL; return fa30_sub_1401D0520(&gd30_sub_1401D0520); }
extern u8 gb30_sub_1401D0540, gd30_sub_1401D0540; extern u64 gp30_sub_1401D0540; extern i32 fa30_sub_1401D0540(void*);
i32 sub_1401D0540() { gp30_sub_1401D0540 = reinterpret_cast<u64>(&gb30_sub_1401D0540) | 1ULL; return fa30_sub_1401D0540(&gd30_sub_1401D0540); }
extern u8 gb30_sub_1401D0590, gd30_sub_1401D0590; extern u64 gp30_sub_1401D0590; extern i32 fa30_sub_1401D0590(void*);
i32 sub_1401D0590() { gp30_sub_1401D0590 = reinterpret_cast<u64>(&gb30_sub_1401D0590) | 1ULL; return fa30_sub_1401D0590(&gd30_sub_1401D0590); }
extern u8 gb30_sub_1401D0AA0, gd30_sub_1401D0AA0; extern u64 gp30_sub_1401D0AA0; extern i32 fa30_sub_1401D0AA0(void*);
i32 sub_1401D0AA0() { gp30_sub_1401D0AA0 = reinterpret_cast<u64>(&gb30_sub_1401D0AA0) | 1ULL; return fa30_sub_1401D0AA0(&gd30_sub_1401D0AA0); }
extern u8 gb30_sub_1401D0AC0, gd30_sub_1401D0AC0; extern u64 gp30_sub_1401D0AC0; extern i32 fa30_sub_1401D0AC0(void*);
i32 sub_1401D0AC0() { gp30_sub_1401D0AC0 = reinterpret_cast<u64>(&gb30_sub_1401D0AC0) | 1ULL; return fa30_sub_1401D0AC0(&gd30_sub_1401D0AC0); }
extern u8 gb30_sub_1401D0AE0, gd30_sub_1401D0AE0; extern u64 gp30_sub_1401D0AE0; extern i32 fa30_sub_1401D0AE0(void*);
i32 sub_1401D0AE0() { gp30_sub_1401D0AE0 = reinterpret_cast<u64>(&gb30_sub_1401D0AE0) | 1ULL; return fa30_sub_1401D0AE0(&gd30_sub_1401D0AE0); }
extern u8 gb30_sub_1401D0B00, gd30_sub_1401D0B00; extern u64 gp30_sub_1401D0B00; extern i32 fa30_sub_1401D0B00(void*);
i32 sub_1401D0B00() { gp30_sub_1401D0B00 = reinterpret_cast<u64>(&gb30_sub_1401D0B00) | 1ULL; return fa30_sub_1401D0B00(&gd30_sub_1401D0B00); }
extern u8 gb30_sub_1401D0C40, gd30_sub_1401D0C40; extern u64 gp30_sub_1401D0C40; extern i32 fa30_sub_1401D0C40(void*);
i32 sub_1401D0C40() { gp30_sub_1401D0C40 = reinterpret_cast<u64>(&gb30_sub_1401D0C40) | 1ULL; return fa30_sub_1401D0C40(&gd30_sub_1401D0C40); }
extern u8 gb30_sub_1401D18A0, gd30_sub_1401D18A0; extern u64 gp30_sub_1401D18A0; extern i32 fa30_sub_1401D18A0(void*);
i32 sub_1401D18A0() { gp30_sub_1401D18A0 = reinterpret_cast<u64>(&gb30_sub_1401D18A0) | 1ULL; return fa30_sub_1401D18A0(&gd30_sub_1401D18A0); }
extern u8 gb30_sub_1401D2A00, gd30_sub_1401D2A00; extern u64 gp30_sub_1401D2A00; extern i32 fa30_sub_1401D2A00(void*);
i32 sub_1401D2A00() { gp30_sub_1401D2A00 = reinterpret_cast<u64>(&gb30_sub_1401D2A00) | 1ULL; return fa30_sub_1401D2A00(&gd30_sub_1401D2A00); }
extern u8 gb30_sub_1401DB750, gd30_sub_1401DB750; extern u64 gp30_sub_1401DB750; extern i32 fa30_sub_1401DB750(void*);
i32 sub_1401DB750() { gp30_sub_1401DB750 = reinterpret_cast<u64>(&gb30_sub_1401DB750) | 1ULL; return fa30_sub_1401DB750(&gd30_sub_1401DB750); }
extern u8 gb30_sub_1401DDA00, gd30_sub_1401DDA00; extern u64 gp30_sub_1401DDA00; extern i32 fa30_sub_1401DDA00(void*);
i32 sub_1401DDA00() { gp30_sub_1401DDA00 = reinterpret_cast<u64>(&gb30_sub_1401DDA00) | 1ULL; return fa30_sub_1401DDA00(&gd30_sub_1401DDA00); }
extern u8 gb30_sub_1401DDAA0, gd30_sub_1401DDAA0; extern u64 gp30_sub_1401DDAA0; extern i32 fa30_sub_1401DDAA0(void*);
i32 sub_1401DDAA0() { gp30_sub_1401DDAA0 = reinterpret_cast<u64>(&gb30_sub_1401DDAA0) | 1ULL; return fa30_sub_1401DDAA0(&gd30_sub_1401DDAA0); }
extern u8 gb30_sub_1401DDAC0, gd30_sub_1401DDAC0; extern u64 gp30_sub_1401DDAC0; extern i32 fa30_sub_1401DDAC0(void*);
i32 sub_1401DDAC0() { gp30_sub_1401DDAC0 = reinterpret_cast<u64>(&gb30_sub_1401DDAC0) | 1ULL; return fa30_sub_1401DDAC0(&gd30_sub_1401DDAC0); }
extern u8 gb30_sub_1401DDC20, gd30_sub_1401DDC20; extern u64 gp30_sub_1401DDC20; extern i32 fa30_sub_1401DDC20(void*);
i32 sub_1401DDC20() { gp30_sub_1401DDC20 = reinterpret_cast<u64>(&gb30_sub_1401DDC20) | 1ULL; return fa30_sub_1401DDC20(&gd30_sub_1401DDC20); }
extern u8 gb30_sub_1401DDC40, gd30_sub_1401DDC40; extern u64 gp30_sub_1401DDC40; extern i32 fa30_sub_1401DDC40(void*);
i32 sub_1401DDC40() { gp30_sub_1401DDC40 = reinterpret_cast<u64>(&gb30_sub_1401DDC40) | 1ULL; return fa30_sub_1401DDC40(&gd30_sub_1401DDC40); }
extern u8 gb30_sub_1401DDC60, gd30_sub_1401DDC60; extern u64 gp30_sub_1401DDC60; extern i32 fa30_sub_1401DDC60(void*);
i32 sub_1401DDC60() { gp30_sub_1401DDC60 = reinterpret_cast<u64>(&gb30_sub_1401DDC60) | 1ULL; return fa30_sub_1401DDC60(&gd30_sub_1401DDC60); }
extern u8 gb30_sub_1401DDC80, gd30_sub_1401DDC80; extern u64 gp30_sub_1401DDC80; extern i32 fa30_sub_1401DDC80(void*);
i32 sub_1401DDC80() { gp30_sub_1401DDC80 = reinterpret_cast<u64>(&gb30_sub_1401DDC80) | 1ULL; return fa30_sub_1401DDC80(&gd30_sub_1401DDC80); }
extern u8 gb30_sub_1401DE0A0, gd30_sub_1401DE0A0; extern u64 gp30_sub_1401DE0A0; extern i32 fa30_sub_1401DE0A0(void*);
i32 sub_1401DE0A0() { gp30_sub_1401DE0A0 = reinterpret_cast<u64>(&gb30_sub_1401DE0A0) | 1ULL; return fa30_sub_1401DE0A0(&gd30_sub_1401DE0A0); }
extern u8 gb30_sub_1401DE0C0, gd30_sub_1401DE0C0; extern u64 gp30_sub_1401DE0C0; extern i32 fa30_sub_1401DE0C0(void*);
i32 sub_1401DE0C0() { gp30_sub_1401DE0C0 = reinterpret_cast<u64>(&gb30_sub_1401DE0C0) | 1ULL; return fa30_sub_1401DE0C0(&gd30_sub_1401DE0C0); }
extern u8 gb30_sub_1401DE0E0, gd30_sub_1401DE0E0; extern u64 gp30_sub_1401DE0E0; extern i32 fa30_sub_1401DE0E0(void*);
i32 sub_1401DE0E0() { gp30_sub_1401DE0E0 = reinterpret_cast<u64>(&gb30_sub_1401DE0E0) | 1ULL; return fa30_sub_1401DE0E0(&gd30_sub_1401DE0E0); }
extern u8 gb30_sub_1401DE100, gd30_sub_1401DE100; extern u64 gp30_sub_1401DE100; extern i32 fa30_sub_1401DE100(void*);
i32 sub_1401DE100() { gp30_sub_1401DE100 = reinterpret_cast<u64>(&gb30_sub_1401DE100) | 1ULL; return fa30_sub_1401DE100(&gd30_sub_1401DE100); }
extern u8 gb30_sub_1401DE120, gd30_sub_1401DE120; extern u64 gp30_sub_1401DE120; extern i32 fa30_sub_1401DE120(void*);
i32 sub_1401DE120() { gp30_sub_1401DE120 = reinterpret_cast<u64>(&gb30_sub_1401DE120) | 1ULL; return fa30_sub_1401DE120(&gd30_sub_1401DE120); }
extern u8 gb30_sub_1401DE1D0, gd30_sub_1401DE1D0; extern u64 gp30_sub_1401DE1D0; extern i32 fa30_sub_1401DE1D0(void*);
i32 sub_1401DE1D0() { gp30_sub_1401DE1D0 = reinterpret_cast<u64>(&gb30_sub_1401DE1D0) | 1ULL; return fa30_sub_1401DE1D0(&gd30_sub_1401DE1D0); }
extern u8 gb30_sub_1401DE1F0, gd30_sub_1401DE1F0; extern u64 gp30_sub_1401DE1F0; extern i32 fa30_sub_1401DE1F0(void*);
i32 sub_1401DE1F0() { gp30_sub_1401DE1F0 = reinterpret_cast<u64>(&gb30_sub_1401DE1F0) | 1ULL; return fa30_sub_1401DE1F0(&gd30_sub_1401DE1F0); }
extern u8 gb30_sub_1401DE230, gd30_sub_1401DE230; extern u64 gp30_sub_1401DE230; extern i32 fa30_sub_1401DE230(void*);
i32 sub_1401DE230() { gp30_sub_1401DE230 = reinterpret_cast<u64>(&gb30_sub_1401DE230) | 1ULL; return fa30_sub_1401DE230(&gd30_sub_1401DE230); }
extern u8 gb30_sub_1401DFD70, gd30_sub_1401DFD70; extern u64 gp30_sub_1401DFD70; extern i32 fa30_sub_1401DFD70(void*);
i32 sub_1401DFD70() { gp30_sub_1401DFD70 = reinterpret_cast<u64>(&gb30_sub_1401DFD70) | 1ULL; return fa30_sub_1401DFD70(&gd30_sub_1401DFD70); }
extern u8 gb30_sub_1401E0270, gd30_sub_1401E0270; extern u64 gp30_sub_1401E0270; extern i32 fa30_sub_1401E0270(void*);
i32 sub_1401E0270() { gp30_sub_1401E0270 = reinterpret_cast<u64>(&gb30_sub_1401E0270) | 1ULL; return fa30_sub_1401E0270(&gd30_sub_1401E0270); }
extern u8 gb30_sub_1401E0440, gd30_sub_1401E0440; extern u64 gp30_sub_1401E0440; extern i32 fa30_sub_1401E0440(void*);
i32 sub_1401E0440() { gp30_sub_1401E0440 = reinterpret_cast<u64>(&gb30_sub_1401E0440) | 1ULL; return fa30_sub_1401E0440(&gd30_sub_1401E0440); }
extern u8 gb30_sub_1401E0470, gd30_sub_1401E0470; extern u64 gp30_sub_1401E0470; extern i32 fa30_sub_1401E0470(void*);
i32 sub_1401E0470() { gp30_sub_1401E0470 = reinterpret_cast<u64>(&gb30_sub_1401E0470) | 1ULL; return fa30_sub_1401E0470(&gd30_sub_1401E0470); }
extern u8 gb30_sub_1401E0960, gd30_sub_1401E0960; extern u64 gp30_sub_1401E0960; extern i32 fa30_sub_1401E0960(void*);
i32 sub_1401E0960() { gp30_sub_1401E0960 = reinterpret_cast<u64>(&gb30_sub_1401E0960) | 1ULL; return fa30_sub_1401E0960(&gd30_sub_1401E0960); }
extern u8 gb30_sub_1401E20D0, gd30_sub_1401E20D0; extern u64 gp30_sub_1401E20D0; extern i32 fa30_sub_1401E20D0(void*);
i32 sub_1401E20D0() { gp30_sub_1401E20D0 = reinterpret_cast<u64>(&gb30_sub_1401E20D0) | 1ULL; return fa30_sub_1401E20D0(&gd30_sub_1401E20D0); }
extern u8 gb30_sub_1401E2570, gd30_sub_1401E2570; extern u64 gp30_sub_1401E2570; extern i32 fa30_sub_1401E2570(void*);
i32 sub_1401E2570() { gp30_sub_1401E2570 = reinterpret_cast<u64>(&gb30_sub_1401E2570) | 1ULL; return fa30_sub_1401E2570(&gd30_sub_1401E2570); }
extern u8 gb30_sub_1401E29B0, gd30_sub_1401E29B0; extern u64 gp30_sub_1401E29B0; extern i32 fa30_sub_1401E29B0(void*);
i32 sub_1401E29B0() { gp30_sub_1401E29B0 = reinterpret_cast<u64>(&gb30_sub_1401E29B0) | 1ULL; return fa30_sub_1401E29B0(&gd30_sub_1401E29B0); }
extern u8 gb30_sub_1401E2CA0, gd30_sub_1401E2CA0; extern u64 gp30_sub_1401E2CA0; extern i32 fa30_sub_1401E2CA0(void*);
i32 sub_1401E2CA0() { gp30_sub_1401E2CA0 = reinterpret_cast<u64>(&gb30_sub_1401E2CA0) | 1ULL; return fa30_sub_1401E2CA0(&gd30_sub_1401E2CA0); }
extern u8 gb30_sub_1401E2EB0, gd30_sub_1401E2EB0; extern u64 gp30_sub_1401E2EB0; extern i32 fa30_sub_1401E2EB0(void*);
i32 sub_1401E2EB0() { gp30_sub_1401E2EB0 = reinterpret_cast<u64>(&gb30_sub_1401E2EB0) | 1ULL; return fa30_sub_1401E2EB0(&gd30_sub_1401E2EB0); }
extern u8 gb30_sub_1401E3810, gd30_sub_1401E3810; extern u64 gp30_sub_1401E3810; extern i32 fa30_sub_1401E3810(void*);
i32 sub_1401E3810() { gp30_sub_1401E3810 = reinterpret_cast<u64>(&gb30_sub_1401E3810) | 1ULL; return fa30_sub_1401E3810(&gd30_sub_1401E3810); }
extern u8 gb30_sub_1401E3830, gd30_sub_1401E3830; extern u64 gp30_sub_1401E3830; extern i32 fa30_sub_1401E3830(void*);
i32 sub_1401E3830() { gp30_sub_1401E3830 = reinterpret_cast<u64>(&gb30_sub_1401E3830) | 1ULL; return fa30_sub_1401E3830(&gd30_sub_1401E3830); }
extern u8 gb30_sub_1401E3850, gd30_sub_1401E3850; extern u64 gp30_sub_1401E3850; extern i32 fa30_sub_1401E3850(void*);
i32 sub_1401E3850() { gp30_sub_1401E3850 = reinterpret_cast<u64>(&gb30_sub_1401E3850) | 1ULL; return fa30_sub_1401E3850(&gd30_sub_1401E3850); }
extern u8 gb30_sub_1401E38B0, gd30_sub_1401E38B0; extern u64 gp30_sub_1401E38B0; extern i32 fa30_sub_1401E38B0(void*);
i32 sub_1401E38B0() { gp30_sub_1401E38B0 = reinterpret_cast<u64>(&gb30_sub_1401E38B0) | 1ULL; return fa30_sub_1401E38B0(&gd30_sub_1401E38B0); }
extern u8 gb30_sub_1401E39E0, gd30_sub_1401E39E0; extern u64 gp30_sub_1401E39E0; extern i32 fa30_sub_1401E39E0(void*);
i32 sub_1401E39E0() { gp30_sub_1401E39E0 = reinterpret_cast<u64>(&gb30_sub_1401E39E0) | 1ULL; return fa30_sub_1401E39E0(&gd30_sub_1401E39E0); }
extern u8 gb30_sub_1401E3A00, gd30_sub_1401E3A00; extern u64 gp30_sub_1401E3A00; extern i32 fa30_sub_1401E3A00(void*);
i32 sub_1401E3A00() { gp30_sub_1401E3A00 = reinterpret_cast<u64>(&gb30_sub_1401E3A00) | 1ULL; return fa30_sub_1401E3A00(&gd30_sub_1401E3A00); }
extern u8 gb30_sub_1401E3A20, gd30_sub_1401E3A20; extern u64 gp30_sub_1401E3A20; extern i32 fa30_sub_1401E3A20(void*);
i32 sub_1401E3A20() { gp30_sub_1401E3A20 = reinterpret_cast<u64>(&gb30_sub_1401E3A20) | 1ULL; return fa30_sub_1401E3A20(&gd30_sub_1401E3A20); }
extern u8 gb30_sub_1401E3A50, gd30_sub_1401E3A50; extern u64 gp30_sub_1401E3A50; extern i32 fa30_sub_1401E3A50(void*);
i32 sub_1401E3A50() { gp30_sub_1401E3A50 = reinterpret_cast<u64>(&gb30_sub_1401E3A50) | 1ULL; return fa30_sub_1401E3A50(&gd30_sub_1401E3A50); }
extern u8 gb30_sub_1401E3A90, gd30_sub_1401E3A90; extern u64 gp30_sub_1401E3A90; extern i32 fa30_sub_1401E3A90(void*);
i32 sub_1401E3A90() { gp30_sub_1401E3A90 = reinterpret_cast<u64>(&gb30_sub_1401E3A90) | 1ULL; return fa30_sub_1401E3A90(&gd30_sub_1401E3A90); }
extern u8 gb30_sub_1401E3BF0, gd30_sub_1401E3BF0; extern u64 gp30_sub_1401E3BF0; extern i32 fa30_sub_1401E3BF0(void*);
i32 sub_1401E3BF0() { gp30_sub_1401E3BF0 = reinterpret_cast<u64>(&gb30_sub_1401E3BF0) | 1ULL; return fa30_sub_1401E3BF0(&gd30_sub_1401E3BF0); }
extern u8 gb30_sub_1401E9200, gd30_sub_1401E9200; extern u64 gp30_sub_1401E9200; extern i32 fa30_sub_1401E9200(void*);
i32 sub_1401E9200() { gp30_sub_1401E9200 = reinterpret_cast<u64>(&gb30_sub_1401E9200) | 1ULL; return fa30_sub_1401E9200(&gd30_sub_1401E9200); }
extern u8 gb30_sub_1401E9350, gd30_sub_1401E9350; extern u64 gp30_sub_1401E9350; extern i32 fa30_sub_1401E9350(void*);
i32 sub_1401E9350() { gp30_sub_1401E9350 = reinterpret_cast<u64>(&gb30_sub_1401E9350) | 1ULL; return fa30_sub_1401E9350(&gd30_sub_1401E9350); }
extern u8 gb30_sub_1401E9520, gd30_sub_1401E9520; extern u64 gp30_sub_1401E9520; extern i32 fa30_sub_1401E9520(void*);
i32 sub_1401E9520() { gp30_sub_1401E9520 = reinterpret_cast<u64>(&gb30_sub_1401E9520) | 1ULL; return fa30_sub_1401E9520(&gd30_sub_1401E9520); }
extern u8 gb30_sub_1401EEC40, gd30_sub_1401EEC40; extern u64 gp30_sub_1401EEC40; extern i32 fa30_sub_1401EEC40(void*);
i32 sub_1401EEC40() { gp30_sub_1401EEC40 = reinterpret_cast<u64>(&gb30_sub_1401EEC40) | 1ULL; return fa30_sub_1401EEC40(&gd30_sub_1401EEC40); }
extern u8 gb30_sub_1401EFB30, gd30_sub_1401EFB30; extern u64 gp30_sub_1401EFB30; extern i32 fa30_sub_1401EFB30(void*);
i32 sub_1401EFB30() { gp30_sub_1401EFB30 = reinterpret_cast<u64>(&gb30_sub_1401EFB30) | 1ULL; return fa30_sub_1401EFB30(&gd30_sub_1401EFB30); }
extern u8 gb30_sub_1401EFB50, gd30_sub_1401EFB50; extern u64 gp30_sub_1401EFB50; extern i32 fa30_sub_1401EFB50(void*);
i32 sub_1401EFB50() { gp30_sub_1401EFB50 = reinterpret_cast<u64>(&gb30_sub_1401EFB50) | 1ULL; return fa30_sub_1401EFB50(&gd30_sub_1401EFB50); }
extern u8 gb30_sub_1401EFBB0, gd30_sub_1401EFBB0; extern u64 gp30_sub_1401EFBB0; extern i32 fa30_sub_1401EFBB0(void*);
i32 sub_1401EFBB0() { gp30_sub_1401EFBB0 = reinterpret_cast<u64>(&gb30_sub_1401EFBB0) | 1ULL; return fa30_sub_1401EFBB0(&gd30_sub_1401EFBB0); }
extern u8 gb30_sub_1401EFBD0, gd30_sub_1401EFBD0; extern u64 gp30_sub_1401EFBD0; extern i32 fa30_sub_1401EFBD0(void*);
i32 sub_1401EFBD0() { gp30_sub_1401EFBD0 = reinterpret_cast<u64>(&gb30_sub_1401EFBD0) | 1ULL; return fa30_sub_1401EFBD0(&gd30_sub_1401EFBD0); }
extern u8 gb30_sub_1401EFC80, gd30_sub_1401EFC80; extern u64 gp30_sub_1401EFC80; extern i32 fa30_sub_1401EFC80(void*);
i32 sub_1401EFC80() { gp30_sub_1401EFC80 = reinterpret_cast<u64>(&gb30_sub_1401EFC80) | 1ULL; return fa30_sub_1401EFC80(&gd30_sub_1401EFC80); }
extern u8 gb30_sub_1401F2670, gd30_sub_1401F2670; extern u64 gp30_sub_1401F2670; extern i32 fa30_sub_1401F2670(void*);
i32 sub_1401F2670() { gp30_sub_1401F2670 = reinterpret_cast<u64>(&gb30_sub_1401F2670) | 1ULL; return fa30_sub_1401F2670(&gd30_sub_1401F2670); }
extern u8 gb30_sub_1401F2690, gd30_sub_1401F2690; extern u64 gp30_sub_1401F2690; extern i32 fa30_sub_1401F2690(void*);
i32 sub_1401F2690() { gp30_sub_1401F2690 = reinterpret_cast<u64>(&gb30_sub_1401F2690) | 1ULL; return fa30_sub_1401F2690(&gd30_sub_1401F2690); }
extern u8 gb30_sub_1401F26B0, gd30_sub_1401F26B0; extern u64 gp30_sub_1401F26B0; extern i32 fa30_sub_1401F26B0(void*);
i32 sub_1401F26B0() { gp30_sub_1401F26B0 = reinterpret_cast<u64>(&gb30_sub_1401F26B0) | 1ULL; return fa30_sub_1401F26B0(&gd30_sub_1401F26B0); }
extern u8 gb30_sub_1401F26D0, gd30_sub_1401F26D0; extern u64 gp30_sub_1401F26D0; extern i32 fa30_sub_1401F26D0(void*);
i32 sub_1401F26D0() { gp30_sub_1401F26D0 = reinterpret_cast<u64>(&gb30_sub_1401F26D0) | 1ULL; return fa30_sub_1401F26D0(&gd30_sub_1401F26D0); }
extern u8 gb30_sub_1401F27A0, gd30_sub_1401F27A0; extern u64 gp30_sub_1401F27A0; extern i32 fa30_sub_1401F27A0(void*);
i32 sub_1401F27A0() { gp30_sub_1401F27A0 = reinterpret_cast<u64>(&gb30_sub_1401F27A0) | 1ULL; return fa30_sub_1401F27A0(&gd30_sub_1401F27A0); }
extern u8 gb30_sub_1401F28B0, gd30_sub_1401F28B0; extern u64 gp30_sub_1401F28B0; extern i32 fa30_sub_1401F28B0(void*);
i32 sub_1401F28B0() { gp30_sub_1401F28B0 = reinterpret_cast<u64>(&gb30_sub_1401F28B0) | 1ULL; return fa30_sub_1401F28B0(&gd30_sub_1401F28B0); }
extern u8 gb30_sub_1401F2A70, gd30_sub_1401F2A70; extern u64 gp30_sub_1401F2A70; extern i32 fa30_sub_1401F2A70(void*);
i32 sub_1401F2A70() { gp30_sub_1401F2A70 = reinterpret_cast<u64>(&gb30_sub_1401F2A70) | 1ULL; return fa30_sub_1401F2A70(&gd30_sub_1401F2A70); }
extern u8 gb30_sub_1401F2BE0, gd30_sub_1401F2BE0; extern u64 gp30_sub_1401F2BE0; extern i32 fa30_sub_1401F2BE0(void*);
i32 sub_1401F2BE0() { gp30_sub_1401F2BE0 = reinterpret_cast<u64>(&gb30_sub_1401F2BE0) | 1ULL; return fa30_sub_1401F2BE0(&gd30_sub_1401F2BE0); }
extern u8 gb30_sub_1401F2C00, gd30_sub_1401F2C00; extern u64 gp30_sub_1401F2C00; extern i32 fa30_sub_1401F2C00(void*);
i32 sub_1401F2C00() { gp30_sub_1401F2C00 = reinterpret_cast<u64>(&gb30_sub_1401F2C00) | 1ULL; return fa30_sub_1401F2C00(&gd30_sub_1401F2C00); }
extern u8 gb30_sub_1401F2C60, gd30_sub_1401F2C60; extern u64 gp30_sub_1401F2C60; extern i32 fa30_sub_1401F2C60(void*);
i32 sub_1401F2C60() { gp30_sub_1401F2C60 = reinterpret_cast<u64>(&gb30_sub_1401F2C60) | 1ULL; return fa30_sub_1401F2C60(&gd30_sub_1401F2C60); }
extern u8 gb30_sub_1401F2CA0, gd30_sub_1401F2CA0; extern u64 gp30_sub_1401F2CA0; extern i32 fa30_sub_1401F2CA0(void*);
i32 sub_1401F2CA0() { gp30_sub_1401F2CA0 = reinterpret_cast<u64>(&gb30_sub_1401F2CA0) | 1ULL; return fa30_sub_1401F2CA0(&gd30_sub_1401F2CA0); }
extern u8 gb30_sub_1401F2CC0, gd30_sub_1401F2CC0; extern u64 gp30_sub_1401F2CC0; extern i32 fa30_sub_1401F2CC0(void*);
i32 sub_1401F2CC0() { gp30_sub_1401F2CC0 = reinterpret_cast<u64>(&gb30_sub_1401F2CC0) | 1ULL; return fa30_sub_1401F2CC0(&gd30_sub_1401F2CC0); }
extern u8 gb30_sub_1401F3FA0, gd30_sub_1401F3FA0; extern u64 gp30_sub_1401F3FA0; extern i32 fa30_sub_1401F3FA0(void*);
i32 sub_1401F3FA0() { gp30_sub_1401F3FA0 = reinterpret_cast<u64>(&gb30_sub_1401F3FA0) | 1ULL; return fa30_sub_1401F3FA0(&gd30_sub_1401F3FA0); }
extern u8 gb30_sub_1401FC180, gd30_sub_1401FC180; extern u64 gp30_sub_1401FC180; extern i32 fa30_sub_1401FC180(void*);
i32 sub_1401FC180() { gp30_sub_1401FC180 = reinterpret_cast<u64>(&gb30_sub_1401FC180) | 1ULL; return fa30_sub_1401FC180(&gd30_sub_1401FC180); }
extern u64 gc46_sub_1425A9DF0; extern void* gp46_sub_1425A9DF0; extern u8 gt46_sub_1425A9DF0; extern void ff46_sub_1425A9DF0(void*, u8*, i32, u64);
void sub_1425A9DF0() { if ((gc46_sub_1425A9DF0 & 0x8000000000000000ULL) == 0) ff46_sub_1425A9DF0(gp46_sub_1425A9DF0, &gt46_sub_1425A9DF0, -6, 0); }
extern u64 gc46_sub_1425A9E20; extern void* gp46_sub_1425A9E20; extern u8 gt46_sub_1425A9E20; extern void ff46_sub_1425A9E20(void*, u8*, i32, u64);
void sub_1425A9E20() { if ((gc46_sub_1425A9E20 & 0x8000000000000000ULL) == 0) ff46_sub_1425A9E20(gp46_sub_1425A9E20, &gt46_sub_1425A9E20, -6, 0); }
extern u64 gc46_sub_1425ABA10; extern void* gp46_sub_1425ABA10; extern u8 gt46_sub_1425ABA10; extern void ff46_sub_1425ABA10(void*, u8*, i32, u64);
void sub_1425ABA10() { if ((gc46_sub_1425ABA10 & 0x8000000000000000ULL) == 0) ff46_sub_1425ABA10(gp46_sub_1425ABA10, &gt46_sub_1425ABA10, -6, 0); }
extern u64 gc46_sub_1425B5460; extern void* gp46_sub_1425B5460; extern u8 gt46_sub_1425B5460; extern void ff46_sub_1425B5460(void*, u8*, i32, u64);
void sub_1425B5460() { if ((gc46_sub_1425B5460 & 0x8000000000000000ULL) == 0) ff46_sub_1425B5460(gp46_sub_1425B5460, &gt46_sub_1425B5460, -6, 0); }
extern u64 gc46_sub_1425BDED0; extern void* gp46_sub_1425BDED0; extern u8 gt46_sub_1425BDED0; extern void ff46_sub_1425BDED0(void*, u8*, i32, u64);
void sub_1425BDED0() { if ((gc46_sub_1425BDED0 & 0x8000000000000000ULL) == 0) ff46_sub_1425BDED0(gp46_sub_1425BDED0, &gt46_sub_1425BDED0, -6, 0); }
extern u64 gc46_sub_1425C0D30; extern void* gp46_sub_1425C0D30; extern u8 gt46_sub_1425C0D30; extern void ff46_sub_1425C0D30(void*, u8*, i32, u64);
void sub_1425C0D30() { if ((gc46_sub_1425C0D30 & 0x8000000000000000ULL) == 0) ff46_sub_1425C0D30(gp46_sub_1425C0D30, &gt46_sub_1425C0D30, -6, 0); }
extern u64 gc46_sub_1425C2F30; extern void* gp46_sub_1425C2F30; extern u8 gt46_sub_1425C2F30; extern void ff46_sub_1425C2F30(void*, u8*, i32, u64);
void sub_1425C2F30() { if ((gc46_sub_1425C2F30 & 0x8000000000000000ULL) == 0) ff46_sub_1425C2F30(gp46_sub_1425C2F30, &gt46_sub_1425C2F30, -6, 0); }
extern u64 gc46_sub_1425C3620; extern void* gp46_sub_1425C3620; extern u8 gt46_sub_1425C3620; extern void ff46_sub_1425C3620(void*, u8*, i32, u64);
void sub_1425C3620() { if ((gc46_sub_1425C3620 & 0x8000000000000000ULL) == 0) ff46_sub_1425C3620(gp46_sub_1425C3620, &gt46_sub_1425C3620, -6, 0); }
extern u64 gc46_sub_1425C41E0; extern void* gp46_sub_1425C41E0; extern u8 gt46_sub_1425C41E0; extern void ff46_sub_1425C41E0(void*, u8*, i32, u64);
void sub_1425C41E0() { if ((gc46_sub_1425C41E0 & 0x8000000000000000ULL) == 0) ff46_sub_1425C41E0(gp46_sub_1425C41E0, &gt46_sub_1425C41E0, -6, 0); }
extern u64 gc46_sub_1425C5A20; extern void* gp46_sub_1425C5A20; extern u8 gt46_sub_1425C5A20; extern void ff46_sub_1425C5A20(void*, u8*, i32, u64);
void sub_1425C5A20() { if ((gc46_sub_1425C5A20 & 0x8000000000000000ULL) == 0) ff46_sub_1425C5A20(gp46_sub_1425C5A20, &gt46_sub_1425C5A20, -6, 0); }
extern u64 gc46_sub_1425C6BE0; extern void* gp46_sub_1425C6BE0; extern u8 gt46_sub_1425C6BE0; extern void ff46_sub_1425C6BE0(void*, u8*, i32, u64);
void sub_1425C6BE0() { if ((gc46_sub_1425C6BE0 & 0x8000000000000000ULL) == 0) ff46_sub_1425C6BE0(gp46_sub_1425C6BE0, &gt46_sub_1425C6BE0, -6, 0); }
extern u64 gc46_sub_1425C8F20; extern void* gp46_sub_1425C8F20; extern u8 gt46_sub_1425C8F20; extern void ff46_sub_1425C8F20(void*, u8*, i32, u64);
void sub_1425C8F20() { if ((gc46_sub_1425C8F20 & 0x8000000000000000ULL) == 0) ff46_sub_1425C8F20(gp46_sub_1425C8F20, &gt46_sub_1425C8F20, -6, 0); }
extern u64 gc46_sub_1425CA3F0; extern void* gp46_sub_1425CA3F0; extern u8 gt46_sub_1425CA3F0; extern void ff46_sub_1425CA3F0(void*, u8*, i32, u64);
void sub_1425CA3F0() { if ((gc46_sub_1425CA3F0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CA3F0(gp46_sub_1425CA3F0, &gt46_sub_1425CA3F0, -6, 0); }
extern u64 gc46_sub_1425CC8F0; extern void* gp46_sub_1425CC8F0; extern u8 gt46_sub_1425CC8F0; extern void ff46_sub_1425CC8F0(void*, u8*, i32, u64);
void sub_1425CC8F0() { if ((gc46_sub_1425CC8F0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CC8F0(gp46_sub_1425CC8F0, &gt46_sub_1425CC8F0, -6, 0); }
extern u64 gc46_sub_1425CCA40; extern void* gp46_sub_1425CCA40; extern u8 gt46_sub_1425CCA40; extern void ff46_sub_1425CCA40(void*, u8*, i32, u64);
void sub_1425CCA40() { if ((gc46_sub_1425CCA40 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCA40(gp46_sub_1425CCA40, &gt46_sub_1425CCA40, -6, 0); }
extern u64 gc46_sub_1425CCA70; extern void* gp46_sub_1425CCA70; extern u8 gt46_sub_1425CCA70; extern void ff46_sub_1425CCA70(void*, u8*, i32, u64);
void sub_1425CCA70() { if ((gc46_sub_1425CCA70 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCA70(gp46_sub_1425CCA70, &gt46_sub_1425CCA70, -6, 0); }
extern u64 gc46_sub_1425CCB90; extern void* gp46_sub_1425CCB90; extern u8 gt46_sub_1425CCB90; extern void ff46_sub_1425CCB90(void*, u8*, i32, u64);
void sub_1425CCB90() { if ((gc46_sub_1425CCB90 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCB90(gp46_sub_1425CCB90, &gt46_sub_1425CCB90, -6, 0); }
extern u64 gc46_sub_1425CCBC0; extern void* gp46_sub_1425CCBC0; extern u8 gt46_sub_1425CCBC0; extern void ff46_sub_1425CCBC0(void*, u8*, i32, u64);
void sub_1425CCBC0() { if ((gc46_sub_1425CCBC0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCBC0(gp46_sub_1425CCBC0, &gt46_sub_1425CCBC0, -6, 0); }
extern u64 gc46_sub_1425CCC70; extern void* gp46_sub_1425CCC70; extern u8 gt46_sub_1425CCC70; extern void ff46_sub_1425CCC70(void*, u8*, i32, u64);
void sub_1425CCC70() { if ((gc46_sub_1425CCC70 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCC70(gp46_sub_1425CCC70, &gt46_sub_1425CCC70, -6, 0); }
extern u64 gc46_sub_1425CCEE0; extern void* gp46_sub_1425CCEE0; extern u8 gt46_sub_1425CCEE0; extern void ff46_sub_1425CCEE0(void*, u8*, i32, u64);
void sub_1425CCEE0() { if ((gc46_sub_1425CCEE0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCEE0(gp46_sub_1425CCEE0, &gt46_sub_1425CCEE0, -6, 0); }
extern u64 gc46_sub_1425CCFA0; extern void* gp46_sub_1425CCFA0; extern u8 gt46_sub_1425CCFA0; extern void ff46_sub_1425CCFA0(void*, u8*, i32, u64);
void sub_1425CCFA0() { if ((gc46_sub_1425CCFA0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CCFA0(gp46_sub_1425CCFA0, &gt46_sub_1425CCFA0, -6, 0); }
extern u64 gc46_sub_1425CD0F0; extern void* gp46_sub_1425CD0F0; extern u8 gt46_sub_1425CD0F0; extern void ff46_sub_1425CD0F0(void*, u8*, i32, u64);
void sub_1425CD0F0() { if ((gc46_sub_1425CD0F0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD0F0(gp46_sub_1425CD0F0, &gt46_sub_1425CD0F0, -6, 0); }
extern u64 gc46_sub_1425CD180; extern void* gp46_sub_1425CD180; extern u8 gt46_sub_1425CD180; extern void ff46_sub_1425CD180(void*, u8*, i32, u64);
void sub_1425CD180() { if ((gc46_sub_1425CD180 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD180(gp46_sub_1425CD180, &gt46_sub_1425CD180, -6, 0); }
extern u64 gc46_sub_1425CD1B0; extern void* gp46_sub_1425CD1B0; extern u8 gt46_sub_1425CD1B0; extern void ff46_sub_1425CD1B0(void*, u8*, i32, u64);
void sub_1425CD1B0() { if ((gc46_sub_1425CD1B0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD1B0(gp46_sub_1425CD1B0, &gt46_sub_1425CD1B0, -6, 0); }
extern u64 gc46_sub_1425CD1E0; extern void* gp46_sub_1425CD1E0; extern u8 gt46_sub_1425CD1E0; extern void ff46_sub_1425CD1E0(void*, u8*, i32, u64);
void sub_1425CD1E0() { if ((gc46_sub_1425CD1E0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD1E0(gp46_sub_1425CD1E0, &gt46_sub_1425CD1E0, -6, 0); }
extern u64 gc46_sub_1425CD3C0; extern void* gp46_sub_1425CD3C0; extern u8 gt46_sub_1425CD3C0; extern void ff46_sub_1425CD3C0(void*, u8*, i32, u64);
void sub_1425CD3C0() { if ((gc46_sub_1425CD3C0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD3C0(gp46_sub_1425CD3C0, &gt46_sub_1425CD3C0, -6, 0); }
extern u64 gc46_sub_1425CD3F0; extern void* gp46_sub_1425CD3F0; extern u8 gt46_sub_1425CD3F0; extern void ff46_sub_1425CD3F0(void*, u8*, i32, u64);
void sub_1425CD3F0() { if ((gc46_sub_1425CD3F0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD3F0(gp46_sub_1425CD3F0, &gt46_sub_1425CD3F0, -6, 0); }
extern u64 gc46_sub_1425CD640; extern void* gp46_sub_1425CD640; extern u8 gt46_sub_1425CD640; extern void ff46_sub_1425CD640(void*, u8*, i32, u64);
void sub_1425CD640() { if ((gc46_sub_1425CD640 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD640(gp46_sub_1425CD640, &gt46_sub_1425CD640, -6, 0); }
extern u64 gc46_sub_1425CD680; extern void* gp46_sub_1425CD680; extern u8 gt46_sub_1425CD680; extern void ff46_sub_1425CD680(void*, u8*, i32, u64);
void sub_1425CD680() { if ((gc46_sub_1425CD680 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD680(gp46_sub_1425CD680, &gt46_sub_1425CD680, -6, 0); }
extern u64 gc46_sub_1425CD720; extern void* gp46_sub_1425CD720; extern u8 gt46_sub_1425CD720; extern void ff46_sub_1425CD720(void*, u8*, i32, u64);
void sub_1425CD720() { if ((gc46_sub_1425CD720 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD720(gp46_sub_1425CD720, &gt46_sub_1425CD720, -6, 0); }
extern u64 gc46_sub_1425CD7C0; extern void* gp46_sub_1425CD7C0; extern u8 gt46_sub_1425CD7C0; extern void ff46_sub_1425CD7C0(void*, u8*, i32, u64);
void sub_1425CD7C0() { if ((gc46_sub_1425CD7C0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD7C0(gp46_sub_1425CD7C0, &gt46_sub_1425CD7C0, -6, 0); }
extern u64 gc46_sub_1425CD920; extern void* gp46_sub_1425CD920; extern u8 gt46_sub_1425CD920; extern void ff46_sub_1425CD920(void*, u8*, i32, u64);
void sub_1425CD920() { if ((gc46_sub_1425CD920 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD920(gp46_sub_1425CD920, &gt46_sub_1425CD920, -6, 0); }
extern u64 gc46_sub_1425CD9D0; extern void* gp46_sub_1425CD9D0; extern u8 gt46_sub_1425CD9D0; extern void ff46_sub_1425CD9D0(void*, u8*, i32, u64);
void sub_1425CD9D0() { if ((gc46_sub_1425CD9D0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CD9D0(gp46_sub_1425CD9D0, &gt46_sub_1425CD9D0, -6, 0); }
extern u64 gc46_sub_1425CDA60; extern void* gp46_sub_1425CDA60; extern u8 gt46_sub_1425CDA60; extern void ff46_sub_1425CDA60(void*, u8*, i32, u64);
void sub_1425CDA60() { if ((gc46_sub_1425CDA60 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDA60(gp46_sub_1425CDA60, &gt46_sub_1425CDA60, -6, 0); }
extern u64 gc46_sub_1425CDA90; extern void* gp46_sub_1425CDA90; extern u8 gt46_sub_1425CDA90; extern void ff46_sub_1425CDA90(void*, u8*, i32, u64);
void sub_1425CDA90() { if ((gc46_sub_1425CDA90 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDA90(gp46_sub_1425CDA90, &gt46_sub_1425CDA90, -6, 0); }
extern u64 gc46_sub_1425CDAC0; extern void* gp46_sub_1425CDAC0; extern u8 gt46_sub_1425CDAC0; extern void ff46_sub_1425CDAC0(void*, u8*, i32, u64);
void sub_1425CDAC0() { if ((gc46_sub_1425CDAC0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDAC0(gp46_sub_1425CDAC0, &gt46_sub_1425CDAC0, -6, 0); }
extern u64 gc46_sub_1425CDAF0; extern void* gp46_sub_1425CDAF0; extern u8 gt46_sub_1425CDAF0; extern void ff46_sub_1425CDAF0(void*, u8*, i32, u64);
void sub_1425CDAF0() { if ((gc46_sub_1425CDAF0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDAF0(gp46_sub_1425CDAF0, &gt46_sub_1425CDAF0, -6, 0); }
extern u64 gc46_sub_1425CDB20; extern void* gp46_sub_1425CDB20; extern u8 gt46_sub_1425CDB20; extern void ff46_sub_1425CDB20(void*, u8*, i32, u64);
void sub_1425CDB20() { if ((gc46_sub_1425CDB20 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDB20(gp46_sub_1425CDB20, &gt46_sub_1425CDB20, -6, 0); }
extern u64 gc46_sub_1425CDB60; extern void* gp46_sub_1425CDB60; extern u8 gt46_sub_1425CDB60; extern void ff46_sub_1425CDB60(void*, u8*, i32, u64);
void sub_1425CDB60() { if ((gc46_sub_1425CDB60 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDB60(gp46_sub_1425CDB60, &gt46_sub_1425CDB60, -6, 0); }
extern u64 gc46_sub_1425CDC10; extern void* gp46_sub_1425CDC10; extern u8 gt46_sub_1425CDC10; extern void ff46_sub_1425CDC10(void*, u8*, i32, u64);
void sub_1425CDC10() { if ((gc46_sub_1425CDC10 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDC10(gp46_sub_1425CDC10, &gt46_sub_1425CDC10, -6, 0); }
extern u64 gc46_sub_1425CDE00; extern void* gp46_sub_1425CDE00; extern u8 gt46_sub_1425CDE00; extern void ff46_sub_1425CDE00(void*, u8*, i32, u64);
void sub_1425CDE00() { if ((gc46_sub_1425CDE00 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDE00(gp46_sub_1425CDE00, &gt46_sub_1425CDE00, -6, 0); }
extern u64 gc46_sub_1425CDE30; extern void* gp46_sub_1425CDE30; extern u8 gt46_sub_1425CDE30; extern void ff46_sub_1425CDE30(void*, u8*, i32, u64);
void sub_1425CDE30() { if ((gc46_sub_1425CDE30 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDE30(gp46_sub_1425CDE30, &gt46_sub_1425CDE30, -6, 0); }
extern u64 gc46_sub_1425CDE60; extern void* gp46_sub_1425CDE60; extern u8 gt46_sub_1425CDE60; extern void ff46_sub_1425CDE60(void*, u8*, i32, u64);
void sub_1425CDE60() { if ((gc46_sub_1425CDE60 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDE60(gp46_sub_1425CDE60, &gt46_sub_1425CDE60, -6, 0); }
extern u64 gc46_sub_1425CDEF0; extern void* gp46_sub_1425CDEF0; extern u8 gt46_sub_1425CDEF0; extern void ff46_sub_1425CDEF0(void*, u8*, i32, u64);
void sub_1425CDEF0() { if ((gc46_sub_1425CDEF0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CDEF0(gp46_sub_1425CDEF0, &gt46_sub_1425CDEF0, -6, 0); }
extern u64 gc46_sub_1425CE300; extern void* gp46_sub_1425CE300; extern u8 gt46_sub_1425CE300; extern void ff46_sub_1425CE300(void*, u8*, i32, u64);
void sub_1425CE300() { if ((gc46_sub_1425CE300 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE300(gp46_sub_1425CE300, &gt46_sub_1425CE300, -6, 0); }
extern u64 gc46_sub_1425CE3E0; extern void* gp46_sub_1425CE3E0; extern u8 gt46_sub_1425CE3E0; extern void ff46_sub_1425CE3E0(void*, u8*, i32, u64);
void sub_1425CE3E0() { if ((gc46_sub_1425CE3E0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE3E0(gp46_sub_1425CE3E0, &gt46_sub_1425CE3E0, -6, 0); }
extern u64 gc46_sub_1425CE410; extern void* gp46_sub_1425CE410; extern u8 gt46_sub_1425CE410; extern void ff46_sub_1425CE410(void*, u8*, i32, u64);
void sub_1425CE410() { if ((gc46_sub_1425CE410 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE410(gp46_sub_1425CE410, &gt46_sub_1425CE410, -6, 0); }
extern u64 gc46_sub_1425CE440; extern void* gp46_sub_1425CE440; extern u8 gt46_sub_1425CE440; extern void ff46_sub_1425CE440(void*, u8*, i32, u64);
void sub_1425CE440() { if ((gc46_sub_1425CE440 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE440(gp46_sub_1425CE440, &gt46_sub_1425CE440, -6, 0); }
extern u64 gc46_sub_1425CE470; extern void* gp46_sub_1425CE470; extern u8 gt46_sub_1425CE470; extern void ff46_sub_1425CE470(void*, u8*, i32, u64);
void sub_1425CE470() { if ((gc46_sub_1425CE470 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE470(gp46_sub_1425CE470, &gt46_sub_1425CE470, -6, 0); }
extern u64 gc46_sub_1425CE4A0; extern void* gp46_sub_1425CE4A0; extern u8 gt46_sub_1425CE4A0; extern void ff46_sub_1425CE4A0(void*, u8*, i32, u64);
void sub_1425CE4A0() { if ((gc46_sub_1425CE4A0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE4A0(gp46_sub_1425CE4A0, &gt46_sub_1425CE4A0, -6, 0); }
extern u64 gc46_sub_1425CE4D0; extern void* gp46_sub_1425CE4D0; extern u8 gt46_sub_1425CE4D0; extern void ff46_sub_1425CE4D0(void*, u8*, i32, u64);
void sub_1425CE4D0() { if ((gc46_sub_1425CE4D0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE4D0(gp46_sub_1425CE4D0, &gt46_sub_1425CE4D0, -6, 0); }
extern u64 gc46_sub_1425CE500; extern void* gp46_sub_1425CE500; extern u8 gt46_sub_1425CE500; extern void ff46_sub_1425CE500(void*, u8*, i32, u64);
void sub_1425CE500() { if ((gc46_sub_1425CE500 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE500(gp46_sub_1425CE500, &gt46_sub_1425CE500, -6, 0); }
extern u64 gc46_sub_1425CE530; extern void* gp46_sub_1425CE530; extern u8 gt46_sub_1425CE530; extern void ff46_sub_1425CE530(void*, u8*, i32, u64);
void sub_1425CE530() { if ((gc46_sub_1425CE530 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE530(gp46_sub_1425CE530, &gt46_sub_1425CE530, -6, 0); }
extern u64 gc46_sub_1425CE560; extern void* gp46_sub_1425CE560; extern u8 gt46_sub_1425CE560; extern void ff46_sub_1425CE560(void*, u8*, i32, u64);
void sub_1425CE560() { if ((gc46_sub_1425CE560 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE560(gp46_sub_1425CE560, &gt46_sub_1425CE560, -6, 0); }
extern u64 gc46_sub_1425CE590; extern void* gp46_sub_1425CE590; extern u8 gt46_sub_1425CE590; extern void ff46_sub_1425CE590(void*, u8*, i32, u64);
void sub_1425CE590() { if ((gc46_sub_1425CE590 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE590(gp46_sub_1425CE590, &gt46_sub_1425CE590, -6, 0); }
extern u64 gc46_sub_1425CE5C0; extern void* gp46_sub_1425CE5C0; extern u8 gt46_sub_1425CE5C0; extern void ff46_sub_1425CE5C0(void*, u8*, i32, u64);
void sub_1425CE5C0() { if ((gc46_sub_1425CE5C0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE5C0(gp46_sub_1425CE5C0, &gt46_sub_1425CE5C0, -6, 0); }
extern u64 gc46_sub_1425CE600; extern void* gp46_sub_1425CE600; extern u8 gt46_sub_1425CE600; extern void ff46_sub_1425CE600(void*, u8*, i32, u64);
void sub_1425CE600() { if ((gc46_sub_1425CE600 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE600(gp46_sub_1425CE600, &gt46_sub_1425CE600, -6, 0); }
extern u64 gc46_sub_1425CE750; extern void* gp46_sub_1425CE750; extern u8 gt46_sub_1425CE750; extern void ff46_sub_1425CE750(void*, u8*, i32, u64);
void sub_1425CE750() { if ((gc46_sub_1425CE750 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE750(gp46_sub_1425CE750, &gt46_sub_1425CE750, -6, 0); }
extern u64 gc46_sub_1425CE780; extern void* gp46_sub_1425CE780; extern u8 gt46_sub_1425CE780; extern void ff46_sub_1425CE780(void*, u8*, i32, u64);
void sub_1425CE780() { if ((gc46_sub_1425CE780 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE780(gp46_sub_1425CE780, &gt46_sub_1425CE780, -6, 0); }
extern u64 gc46_sub_1425CE7B0; extern void* gp46_sub_1425CE7B0; extern u8 gt46_sub_1425CE7B0; extern void ff46_sub_1425CE7B0(void*, u8*, i32, u64);
void sub_1425CE7B0() { if ((gc46_sub_1425CE7B0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE7B0(gp46_sub_1425CE7B0, &gt46_sub_1425CE7B0, -6, 0); }
extern u64 gc46_sub_1425CE7E0; extern void* gp46_sub_1425CE7E0; extern u8 gt46_sub_1425CE7E0; extern void ff46_sub_1425CE7E0(void*, u8*, i32, u64);
void sub_1425CE7E0() { if ((gc46_sub_1425CE7E0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE7E0(gp46_sub_1425CE7E0, &gt46_sub_1425CE7E0, -6, 0); }
extern u64 gc46_sub_1425CE810; extern void* gp46_sub_1425CE810; extern u8 gt46_sub_1425CE810; extern void ff46_sub_1425CE810(void*, u8*, i32, u64);
void sub_1425CE810() { if ((gc46_sub_1425CE810 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE810(gp46_sub_1425CE810, &gt46_sub_1425CE810, -6, 0); }
extern u64 gc46_sub_1425CE840; extern void* gp46_sub_1425CE840; extern u8 gt46_sub_1425CE840; extern void ff46_sub_1425CE840(void*, u8*, i32, u64);
void sub_1425CE840() { if ((gc46_sub_1425CE840 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE840(gp46_sub_1425CE840, &gt46_sub_1425CE840, -6, 0); }
extern u64 gc46_sub_1425CE870; extern void* gp46_sub_1425CE870; extern u8 gt46_sub_1425CE870; extern void ff46_sub_1425CE870(void*, u8*, i32, u64);
void sub_1425CE870() { if ((gc46_sub_1425CE870 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE870(gp46_sub_1425CE870, &gt46_sub_1425CE870, -6, 0); }
extern u64 gc46_sub_1425CE8A0; extern void* gp46_sub_1425CE8A0; extern u8 gt46_sub_1425CE8A0; extern void ff46_sub_1425CE8A0(void*, u8*, i32, u64);
void sub_1425CE8A0() { if ((gc46_sub_1425CE8A0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE8A0(gp46_sub_1425CE8A0, &gt46_sub_1425CE8A0, -6, 0); }
extern u64 gc46_sub_1425CE8D0; extern void* gp46_sub_1425CE8D0; extern u8 gt46_sub_1425CE8D0; extern void ff46_sub_1425CE8D0(void*, u8*, i32, u64);
void sub_1425CE8D0() { if ((gc46_sub_1425CE8D0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE8D0(gp46_sub_1425CE8D0, &gt46_sub_1425CE8D0, -6, 0); }
extern u64 gc46_sub_1425CE9C0; extern void* gp46_sub_1425CE9C0; extern u8 gt46_sub_1425CE9C0; extern void ff46_sub_1425CE9C0(void*, u8*, i32, u64);
void sub_1425CE9C0() { if ((gc46_sub_1425CE9C0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE9C0(gp46_sub_1425CE9C0, &gt46_sub_1425CE9C0, -6, 0); }
extern u64 gc46_sub_1425CE9F0; extern void* gp46_sub_1425CE9F0; extern u8 gt46_sub_1425CE9F0; extern void ff46_sub_1425CE9F0(void*, u8*, i32, u64);
void sub_1425CE9F0() { if ((gc46_sub_1425CE9F0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CE9F0(gp46_sub_1425CE9F0, &gt46_sub_1425CE9F0, -6, 0); }
extern u64 gc46_sub_1425CEA20; extern void* gp46_sub_1425CEA20; extern u8 gt46_sub_1425CEA20; extern void ff46_sub_1425CEA20(void*, u8*, i32, u64);
void sub_1425CEA20() { if ((gc46_sub_1425CEA20 & 0x8000000000000000ULL) == 0) ff46_sub_1425CEA20(gp46_sub_1425CEA20, &gt46_sub_1425CEA20, -6, 0); }
extern u64 gc46_sub_1425CEA50; extern void* gp46_sub_1425CEA50; extern u8 gt46_sub_1425CEA50; extern void ff46_sub_1425CEA50(void*, u8*, i32, u64);
void sub_1425CEA50() { if ((gc46_sub_1425CEA50 & 0x8000000000000000ULL) == 0) ff46_sub_1425CEA50(gp46_sub_1425CEA50, &gt46_sub_1425CEA50, -6, 0); }
extern u64 gc46_sub_1425CEA90; extern void* gp46_sub_1425CEA90; extern u8 gt46_sub_1425CEA90; extern void ff46_sub_1425CEA90(void*, u8*, i32, u64);
void sub_1425CEA90() { if ((gc46_sub_1425CEA90 & 0x8000000000000000ULL) == 0) ff46_sub_1425CEA90(gp46_sub_1425CEA90, &gt46_sub_1425CEA90, -6, 0); }
extern u64 gc46_sub_1425CEAC0; extern void* gp46_sub_1425CEAC0; extern u8 gt46_sub_1425CEAC0; extern void ff46_sub_1425CEAC0(void*, u8*, i32, u64);
void sub_1425CEAC0() { if ((gc46_sub_1425CEAC0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CEAC0(gp46_sub_1425CEAC0, &gt46_sub_1425CEAC0, -6, 0); }
extern u64 gc46_sub_1425CEAF0; extern void* gp46_sub_1425CEAF0; extern u8 gt46_sub_1425CEAF0; extern void ff46_sub_1425CEAF0(void*, u8*, i32, u64);
void sub_1425CEAF0() { if ((gc46_sub_1425CEAF0 & 0x8000000000000000ULL) == 0) ff46_sub_1425CEAF0(gp46_sub_1425CEAF0, &gt46_sub_1425CEAF0, -6, 0); }
extern u64 gc46_sub_1425CF610; extern void* gp46_sub_1425CF610; extern u8 gt46_sub_1425CF610; extern void ff46_sub_1425CF610(void*, u8*, i32, u64);
void sub_1425CF610() { if ((gc46_sub_1425CF610 & 0x8000000000000000ULL) == 0) ff46_sub_1425CF610(gp46_sub_1425CF610, &gt46_sub_1425CF610, -6, 0); }

} // namespace wow
