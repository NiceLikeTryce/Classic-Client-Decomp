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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 ga19_sub_1402B4D30, gb19_sub_1402B4D30; extern void f19_sub_1402B4D30(void*, u8*, u8*);
void sub_1402B4D30(void* p) { f19_sub_1402B4D30(p, &gb19_sub_1402B4D30, &ga19_sub_1402B4D30); }
extern u8 ga19_sub_14050E811, gb19_sub_14050E811; extern void f19_sub_14050E811(void*, u8*, u8*);
void sub_14050E811(void* p) { f19_sub_14050E811(p, &gb19_sub_14050E811, &ga19_sub_14050E811); }
extern u8 ga19_sub_14050E830, gb19_sub_14050E830; extern void f19_sub_14050E830(void*, u8*, u8*);
void sub_14050E830(void* p) { f19_sub_14050E830(p, &gb19_sub_14050E830, &ga19_sub_14050E830); }
extern u8 ga19_sub_14050E850, gb19_sub_14050E850; extern void f19_sub_14050E850(void*, u8*, u8*);
void sub_14050E850(void* p) { f19_sub_14050E850(p, &gb19_sub_14050E850, &ga19_sub_14050E850); }
extern u8 ga19_sub_14050E870, gb19_sub_14050E870; extern void f19_sub_14050E870(void*, u8*, u8*);
void sub_14050E870(void* p) { f19_sub_14050E870(p, &gb19_sub_14050E870, &ga19_sub_14050E870); }
extern u8 ga19_sub_14050E890, gb19_sub_14050E890; extern void f19_sub_14050E890(void*, u8*, u8*);
void sub_14050E890(void* p) { f19_sub_14050E890(p, &gb19_sub_14050E890, &ga19_sub_14050E890); }
extern u8 ga19_sub_1405557E4, gb19_sub_1405557E4; extern void f19_sub_1405557E4(void*, u8*, u8*);
void sub_1405557E4(void* p) { f19_sub_1405557E4(p, &gb19_sub_1405557E4, &ga19_sub_1405557E4); }
extern u8 ga19_sub_140555804, gb19_sub_140555804; extern void f19_sub_140555804(void*, u8*, u8*);
void sub_140555804(void* p) { f19_sub_140555804(p, &gb19_sub_140555804, &ga19_sub_140555804); }
extern u8 ga19_sub_140555824, gb19_sub_140555824; extern void f19_sub_140555824(void*, u8*, u8*);
void sub_140555824(void* p) { f19_sub_140555824(p, &gb19_sub_140555824, &ga19_sub_140555824); }
extern u8 ga19_sub_140555844, gb19_sub_140555844; extern void f19_sub_140555844(void*, u8*, u8*);
void sub_140555844(void* p) { f19_sub_140555844(p, &gb19_sub_140555844, &ga19_sub_140555844); }
extern u8 ga19_sub_140555861, gb19_sub_140555861; extern void f19_sub_140555861(void*, u8*, u8*);
void sub_140555861(void* p) { f19_sub_140555861(p, &gb19_sub_140555861, &ga19_sub_140555861); }
extern u8 ga19_sub_140555880, gb19_sub_140555880; extern void f19_sub_140555880(void*, u8*, u8*);
void sub_140555880(void* p) { f19_sub_140555880(p, &gb19_sub_140555880, &ga19_sub_140555880); }
extern u8 ga19_sub_1405558A0, gb19_sub_1405558A0; extern void f19_sub_1405558A0(void*, u8*, u8*);
void sub_1405558A0(void* p) { f19_sub_1405558A0(p, &gb19_sub_1405558A0, &ga19_sub_1405558A0); }
extern u8 ga19_sub_1405558C0, gb19_sub_1405558C0; extern void f19_sub_1405558C0(void*, u8*, u8*);
void sub_1405558C0(void* p) { f19_sub_1405558C0(p, &gb19_sub_1405558C0, &ga19_sub_1405558C0); }
extern u8 ga19_sub_1405558E0, gb19_sub_1405558E0; extern void f19_sub_1405558E0(void*, u8*, u8*);
void sub_1405558E0(void* p) { f19_sub_1405558E0(p, &gb19_sub_1405558E0, &ga19_sub_1405558E0); }
extern u8 ga19_sub_140555900, gb19_sub_140555900; extern void f19_sub_140555900(void*, u8*, u8*);
void sub_140555900(void* p) { f19_sub_140555900(p, &gb19_sub_140555900, &ga19_sub_140555900); }
extern u8 ga19_sub_140555920, gb19_sub_140555920; extern void f19_sub_140555920(void*, u8*, u8*);
void sub_140555920(void* p) { f19_sub_140555920(p, &gb19_sub_140555920, &ga19_sub_140555920); }
extern u8 ga19_sub_140555940, gb19_sub_140555940; extern void f19_sub_140555940(void*, u8*, u8*);
void sub_140555940(void* p) { f19_sub_140555940(p, &gb19_sub_140555940, &ga19_sub_140555940); }
extern u8 ga19_sub_140555960, gb19_sub_140555960; extern void f19_sub_140555960(void*, u8*, u8*);
void sub_140555960(void* p) { f19_sub_140555960(p, &gb19_sub_140555960, &ga19_sub_140555960); }
extern u8 ga19_sub_140555980, gb19_sub_140555980; extern void f19_sub_140555980(void*, u8*, u8*);
void sub_140555980(void* p) { f19_sub_140555980(p, &gb19_sub_140555980, &ga19_sub_140555980); }
extern u8 ga19_sub_1405559A0, gb19_sub_1405559A0; extern void f19_sub_1405559A0(void*, u8*, u8*);
void sub_1405559A0(void* p) { f19_sub_1405559A0(p, &gb19_sub_1405559A0, &ga19_sub_1405559A0); }
extern u8 ga19_sub_1405559C0, gb19_sub_1405559C0; extern void f19_sub_1405559C0(void*, u8*, u8*);
void sub_1405559C0(void* p) { f19_sub_1405559C0(p, &gb19_sub_1405559C0, &ga19_sub_1405559C0); }
extern u8 ga19_sub_1405559E0, gb19_sub_1405559E0; extern void f19_sub_1405559E0(void*, u8*, u8*);
void sub_1405559E0(void* p) { f19_sub_1405559E0(p, &gb19_sub_1405559E0, &ga19_sub_1405559E0); }
extern u8 ga19_sub_140555A00, gb19_sub_140555A00; extern void f19_sub_140555A00(void*, u8*, u8*);
void sub_140555A00(void* p) { f19_sub_140555A00(p, &gb19_sub_140555A00, &ga19_sub_140555A00); }
extern u8 ga19_sub_140555A20, gb19_sub_140555A20; extern void f19_sub_140555A20(void*, u8*, u8*);
void sub_140555A20(void* p) { f19_sub_140555A20(p, &gb19_sub_140555A20, &ga19_sub_140555A20); }
extern u8 ga19_sub_140555A40, gb19_sub_140555A40; extern void f19_sub_140555A40(void*, u8*, u8*);
void sub_140555A40(void* p) { f19_sub_140555A40(p, &gb19_sub_140555A40, &ga19_sub_140555A40); }
extern u8 ga19_sub_140555A60, gb19_sub_140555A60; extern void f19_sub_140555A60(void*, u8*, u8*);
void sub_140555A60(void* p) { f19_sub_140555A60(p, &gb19_sub_140555A60, &ga19_sub_140555A60); }
extern u8 ga19_sub_140555A80, gb19_sub_140555A80; extern void f19_sub_140555A80(void*, u8*, u8*);
void sub_140555A80(void* p) { f19_sub_140555A80(p, &gb19_sub_140555A80, &ga19_sub_140555A80); }
extern u8 ga19_sub_140555AA0, gb19_sub_140555AA0; extern void f19_sub_140555AA0(void*, u8*, u8*);
void sub_140555AA0(void* p) { f19_sub_140555AA0(p, &gb19_sub_140555AA0, &ga19_sub_140555AA0); }
extern u8 ga19_sub_140555AC0, gb19_sub_140555AC0; extern void f19_sub_140555AC0(void*, u8*, u8*);
void sub_140555AC0(void* p) { f19_sub_140555AC0(p, &gb19_sub_140555AC0, &ga19_sub_140555AC0); }
extern u8 ga19_sub_140555AE0, gb19_sub_140555AE0; extern void f19_sub_140555AE0(void*, u8*, u8*);
void sub_140555AE0(void* p) { f19_sub_140555AE0(p, &gb19_sub_140555AE0, &ga19_sub_140555AE0); }
extern u8 ga19_sub_140555B00, gb19_sub_140555B00; extern void f19_sub_140555B00(void*, u8*, u8*);
void sub_140555B00(void* p) { f19_sub_140555B00(p, &gb19_sub_140555B00, &ga19_sub_140555B00); }
extern u8 ga19_sub_140555B20, gb19_sub_140555B20; extern void f19_sub_140555B20(void*, u8*, u8*);
void sub_140555B20(void* p) { f19_sub_140555B20(p, &gb19_sub_140555B20, &ga19_sub_140555B20); }
extern u8 ga19_sub_140555B40, gb19_sub_140555B40; extern void f19_sub_140555B40(void*, u8*, u8*);
void sub_140555B40(void* p) { f19_sub_140555B40(p, &gb19_sub_140555B40, &ga19_sub_140555B40); }
extern u8 ga19_sub_140555B60, gb19_sub_140555B60; extern void f19_sub_140555B60(void*, u8*, u8*);
void sub_140555B60(void* p) { f19_sub_140555B60(p, &gb19_sub_140555B60, &ga19_sub_140555B60); }
extern u8 ga19_sub_140555B80, gb19_sub_140555B80; extern void f19_sub_140555B80(void*, u8*, u8*);
void sub_140555B80(void* p) { f19_sub_140555B80(p, &gb19_sub_140555B80, &ga19_sub_140555B80); }
extern u8 ga19_sub_140555BA0, gb19_sub_140555BA0; extern void f19_sub_140555BA0(void*, u8*, u8*);
void sub_140555BA0(void* p) { f19_sub_140555BA0(p, &gb19_sub_140555BA0, &ga19_sub_140555BA0); }
extern u8 ga19_sub_140555BC0, gb19_sub_140555BC0; extern void f19_sub_140555BC0(void*, u8*, u8*);
void sub_140555BC0(void* p) { f19_sub_140555BC0(p, &gb19_sub_140555BC0, &ga19_sub_140555BC0); }
extern u8 ga19_sub_140555BE0, gb19_sub_140555BE0; extern void f19_sub_140555BE0(void*, u8*, u8*);
void sub_140555BE0(void* p) { f19_sub_140555BE0(p, &gb19_sub_140555BE0, &ga19_sub_140555BE0); }
extern u8 ga19_sub_140555C00, gb19_sub_140555C00; extern void f19_sub_140555C00(void*, u8*, u8*);
void sub_140555C00(void* p) { f19_sub_140555C00(p, &gb19_sub_140555C00, &ga19_sub_140555C00); }
extern void* fa21_sub_1409FFC20(); extern void fb21_sub_1409FFC20(void*);
void sub_1409FFC20() { fb21_sub_1409FFC20(fa21_sub_1409FFC20()); }
extern void* fa21_sub_1411CEFD0(); extern void fb21_sub_1411CEFD0(void*);
void sub_1411CEFD0() { fb21_sub_1411CEFD0(fa21_sub_1411CEFD0()); }
extern void* fa21_sub_1411CEFF0(); extern void fb21_sub_1411CEFF0(void*);
void sub_1411CEFF0() { fb21_sub_1411CEFF0(fa21_sub_1411CEFF0()); }
extern void* fa21_sub_1413A1C40(); extern void fb21_sub_1413A1C40(void*);
void sub_1413A1C40() { fb21_sub_1413A1C40(fa21_sub_1413A1C40()); }
extern void* fa21_sub_1413A1C60(); extern void fb21_sub_1413A1C60(void*);
void sub_1413A1C60() { fb21_sub_1413A1C60(fa21_sub_1413A1C60()); }
extern void* fa21_sub_1413A1C80(); extern void fb21_sub_1413A1C80(void*);
void sub_1413A1C80() { fb21_sub_1413A1C80(fa21_sub_1413A1C80()); }
extern void* fa21_sub_1413A1CA0(); extern void fb21_sub_1413A1CA0(void*);
void sub_1413A1CA0() { fb21_sub_1413A1CA0(fa21_sub_1413A1CA0()); }
extern void* fa21_sub_1413A1CC0(); extern void fb21_sub_1413A1CC0(void*);
void sub_1413A1CC0() { fb21_sub_1413A1CC0(fa21_sub_1413A1CC0()); }
extern void* fa21_sub_1413A1CE0(); extern void fb21_sub_1413A1CE0(void*);
void sub_1413A1CE0() { fb21_sub_1413A1CE0(fa21_sub_1413A1CE0()); }
extern void* fa21_sub_1413A1D80(); extern void fb21_sub_1413A1D80(void*);
void sub_1413A1D80() { fb21_sub_1413A1D80(fa21_sub_1413A1D80()); }
extern void* fa21_sub_1413A1DA0(); extern void fb21_sub_1413A1DA0(void*);
void sub_1413A1DA0() { fb21_sub_1413A1DA0(fa21_sub_1413A1DA0()); }
extern u8 ga19_sub_1413AA8D0, gb19_sub_1413AA8D0; extern void f19_sub_1413AA8D0(void*, u8*, u8*);
void sub_1413AA8D0(void* p) { f19_sub_1413AA8D0(p, &gb19_sub_1413AA8D0, &ga19_sub_1413AA8D0); }
extern u8 ga19_sub_1413AA8F0, gb19_sub_1413AA8F0; extern void f19_sub_1413AA8F0(void*, u8*, u8*);
void sub_1413AA8F0(void* p) { f19_sub_1413AA8F0(p, &gb19_sub_1413AA8F0, &ga19_sub_1413AA8F0); }
extern u8 ga19_sub_1413AA910, gb19_sub_1413AA910; extern void f19_sub_1413AA910(void*, u8*, u8*);
void sub_1413AA910(void* p) { f19_sub_1413AA910(p, &gb19_sub_1413AA910, &ga19_sub_1413AA910); }
extern u8 ga19_sub_1413AA930, gb19_sub_1413AA930; extern void f19_sub_1413AA930(void*, u8*, u8*);
void sub_1413AA930(void* p) { f19_sub_1413AA930(p, &gb19_sub_1413AA930, &ga19_sub_1413AA930); }
extern u8 ga19_sub_1413AA950, gb19_sub_1413AA950; extern void f19_sub_1413AA950(void*, u8*, u8*);
void sub_1413AA950(void* p) { f19_sub_1413AA950(p, &gb19_sub_1413AA950, &ga19_sub_1413AA950); }
extern u8 ga19_sub_1413AAA80, gb19_sub_1413AAA80; extern void f19_sub_1413AAA80(void*, u8*, u8*);
void sub_1413AAA80(void* p) { f19_sub_1413AAA80(p, &gb19_sub_1413AAA80, &ga19_sub_1413AAA80); }
extern u8 ga19_sub_1413AAAA0, gb19_sub_1413AAAA0; extern void f19_sub_1413AAAA0(void*, u8*, u8*);
void sub_1413AAAA0(void* p) { f19_sub_1413AAAA0(p, &gb19_sub_1413AAAA0, &ga19_sub_1413AAAA0); }
extern u8 ga19_sub_1413AAAC0, gb19_sub_1413AAAC0; extern void f19_sub_1413AAAC0(void*, u8*, u8*);
void sub_1413AAAC0(void* p) { f19_sub_1413AAAC0(p, &gb19_sub_1413AAAC0, &ga19_sub_1413AAAC0); }
extern u8 ga19_sub_1413AAAE0, gb19_sub_1413AAAE0; extern void f19_sub_1413AAAE0(void*, u8*, u8*);
void sub_1413AAAE0(void* p) { f19_sub_1413AAAE0(p, &gb19_sub_1413AAAE0, &ga19_sub_1413AAAE0); }
extern u8 ga19_sub_1413AAB00, gb19_sub_1413AAB00; extern void f19_sub_1413AAB00(void*, u8*, u8*);
void sub_1413AAB00(void* p) { f19_sub_1413AAB00(p, &gb19_sub_1413AAB00, &ga19_sub_1413AAB00); }
extern u8 ga19_sub_1413AADB0, gb19_sub_1413AADB0; extern void f19_sub_1413AADB0(void*, u8*, u8*);
void sub_1413AADB0(void* p) { f19_sub_1413AADB0(p, &gb19_sub_1413AADB0, &ga19_sub_1413AADB0); }
extern u8 ga19_sub_1413AADD0, gb19_sub_1413AADD0; extern void f19_sub_1413AADD0(void*, u8*, u8*);
void sub_1413AADD0(void* p) { f19_sub_1413AADD0(p, &gb19_sub_1413AADD0, &ga19_sub_1413AADD0); }
extern u8 ga19_sub_1413AADF0, gb19_sub_1413AADF0; extern void f19_sub_1413AADF0(void*, u8*, u8*);
void sub_1413AADF0(void* p) { f19_sub_1413AADF0(p, &gb19_sub_1413AADF0, &ga19_sub_1413AADF0); }
extern u8 ga19_sub_1413AAE10, gb19_sub_1413AAE10; extern void f19_sub_1413AAE10(void*, u8*, u8*);
void sub_1413AAE10(void* p) { f19_sub_1413AAE10(p, &gb19_sub_1413AAE10, &ga19_sub_1413AAE10); }
extern u8 ga19_sub_1413AAE30, gb19_sub_1413AAE30; extern void f19_sub_1413AAE30(void*, u8*, u8*);
void sub_1413AAE30(void* p) { f19_sub_1413AAE30(p, &gb19_sub_1413AAE30, &ga19_sub_1413AAE30); }
extern u8 ga19_sub_1413AAE50, gb19_sub_1413AAE50; extern void f19_sub_1413AAE50(void*, u8*, u8*);
void sub_1413AAE50(void* p) { f19_sub_1413AAE50(p, &gb19_sub_1413AAE50, &ga19_sub_1413AAE50); }
extern u8 ga19_sub_1413AAE70, gb19_sub_1413AAE70; extern void f19_sub_1413AAE70(void*, u8*, u8*);
void sub_1413AAE70(void* p) { f19_sub_1413AAE70(p, &gb19_sub_1413AAE70, &ga19_sub_1413AAE70); }
extern u8 ga19_sub_1413AAE90, gb19_sub_1413AAE90; extern void f19_sub_1413AAE90(void*, u8*, u8*);
void sub_1413AAE90(void* p) { f19_sub_1413AAE90(p, &gb19_sub_1413AAE90, &ga19_sub_1413AAE90); }
extern u8 ga19_sub_1413AB000, gb19_sub_1413AB000; extern void f19_sub_1413AB000(void*, u8*, u8*);
void sub_1413AB000(void* p) { f19_sub_1413AB000(p, &gb19_sub_1413AB000, &ga19_sub_1413AB000); }
extern u8 ga19_sub_1413AB020, gb19_sub_1413AB020; extern void f19_sub_1413AB020(void*, u8*, u8*);
void sub_1413AB020(void* p) { f19_sub_1413AB020(p, &gb19_sub_1413AB020, &ga19_sub_1413AB020); }
extern u8 ga19_sub_1413AB040, gb19_sub_1413AB040; extern void f19_sub_1413AB040(void*, u8*, u8*);
void sub_1413AB040(void* p) { f19_sub_1413AB040(p, &gb19_sub_1413AB040, &ga19_sub_1413AB040); }
extern u8 ga19_sub_1413AB060, gb19_sub_1413AB060; extern void f19_sub_1413AB060(void*, u8*, u8*);
void sub_1413AB060(void* p) { f19_sub_1413AB060(p, &gb19_sub_1413AB060, &ga19_sub_1413AB060); }
extern u8 ga19_sub_1413AB080, gb19_sub_1413AB080; extern void f19_sub_1413AB080(void*, u8*, u8*);
void sub_1413AB080(void* p) { f19_sub_1413AB080(p, &gb19_sub_1413AB080, &ga19_sub_1413AB080); }
extern u8 ga19_sub_1413AB1B0, gb19_sub_1413AB1B0; extern void f19_sub_1413AB1B0(void*, u8*, u8*);
void sub_1413AB1B0(void* p) { f19_sub_1413AB1B0(p, &gb19_sub_1413AB1B0, &ga19_sub_1413AB1B0); }
extern u8 ga19_sub_1413AB2E0, gb19_sub_1413AB2E0; extern void f19_sub_1413AB2E0(void*, u8*, u8*);
void sub_1413AB2E0(void* p) { f19_sub_1413AB2E0(p, &gb19_sub_1413AB2E0, &ga19_sub_1413AB2E0); }
extern u8 ga19_sub_1413AB300, gb19_sub_1413AB300; extern void f19_sub_1413AB300(void*, u8*, u8*);
void sub_1413AB300(void* p) { f19_sub_1413AB300(p, &gb19_sub_1413AB300, &ga19_sub_1413AB300); }
extern u8 ga19_sub_1413AB320, gb19_sub_1413AB320; extern void f19_sub_1413AB320(void*, u8*, u8*);
void sub_1413AB320(void* p) { f19_sub_1413AB320(p, &gb19_sub_1413AB320, &ga19_sub_1413AB320); }
extern u8 ga19_sub_1413AB340, gb19_sub_1413AB340; extern void f19_sub_1413AB340(void*, u8*, u8*);
void sub_1413AB340(void* p) { f19_sub_1413AB340(p, &gb19_sub_1413AB340, &ga19_sub_1413AB340); }
extern u8 ga19_sub_1413AB560, gb19_sub_1413AB560; extern void f19_sub_1413AB560(void*, u8*, u8*);
void sub_1413AB560(void* p) { f19_sub_1413AB560(p, &gb19_sub_1413AB560, &ga19_sub_1413AB560); }
extern u8 ga19_sub_1413AB580, gb19_sub_1413AB580; extern void f19_sub_1413AB580(void*, u8*, u8*);
void sub_1413AB580(void* p) { f19_sub_1413AB580(p, &gb19_sub_1413AB580, &ga19_sub_1413AB580); }
extern u8 ga19_sub_1413AB5A0, gb19_sub_1413AB5A0; extern void f19_sub_1413AB5A0(void*, u8*, u8*);
void sub_1413AB5A0(void* p) { f19_sub_1413AB5A0(p, &gb19_sub_1413AB5A0, &ga19_sub_1413AB5A0); }
extern u8 ga19_sub_1413AB5C0, gb19_sub_1413AB5C0; extern void f19_sub_1413AB5C0(void*, u8*, u8*);
void sub_1413AB5C0(void* p) { f19_sub_1413AB5C0(p, &gb19_sub_1413AB5C0, &ga19_sub_1413AB5C0); }
extern u8 ga19_sub_1413AB5E0, gb19_sub_1413AB5E0; extern void f19_sub_1413AB5E0(void*, u8*, u8*);
void sub_1413AB5E0(void* p) { f19_sub_1413AB5E0(p, &gb19_sub_1413AB5E0, &ga19_sub_1413AB5E0); }
extern u8 ga19_sub_1413AB600, gb19_sub_1413AB600; extern void f19_sub_1413AB600(void*, u8*, u8*);
void sub_1413AB600(void* p) { f19_sub_1413AB600(p, &gb19_sub_1413AB600, &ga19_sub_1413AB600); }
extern u8 ga19_sub_1413AB620, gb19_sub_1413AB620; extern void f19_sub_1413AB620(void*, u8*, u8*);
void sub_1413AB620(void* p) { f19_sub_1413AB620(p, &gb19_sub_1413AB620, &ga19_sub_1413AB620); }
extern u8 ga19_sub_1413AB640, gb19_sub_1413AB640; extern void f19_sub_1413AB640(void*, u8*, u8*);
void sub_1413AB640(void* p) { f19_sub_1413AB640(p, &gb19_sub_1413AB640, &ga19_sub_1413AB640); }
extern u8 ga19_sub_1413AB660, gb19_sub_1413AB660; extern void f19_sub_1413AB660(void*, u8*, u8*);
void sub_1413AB660(void* p) { f19_sub_1413AB660(p, &gb19_sub_1413AB660, &ga19_sub_1413AB660); }
extern u8 ga19_sub_1413AB680, gb19_sub_1413AB680; extern void f19_sub_1413AB680(void*, u8*, u8*);
void sub_1413AB680(void* p) { f19_sub_1413AB680(p, &gb19_sub_1413AB680, &ga19_sub_1413AB680); }
extern u8 ga19_sub_1413AB6A0, gb19_sub_1413AB6A0; extern void f19_sub_1413AB6A0(void*, u8*, u8*);
void sub_1413AB6A0(void* p) { f19_sub_1413AB6A0(p, &gb19_sub_1413AB6A0, &ga19_sub_1413AB6A0); }
extern u8 ga19_sub_1413AB6C0, gb19_sub_1413AB6C0; extern void f19_sub_1413AB6C0(void*, u8*, u8*);
void sub_1413AB6C0(void* p) { f19_sub_1413AB6C0(p, &gb19_sub_1413AB6C0, &ga19_sub_1413AB6C0); }
extern u8 ga19_sub_1413AB6E0, gb19_sub_1413AB6E0; extern void f19_sub_1413AB6E0(void*, u8*, u8*);
void sub_1413AB6E0(void* p) { f19_sub_1413AB6E0(p, &gb19_sub_1413AB6E0, &ga19_sub_1413AB6E0); }
extern u8 ga19_sub_1413AB700, gb19_sub_1413AB700; extern void f19_sub_1413AB700(void*, u8*, u8*);
void sub_1413AB700(void* p) { f19_sub_1413AB700(p, &gb19_sub_1413AB700, &ga19_sub_1413AB700); }
extern u8 ga19_sub_1413AB720, gb19_sub_1413AB720; extern void f19_sub_1413AB720(void*, u8*, u8*);
void sub_1413AB720(void* p) { f19_sub_1413AB720(p, &gb19_sub_1413AB720, &ga19_sub_1413AB720); }
extern void* fa21_sub_141439950(); extern void fb21_sub_141439950(void*);
void sub_141439950() { fb21_sub_141439950(fa21_sub_141439950()); }
extern void* fa21_sub_14143F1C0(); extern void fb21_sub_14143F1C0(void*);
void sub_14143F1C0() { fb21_sub_14143F1C0(fa21_sub_14143F1C0()); }
extern void* fa21_sub_14143F1E0(); extern void fb21_sub_14143F1E0(void*);
void sub_14143F1E0() { fb21_sub_14143F1E0(fa21_sub_14143F1E0()); }
extern void* fa21_sub_14143F200(); extern void fb21_sub_14143F200(void*);
void sub_14143F200() { fb21_sub_14143F200(fa21_sub_14143F200()); }
extern void* fa21_sub_14143F2D0(); extern void fb21_sub_14143F2D0(void*);
void sub_14143F2D0() { fb21_sub_14143F2D0(fa21_sub_14143F2D0()); }
extern void* fa21_sub_14143F2F0(); extern void fb21_sub_14143F2F0(void*);
void sub_14143F2F0() { fb21_sub_14143F2F0(fa21_sub_14143F2F0()); }
extern void* fa21_sub_14143F310(); extern void fb21_sub_14143F310(void*);
void sub_14143F310() { fb21_sub_14143F310(fa21_sub_14143F310()); }
extern void* fa21_sub_14143F330(); extern void fb21_sub_14143F330(void*);
void sub_14143F330() { fb21_sub_14143F330(fa21_sub_14143F330()); }
extern void* fa21_sub_14143F350(); extern void fb21_sub_14143F350(void*);
void sub_14143F350() { fb21_sub_14143F350(fa21_sub_14143F350()); }
extern void* fa21_sub_14143F370(); extern void fb21_sub_14143F370(void*);
void sub_14143F370() { fb21_sub_14143F370(fa21_sub_14143F370()); }
extern void* fa21_sub_14143F390(); extern void fb21_sub_14143F390(void*);
void sub_14143F390() { fb21_sub_14143F390(fa21_sub_14143F390()); }
extern void* fa21_sub_14143F3B0(); extern void fb21_sub_14143F3B0(void*);
void sub_14143F3B0() { fb21_sub_14143F3B0(fa21_sub_14143F3B0()); }
extern void* fa21_sub_14143F3D0(); extern void fb21_sub_14143F3D0(void*);
void sub_14143F3D0() { fb21_sub_14143F3D0(fa21_sub_14143F3D0()); }
extern void* fa21_sub_14143F3F0(); extern void fb21_sub_14143F3F0(void*);
void sub_14143F3F0() { fb21_sub_14143F3F0(fa21_sub_14143F3F0()); }
extern void* fa21_sub_14143F410(); extern void fb21_sub_14143F410(void*);
void sub_14143F410() { fb21_sub_14143F410(fa21_sub_14143F410()); }
extern void* fa21_sub_14143F430(); extern void fb21_sub_14143F430(void*);
void sub_14143F430() { fb21_sub_14143F430(fa21_sub_14143F430()); }
extern void* fa21_sub_14143F450(); extern void fb21_sub_14143F450(void*);
void sub_14143F450() { fb21_sub_14143F450(fa21_sub_14143F450()); }
extern void* fa21_sub_14143F470(); extern void fb21_sub_14143F470(void*);
void sub_14143F470() { fb21_sub_14143F470(fa21_sub_14143F470()); }
extern void* fa21_sub_14143F490(); extern void fb21_sub_14143F490(void*);
void sub_14143F490() { fb21_sub_14143F490(fa21_sub_14143F490()); }
extern void* fa21_sub_14143F4B0(); extern void fb21_sub_14143F4B0(void*);
void sub_14143F4B0() { fb21_sub_14143F4B0(fa21_sub_14143F4B0()); }
extern void* fa21_sub_14143F4D0(); extern void fb21_sub_14143F4D0(void*);
void sub_14143F4D0() { fb21_sub_14143F4D0(fa21_sub_14143F4D0()); }
extern void* fa21_sub_14143F4F0(); extern void fb21_sub_14143F4F0(void*);
void sub_14143F4F0() { fb21_sub_14143F4F0(fa21_sub_14143F4F0()); }
extern void* fa21_sub_14143F510(); extern void fb21_sub_14143F510(void*);
void sub_14143F510() { fb21_sub_14143F510(fa21_sub_14143F510()); }
extern void* fa21_sub_14143F530(); extern void fb21_sub_14143F530(void*);
void sub_14143F530() { fb21_sub_14143F530(fa21_sub_14143F530()); }
extern u8 ga19_sub_14144B700, gb19_sub_14144B700; extern void f19_sub_14144B700(void*, u8*, u8*);
void sub_14144B700(void* p) { f19_sub_14144B700(p, &gb19_sub_14144B700, &ga19_sub_14144B700); }
extern u8 ga19_sub_14144B720, gb19_sub_14144B720; extern void f19_sub_14144B720(void*, u8*, u8*);
void sub_14144B720(void* p) { f19_sub_14144B720(p, &gb19_sub_14144B720, &ga19_sub_14144B720); }
extern u8 ga19_sub_14144B740, gb19_sub_14144B740; extern void f19_sub_14144B740(void*, u8*, u8*);
void sub_14144B740(void* p) { f19_sub_14144B740(p, &gb19_sub_14144B740, &ga19_sub_14144B740); }
extern u8 ga19_sub_14144B760, gb19_sub_14144B760; extern void f19_sub_14144B760(void*, u8*, u8*);
void sub_14144B760(void* p) { f19_sub_14144B760(p, &gb19_sub_14144B760, &ga19_sub_14144B760); }
extern u8 ga19_sub_14144B870, gb19_sub_14144B870; extern void f19_sub_14144B870(void*, u8*, u8*);
void sub_14144B870(void* p) { f19_sub_14144B870(p, &gb19_sub_14144B870, &ga19_sub_14144B870); }
extern u8 ga19_sub_14144B890, gb19_sub_14144B890; extern void f19_sub_14144B890(void*, u8*, u8*);
void sub_14144B890(void* p) { f19_sub_14144B890(p, &gb19_sub_14144B890, &ga19_sub_14144B890); }
extern u8 ga19_sub_14144BA20, gb19_sub_14144BA20; extern void f19_sub_14144BA20(void*, u8*, u8*);
void sub_14144BA20(void* p) { f19_sub_14144BA20(p, &gb19_sub_14144BA20, &ga19_sub_14144BA20); }
extern u8 ga19_sub_14144BA40, gb19_sub_14144BA40; extern void f19_sub_14144BA40(void*, u8*, u8*);
void sub_14144BA40(void* p) { f19_sub_14144BA40(p, &gb19_sub_14144BA40, &ga19_sub_14144BA40); }
extern u8 ga19_sub_14144BA60, gb19_sub_14144BA60; extern void f19_sub_14144BA60(void*, u8*, u8*);
void sub_14144BA60(void* p) { f19_sub_14144BA60(p, &gb19_sub_14144BA60, &ga19_sub_14144BA60); }
extern u8 ga19_sub_14144BA80, gb19_sub_14144BA80; extern void f19_sub_14144BA80(void*, u8*, u8*);
void sub_14144BA80(void* p) { f19_sub_14144BA80(p, &gb19_sub_14144BA80, &ga19_sub_14144BA80); }
extern u8 ga19_sub_14144BAA0, gb19_sub_14144BAA0; extern void f19_sub_14144BAA0(void*, u8*, u8*);
void sub_14144BAA0(void* p) { f19_sub_14144BAA0(p, &gb19_sub_14144BAA0, &ga19_sub_14144BAA0); }
extern u8 ga19_sub_14144BAC0, gb19_sub_14144BAC0; extern void f19_sub_14144BAC0(void*, u8*, u8*);
void sub_14144BAC0(void* p) { f19_sub_14144BAC0(p, &gb19_sub_14144BAC0, &ga19_sub_14144BAC0); }
extern u8 ga19_sub_14144C440, gb19_sub_14144C440; extern void f19_sub_14144C440(void*, u8*, u8*);
void sub_14144C440(void* p) { f19_sub_14144C440(p, &gb19_sub_14144C440, &ga19_sub_14144C440); }
extern u8 ga19_sub_14144C570, gb19_sub_14144C570; extern void f19_sub_14144C570(void*, u8*, u8*);
void sub_14144C570(void* p) { f19_sub_14144C570(p, &gb19_sub_14144C570, &ga19_sub_14144C570); }
extern u8 ga19_sub_14144C6A0, gb19_sub_14144C6A0; extern void f19_sub_14144C6A0(void*, u8*, u8*);
void sub_14144C6A0(void* p) { f19_sub_14144C6A0(p, &gb19_sub_14144C6A0, &ga19_sub_14144C6A0); }
extern u8 ga19_sub_14144C7B0, gb19_sub_14144C7B0; extern void f19_sub_14144C7B0(void*, u8*, u8*);
void sub_14144C7B0(void* p) { f19_sub_14144C7B0(p, &gb19_sub_14144C7B0, &ga19_sub_14144C7B0); }
extern u8 ga19_sub_14144CB10, gb19_sub_14144CB10; extern void f19_sub_14144CB10(void*, u8*, u8*);
void sub_14144CB10(void* p) { f19_sub_14144CB10(p, &gb19_sub_14144CB10, &ga19_sub_14144CB10); }
extern u8 ga19_sub_14144CB30, gb19_sub_14144CB30; extern void f19_sub_14144CB30(void*, u8*, u8*);
void sub_14144CB30(void* p) { f19_sub_14144CB30(p, &gb19_sub_14144CB30, &ga19_sub_14144CB30); }
extern u8 ga19_sub_14144CB50, gb19_sub_14144CB50; extern void f19_sub_14144CB50(void*, u8*, u8*);
void sub_14144CB50(void* p) { f19_sub_14144CB50(p, &gb19_sub_14144CB50, &ga19_sub_14144CB50); }
extern u8 ga19_sub_14144CB70, gb19_sub_14144CB70; extern void f19_sub_14144CB70(void*, u8*, u8*);
void sub_14144CB70(void* p) { f19_sub_14144CB70(p, &gb19_sub_14144CB70, &ga19_sub_14144CB70); }
extern u8 ga19_sub_14144CB90, gb19_sub_14144CB90; extern void f19_sub_14144CB90(void*, u8*, u8*);
void sub_14144CB90(void* p) { f19_sub_14144CB90(p, &gb19_sub_14144CB90, &ga19_sub_14144CB90); }
extern u8 ga19_sub_14144CBB0, gb19_sub_14144CBB0; extern void f19_sub_14144CBB0(void*, u8*, u8*);
void sub_14144CBB0(void* p) { f19_sub_14144CBB0(p, &gb19_sub_14144CBB0, &ga19_sub_14144CBB0); }
extern u8 ga19_sub_14144CBD0, gb19_sub_14144CBD0; extern void f19_sub_14144CBD0(void*, u8*, u8*);
void sub_14144CBD0(void* p) { f19_sub_14144CBD0(p, &gb19_sub_14144CBD0, &ga19_sub_14144CBD0); }
extern u8 ga19_sub_14144CBF0, gb19_sub_14144CBF0; extern void f19_sub_14144CBF0(void*, u8*, u8*);
void sub_14144CBF0(void* p) { f19_sub_14144CBF0(p, &gb19_sub_14144CBF0, &ga19_sub_14144CBF0); }
extern u8 ga19_sub_14144CC10, gb19_sub_14144CC10; extern void f19_sub_14144CC10(void*, u8*, u8*);
void sub_14144CC10(void* p) { f19_sub_14144CC10(p, &gb19_sub_14144CC10, &ga19_sub_14144CC10); }
extern u8 ga19_sub_14144CC30, gb19_sub_14144CC30; extern void f19_sub_14144CC30(void*, u8*, u8*);
void sub_14144CC30(void* p) { f19_sub_14144CC30(p, &gb19_sub_14144CC30, &ga19_sub_14144CC30); }
extern u8 ga19_sub_14144CC50, gb19_sub_14144CC50; extern void f19_sub_14144CC50(void*, u8*, u8*);
void sub_14144CC50(void* p) { f19_sub_14144CC50(p, &gb19_sub_14144CC50, &ga19_sub_14144CC50); }
extern u8 ga19_sub_14144CC70, gb19_sub_14144CC70; extern void f19_sub_14144CC70(void*, u8*, u8*);
void sub_14144CC70(void* p) { f19_sub_14144CC70(p, &gb19_sub_14144CC70, &ga19_sub_14144CC70); }
extern u8 ga19_sub_14144CC90, gb19_sub_14144CC90; extern void f19_sub_14144CC90(void*, u8*, u8*);
void sub_14144CC90(void* p) { f19_sub_14144CC90(p, &gb19_sub_14144CC90, &ga19_sub_14144CC90); }
extern u8 ga19_sub_14144CCB0, gb19_sub_14144CCB0; extern void f19_sub_14144CCB0(void*, u8*, u8*);
void sub_14144CCB0(void* p) { f19_sub_14144CCB0(p, &gb19_sub_14144CCB0, &ga19_sub_14144CCB0); }
extern u8 ga19_sub_14144CED0, gb19_sub_14144CED0; extern void f19_sub_14144CED0(void*, u8*, u8*);
void sub_14144CED0(void* p) { f19_sub_14144CED0(p, &gb19_sub_14144CED0, &ga19_sub_14144CED0); }
extern u8 ga19_sub_14144CEF0, gb19_sub_14144CEF0; extern void f19_sub_14144CEF0(void*, u8*, u8*);
void sub_14144CEF0(void* p) { f19_sub_14144CEF0(p, &gb19_sub_14144CEF0, &ga19_sub_14144CEF0); }
extern u8 ga19_sub_14144CF10, gb19_sub_14144CF10; extern void f19_sub_14144CF10(void*, u8*, u8*);
void sub_14144CF10(void* p) { f19_sub_14144CF10(p, &gb19_sub_14144CF10, &ga19_sub_14144CF10); }
extern u8 ga19_sub_14144CF30, gb19_sub_14144CF30; extern void f19_sub_14144CF30(void*, u8*, u8*);
void sub_14144CF30(void* p) { f19_sub_14144CF30(p, &gb19_sub_14144CF30, &ga19_sub_14144CF30); }
extern u8 ga19_sub_14144CF50, gb19_sub_14144CF50; extern void f19_sub_14144CF50(void*, u8*, u8*);
void sub_14144CF50(void* p) { f19_sub_14144CF50(p, &gb19_sub_14144CF50, &ga19_sub_14144CF50); }
extern u8 ga19_sub_14144D0C0, gb19_sub_14144D0C0; extern void f19_sub_14144D0C0(void*, u8*, u8*);
void sub_14144D0C0(void* p) { f19_sub_14144D0C0(p, &gb19_sub_14144D0C0, &ga19_sub_14144D0C0); }
extern u8 ga19_sub_14144D0E0, gb19_sub_14144D0E0; extern void f19_sub_14144D0E0(void*, u8*, u8*);
void sub_14144D0E0(void* p) { f19_sub_14144D0E0(p, &gb19_sub_14144D0E0, &ga19_sub_14144D0E0); }
extern u8 ga19_sub_14144D100, gb19_sub_14144D100; extern void f19_sub_14144D100(void*, u8*, u8*);
void sub_14144D100(void* p) { f19_sub_14144D100(p, &gb19_sub_14144D100, &ga19_sub_14144D100); }
extern u8 ga19_sub_14144D120, gb19_sub_14144D120; extern void f19_sub_14144D120(void*, u8*, u8*);
void sub_14144D120(void* p) { f19_sub_14144D120(p, &gb19_sub_14144D120, &ga19_sub_14144D120); }
extern u8 ga19_sub_14144D140, gb19_sub_14144D140; extern void f19_sub_14144D140(void*, u8*, u8*);
void sub_14144D140(void* p) { f19_sub_14144D140(p, &gb19_sub_14144D140, &ga19_sub_14144D140); }
extern u8 ga19_sub_14144D160, gb19_sub_14144D160; extern void f19_sub_14144D160(void*, u8*, u8*);
void sub_14144D160(void* p) { f19_sub_14144D160(p, &gb19_sub_14144D160, &ga19_sub_14144D160); }
extern u8 ga19_sub_14144D180, gb19_sub_14144D180; extern void f19_sub_14144D180(void*, u8*, u8*);
void sub_14144D180(void* p) { f19_sub_14144D180(p, &gb19_sub_14144D180, &ga19_sub_14144D180); }
extern u8 ga19_sub_14144D1A0, gb19_sub_14144D1A0; extern void f19_sub_14144D1A0(void*, u8*, u8*);
void sub_14144D1A0(void* p) { f19_sub_14144D1A0(p, &gb19_sub_14144D1A0, &ga19_sub_14144D1A0); }
extern u8 ga19_sub_14144D1C0, gb19_sub_14144D1C0; extern void f19_sub_14144D1C0(void*, u8*, u8*);
void sub_14144D1C0(void* p) { f19_sub_14144D1C0(p, &gb19_sub_14144D1C0, &ga19_sub_14144D1C0); }
extern u8 ga19_sub_14144D1E0, gb19_sub_14144D1E0; extern void f19_sub_14144D1E0(void*, u8*, u8*);
void sub_14144D1E0(void* p) { f19_sub_14144D1E0(p, &gb19_sub_14144D1E0, &ga19_sub_14144D1E0); }
extern u8 ga19_sub_14144D460, gb19_sub_14144D460; extern void f19_sub_14144D460(void*, u8*, u8*);
void sub_14144D460(void* p) { f19_sub_14144D460(p, &gb19_sub_14144D460, &ga19_sub_14144D460); }
extern u8 ga19_sub_14144D480, gb19_sub_14144D480; extern void f19_sub_14144D480(void*, u8*, u8*);
void sub_14144D480(void* p) { f19_sub_14144D480(p, &gb19_sub_14144D480, &ga19_sub_14144D480); }
extern u8 ga19_sub_14144D4A0, gb19_sub_14144D4A0; extern void f19_sub_14144D4A0(void*, u8*, u8*);
void sub_14144D4A0(void* p) { f19_sub_14144D4A0(p, &gb19_sub_14144D4A0, &ga19_sub_14144D4A0); }
extern u8 ga19_sub_14144D4C0, gb19_sub_14144D4C0; extern void f19_sub_14144D4C0(void*, u8*, u8*);
void sub_14144D4C0(void* p) { f19_sub_14144D4C0(p, &gb19_sub_14144D4C0, &ga19_sub_14144D4C0); }
extern u8 ga19_sub_14144D4E0, gb19_sub_14144D4E0; extern void f19_sub_14144D4E0(void*, u8*, u8*);
void sub_14144D4E0(void* p) { f19_sub_14144D4E0(p, &gb19_sub_14144D4E0, &ga19_sub_14144D4E0); }
extern u8 ga19_sub_14144D500, gb19_sub_14144D500; extern void f19_sub_14144D500(void*, u8*, u8*);
void sub_14144D500(void* p) { f19_sub_14144D500(p, &gb19_sub_14144D500, &ga19_sub_14144D500); }
extern u8 ga19_sub_14144D520, gb19_sub_14144D520; extern void f19_sub_14144D520(void*, u8*, u8*);
void sub_14144D520(void* p) { f19_sub_14144D520(p, &gb19_sub_14144D520, &ga19_sub_14144D520); }
extern u8 ga19_sub_14144D540, gb19_sub_14144D540; extern void f19_sub_14144D540(void*, u8*, u8*);
void sub_14144D540(void* p) { f19_sub_14144D540(p, &gb19_sub_14144D540, &ga19_sub_14144D540); }
extern u8 ga19_sub_14144D560, gb19_sub_14144D560; extern void f19_sub_14144D560(void*, u8*, u8*);
void sub_14144D560(void* p) { f19_sub_14144D560(p, &gb19_sub_14144D560, &ga19_sub_14144D560); }
extern u8 ga19_sub_14144D580, gb19_sub_14144D580; extern void f19_sub_14144D580(void*, u8*, u8*);
void sub_14144D580(void* p) { f19_sub_14144D580(p, &gb19_sub_14144D580, &ga19_sub_14144D580); }
extern u8 ga19_sub_14144D5A0, gb19_sub_14144D5A0; extern void f19_sub_14144D5A0(void*, u8*, u8*);
void sub_14144D5A0(void* p) { f19_sub_14144D5A0(p, &gb19_sub_14144D5A0, &ga19_sub_14144D5A0); }
extern u8 ga19_sub_14144D5C0, gb19_sub_14144D5C0; extern void f19_sub_14144D5C0(void*, u8*, u8*);
void sub_14144D5C0(void* p) { f19_sub_14144D5C0(p, &gb19_sub_14144D5C0, &ga19_sub_14144D5C0); }
extern u8 ga19_sub_14144D5E0, gb19_sub_14144D5E0; extern void f19_sub_14144D5E0(void*, u8*, u8*);
void sub_14144D5E0(void* p) { f19_sub_14144D5E0(p, &gb19_sub_14144D5E0, &ga19_sub_14144D5E0); }
extern u8 ga19_sub_14144D600, gb19_sub_14144D600; extern void f19_sub_14144D600(void*, u8*, u8*);
void sub_14144D600(void* p) { f19_sub_14144D600(p, &gb19_sub_14144D600, &ga19_sub_14144D600); }
extern u8 ga19_sub_14144D620, gb19_sub_14144D620; extern void f19_sub_14144D620(void*, u8*, u8*);
void sub_14144D620(void* p) { f19_sub_14144D620(p, &gb19_sub_14144D620, &ga19_sub_14144D620); }
extern u8 ga19_sub_14144D8E0, gb19_sub_14144D8E0; extern void f19_sub_14144D8E0(void*, u8*, u8*);
void sub_14144D8E0(void* p) { f19_sub_14144D8E0(p, &gb19_sub_14144D8E0, &ga19_sub_14144D8E0); }
extern u8 ga19_sub_14144DA10, gb19_sub_14144DA10; extern void f19_sub_14144DA10(void*, u8*, u8*);
void sub_14144DA10(void* p) { f19_sub_14144DA10(p, &gb19_sub_14144DA10, &ga19_sub_14144DA10); }
extern u8 ga19_sub_14144DC40, gb19_sub_14144DC40; extern void f19_sub_14144DC40(void*, u8*, u8*);
void sub_14144DC40(void* p) { f19_sub_14144DC40(p, &gb19_sub_14144DC40, &ga19_sub_14144DC40); }
extern u8 ga19_sub_14144DDD0, gb19_sub_14144DDD0; extern void f19_sub_14144DDD0(void*, u8*, u8*);
void sub_14144DDD0(void* p) { f19_sub_14144DDD0(p, &gb19_sub_14144DDD0, &ga19_sub_14144DDD0); }
extern u8 ga19_sub_14144DF70, gb19_sub_14144DF70; extern void f19_sub_14144DF70(void*, u8*, u8*);
void sub_14144DF70(void* p) { f19_sub_14144DF70(p, &gb19_sub_14144DF70, &ga19_sub_14144DF70); }
extern u8 ga19_sub_14144DF90, gb19_sub_14144DF90; extern void f19_sub_14144DF90(void*, u8*, u8*);
void sub_14144DF90(void* p) { f19_sub_14144DF90(p, &gb19_sub_14144DF90, &ga19_sub_14144DF90); }
extern u8 ga19_sub_14144DFB0, gb19_sub_14144DFB0; extern void f19_sub_14144DFB0(void*, u8*, u8*);
void sub_14144DFB0(void* p) { f19_sub_14144DFB0(p, &gb19_sub_14144DFB0, &ga19_sub_14144DFB0); }
extern u8 ga19_sub_14144DFD0, gb19_sub_14144DFD0; extern void f19_sub_14144DFD0(void*, u8*, u8*);
void sub_14144DFD0(void* p) { f19_sub_14144DFD0(p, &gb19_sub_14144DFD0, &ga19_sub_14144DFD0); }
extern u8 ga19_sub_14144DFF0, gb19_sub_14144DFF0; extern void f19_sub_14144DFF0(void*, u8*, u8*);
void sub_14144DFF0(void* p) { f19_sub_14144DFF0(p, &gb19_sub_14144DFF0, &ga19_sub_14144DFF0); }
extern u8 ga19_sub_14144E1E0, gb19_sub_14144E1E0; extern void f19_sub_14144E1E0(void*, u8*, u8*);
void sub_14144E1E0(void* p) { f19_sub_14144E1E0(p, &gb19_sub_14144E1E0, &ga19_sub_14144E1E0); }
extern u8 ga19_sub_14144E200, gb19_sub_14144E200; extern void f19_sub_14144E200(void*, u8*, u8*);
void sub_14144E200(void* p) { f19_sub_14144E200(p, &gb19_sub_14144E200, &ga19_sub_14144E200); }
extern u8 ga19_sub_14144E220, gb19_sub_14144E220; extern void f19_sub_14144E220(void*, u8*, u8*);
void sub_14144E220(void* p) { f19_sub_14144E220(p, &gb19_sub_14144E220, &ga19_sub_14144E220); }
extern void* fa21_sub_1415F57A0(); extern void fb21_sub_1415F57A0(void*);
void sub_1415F57A0() { fb21_sub_1415F57A0(fa21_sub_1415F57A0()); }
extern void* fa21_sub_1418835D0(); extern void fb21_sub_1418835D0(void*);
void sub_1418835D0() { fb21_sub_1418835D0(fa21_sub_1418835D0()); }
extern void* fa21_sub_1418FD8A0(); extern void fb21_sub_1418FD8A0(void*);
void sub_1418FD8A0() { fb21_sub_1418FD8A0(fa21_sub_1418FD8A0()); }
extern void* fa21_sub_1418FD8C0(); extern void fb21_sub_1418FD8C0(void*);
void sub_1418FD8C0() { fb21_sub_1418FD8C0(fa21_sub_1418FD8C0()); }
extern void* fa21_sub_1418FD8F0(); extern void fb21_sub_1418FD8F0(void*);
void sub_1418FD8F0() { fb21_sub_1418FD8F0(fa21_sub_1418FD8F0()); }
extern void* fa21_sub_1419258A0(); extern void fb21_sub_1419258A0(void*);
void sub_1419258A0() { fb21_sub_1419258A0(fa21_sub_1419258A0()); }
extern void* fa21_sub_141928CA0(); extern void fb21_sub_141928CA0(void*);
void sub_141928CA0() { fb21_sub_141928CA0(fa21_sub_141928CA0()); }
extern u32 t14_sub_141A52300(void*);
u32 sub_141A52300(void* p) { if (!p) return 1; return t14_sub_141A52300(p); }
extern u32 t14_sub_141C780B0(void*);
u32 sub_141C780B0(void* p) { if (!p) return 0x25; return t14_sub_141C780B0(p); }
extern u32 t14_sub_141C780C0(void*);
u32 sub_141C780C0(void* p) { if (!p) return 0x25; return t14_sub_141C780C0(p); }
extern u32 t14_sub_141C780D0(void*);
u32 sub_141C780D0(void* p) { if (!p) return 0x25; return t14_sub_141C780D0(p); }
extern u32 t14_sub_141C780E0(void*);
u32 sub_141C780E0(void* p) { if (!p) return 0x25; return t14_sub_141C780E0(p); }
extern u32 t14_sub_141C78140(void*);
u32 sub_141C78140(void* p) { if (!p) return 0x25; return t14_sub_141C78140(p); }
extern u32 t14_sub_141C78150(void*);
u32 sub_141C78150(void* p) { if (!p) return 0x25; return t14_sub_141C78150(p); }
extern u32 t14_sub_141C78160(void*);
u32 sub_141C78160(void* p) { if (!p) return 0x25; return t14_sub_141C78160(p); }
extern u32 t14_sub_141C78170(void*);
u32 sub_141C78170(void* p) { if (!p) return 0x25; return t14_sub_141C78170(p); }
extern u32 t14_sub_141C781E0(void*);
u32 sub_141C781E0(void* p) { if (!p) return 0x25; return t14_sub_141C781E0(p); }
extern u32 t14_sub_141C781F0(void*);
u32 sub_141C781F0(void* p) { if (!p) return 0x25; return t14_sub_141C781F0(p); }
extern u32 t14_sub_141C78200(void*);
u32 sub_141C78200(void* p) { if (!p) return 0x25; return t14_sub_141C78200(p); }
extern u32 t14_sub_141C78220(void*);
u32 sub_141C78220(void* p) { if (!p) return 0x25; return t14_sub_141C78220(p); }
extern u32 t14_sub_141C78230(void*);
u32 sub_141C78230(void* p) { if (!p) return 0x25; return t14_sub_141C78230(p); }
extern u32 t14_sub_141C78240(void*);
u32 sub_141C78240(void* p) { if (!p) return 0x25; return t14_sub_141C78240(p); }
extern u32 t14_sub_141C78250(void*);
u32 sub_141C78250(void* p) { if (!p) return 0x25; return t14_sub_141C78250(p); }
extern u32 t14_sub_141C782F0(void*);
u32 sub_141C782F0(void* p) { if (!p) return 0x25; return t14_sub_141C782F0(p); }
extern u32 t14_sub_141C78300(void*);
u32 sub_141C78300(void* p) { if (!p) return 0x25; return t14_sub_141C78300(p); }
extern u32 t14_sub_141C78310(void*);
u32 sub_141C78310(void* p) { if (!p) return 0x25; return t14_sub_141C78310(p); }
extern u32 t14_sub_141C78320(void*);
u32 sub_141C78320(void* p) { if (!p) return 0x25; return t14_sub_141C78320(p); }
extern u32 t14_sub_141C78350(void*);
u32 sub_141C78350(void* p) { if (!p) return 0x25; return t14_sub_141C78350(p); }
extern u32 t14_sub_141C78360(void*);
u32 sub_141C78360(void* p) { if (!p) return 0x25; return t14_sub_141C78360(p); }
extern u32 t14_sub_141C783D0(void*);
u32 sub_141C783D0(void* p) { if (!p) return 0x25; return t14_sub_141C783D0(p); }
extern u32 t14_sub_141C78410(void*);
u32 sub_141C78410(void* p) { if (!p) return 0x25; return t14_sub_141C78410(p); }
extern u32 t14_sub_141C78420(void*);
u32 sub_141C78420(void* p) { if (!p) return 0x25; return t14_sub_141C78420(p); }
extern u32 t14_sub_141C78430(void*);
u32 sub_141C78430(void* p) { if (!p) return 0x25; return t14_sub_141C78430(p); }
extern u32 t14_sub_141C78440(void*);
u32 sub_141C78440(void* p) { if (!p) return 0x25; return t14_sub_141C78440(p); }
extern u32 t14_sub_141C78450(void*);
u32 sub_141C78450(void* p) { if (!p) return 0x25; return t14_sub_141C78450(p); }
extern u32 t14_sub_141C78460(void*);
u32 sub_141C78460(void* p) { if (!p) return 0x25; return t14_sub_141C78460(p); }
extern u32 t14_sub_141C78470(void*);
u32 sub_141C78470(void* p) { if (!p) return 0x25; return t14_sub_141C78470(p); }
extern u32 t14_sub_141C78480(void*);
u32 sub_141C78480(void* p) { if (!p) return 0x25; return t14_sub_141C78480(p); }
extern u32 t14_sub_141C78490(void*);
u32 sub_141C78490(void* p) { if (!p) return 0x25; return t14_sub_141C78490(p); }
extern u32 t14_sub_141C784B0(void*);
u32 sub_141C784B0(void* p) { if (!p) return 0x25; return t14_sub_141C784B0(p); }
extern u32 t14_sub_141C784D0(void*);
u32 sub_141C784D0(void* p) { if (!p) return 0x25; return t14_sub_141C784D0(p); }
extern u32 t14_sub_141C78520(void*);
u32 sub_141C78520(void* p) { if (!p) return 0x25; return t14_sub_141C78520(p); }
extern u32 t14_sub_141C78570(void*);
u32 sub_141C78570(void* p) { if (!p) return 0x25; return t14_sub_141C78570(p); }
extern u32 t14_sub_141C78580(void*);
u32 sub_141C78580(void* p) { if (!p) return 0x25; return t14_sub_141C78580(p); }
extern u32 t14_sub_141C78590(void*);
u32 sub_141C78590(void* p) { if (!p) return 0x25; return t14_sub_141C78590(p); }
extern u32 t14_sub_141C785A0(void*);
u32 sub_141C785A0(void* p) { if (!p) return 0x25; return t14_sub_141C785A0(p); }
extern u32 t14_sub_141C785D0(void*);
u32 sub_141C785D0(void* p) { if (!p) return 0x25; return t14_sub_141C785D0(p); }
extern u32 t14_sub_141C785E0(void*);
u32 sub_141C785E0(void* p) { if (!p) return 0x25; return t14_sub_141C785E0(p); }
extern u32 t14_sub_141C785F0(void*);
u32 sub_141C785F0(void* p) { if (!p) return 0x25; return t14_sub_141C785F0(p); }
extern u32 t14_sub_141C78600(void*);
u32 sub_141C78600(void* p) { if (!p) return 0x25; return t14_sub_141C78600(p); }
extern u32 t14_sub_141C78690(void*);
u32 sub_141C78690(void* p) { if (!p) return 0x25; return t14_sub_141C78690(p); }
extern u32 t14_sub_141C786A0(void*);
u32 sub_141C786A0(void* p) { if (!p) return 0x25; return t14_sub_141C786A0(p); }
extern u32 t14_sub_141C786B0(void*);
u32 sub_141C786B0(void* p) { if (!p) return 0x25; return t14_sub_141C786B0(p); }
extern u32 t14_sub_141C786C0(void*);
u32 sub_141C786C0(void* p) { if (!p) return 0x25; return t14_sub_141C786C0(p); }
extern u32 t14_sub_141C786F0(void*);
u32 sub_141C786F0(void* p) { if (!p) return 0x25; return t14_sub_141C786F0(p); }
extern u32 t14_sub_141C78700(void*);
u32 sub_141C78700(void* p) { if (!p) return 0x25; return t14_sub_141C78700(p); }
extern u32 t14_sub_141C78710(void*);
u32 sub_141C78710(void* p) { if (!p) return 0x25; return t14_sub_141C78710(p); }
extern u32 t14_sub_141C78720(void*);
u32 sub_141C78720(void* p) { if (!p) return 0x25; return t14_sub_141C78720(p); }
extern u32 t14_sub_141C78730(void*);
u32 sub_141C78730(void* p) { if (!p) return 0x25; return t14_sub_141C78730(p); }
extern u32 t14_sub_141C78740(void*);
u32 sub_141C78740(void* p) { if (!p) return 0x25; return t14_sub_141C78740(p); }
extern u32 t14_sub_141C78750(void*);
u32 sub_141C78750(void* p) { if (!p) return 0x25; return t14_sub_141C78750(p); }
extern u32 t14_sub_141C78760(void*);
u32 sub_141C78760(void* p) { if (!p) return 0x25; return t14_sub_141C78760(p); }
extern u32 t14_sub_141C78770(void*);
u32 sub_141C78770(void* p) { if (!p) return 0x25; return t14_sub_141C78770(p); }
extern u32 t14_sub_141C78780(void*);
u32 sub_141C78780(void* p) { if (!p) return 0x25; return t14_sub_141C78780(p); }
extern u32 t14_sub_141C78790(void*);
u32 sub_141C78790(void* p) { if (!p) return 0x25; return t14_sub_141C78790(p); }
extern u32 t14_sub_141C787B0(void*);
u32 sub_141C787B0(void* p) { if (!p) return 0x25; return t14_sub_141C787B0(p); }
extern u32 t14_sub_141C787C0(void*);
u32 sub_141C787C0(void* p) { if (!p) return 0x25; return t14_sub_141C787C0(p); }
extern u32 t14_sub_141C787F0(void*);
u32 sub_141C787F0(void* p) { if (!p) return 0x25; return t14_sub_141C787F0(p); }
extern u32 t14_sub_141C78820(void*);
u32 sub_141C78820(void* p) { if (!p) return 0x25; return t14_sub_141C78820(p); }
extern u32 t14_sub_141C78830(void*);
u32 sub_141C78830(void* p) { if (!p) return 0x25; return t14_sub_141C78830(p); }
extern u32 t14_sub_141C78840(void*);
u32 sub_141C78840(void* p) { if (!p) return 0x25; return t14_sub_141C78840(p); }
extern u32 t14_sub_141C78850(void*);
u32 sub_141C78850(void* p) { if (!p) return 0x25; return t14_sub_141C78850(p); }
extern u32 t14_sub_141C78880(void*);
u32 sub_141C78880(void* p) { if (!p) return 0x25; return t14_sub_141C78880(p); }
extern u32 t14_sub_141C78890(void*);
u32 sub_141C78890(void* p) { if (!p) return 0x25; return t14_sub_141C78890(p); }
extern u32 t14_sub_141C788A0(void*);
u32 sub_141C788A0(void* p) { if (!p) return 0x25; return t14_sub_141C788A0(p); }
extern u32 t14_sub_141C788B0(void*);
u32 sub_141C788B0(void* p) { if (!p) return 0x25; return t14_sub_141C788B0(p); }
extern u32 t14_sub_141C788C0(void*);
u32 sub_141C788C0(void* p) { if (!p) return 0x25; return t14_sub_141C788C0(p); }
extern u32 t14_sub_141C788E0(void*);
u32 sub_141C788E0(void* p) { if (!p) return 0x25; return t14_sub_141C788E0(p); }
extern u32 t14_sub_141C788F0(void*);
u32 sub_141C788F0(void* p) { if (!p) return 0x25; return t14_sub_141C788F0(p); }
extern u32 t14_sub_141C78900(void*);
u32 sub_141C78900(void* p) { if (!p) return 0x25; return t14_sub_141C78900(p); }
extern u32 t14_sub_141C78910(void*);
u32 sub_141C78910(void* p) { if (!p) return 0x25; return t14_sub_141C78910(p); }
extern u32 t14_sub_141C78920(void*);
u32 sub_141C78920(void* p) { if (!p) return 0x25; return t14_sub_141C78920(p); }
extern u32 t14_sub_141C78930(void*);
u32 sub_141C78930(void* p) { if (!p) return 0x25; return t14_sub_141C78930(p); }
extern u32 t14_sub_141C78940(void*);
u32 sub_141C78940(void* p) { if (!p) return 0x25; return t14_sub_141C78940(p); }
extern u32 t14_sub_141C78970(void*);
u32 sub_141C78970(void* p) { if (!p) return 0x25; return t14_sub_141C78970(p); }
extern u32 t14_sub_141C78A20(void*);
u32 sub_141C78A20(void* p) { if (!p) return 0x25; return t14_sub_141C78A20(p); }
extern u32 t14_sub_141C78A40(void*);
u32 sub_141C78A40(void* p) { if (!p) return 0x25; return t14_sub_141C78A40(p); }
extern u32 t14_sub_141C78A50(void*);
u32 sub_141C78A50(void* p) { if (!p) return 0x25; return t14_sub_141C78A50(p); }
extern u32 t14_sub_141C78A60(void*);
u32 sub_141C78A60(void* p) { if (!p) return 0x25; return t14_sub_141C78A60(p); }
extern u32 t14_sub_141C78A70(void*);
u32 sub_141C78A70(void* p) { if (!p) return 0x25; return t14_sub_141C78A70(p); }
extern u32 t14_sub_141C78AE0(void*);
u32 sub_141C78AE0(void* p) { if (!p) return 0x25; return t14_sub_141C78AE0(p); }
extern u32 t14_sub_141C78AF0(void*);
u32 sub_141C78AF0(void* p) { if (!p) return 0x25; return t14_sub_141C78AF0(p); }
extern u32 t14_sub_141C78B00(void*);
u32 sub_141C78B00(void* p) { if (!p) return 0x25; return t14_sub_141C78B00(p); }
extern u32 t14_sub_141C78B10(void*);
u32 sub_141C78B10(void* p) { if (!p) return 0x25; return t14_sub_141C78B10(p); }
extern u32 t14_sub_141C78B20(void*);
u32 sub_141C78B20(void* p) { if (!p) return 0x25; return t14_sub_141C78B20(p); }
extern u32 t14_sub_141C78B30(void*);
u32 sub_141C78B30(void* p) { if (!p) return 0x25; return t14_sub_141C78B30(p); }
extern u32 t14_sub_141C78B90(void*);
u32 sub_141C78B90(void* p) { if (!p) return 0x25; return t14_sub_141C78B90(p); }
extern u32 t14_sub_141C78BC0(void*);
u32 sub_141C78BC0(void* p) { if (!p) return 0x25; return t14_sub_141C78BC0(p); }
extern u32 t14_sub_141C78C50(void*);
u32 sub_141C78C50(void* p) { if (!p) return 0x25; return t14_sub_141C78C50(p); }
extern u32 t14_sub_141C78C60(void*);
u32 sub_141C78C60(void* p) { if (!p) return 0x25; return t14_sub_141C78C60(p); }
extern u32 t14_sub_141C78CB0(void*);
u32 sub_141C78CB0(void* p) { if (!p) return 0x25; return t14_sub_141C78CB0(p); }
extern u32 t14_sub_141C78CC0(void*);
u32 sub_141C78CC0(void* p) { if (!p) return 0x25; return t14_sub_141C78CC0(p); }
extern u32 t14_sub_141C78CD0(void*);
u32 sub_141C78CD0(void* p) { if (!p) return 0x25; return t14_sub_141C78CD0(p); }
extern u32 t14_sub_141C78CE0(void*);
u32 sub_141C78CE0(void* p) { if (!p) return 0x25; return t14_sub_141C78CE0(p); }
extern u32 t14_sub_141C78CF0(void*);
u32 sub_141C78CF0(void* p) { if (!p) return 0x25; return t14_sub_141C78CF0(p); }
extern u32 t14_sub_141C78D00(void*);
u32 sub_141C78D00(void* p) { if (!p) return 0x25; return t14_sub_141C78D00(p); }
extern u32 t14_sub_141C78D10(void*);
u32 sub_141C78D10(void* p) { if (!p) return 0x25; return t14_sub_141C78D10(p); }
extern u32 t14_sub_141C78D20(void*);
u32 sub_141C78D20(void* p) { if (!p) return 0x25; return t14_sub_141C78D20(p); }
extern u32 t14_sub_141C78D70(void*);
u32 sub_141C78D70(void* p) { if (!p) return 0x25; return t14_sub_141C78D70(p); }
extern u32 t14_sub_141C78D80(void*);
u32 sub_141C78D80(void* p) { if (!p) return 0x25; return t14_sub_141C78D80(p); }
extern u32 t14_sub_141C78D90(void*);
u32 sub_141C78D90(void* p) { if (!p) return 0x25; return t14_sub_141C78D90(p); }
extern u32 t14_sub_141C78DA0(void*);
u32 sub_141C78DA0(void* p) { if (!p) return 0x25; return t14_sub_141C78DA0(p); }
extern u32 t14_sub_141C78DB0(void*);
u32 sub_141C78DB0(void* p) { if (!p) return 0x25; return t14_sub_141C78DB0(p); }
extern u32 t14_sub_141C78FD0(void*);
u32 sub_141C78FD0(void* p) { if (!p) return 0x25; return t14_sub_141C78FD0(p); }
extern u32 t14_sub_141C79020(void*);
u32 sub_141C79020(void* p) { if (!p) return 0x25; return t14_sub_141C79020(p); }
extern u32 t14_sub_141C79030(void*);
u32 sub_141C79030(void* p) { if (!p) return 0x25; return t14_sub_141C79030(p); }
extern u32 t14_sub_141C79040(void*);
u32 sub_141C79040(void* p) { if (!p) return 0x25; return t14_sub_141C79040(p); }
extern u32 t14_sub_141C79050(void*);
u32 sub_141C79050(void* p) { if (!p) return 0x25; return t14_sub_141C79050(p); }
extern u32 t14_sub_141C79080(void*);
u32 sub_141C79080(void* p) { if (!p) return 0x25; return t14_sub_141C79080(p); }
extern u32 t14_sub_141C79090(void*);
u32 sub_141C79090(void* p) { if (!p) return 0x25; return t14_sub_141C79090(p); }
extern u32 t14_sub_141C790A0(void*);
u32 sub_141C790A0(void* p) { if (!p) return 0x25; return t14_sub_141C790A0(p); }
extern u32 t14_sub_141C790C0(void*);
u32 sub_141C790C0(void* p) { if (!p) return 0x25; return t14_sub_141C790C0(p); }
extern u32 t14_sub_141C790D0(void*);
u32 sub_141C790D0(void* p) { if (!p) return 0x25; return t14_sub_141C790D0(p); }
extern u32 t14_sub_141C790E0(void*);
u32 sub_141C790E0(void* p) { if (!p) return 0x25; return t14_sub_141C790E0(p); }
extern u32 t14_sub_141C790F0(void*);
u32 sub_141C790F0(void* p) { if (!p) return 0x25; return t14_sub_141C790F0(p); }
extern u32 t14_sub_141C79100(void*);
u32 sub_141C79100(void* p) { if (!p) return 0x25; return t14_sub_141C79100(p); }
extern u32 t14_sub_141C79110(void*);
u32 sub_141C79110(void* p) { if (!p) return 0x25; return t14_sub_141C79110(p); }
extern u32 t14_sub_141C79120(void*);
u32 sub_141C79120(void* p) { if (!p) return 0x25; return t14_sub_141C79120(p); }
extern u32 t14_sub_141C79130(void*);
u32 sub_141C79130(void* p) { if (!p) return 0x25; return t14_sub_141C79130(p); }
extern u32 t14_sub_141C79140(void*);
u32 sub_141C79140(void* p) { if (!p) return 0x25; return t14_sub_141C79140(p); }
extern u32 t14_sub_141C79150(void*);
u32 sub_141C79150(void* p) { if (!p) return 0x25; return t14_sub_141C79150(p); }
extern u32 t14_sub_141C79160(void*);
u32 sub_141C79160(void* p) { if (!p) return 0x25; return t14_sub_141C79160(p); }
extern u32 t14_sub_141C79170(void*);
u32 sub_141C79170(void* p) { if (!p) return 0x25; return t14_sub_141C79170(p); }
extern u32 t14_sub_141C79180(void*);
u32 sub_141C79180(void* p) { if (!p) return 0x25; return t14_sub_141C79180(p); }
extern u32 t14_sub_141C791A0(void*);
u32 sub_141C791A0(void* p) { if (!p) return 0x25; return t14_sub_141C791A0(p); }
extern u32 t14_sub_141C791B0(void*);
u32 sub_141C791B0(void* p) { if (!p) return 0x25; return t14_sub_141C791B0(p); }
extern u32 t14_sub_141C791C0(void*);
u32 sub_141C791C0(void* p) { if (!p) return 0x25; return t14_sub_141C791C0(p); }
extern u32 t14_sub_141C791D0(void*);
u32 sub_141C791D0(void* p) { if (!p) return 0x25; return t14_sub_141C791D0(p); }
extern u32 t14_sub_141C79200(void*);
u32 sub_141C79200(void* p) { if (!p) return 0x25; return t14_sub_141C79200(p); }
extern u32 t14_sub_141C79210(void*);
u32 sub_141C79210(void* p) { if (!p) return 0x25; return t14_sub_141C79210(p); }
extern u32 t14_sub_141C79240(void*);
u32 sub_141C79240(void* p) { if (!p) return 0x25; return t14_sub_141C79240(p); }
extern u32 t14_sub_141C79250(void*);
u32 sub_141C79250(void* p) { if (!p) return 0x25; return t14_sub_141C79250(p); }
extern u32 t14_sub_141C79260(void*);
u32 sub_141C79260(void* p) { if (!p) return 0x25; return t14_sub_141C79260(p); }
extern u32 t14_sub_141C79270(void*);
u32 sub_141C79270(void* p) { if (!p) return 0x25; return t14_sub_141C79270(p); }
extern u32 t14_sub_141C79280(void*);
u32 sub_141C79280(void* p) { if (!p) return 0x25; return t14_sub_141C79280(p); }
extern u32 t14_sub_141C79290(void*);
u32 sub_141C79290(void* p) { if (!p) return 0x25; return t14_sub_141C79290(p); }
extern u32 t14_sub_141C792A0(void*);
u32 sub_141C792A0(void* p) { if (!p) return 0x25; return t14_sub_141C792A0(p); }
extern u32 t14_sub_141C792B0(void*);
u32 sub_141C792B0(void* p) { if (!p) return 0x25; return t14_sub_141C792B0(p); }
extern u32 t14_sub_141C79320(void*);
u32 sub_141C79320(void* p) { if (!p) return 0x25; return t14_sub_141C79320(p); }
extern u32 t14_sub_141C79330(void*);
u32 sub_141C79330(void* p) { if (!p) return 0x25; return t14_sub_141C79330(p); }
extern u32 t14_sub_141C79340(void*);
u32 sub_141C79340(void* p) { if (!p) return 0x25; return t14_sub_141C79340(p); }
extern u32 t14_sub_141C79360(void*);
u32 sub_141C79360(void* p) { if (!p) return 0x25; return t14_sub_141C79360(p); }
extern u32 t14_sub_141C79370(void*);
u32 sub_141C79370(void* p) { if (!p) return 0x25; return t14_sub_141C79370(p); }
extern u32 t14_sub_141C79380(void*);
u32 sub_141C79380(void* p) { if (!p) return 0x25; return t14_sub_141C79380(p); }
extern u32 t14_sub_141C79390(void*);
u32 sub_141C79390(void* p) { if (!p) return 0x25; return t14_sub_141C79390(p); }
extern u32 t14_sub_141C793B0(void*);
u32 sub_141C793B0(void* p) { if (!p) return 0x25; return t14_sub_141C793B0(p); }
extern u32 t14_sub_141C793C0(void*);
u32 sub_141C793C0(void* p) { if (!p) return 0x25; return t14_sub_141C793C0(p); }
extern u32 t14_sub_141C793D0(void*);
u32 sub_141C793D0(void* p) { if (!p) return 0x25; return t14_sub_141C793D0(p); }
extern u32 t14_sub_141C793E0(void*);
u32 sub_141C793E0(void* p) { if (!p) return 0x25; return t14_sub_141C793E0(p); }
extern u32 t14_sub_141C793F0(void*);
u32 sub_141C793F0(void* p) { if (!p) return 0x25; return t14_sub_141C793F0(p); }
extern u32 t14_sub_141C79400(void*);
u32 sub_141C79400(void* p) { if (!p) return 0x25; return t14_sub_141C79400(p); }
extern u32 t14_sub_141C79420(void*);
u32 sub_141C79420(void* p) { if (!p) return 0x25; return t14_sub_141C79420(p); }
extern u32 t14_sub_141C79440(void*);
u32 sub_141C79440(void* p) { if (!p) return 0x25; return t14_sub_141C79440(p); }
extern u32 t14_sub_141C79450(void*);
u32 sub_141C79450(void* p) { if (!p) return 0x25; return t14_sub_141C79450(p); }
extern u32 t14_sub_141C79460(void*);
u32 sub_141C79460(void* p) { if (!p) return 0x25; return t14_sub_141C79460(p); }
extern u32 t14_sub_141C79470(void*);
u32 sub_141C79470(void* p) { if (!p) return 0x25; return t14_sub_141C79470(p); }
extern u32 t14_sub_141C79480(void*);
u32 sub_141C79480(void* p) { if (!p) return 0x25; return t14_sub_141C79480(p); }
extern u32 t14_sub_141C79490(void*);
u32 sub_141C79490(void* p) { if (!p) return 0x25; return t14_sub_141C79490(p); }
extern u32 t14_sub_141C794A0(void*);
u32 sub_141C794A0(void* p) { if (!p) return 0x25; return t14_sub_141C794A0(p); }
extern u32 t14_sub_141C794B0(void*);
u32 sub_141C794B0(void* p) { if (!p) return 0x25; return t14_sub_141C794B0(p); }

} // namespace wow
