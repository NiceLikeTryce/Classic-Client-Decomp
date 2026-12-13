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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void* fg55_sub_1401D1970(); extern void fr55_sub_1401D1970(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1970, gb55_sub_1401D1970, gc55_sub_1401D1970, gd55_sub_1401D1970;
void sub_1401D1970() { fr55_sub_1401D1970(&ga55_sub_1401D1970, &gb55_sub_1401D1970, fg55_sub_1401D1970(), &gc55_sub_1401D1970, &gd55_sub_1401D1970); }
extern void* fg55_sub_1401D6260(); extern void fr55_sub_1401D6260(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6260, gb55_sub_1401D6260, gc55_sub_1401D6260, gd55_sub_1401D6260;
void sub_1401D6260() { fr55_sub_1401D6260(&ga55_sub_1401D6260, &gb55_sub_1401D6260, fg55_sub_1401D6260(), &gc55_sub_1401D6260, &gd55_sub_1401D6260); }
extern void* fg55_sub_1401D62A0(); extern void fr55_sub_1401D62A0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D62A0, gb55_sub_1401D62A0, gc55_sub_1401D62A0, gd55_sub_1401D62A0;
void sub_1401D62A0() { fr55_sub_1401D62A0(&ga55_sub_1401D62A0, &gb55_sub_1401D62A0, fg55_sub_1401D62A0(), &gc55_sub_1401D62A0, &gd55_sub_1401D62A0); }
extern void* fg55_sub_1401D62E0(); extern void fr55_sub_1401D62E0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D62E0, gb55_sub_1401D62E0, gc55_sub_1401D62E0, gd55_sub_1401D62E0;
void sub_1401D62E0() { fr55_sub_1401D62E0(&ga55_sub_1401D62E0, &gb55_sub_1401D62E0, fg55_sub_1401D62E0(), &gc55_sub_1401D62E0, &gd55_sub_1401D62E0); }
extern void* fg55_sub_1401D6320(); extern void fr55_sub_1401D6320(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6320, gb55_sub_1401D6320, gc55_sub_1401D6320, gd55_sub_1401D6320;
void sub_1401D6320() { fr55_sub_1401D6320(&ga55_sub_1401D6320, &gb55_sub_1401D6320, fg55_sub_1401D6320(), &gc55_sub_1401D6320, &gd55_sub_1401D6320); }
extern void* fg55_sub_1401D6360(); extern void fr55_sub_1401D6360(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6360, gb55_sub_1401D6360, gc55_sub_1401D6360, gd55_sub_1401D6360;
void sub_1401D6360() { fr55_sub_1401D6360(&ga55_sub_1401D6360, &gb55_sub_1401D6360, fg55_sub_1401D6360(), &gc55_sub_1401D6360, &gd55_sub_1401D6360); }
extern void* fg55_sub_1401D63A0(); extern void fr55_sub_1401D63A0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D63A0, gb55_sub_1401D63A0, gc55_sub_1401D63A0, gd55_sub_1401D63A0;
void sub_1401D63A0() { fr55_sub_1401D63A0(&ga55_sub_1401D63A0, &gb55_sub_1401D63A0, fg55_sub_1401D63A0(), &gc55_sub_1401D63A0, &gd55_sub_1401D63A0); }
extern void* fg55_sub_1401D63E0(); extern void fr55_sub_1401D63E0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D63E0, gb55_sub_1401D63E0, gc55_sub_1401D63E0, gd55_sub_1401D63E0;
void sub_1401D63E0() { fr55_sub_1401D63E0(&ga55_sub_1401D63E0, &gb55_sub_1401D63E0, fg55_sub_1401D63E0(), &gc55_sub_1401D63E0, &gd55_sub_1401D63E0); }
extern void* fg55_sub_1401D6420(); extern void fr55_sub_1401D6420(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6420, gb55_sub_1401D6420, gc55_sub_1401D6420, gd55_sub_1401D6420;
void sub_1401D6420() { fr55_sub_1401D6420(&ga55_sub_1401D6420, &gb55_sub_1401D6420, fg55_sub_1401D6420(), &gc55_sub_1401D6420, &gd55_sub_1401D6420); }
extern void* fg55_sub_1401D6460(); extern void fr55_sub_1401D6460(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6460, gb55_sub_1401D6460, gc55_sub_1401D6460, gd55_sub_1401D6460;
void sub_1401D6460() { fr55_sub_1401D6460(&ga55_sub_1401D6460, &gb55_sub_1401D6460, fg55_sub_1401D6460(), &gc55_sub_1401D6460, &gd55_sub_1401D6460); }
extern void* fg55_sub_1401D64A0(); extern void fr55_sub_1401D64A0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D64A0, gb55_sub_1401D64A0, gc55_sub_1401D64A0, gd55_sub_1401D64A0;
void sub_1401D64A0() { fr55_sub_1401D64A0(&ga55_sub_1401D64A0, &gb55_sub_1401D64A0, fg55_sub_1401D64A0(), &gc55_sub_1401D64A0, &gd55_sub_1401D64A0); }
extern void* fg55_sub_1401D64E0(); extern void fr55_sub_1401D64E0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D64E0, gb55_sub_1401D64E0, gc55_sub_1401D64E0, gd55_sub_1401D64E0;
void sub_1401D64E0() { fr55_sub_1401D64E0(&ga55_sub_1401D64E0, &gb55_sub_1401D64E0, fg55_sub_1401D64E0(), &gc55_sub_1401D64E0, &gd55_sub_1401D64E0); }
extern void* fg55_sub_1401D6520(); extern void fr55_sub_1401D6520(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6520, gb55_sub_1401D6520, gc55_sub_1401D6520, gd55_sub_1401D6520;
void sub_1401D6520() { fr55_sub_1401D6520(&ga55_sub_1401D6520, &gb55_sub_1401D6520, fg55_sub_1401D6520(), &gc55_sub_1401D6520, &gd55_sub_1401D6520); }
extern void* fg55_sub_1401D6560(); extern void fr55_sub_1401D6560(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D6560, gb55_sub_1401D6560, gc55_sub_1401D6560, gd55_sub_1401D6560;
void sub_1401D6560() { fr55_sub_1401D6560(&ga55_sub_1401D6560, &gb55_sub_1401D6560, fg55_sub_1401D6560(), &gc55_sub_1401D6560, &gd55_sub_1401D6560); }
extern void* fg55_sub_1401D65A0(); extern void fr55_sub_1401D65A0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D65A0, gb55_sub_1401D65A0, gc55_sub_1401D65A0, gd55_sub_1401D65A0;
void sub_1401D65A0() { fr55_sub_1401D65A0(&ga55_sub_1401D65A0, &gb55_sub_1401D65A0, fg55_sub_1401D65A0(), &gc55_sub_1401D65A0, &gd55_sub_1401D65A0); }
extern void* fg55_sub_1401D65E0(); extern void fr55_sub_1401D65E0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D65E0, gb55_sub_1401D65E0, gc55_sub_1401D65E0, gd55_sub_1401D65E0;
void sub_1401D65E0() { fr55_sub_1401D65E0(&ga55_sub_1401D65E0, &gb55_sub_1401D65E0, fg55_sub_1401D65E0(), &gc55_sub_1401D65E0, &gd55_sub_1401D65E0); }
extern void* fg55_sub_1401D75D0(); extern void fr55_sub_1401D75D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D75D0, gb55_sub_1401D75D0, gc55_sub_1401D75D0, gd55_sub_1401D75D0;
void sub_1401D75D0() { fr55_sub_1401D75D0(&ga55_sub_1401D75D0, &gb55_sub_1401D75D0, fg55_sub_1401D75D0(), &gc55_sub_1401D75D0, &gd55_sub_1401D75D0); }
extern void* fg55_sub_1401D7610(); extern void fr55_sub_1401D7610(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7610, gb55_sub_1401D7610, gc55_sub_1401D7610, gd55_sub_1401D7610;
void sub_1401D7610() { fr55_sub_1401D7610(&ga55_sub_1401D7610, &gb55_sub_1401D7610, fg55_sub_1401D7610(), &gc55_sub_1401D7610, &gd55_sub_1401D7610); }
extern void* fg55_sub_1401D7650(); extern void fr55_sub_1401D7650(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7650, gb55_sub_1401D7650, gc55_sub_1401D7650, gd55_sub_1401D7650;
void sub_1401D7650() { fr55_sub_1401D7650(&ga55_sub_1401D7650, &gb55_sub_1401D7650, fg55_sub_1401D7650(), &gc55_sub_1401D7650, &gd55_sub_1401D7650); }
extern void* fg55_sub_1401D7690(); extern void fr55_sub_1401D7690(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7690, gb55_sub_1401D7690, gc55_sub_1401D7690, gd55_sub_1401D7690;
void sub_1401D7690() { fr55_sub_1401D7690(&ga55_sub_1401D7690, &gb55_sub_1401D7690, fg55_sub_1401D7690(), &gc55_sub_1401D7690, &gd55_sub_1401D7690); }
extern void* fg55_sub_1401D76D0(); extern void fr55_sub_1401D76D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D76D0, gb55_sub_1401D76D0, gc55_sub_1401D76D0, gd55_sub_1401D76D0;
void sub_1401D76D0() { fr55_sub_1401D76D0(&ga55_sub_1401D76D0, &gb55_sub_1401D76D0, fg55_sub_1401D76D0(), &gc55_sub_1401D76D0, &gd55_sub_1401D76D0); }
extern void* fg55_sub_1401D7710(); extern void fr55_sub_1401D7710(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7710, gb55_sub_1401D7710, gc55_sub_1401D7710, gd55_sub_1401D7710;
void sub_1401D7710() { fr55_sub_1401D7710(&ga55_sub_1401D7710, &gb55_sub_1401D7710, fg55_sub_1401D7710(), &gc55_sub_1401D7710, &gd55_sub_1401D7710); }
extern void* fg55_sub_1401D7750(); extern void fr55_sub_1401D7750(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7750, gb55_sub_1401D7750, gc55_sub_1401D7750, gd55_sub_1401D7750;
void sub_1401D7750() { fr55_sub_1401D7750(&ga55_sub_1401D7750, &gb55_sub_1401D7750, fg55_sub_1401D7750(), &gc55_sub_1401D7750, &gd55_sub_1401D7750); }
extern void* fg55_sub_1401D7790(); extern void fr55_sub_1401D7790(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7790, gb55_sub_1401D7790, gc55_sub_1401D7790, gd55_sub_1401D7790;
void sub_1401D7790() { fr55_sub_1401D7790(&ga55_sub_1401D7790, &gb55_sub_1401D7790, fg55_sub_1401D7790(), &gc55_sub_1401D7790, &gd55_sub_1401D7790); }
extern void* fg55_sub_1401D77D0(); extern void fr55_sub_1401D77D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D77D0, gb55_sub_1401D77D0, gc55_sub_1401D77D0, gd55_sub_1401D77D0;
void sub_1401D77D0() { fr55_sub_1401D77D0(&ga55_sub_1401D77D0, &gb55_sub_1401D77D0, fg55_sub_1401D77D0(), &gc55_sub_1401D77D0, &gd55_sub_1401D77D0); }
extern void* fg55_sub_1401D7810(); extern void fr55_sub_1401D7810(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7810, gb55_sub_1401D7810, gc55_sub_1401D7810, gd55_sub_1401D7810;
void sub_1401D7810() { fr55_sub_1401D7810(&ga55_sub_1401D7810, &gb55_sub_1401D7810, fg55_sub_1401D7810(), &gc55_sub_1401D7810, &gd55_sub_1401D7810); }
extern void* fg55_sub_1401D7850(); extern void fr55_sub_1401D7850(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7850, gb55_sub_1401D7850, gc55_sub_1401D7850, gd55_sub_1401D7850;
void sub_1401D7850() { fr55_sub_1401D7850(&ga55_sub_1401D7850, &gb55_sub_1401D7850, fg55_sub_1401D7850(), &gc55_sub_1401D7850, &gd55_sub_1401D7850); }
extern void* fg55_sub_1401D7890(); extern void fr55_sub_1401D7890(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7890, gb55_sub_1401D7890, gc55_sub_1401D7890, gd55_sub_1401D7890;
void sub_1401D7890() { fr55_sub_1401D7890(&ga55_sub_1401D7890, &gb55_sub_1401D7890, fg55_sub_1401D7890(), &gc55_sub_1401D7890, &gd55_sub_1401D7890); }
extern void* fg55_sub_1401D78D0(); extern void fr55_sub_1401D78D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D78D0, gb55_sub_1401D78D0, gc55_sub_1401D78D0, gd55_sub_1401D78D0;
void sub_1401D78D0() { fr55_sub_1401D78D0(&ga55_sub_1401D78D0, &gb55_sub_1401D78D0, fg55_sub_1401D78D0(), &gc55_sub_1401D78D0, &gd55_sub_1401D78D0); }
extern void* fg55_sub_1401D7910(); extern void fr55_sub_1401D7910(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7910, gb55_sub_1401D7910, gc55_sub_1401D7910, gd55_sub_1401D7910;
void sub_1401D7910() { fr55_sub_1401D7910(&ga55_sub_1401D7910, &gb55_sub_1401D7910, fg55_sub_1401D7910(), &gc55_sub_1401D7910, &gd55_sub_1401D7910); }
extern void* fg55_sub_1401D7950(); extern void fr55_sub_1401D7950(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7950, gb55_sub_1401D7950, gc55_sub_1401D7950, gd55_sub_1401D7950;
void sub_1401D7950() { fr55_sub_1401D7950(&ga55_sub_1401D7950, &gb55_sub_1401D7950, fg55_sub_1401D7950(), &gc55_sub_1401D7950, &gd55_sub_1401D7950); }
extern void* fg55_sub_1401D7990(); extern void fr55_sub_1401D7990(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7990, gb55_sub_1401D7990, gc55_sub_1401D7990, gd55_sub_1401D7990;
void sub_1401D7990() { fr55_sub_1401D7990(&ga55_sub_1401D7990, &gb55_sub_1401D7990, fg55_sub_1401D7990(), &gc55_sub_1401D7990, &gd55_sub_1401D7990); }
extern u8* f27_sub_1410488D0();
void sub_1410488D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410488D0() + 0x660) = v; }
extern u8* f27_sub_1410488F0();
void sub_1410488F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410488F0() + 0x668) = v; }
extern u8* f27_sub_141048910();
void sub_141048910(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048910() + 0x670) = v; }
extern u8* f27_sub_141048930();
void sub_141048930(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048930() + 0x678) = v; }
extern u8* f27_sub_141048990();
void sub_141048990(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048990() + 0x690) = v; }
extern u8* f27_sub_1410489B0();
void sub_1410489B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410489B0() + 0x7b0) = v; }
extern u8* f27_sub_141048E00();
void sub_141048E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048E00() + 0x3f0) = v; }
extern u8* f27_sub_141048E20();
void sub_141048E20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048E20() + 0x3f8) = v; }
extern u8* f27_sub_141048E40();
void sub_141048E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048E40() + 0x400) = v; }
extern u8* f27_sub_141048E60();
void sub_141048E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048E60() + 0x520) = v; }
extern u8* f27_sub_141048E80();
void sub_141048E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048E80() + 0x640) = v; }
extern u8* f27_sub_14104A550();
void sub_14104A550(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A550() + 0xb70) = v; }
extern u8* f27_sub_14104A5F0();
void sub_14104A5F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A5F0() + 0xb88) = v; }
extern u8* f27_sub_14104A650();
void sub_14104A650(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A650() + 0xba0) = v; }
extern u8* f27_sub_14104A670();
void sub_14104A670(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A670() + 0xba8) = v; }
extern u8* f27_sub_14104A690();
void sub_14104A690(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A690() + 0xbb0) = v; }
extern u8* f27_sub_14104A6B0();
void sub_14104A6B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A6B0() + 0xbb8) = v; }
extern u8* f27_sub_141054560();
void sub_141054560(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054560() + 0x57e8) = v; }
extern u8* f27_sub_1410586A0();
void sub_1410586A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410586A0() + 0xfb0) = v; }
extern u8* f27_sub_1410586C0();
void sub_1410586C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410586C0() + 0x3f60) = v; }
extern u8* f27_sub_1410586E0();
void sub_1410586E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410586E0() + 0x40d0) = v; }
extern u8* f27_sub_141058700();
void sub_141058700(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058700() + 0x4250) = v; }
extern u8* f27_sub_141058720();
void sub_141058720(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058720() + 0x4258) = v; }
extern u8* f27_sub_141058740();
void sub_141058740(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058740() + 0x4260) = v; }
extern u8* f27_sub_141058760();
void sub_141058760(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058760() + 0x4268) = v; }
extern u8* f27_sub_141058780();
void sub_141058780(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058780() + 0x4270) = v; }
extern u8* f27_sub_1410587E0();
void sub_1410587E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410587E0() + 0x4288) = v; }
extern u8* f27_sub_141058DE0();
void sub_141058DE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058DE0() + 0x4300) = v; }
extern u8* f27_sub_141058E00();
void sub_141058E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058E00() + 0x5720) = v; }
extern u8* f27_sub_14105A3B0();
void sub_14105A3B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A3B0() + 0x5998) = v; }
extern u8* f27_sub_14105A3D0();
void sub_14105A3D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A3D0() + 0x59a0) = v; }
extern u8* f27_sub_14105A450();
void sub_14105A450(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A450() + 0x59c0) = v; }
extern u8* f27_sub_14105A470();
void sub_14105A470(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A470() + 0x59c8) = v; }
extern u8* f27_sub_14105A490();
void sub_14105A490(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A490() + 0x9100) = v; }
extern u8* f27_sub_14105A4B0();
void sub_14105A4B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A4B0() + 0x151b0) = v; }
extern u8* f27_sub_14105A4D0();
void sub_14105A4D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A4D0() + 0x15850) = v; }
extern u8* f27_sub_14105B050();
void sub_14105B050(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B050() + 0x9c0) = v; }
extern u8* f27_sub_14105B070();
void sub_14105B070(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B070() + 0xc58) = v; }
extern u8* f27_sub_14105B090();
void sub_14105B090(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B090() + 0x3678) = v; }
extern u8* f27_sub_14105B0B0();
void sub_14105B0B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B0B0() + 0x57f0) = v; }
extern u8* f27_sub_14105B0D0();
void sub_14105B0D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B0D0() + 0x5a00) = v; }
extern u8* f27_sub_14105CA60();
void sub_14105CA60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CA60() + 0x6a50) = v; }
extern u8* f27_sub_14105DD30();
void sub_14105DD30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DD30() + 0x8f58) = v; }
extern u8* f27_sub_14105E620();
void sub_14105E620(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E620() + 0x6ff8) = v; }
extern u8* f27_sub_14105FB00();
void sub_14105FB00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FB00() + 0x8538) = v; }
extern u8* f27_sub_14105FB20();
void sub_14105FB20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FB20() + 0x8658) = v; }
extern u8* f27_sub_14105FB40();
void sub_14105FB40(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FB40() + 0x8660) = v; }
extern u8* f27_sub_14105FB60();
void sub_14105FB60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FB60() + 0x8668) = v; }
extern u8* f27_sub_141060360();
void sub_141060360(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060360() + 0x3d0) = v; }
extern u8* f27_sub_141060380();
void sub_141060380(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060380() + 0x3d8) = v; }
extern u8* f27_sub_1410603A0();
void sub_1410603A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410603A0() + 0x67c0) = v; }
extern u8* f27_sub_1410603C0();
void sub_1410603C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410603C0() + 0x67c8) = v; }
extern u8* f27_sub_141062180();
void sub_141062180(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062180() + 0x7120) = v; }
extern u8* f27_sub_1410621A0();
void sub_1410621A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410621A0() + 0x7128) = v; }
extern u8* f27_sub_1410621C0();
void sub_1410621C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410621C0() + 0x7130) = v; }
extern u8* f27_sub_1410622A0();
void sub_1410622A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410622A0() + 0x998) = v; }
extern u8* f27_sub_141062300();
void sub_141062300(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062300() + 0x3f80) = v; }
extern u8* f27_sub_141062360();
void sub_141062360(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062360() + 0x8038) = v; }
extern u8* f27_sub_1410623A0();
void sub_1410623A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410623A0() + 0x8fd0) = v; }
extern u8* f27_sub_1410623C0();
void sub_1410623C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410623C0() + 0x97a8) = v; }
extern u8* f27_sub_1410623E0();
void sub_1410623E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410623E0() + 0x97b0) = v; }
extern u8* f27_sub_141062400();
void sub_141062400(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062400() + 0x97b8) = v; }
extern u8* f27_sub_141062420();
void sub_141062420(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062420() + 0x97c0) = v; }
extern u8* f27_sub_141064C80();
void sub_141064C80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064C80() + 0x4158) = v; }
extern u8* f27_sub_141064CA0();
void sub_141064CA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064CA0() + 0x151b8) = v; }
extern u8* f27_sub_141064D60();
void sub_141064D60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064D60() + 0x15678) = v; }
extern u8* f27_sub_141064E00();
void sub_141064E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064E00() + 0x8f8) = v; }
extern u8* f27_sub_141064E20();
void sub_141064E20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064E20() + 0x900) = v; }
extern u8* f27_sub_141064E40();
void sub_141064E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064E40() + 0x9a8) = v; }
extern u8* f27_sub_141064E60();
void sub_141064E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064E60() + 0x9b0) = v; }
extern u8* f27_sub_141064E80();
void sub_141064E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064E80() + 0xc60) = v; }
extern u8* f27_sub_141064EC0();
void sub_141064EC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064EC0() + 0x3688) = v; }
extern u8* f27_sub_141064EE0();
void sub_141064EE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064EE0() + 0x42f8) = v; }
using F38_sub_14106E9E0 = void(*)(u64, void*);
void sub_14106E9E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E9E0*>(p + 0x678); if (f) { u64 out; f(0x4b0870407bb7aff9ULL, &out); } }
using F38_sub_14106EB60 = void(*)(u64, void*);
void sub_14106EB60(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EB60*>(p + 0x8f0); if (f) { u64 out; f(0xe180467d2fb30167ULL, &out); } }
using F38_sub_14106EEA0 = void(*)(u64, void*);
void sub_14106EEA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EEA0*>(p + 0x968); if (f) { u64 out; f(0x6affb2935899acbfULL, &out); } }
using F38_sub_14106EED0 = void(*)(u64, void*);
void sub_14106EED0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EED0*>(p + 0x970); if (f) { u64 out; f(0x82e4a1e685183e65ULL, &out); } }
using F38_sub_14106EFB0 = void(*)(u64, void*);
void sub_14106EFB0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EFB0*>(p + 0x990); if (f) { u64 out; f(0xb777893d45377afeULL, &out); } }
using F38_sub_14106EFE0 = void(*)(u64, void*);
void sub_14106EFE0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EFE0*>(p + 0x998); if (f) { u64 out; f(0xa4f28c1bb1637e99ULL, &out); } }
using F38_sub_14106F010 = void(*)(u64, void*);
void sub_14106F010(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F010*>(p + 0x9a0); if (f) { u64 out; f(0x648b44c3e01f6badULL, &out); } }
using F38_sub_14106F290 = void(*)(u64, void*);
void sub_14106F290(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F290*>(p + 0x9f8); if (f) { u64 out; f(0x28724bc26e6929b2ULL, &out); } }
using F38_sub_14106F300 = void(*)(u64, void*);
void sub_14106F300(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F300*>(p + 0xb28); if (f) { u64 out; f(0xe9af2a4512766dcaULL, &out); } }
using F38_sub_1410744B0 = void(*)(u64, void*);
void sub_1410744B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410744B0*>(p + 0xf68); if (f) { u64 out; f(0x18c858b74806b5aeULL, &out); } }
using F38_sub_1410745C0 = void(*)(u64, void*);
void sub_1410745C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410745C0*>(p + 0xf90); if (f) { u64 out; f(0x40c8670712f30479ULL, &out); } }
using F38_sub_1410745F0 = void(*)(u64, void*);
void sub_1410745F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410745F0*>(p + 0xf98); if (f) { u64 out; f(0x89d6e75a1682727aULL, &out); } }
using F38_sub_141075260 = void(*)(u64, void*);
void sub_141075260(u8* p) { auto f = *reinterpret_cast<F38_sub_141075260*>(p + 0x3510); if (f) { u64 out; f(0x94ea2a0741ab53ULL, &out); } }
using F38_sub_141075B10 = void(*)(u64, void*);
void sub_141075B10(u8* p) { auto f = *reinterpret_cast<F38_sub_141075B10*>(p + 0x3e08); if (f) { u64 out; f(0x4d70e4728a6010dfULL, &out); } }
using F38_sub_141075B40 = void(*)(u64, void*);
void sub_141075B40(u8* p) { auto f = *reinterpret_cast<F38_sub_141075B40*>(p + 0x3e10); if (f) { u64 out; f(0x7cb33da6de881b34ULL, &out); } }
using F38_sub_141075DD0 = void(*)(u64, void*);
void sub_141075DD0(u8* p) { auto f = *reinterpret_cast<F38_sub_141075DD0*>(p + 0x3f58); if (f) { u64 out; f(0x78ef1f9ed59a1b95ULL, &out); } }
using F38_sub_141075F20 = void(*)(u64, void*);
void sub_141075F20(u8* p) { auto f = *reinterpret_cast<F38_sub_141075F20*>(p + 0x3f88); if (f) { u64 out; f(0xee8e443fbafdcb2cULL, &out); } }
using F38_sub_1410760B0 = void(*)(u64, void*);
void sub_1410760B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410760B0*>(p + 0x40e8); if (f) { u64 out; f(0x359f57f41d010feULL, &out); } }
using F38_sub_141076710 = void(*)(u64, void*);
void sub_141076710(u8* p) { auto f = *reinterpret_cast<F38_sub_141076710*>(p + 0x41c0); if (f) { u64 out; f(0x7c8e98262a29b9f0ULL, &out); } }
using F38_sub_1410769D0 = void(*)(u64, void*);
void sub_1410769D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410769D0*>(p + 0x4220); if (f) { u64 out; f(0xae75b85e0512abf3ULL, &out); } }
using F38_sub_141076CB0 = void(*)(u64, void*);
void sub_141076CB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141076CB0*>(p + 0x4270); if (f) { u64 out; f(0x3a5e7cb579d5d08ULL, &out); } }
using F38_sub_141076CE0 = void(*)(u64, void*);
void sub_141076CE0(u8* p) { auto f = *reinterpret_cast<F38_sub_141076CE0*>(p + 0x4278); if (f) { u64 out; f(0x521e47c6e6793d60ULL, &out); } }
using F38_sub_141076D10 = void(*)(u64, void*);
void sub_141076D10(u8* p) { auto f = *reinterpret_cast<F38_sub_141076D10*>(p + 0x4280); if (f) { u64 out; f(0xf44bdf4d03f75838ULL, &out); } }
using F38_sub_141076DC0 = void(*)(u64, void*);
void sub_141076DC0(u8* p) { auto f = *reinterpret_cast<F38_sub_141076DC0*>(p + 0x4298); if (f) { u64 out; f(0x74be6d59f7086715ULL, &out); } }
using F38_sub_141077880 = void(*)(u64, void*);
void sub_141077880(u8* p) { auto f = *reinterpret_cast<F38_sub_141077880*>(p + 0x5828); if (f) { u64 out; f(0x860959168f4fd672ULL, &out); } }
using F38_sub_141078090 = void(*)(u64, void*);
void sub_141078090(u8* p) { auto f = *reinterpret_cast<F38_sub_141078090*>(p + 0x5960); if (f) { u64 out; f(0xc576196fb2bad3ddULL, &out); } }
using F38_sub_141078320 = void(*)(u64, void*);
void sub_141078320(u8* p) { auto f = *reinterpret_cast<F38_sub_141078320*>(p + 0x59c0); if (f) { u64 out; f(0x1bf6bd30d011f5f4ULL, &out); } }
using F38_sub_141078350 = void(*)(u64, void*);
void sub_141078350(u8* p) { auto f = *reinterpret_cast<F38_sub_141078350*>(p + 0x59c8); if (f) { u64 out; f(0x73fce0f30230ae89ULL, &out); } }
using F38_sub_1410784F0 = void(*)(u64, void*);
void sub_1410784F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410784F0*>(p + 0x5a08); if (f) { u64 out; f(0xca3d161de52e4bacULL, &out); } }
using F38_sub_14107C870 = void(*)(u64, void*);
void sub_14107C870(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C870*>(p + 0x70d8); if (f) { u64 out; f(0xdb124bc3317cffdaULL, &out); } }
using F38_sub_14107C8A0 = void(*)(u64, void*);
void sub_14107C8A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C8A0*>(p + 0x70e0); if (f) { u64 out; f(0x58cd46e0b6789b7ULL, &out); } }
using F38_sub_14107C8D0 = void(*)(u64, void*);
void sub_14107C8D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C8D0*>(p + 0x70e8); if (f) { u64 out; f(0x9e6e7cdd1b248e01ULL, &out); } }
using F38_sub_14107C900 = void(*)(u64, void*);
void sub_14107C900(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C900*>(p + 0x70f0); if (f) { u64 out; f(0x7345a76e01851deaULL, &out); } }
using F38_sub_14107CA10 = void(*)(u64, void*);
void sub_14107CA10(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CA10*>(p + 0x7110); if (f) { u64 out; f(0x6b9f4435d866fc0bULL, &out); } }
using F38_sub_14107CA40 = void(*)(u64, void*);
void sub_14107CA40(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CA40*>(p + 0x7118); if (f) { u64 out; f(0xd5fab4a6d40bb6d2ULL, &out); } }
using F38_sub_14107CDD0 = void(*)(u64, void*);
void sub_14107CDD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CDD0*>(p + 0x71a0); if (f) { u64 out; f(0x20f4cab2f3971017ULL, &out); } }
using F38_sub_14107CE00 = void(*)(u64, void*);
void sub_14107CE00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CE00*>(p + 0x71a8); if (f) { u64 out; f(0x7ef39eb7c1129a4cULL, &out); } }
using F38_sub_14107D960 = void(*)(u64, void*);
void sub_14107D960(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D960*>(p + 0x8080); if (f) { u64 out; f(0xa3e5a1ea31ab474ULL, &out); } }
using F38_sub_14107E8E0 = void(*)(u64, void*);
void sub_14107E8E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E8E0*>(p + 0x9148); if (f) { u64 out; f(0x97c2d7513da31c2bULL, &out); } }
using F38_sub_14107EF80 = void(*)(u64, void*);
void sub_14107EF80(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EF80*>(p + 0x97b8); if (f) { u64 out; f(0xde7231cd6bacf0a4ULL, &out); } }
using F38_sub_14107F390 = void(*)(u64, void*);
void sub_14107F390(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F390*>(p + 0xac40); if (f) { u64 out; f(0xce75e5efa5e39d8bULL, &out); } }
using F38_sub_1410873B0 = void(*)(u64, void*);
void sub_1410873B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410873B0*>(p + 0x15708); if (f) { u64 out; f(0x8826f66154c9ae25ULL, &out); } }
using F38_sub_1410873E0 = void(*)(u64, void*);
void sub_1410873E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410873E0*>(p + 0x15710); if (f) { u64 out; f(0xded5da72ec668ff9ULL, &out); } }
extern u64 g33_sub_141E2DD10; extern void f33_sub_141E2DD10();
u64 sub_141E2DD10() { if (!g33_sub_141E2DD10) { f33_sub_141E2DD10(); } return g33_sub_141E2DD10; }
extern u64 g33_sub_141E2DD40; extern void f33_sub_141E2DD40();
u64 sub_141E2DD40() { if (!g33_sub_141E2DD40) { f33_sub_141E2DD40(); } return g33_sub_141E2DD40; }
extern u64 g33_sub_141E2DD70; extern void f33_sub_141E2DD70();
u64 sub_141E2DD70() { if (!g33_sub_141E2DD70) { f33_sub_141E2DD70(); } return g33_sub_141E2DD70; }
extern u64 g33_sub_141E2DDA0; extern void f33_sub_141E2DDA0();
u64 sub_141E2DDA0() { if (!g33_sub_141E2DDA0) { f33_sub_141E2DDA0(); } return g33_sub_141E2DDA0; }
extern u64 g33_sub_141E2DDD0; extern void f33_sub_141E2DDD0();
u64 sub_141E2DDD0() { if (!g33_sub_141E2DDD0) { f33_sub_141E2DDD0(); } return g33_sub_141E2DDD0; }
extern u64 g33_sub_141E2DE00; extern void f33_sub_141E2DE00();
u64 sub_141E2DE00() { if (!g33_sub_141E2DE00) { f33_sub_141E2DE00(); } return g33_sub_141E2DE00; }
extern u64 g33_sub_141E2DE30; extern void f33_sub_141E2DE30();
u64 sub_141E2DE30() { if (!g33_sub_141E2DE30) { f33_sub_141E2DE30(); } return g33_sub_141E2DE30; }
extern u64 g33_sub_141E2DE60; extern void f33_sub_141E2DE60();
u64 sub_141E2DE60() { if (!g33_sub_141E2DE60) { f33_sub_141E2DE60(); } return g33_sub_141E2DE60; }
extern u64 g33_sub_141E2DE90; extern void f33_sub_141E2DE90();
u64 sub_141E2DE90() { if (!g33_sub_141E2DE90) { f33_sub_141E2DE90(); } return g33_sub_141E2DE90; }
extern u64 g33_sub_141E2DEC0; extern void f33_sub_141E2DEC0();
u64 sub_141E2DEC0() { if (!g33_sub_141E2DEC0) { f33_sub_141E2DEC0(); } return g33_sub_141E2DEC0; }
extern u64 g33_sub_141E2DEF0; extern void f33_sub_141E2DEF0();
u64 sub_141E2DEF0() { if (!g33_sub_141E2DEF0) { f33_sub_141E2DEF0(); } return g33_sub_141E2DEF0; }
extern u64 g33_sub_141E2DF20; extern void f33_sub_141E2DF20();
u64 sub_141E2DF20() { if (!g33_sub_141E2DF20) { f33_sub_141E2DF20(); } return g33_sub_141E2DF20; }
extern u64 g33_sub_141E2DF50; extern void f33_sub_141E2DF50();
u64 sub_141E2DF50() { if (!g33_sub_141E2DF50) { f33_sub_141E2DF50(); } return g33_sub_141E2DF50; }
extern u64 g33_sub_141E2DF80; extern void f33_sub_141E2DF80();
u64 sub_141E2DF80() { if (!g33_sub_141E2DF80) { f33_sub_141E2DF80(); } return g33_sub_141E2DF80; }
extern u64 g33_sub_141E2DFB0; extern void f33_sub_141E2DFB0();
u64 sub_141E2DFB0() { if (!g33_sub_141E2DFB0) { f33_sub_141E2DFB0(); } return g33_sub_141E2DFB0; }
extern u64 g33_sub_141E2DFE0; extern void f33_sub_141E2DFE0();
u64 sub_141E2DFE0() { if (!g33_sub_141E2DFE0) { f33_sub_141E2DFE0(); } return g33_sub_141E2DFE0; }
extern u64 g33_sub_141E2E010; extern void f33_sub_141E2E010();
u64 sub_141E2E010() { if (!g33_sub_141E2E010) { f33_sub_141E2E010(); } return g33_sub_141E2E010; }
extern u64 g33_sub_141E2E040; extern void f33_sub_141E2E040();
u64 sub_141E2E040() { if (!g33_sub_141E2E040) { f33_sub_141E2E040(); } return g33_sub_141E2E040; }
extern u64 g33_sub_141E2E070; extern void f33_sub_141E2E070();
u64 sub_141E2E070() { if (!g33_sub_141E2E070) { f33_sub_141E2E070(); } return g33_sub_141E2E070; }
extern u64 g33_sub_141E90700; extern void f33_sub_141E90700();
u64 sub_141E90700() { if (!g33_sub_141E90700) { f33_sub_141E90700(); } return g33_sub_141E90700; }
extern u64 g33_sub_141E96EE0; extern void f33_sub_141E96EE0();
u64 sub_141E96EE0() { if (!g33_sub_141E96EE0) { f33_sub_141E96EE0(); } return g33_sub_141E96EE0; }

} // namespace wow
