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
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void* fg55_sub_1401D1AF0(); extern void fr55_sub_1401D1AF0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1AF0, gb55_sub_1401D1AF0, gc55_sub_1401D1AF0, gd55_sub_1401D1AF0;
void sub_1401D1AF0() { fr55_sub_1401D1AF0(&ga55_sub_1401D1AF0, &gb55_sub_1401D1AF0, fg55_sub_1401D1AF0(), &gc55_sub_1401D1AF0, &gd55_sub_1401D1AF0); }
extern void* fg55_sub_1401D1C30(); extern void fr55_sub_1401D1C30(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1C30, gb55_sub_1401D1C30, gc55_sub_1401D1C30, gd55_sub_1401D1C30;
void sub_1401D1C30() { fr55_sub_1401D1C30(&ga55_sub_1401D1C30, &gb55_sub_1401D1C30, fg55_sub_1401D1C30(), &gc55_sub_1401D1C30, &gd55_sub_1401D1C30); }
extern void* fg55_sub_1401D1C70(); extern void fr55_sub_1401D1C70(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1C70, gb55_sub_1401D1C70, gc55_sub_1401D1C70, gd55_sub_1401D1C70;
void sub_1401D1C70() { fr55_sub_1401D1C70(&ga55_sub_1401D1C70, &gb55_sub_1401D1C70, fg55_sub_1401D1C70(), &gc55_sub_1401D1C70, &gd55_sub_1401D1C70); }
extern void* fg55_sub_1401D1CB0(); extern void fr55_sub_1401D1CB0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1CB0, gb55_sub_1401D1CB0, gc55_sub_1401D1CB0, gd55_sub_1401D1CB0;
void sub_1401D1CB0() { fr55_sub_1401D1CB0(&ga55_sub_1401D1CB0, &gb55_sub_1401D1CB0, fg55_sub_1401D1CB0(), &gc55_sub_1401D1CB0, &gd55_sub_1401D1CB0); }
extern void* fg55_sub_1401D1CF0(); extern void fr55_sub_1401D1CF0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1CF0, gb55_sub_1401D1CF0, gc55_sub_1401D1CF0, gd55_sub_1401D1CF0;
void sub_1401D1CF0() { fr55_sub_1401D1CF0(&ga55_sub_1401D1CF0, &gb55_sub_1401D1CF0, fg55_sub_1401D1CF0(), &gc55_sub_1401D1CF0, &gd55_sub_1401D1CF0); }
extern void* fg55_sub_1401D1D30(); extern void fr55_sub_1401D1D30(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1D30, gb55_sub_1401D1D30, gc55_sub_1401D1D30, gd55_sub_1401D1D30;
void sub_1401D1D30() { fr55_sub_1401D1D30(&ga55_sub_1401D1D30, &gb55_sub_1401D1D30, fg55_sub_1401D1D30(), &gc55_sub_1401D1D30, &gd55_sub_1401D1D30); }
extern void* fg55_sub_1401D1D70(); extern void fr55_sub_1401D1D70(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1D70, gb55_sub_1401D1D70, gc55_sub_1401D1D70, gd55_sub_1401D1D70;
void sub_1401D1D70() { fr55_sub_1401D1D70(&ga55_sub_1401D1D70, &gb55_sub_1401D1D70, fg55_sub_1401D1D70(), &gc55_sub_1401D1D70, &gd55_sub_1401D1D70); }
extern void* fg55_sub_1401D1DB0(); extern void fr55_sub_1401D1DB0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1DB0, gb55_sub_1401D1DB0, gc55_sub_1401D1DB0, gd55_sub_1401D1DB0;
void sub_1401D1DB0() { fr55_sub_1401D1DB0(&ga55_sub_1401D1DB0, &gb55_sub_1401D1DB0, fg55_sub_1401D1DB0(), &gc55_sub_1401D1DB0, &gd55_sub_1401D1DB0); }
extern void* fg55_sub_1401D1DF0(); extern void fr55_sub_1401D1DF0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1DF0, gb55_sub_1401D1DF0, gc55_sub_1401D1DF0, gd55_sub_1401D1DF0;
void sub_1401D1DF0() { fr55_sub_1401D1DF0(&ga55_sub_1401D1DF0, &gb55_sub_1401D1DF0, fg55_sub_1401D1DF0(), &gc55_sub_1401D1DF0, &gd55_sub_1401D1DF0); }
extern void* fg55_sub_1401D1E30(); extern void fr55_sub_1401D1E30(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1E30, gb55_sub_1401D1E30, gc55_sub_1401D1E30, gd55_sub_1401D1E30;
void sub_1401D1E30() { fr55_sub_1401D1E30(&ga55_sub_1401D1E30, &gb55_sub_1401D1E30, fg55_sub_1401D1E30(), &gc55_sub_1401D1E30, &gd55_sub_1401D1E30); }
extern void* fg55_sub_1401D1E70(); extern void fr55_sub_1401D1E70(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1E70, gb55_sub_1401D1E70, gc55_sub_1401D1E70, gd55_sub_1401D1E70;
void sub_1401D1E70() { fr55_sub_1401D1E70(&ga55_sub_1401D1E70, &gb55_sub_1401D1E70, fg55_sub_1401D1E70(), &gc55_sub_1401D1E70, &gd55_sub_1401D1E70); }
extern void* fg55_sub_1401D1EB0(); extern void fr55_sub_1401D1EB0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1EB0, gb55_sub_1401D1EB0, gc55_sub_1401D1EB0, gd55_sub_1401D1EB0;
void sub_1401D1EB0() { fr55_sub_1401D1EB0(&ga55_sub_1401D1EB0, &gb55_sub_1401D1EB0, fg55_sub_1401D1EB0(), &gc55_sub_1401D1EB0, &gd55_sub_1401D1EB0); }
extern void* fg55_sub_1401D1EF0(); extern void fr55_sub_1401D1EF0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1EF0, gb55_sub_1401D1EF0, gc55_sub_1401D1EF0, gd55_sub_1401D1EF0;
void sub_1401D1EF0() { fr55_sub_1401D1EF0(&ga55_sub_1401D1EF0, &gb55_sub_1401D1EF0, fg55_sub_1401D1EF0(), &gc55_sub_1401D1EF0, &gd55_sub_1401D1EF0); }
extern void* fg55_sub_1401D1F30(); extern void fr55_sub_1401D1F30(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1F30, gb55_sub_1401D1F30, gc55_sub_1401D1F30, gd55_sub_1401D1F30;
void sub_1401D1F30() { fr55_sub_1401D1F30(&ga55_sub_1401D1F30, &gb55_sub_1401D1F30, fg55_sub_1401D1F30(), &gc55_sub_1401D1F30, &gd55_sub_1401D1F30); }
extern void* fg55_sub_1401D1F70(); extern void fr55_sub_1401D1F70(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1F70, gb55_sub_1401D1F70, gc55_sub_1401D1F70, gd55_sub_1401D1F70;
void sub_1401D1F70() { fr55_sub_1401D1F70(&ga55_sub_1401D1F70, &gb55_sub_1401D1F70, fg55_sub_1401D1F70(), &gc55_sub_1401D1F70, &gd55_sub_1401D1F70); }
extern void* fg55_sub_1401D1FB0(); extern void fr55_sub_1401D1FB0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1FB0, gb55_sub_1401D1FB0, gc55_sub_1401D1FB0, gd55_sub_1401D1FB0;
void sub_1401D1FB0() { fr55_sub_1401D1FB0(&ga55_sub_1401D1FB0, &gb55_sub_1401D1FB0, fg55_sub_1401D1FB0(), &gc55_sub_1401D1FB0, &gd55_sub_1401D1FB0); }
extern void* fg55_sub_1401D1FF0(); extern void fr55_sub_1401D1FF0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D1FF0, gb55_sub_1401D1FF0, gc55_sub_1401D1FF0, gd55_sub_1401D1FF0;
void sub_1401D1FF0() { fr55_sub_1401D1FF0(&ga55_sub_1401D1FF0, &gb55_sub_1401D1FF0, fg55_sub_1401D1FF0(), &gc55_sub_1401D1FF0, &gd55_sub_1401D1FF0); }
extern void* fg55_sub_1401D2030(); extern void fr55_sub_1401D2030(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2030, gb55_sub_1401D2030, gc55_sub_1401D2030, gd55_sub_1401D2030;
void sub_1401D2030() { fr55_sub_1401D2030(&ga55_sub_1401D2030, &gb55_sub_1401D2030, fg55_sub_1401D2030(), &gc55_sub_1401D2030, &gd55_sub_1401D2030); }
extern void* fg55_sub_1401D2070(); extern void fr55_sub_1401D2070(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2070, gb55_sub_1401D2070, gc55_sub_1401D2070, gd55_sub_1401D2070;
void sub_1401D2070() { fr55_sub_1401D2070(&ga55_sub_1401D2070, &gb55_sub_1401D2070, fg55_sub_1401D2070(), &gc55_sub_1401D2070, &gd55_sub_1401D2070); }
extern void* fg55_sub_1401D20B0(); extern void fr55_sub_1401D20B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D20B0, gb55_sub_1401D20B0, gc55_sub_1401D20B0, gd55_sub_1401D20B0;
void sub_1401D20B0() { fr55_sub_1401D20B0(&ga55_sub_1401D20B0, &gb55_sub_1401D20B0, fg55_sub_1401D20B0(), &gc55_sub_1401D20B0, &gd55_sub_1401D20B0); }
extern void* fg55_sub_1401D20F0(); extern void fr55_sub_1401D20F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D20F0, gb55_sub_1401D20F0, gc55_sub_1401D20F0, gd55_sub_1401D20F0;
void sub_1401D20F0() { fr55_sub_1401D20F0(&ga55_sub_1401D20F0, &gb55_sub_1401D20F0, fg55_sub_1401D20F0(), &gc55_sub_1401D20F0, &gd55_sub_1401D20F0); }
extern void* fg55_sub_1401D2130(); extern void fr55_sub_1401D2130(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2130, gb55_sub_1401D2130, gc55_sub_1401D2130, gd55_sub_1401D2130;
void sub_1401D2130() { fr55_sub_1401D2130(&ga55_sub_1401D2130, &gb55_sub_1401D2130, fg55_sub_1401D2130(), &gc55_sub_1401D2130, &gd55_sub_1401D2130); }
extern void* fg55_sub_1401D2170(); extern void fr55_sub_1401D2170(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2170, gb55_sub_1401D2170, gc55_sub_1401D2170, gd55_sub_1401D2170;
void sub_1401D2170() { fr55_sub_1401D2170(&ga55_sub_1401D2170, &gb55_sub_1401D2170, fg55_sub_1401D2170(), &gc55_sub_1401D2170, &gd55_sub_1401D2170); }
extern void* fg55_sub_1401D21B0(); extern void fr55_sub_1401D21B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D21B0, gb55_sub_1401D21B0, gc55_sub_1401D21B0, gd55_sub_1401D21B0;
void sub_1401D21B0() { fr55_sub_1401D21B0(&ga55_sub_1401D21B0, &gb55_sub_1401D21B0, fg55_sub_1401D21B0(), &gc55_sub_1401D21B0, &gd55_sub_1401D21B0); }
extern void* fg55_sub_1401D21F0(); extern void fr55_sub_1401D21F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D21F0, gb55_sub_1401D21F0, gc55_sub_1401D21F0, gd55_sub_1401D21F0;
void sub_1401D21F0() { fr55_sub_1401D21F0(&ga55_sub_1401D21F0, &gb55_sub_1401D21F0, fg55_sub_1401D21F0(), &gc55_sub_1401D21F0, &gd55_sub_1401D21F0); }
extern void* fg55_sub_1401D2230(); extern void fr55_sub_1401D2230(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2230, gb55_sub_1401D2230, gc55_sub_1401D2230, gd55_sub_1401D2230;
void sub_1401D2230() { fr55_sub_1401D2230(&ga55_sub_1401D2230, &gb55_sub_1401D2230, fg55_sub_1401D2230(), &gc55_sub_1401D2230, &gd55_sub_1401D2230); }
extern void* fg55_sub_1401D2270(); extern void fr55_sub_1401D2270(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2270, gb55_sub_1401D2270, gc55_sub_1401D2270, gd55_sub_1401D2270;
void sub_1401D2270() { fr55_sub_1401D2270(&ga55_sub_1401D2270, &gb55_sub_1401D2270, fg55_sub_1401D2270(), &gc55_sub_1401D2270, &gd55_sub_1401D2270); }
extern void* fg55_sub_1401D22B0(); extern void fr55_sub_1401D22B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D22B0, gb55_sub_1401D22B0, gc55_sub_1401D22B0, gd55_sub_1401D22B0;
void sub_1401D22B0() { fr55_sub_1401D22B0(&ga55_sub_1401D22B0, &gb55_sub_1401D22B0, fg55_sub_1401D22B0(), &gc55_sub_1401D22B0, &gd55_sub_1401D22B0); }
extern void* fg55_sub_1401D22F0(); extern void fr55_sub_1401D22F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D22F0, gb55_sub_1401D22F0, gc55_sub_1401D22F0, gd55_sub_1401D22F0;
void sub_1401D22F0() { fr55_sub_1401D22F0(&ga55_sub_1401D22F0, &gb55_sub_1401D22F0, fg55_sub_1401D22F0(), &gc55_sub_1401D22F0, &gd55_sub_1401D22F0); }
extern void* fg55_sub_1401D2330(); extern void fr55_sub_1401D2330(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2330, gb55_sub_1401D2330, gc55_sub_1401D2330, gd55_sub_1401D2330;
void sub_1401D2330() { fr55_sub_1401D2330(&ga55_sub_1401D2330, &gb55_sub_1401D2330, fg55_sub_1401D2330(), &gc55_sub_1401D2330, &gd55_sub_1401D2330); }
extern void* fg55_sub_1401D2370(); extern void fr55_sub_1401D2370(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2370, gb55_sub_1401D2370, gc55_sub_1401D2370, gd55_sub_1401D2370;
void sub_1401D2370() { fr55_sub_1401D2370(&ga55_sub_1401D2370, &gb55_sub_1401D2370, fg55_sub_1401D2370(), &gc55_sub_1401D2370, &gd55_sub_1401D2370); }
extern void* fg55_sub_1401D23B0(); extern void fr55_sub_1401D23B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D23B0, gb55_sub_1401D23B0, gc55_sub_1401D23B0, gd55_sub_1401D23B0;
void sub_1401D23B0() { fr55_sub_1401D23B0(&ga55_sub_1401D23B0, &gb55_sub_1401D23B0, fg55_sub_1401D23B0(), &gc55_sub_1401D23B0, &gd55_sub_1401D23B0); }
extern void* fg55_sub_1401D23F0(); extern void fr55_sub_1401D23F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D23F0, gb55_sub_1401D23F0, gc55_sub_1401D23F0, gd55_sub_1401D23F0;
void sub_1401D23F0() { fr55_sub_1401D23F0(&ga55_sub_1401D23F0, &gb55_sub_1401D23F0, fg55_sub_1401D23F0(), &gc55_sub_1401D23F0, &gd55_sub_1401D23F0); }
extern void* fg55_sub_1401D2430(); extern void fr55_sub_1401D2430(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2430, gb55_sub_1401D2430, gc55_sub_1401D2430, gd55_sub_1401D2430;
void sub_1401D2430() { fr55_sub_1401D2430(&ga55_sub_1401D2430, &gb55_sub_1401D2430, fg55_sub_1401D2430(), &gc55_sub_1401D2430, &gd55_sub_1401D2430); }
extern void* fg55_sub_1401D2470(); extern void fr55_sub_1401D2470(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2470, gb55_sub_1401D2470, gc55_sub_1401D2470, gd55_sub_1401D2470;
void sub_1401D2470() { fr55_sub_1401D2470(&ga55_sub_1401D2470, &gb55_sub_1401D2470, fg55_sub_1401D2470(), &gc55_sub_1401D2470, &gd55_sub_1401D2470); }
extern void* fg55_sub_1401D24B0(); extern void fr55_sub_1401D24B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D24B0, gb55_sub_1401D24B0, gc55_sub_1401D24B0, gd55_sub_1401D24B0;
void sub_1401D24B0() { fr55_sub_1401D24B0(&ga55_sub_1401D24B0, &gb55_sub_1401D24B0, fg55_sub_1401D24B0(), &gc55_sub_1401D24B0, &gd55_sub_1401D24B0); }
extern void* fg55_sub_1401D24F0(); extern void fr55_sub_1401D24F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D24F0, gb55_sub_1401D24F0, gc55_sub_1401D24F0, gd55_sub_1401D24F0;
void sub_1401D24F0() { fr55_sub_1401D24F0(&ga55_sub_1401D24F0, &gb55_sub_1401D24F0, fg55_sub_1401D24F0(), &gc55_sub_1401D24F0, &gd55_sub_1401D24F0); }
extern void* fg55_sub_1401D2530(); extern void fr55_sub_1401D2530(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2530, gb55_sub_1401D2530, gc55_sub_1401D2530, gd55_sub_1401D2530;
void sub_1401D2530() { fr55_sub_1401D2530(&ga55_sub_1401D2530, &gb55_sub_1401D2530, fg55_sub_1401D2530(), &gc55_sub_1401D2530, &gd55_sub_1401D2530); }
extern void* fg55_sub_1401D2570(); extern void fr55_sub_1401D2570(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2570, gb55_sub_1401D2570, gc55_sub_1401D2570, gd55_sub_1401D2570;
void sub_1401D2570() { fr55_sub_1401D2570(&ga55_sub_1401D2570, &gb55_sub_1401D2570, fg55_sub_1401D2570(), &gc55_sub_1401D2570, &gd55_sub_1401D2570); }
extern void* fg55_sub_1401D25B0(); extern void fr55_sub_1401D25B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D25B0, gb55_sub_1401D25B0, gc55_sub_1401D25B0, gd55_sub_1401D25B0;
void sub_1401D25B0() { fr55_sub_1401D25B0(&ga55_sub_1401D25B0, &gb55_sub_1401D25B0, fg55_sub_1401D25B0(), &gc55_sub_1401D25B0, &gd55_sub_1401D25B0); }
extern void* fg55_sub_1401D25F0(); extern void fr55_sub_1401D25F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D25F0, gb55_sub_1401D25F0, gc55_sub_1401D25F0, gd55_sub_1401D25F0;
void sub_1401D25F0() { fr55_sub_1401D25F0(&ga55_sub_1401D25F0, &gb55_sub_1401D25F0, fg55_sub_1401D25F0(), &gc55_sub_1401D25F0, &gd55_sub_1401D25F0); }
extern void* fg55_sub_1401D2630(); extern void fr55_sub_1401D2630(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2630, gb55_sub_1401D2630, gc55_sub_1401D2630, gd55_sub_1401D2630;
void sub_1401D2630() { fr55_sub_1401D2630(&ga55_sub_1401D2630, &gb55_sub_1401D2630, fg55_sub_1401D2630(), &gc55_sub_1401D2630, &gd55_sub_1401D2630); }
extern void* fg55_sub_1401D2670(); extern void fr55_sub_1401D2670(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2670, gb55_sub_1401D2670, gc55_sub_1401D2670, gd55_sub_1401D2670;
void sub_1401D2670() { fr55_sub_1401D2670(&ga55_sub_1401D2670, &gb55_sub_1401D2670, fg55_sub_1401D2670(), &gc55_sub_1401D2670, &gd55_sub_1401D2670); }
extern void* fg55_sub_1401D26B0(); extern void fr55_sub_1401D26B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D26B0, gb55_sub_1401D26B0, gc55_sub_1401D26B0, gd55_sub_1401D26B0;
void sub_1401D26B0() { fr55_sub_1401D26B0(&ga55_sub_1401D26B0, &gb55_sub_1401D26B0, fg55_sub_1401D26B0(), &gc55_sub_1401D26B0, &gd55_sub_1401D26B0); }
extern void* fg55_sub_1401D26F0(); extern void fr55_sub_1401D26F0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D26F0, gb55_sub_1401D26F0, gc55_sub_1401D26F0, gd55_sub_1401D26F0;
void sub_1401D26F0() { fr55_sub_1401D26F0(&ga55_sub_1401D26F0, &gb55_sub_1401D26F0, fg55_sub_1401D26F0(), &gc55_sub_1401D26F0, &gd55_sub_1401D26F0); }
extern void* fg55_sub_1401D2730(); extern void fr55_sub_1401D2730(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2730, gb55_sub_1401D2730, gc55_sub_1401D2730, gd55_sub_1401D2730;
void sub_1401D2730() { fr55_sub_1401D2730(&ga55_sub_1401D2730, &gb55_sub_1401D2730, fg55_sub_1401D2730(), &gc55_sub_1401D2730, &gd55_sub_1401D2730); }
extern void* fg55_sub_1401D2770(); extern void fr55_sub_1401D2770(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D2770, gb55_sub_1401D2770, gc55_sub_1401D2770, gd55_sub_1401D2770;
void sub_1401D2770() { fr55_sub_1401D2770(&ga55_sub_1401D2770, &gb55_sub_1401D2770, fg55_sub_1401D2770(), &gc55_sub_1401D2770, &gd55_sub_1401D2770); }
extern void* fg55_sub_1401D27B0(); extern void fr55_sub_1401D27B0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D27B0, gb55_sub_1401D27B0, gc55_sub_1401D27B0, gd55_sub_1401D27B0;
void sub_1401D27B0() { fr55_sub_1401D27B0(&ga55_sub_1401D27B0, &gb55_sub_1401D27B0, fg55_sub_1401D27B0(), &gc55_sub_1401D27B0, &gd55_sub_1401D27B0); }
extern void* fg55_sub_1401D79D0(); extern void fr55_sub_1401D79D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D79D0, gb55_sub_1401D79D0, gc55_sub_1401D79D0, gd55_sub_1401D79D0;
void sub_1401D79D0() { fr55_sub_1401D79D0(&ga55_sub_1401D79D0, &gb55_sub_1401D79D0, fg55_sub_1401D79D0(), &gc55_sub_1401D79D0, &gd55_sub_1401D79D0); }
extern void* fg55_sub_1401D7A10(); extern void fr55_sub_1401D7A10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7A10, gb55_sub_1401D7A10, gc55_sub_1401D7A10, gd55_sub_1401D7A10;
void sub_1401D7A10() { fr55_sub_1401D7A10(&ga55_sub_1401D7A10, &gb55_sub_1401D7A10, fg55_sub_1401D7A10(), &gc55_sub_1401D7A10, &gd55_sub_1401D7A10); }
extern void* fg55_sub_1401D7A50(); extern void fr55_sub_1401D7A50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7A50, gb55_sub_1401D7A50, gc55_sub_1401D7A50, gd55_sub_1401D7A50;
void sub_1401D7A50() { fr55_sub_1401D7A50(&ga55_sub_1401D7A50, &gb55_sub_1401D7A50, fg55_sub_1401D7A50(), &gc55_sub_1401D7A50, &gd55_sub_1401D7A50); }
extern void* fg55_sub_1401D7A90(); extern void fr55_sub_1401D7A90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7A90, gb55_sub_1401D7A90, gc55_sub_1401D7A90, gd55_sub_1401D7A90;
void sub_1401D7A90() { fr55_sub_1401D7A90(&ga55_sub_1401D7A90, &gb55_sub_1401D7A90, fg55_sub_1401D7A90(), &gc55_sub_1401D7A90, &gd55_sub_1401D7A90); }
extern void* fg55_sub_1401D7AD0(); extern void fr55_sub_1401D7AD0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7AD0, gb55_sub_1401D7AD0, gc55_sub_1401D7AD0, gd55_sub_1401D7AD0;
void sub_1401D7AD0() { fr55_sub_1401D7AD0(&ga55_sub_1401D7AD0, &gb55_sub_1401D7AD0, fg55_sub_1401D7AD0(), &gc55_sub_1401D7AD0, &gd55_sub_1401D7AD0); }
extern void* fg55_sub_1401D7B10(); extern void fr55_sub_1401D7B10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7B10, gb55_sub_1401D7B10, gc55_sub_1401D7B10, gd55_sub_1401D7B10;
void sub_1401D7B10() { fr55_sub_1401D7B10(&ga55_sub_1401D7B10, &gb55_sub_1401D7B10, fg55_sub_1401D7B10(), &gc55_sub_1401D7B10, &gd55_sub_1401D7B10); }
extern void* fg55_sub_1401D7B50(); extern void fr55_sub_1401D7B50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7B50, gb55_sub_1401D7B50, gc55_sub_1401D7B50, gd55_sub_1401D7B50;
void sub_1401D7B50() { fr55_sub_1401D7B50(&ga55_sub_1401D7B50, &gb55_sub_1401D7B50, fg55_sub_1401D7B50(), &gc55_sub_1401D7B50, &gd55_sub_1401D7B50); }
extern void* fg55_sub_1401D7B90(); extern void fr55_sub_1401D7B90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7B90, gb55_sub_1401D7B90, gc55_sub_1401D7B90, gd55_sub_1401D7B90;
void sub_1401D7B90() { fr55_sub_1401D7B90(&ga55_sub_1401D7B90, &gb55_sub_1401D7B90, fg55_sub_1401D7B90(), &gc55_sub_1401D7B90, &gd55_sub_1401D7B90); }
extern void* fg55_sub_1401D7BD0(); extern void fr55_sub_1401D7BD0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7BD0, gb55_sub_1401D7BD0, gc55_sub_1401D7BD0, gd55_sub_1401D7BD0;
void sub_1401D7BD0() { fr55_sub_1401D7BD0(&ga55_sub_1401D7BD0, &gb55_sub_1401D7BD0, fg55_sub_1401D7BD0(), &gc55_sub_1401D7BD0, &gd55_sub_1401D7BD0); }
extern void* fg55_sub_1401D7C10(); extern void fr55_sub_1401D7C10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7C10, gb55_sub_1401D7C10, gc55_sub_1401D7C10, gd55_sub_1401D7C10;
void sub_1401D7C10() { fr55_sub_1401D7C10(&ga55_sub_1401D7C10, &gb55_sub_1401D7C10, fg55_sub_1401D7C10(), &gc55_sub_1401D7C10, &gd55_sub_1401D7C10); }
extern void* fg55_sub_1401D7C50(); extern void fr55_sub_1401D7C50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7C50, gb55_sub_1401D7C50, gc55_sub_1401D7C50, gd55_sub_1401D7C50;
void sub_1401D7C50() { fr55_sub_1401D7C50(&ga55_sub_1401D7C50, &gb55_sub_1401D7C50, fg55_sub_1401D7C50(), &gc55_sub_1401D7C50, &gd55_sub_1401D7C50); }
extern void* fg55_sub_1401D7C90(); extern void fr55_sub_1401D7C90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7C90, gb55_sub_1401D7C90, gc55_sub_1401D7C90, gd55_sub_1401D7C90;
void sub_1401D7C90() { fr55_sub_1401D7C90(&ga55_sub_1401D7C90, &gb55_sub_1401D7C90, fg55_sub_1401D7C90(), &gc55_sub_1401D7C90, &gd55_sub_1401D7C90); }
extern void* fg55_sub_1401D7CD0(); extern void fr55_sub_1401D7CD0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7CD0, gb55_sub_1401D7CD0, gc55_sub_1401D7CD0, gd55_sub_1401D7CD0;
void sub_1401D7CD0() { fr55_sub_1401D7CD0(&ga55_sub_1401D7CD0, &gb55_sub_1401D7CD0, fg55_sub_1401D7CD0(), &gc55_sub_1401D7CD0, &gd55_sub_1401D7CD0); }
extern void* fg55_sub_1401D7D10(); extern void fr55_sub_1401D7D10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7D10, gb55_sub_1401D7D10, gc55_sub_1401D7D10, gd55_sub_1401D7D10;
void sub_1401D7D10() { fr55_sub_1401D7D10(&ga55_sub_1401D7D10, &gb55_sub_1401D7D10, fg55_sub_1401D7D10(), &gc55_sub_1401D7D10, &gd55_sub_1401D7D10); }
extern void* fg55_sub_1401D7D50(); extern void fr55_sub_1401D7D50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7D50, gb55_sub_1401D7D50, gc55_sub_1401D7D50, gd55_sub_1401D7D50;
void sub_1401D7D50() { fr55_sub_1401D7D50(&ga55_sub_1401D7D50, &gb55_sub_1401D7D50, fg55_sub_1401D7D50(), &gc55_sub_1401D7D50, &gd55_sub_1401D7D50); }
extern void* fg55_sub_1401D7D90(); extern void fr55_sub_1401D7D90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7D90, gb55_sub_1401D7D90, gc55_sub_1401D7D90, gd55_sub_1401D7D90;
void sub_1401D7D90() { fr55_sub_1401D7D90(&ga55_sub_1401D7D90, &gb55_sub_1401D7D90, fg55_sub_1401D7D90(), &gc55_sub_1401D7D90, &gd55_sub_1401D7D90); }
extern void* fg55_sub_1401D7DD0(); extern void fr55_sub_1401D7DD0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7DD0, gb55_sub_1401D7DD0, gc55_sub_1401D7DD0, gd55_sub_1401D7DD0;
void sub_1401D7DD0() { fr55_sub_1401D7DD0(&ga55_sub_1401D7DD0, &gb55_sub_1401D7DD0, fg55_sub_1401D7DD0(), &gc55_sub_1401D7DD0, &gd55_sub_1401D7DD0); }
extern void* fg55_sub_1401D7E10(); extern void fr55_sub_1401D7E10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7E10, gb55_sub_1401D7E10, gc55_sub_1401D7E10, gd55_sub_1401D7E10;
void sub_1401D7E10() { fr55_sub_1401D7E10(&ga55_sub_1401D7E10, &gb55_sub_1401D7E10, fg55_sub_1401D7E10(), &gc55_sub_1401D7E10, &gd55_sub_1401D7E10); }
extern void* fg55_sub_1401D7E50(); extern void fr55_sub_1401D7E50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7E50, gb55_sub_1401D7E50, gc55_sub_1401D7E50, gd55_sub_1401D7E50;
void sub_1401D7E50() { fr55_sub_1401D7E50(&ga55_sub_1401D7E50, &gb55_sub_1401D7E50, fg55_sub_1401D7E50(), &gc55_sub_1401D7E50, &gd55_sub_1401D7E50); }
extern void* fg55_sub_1401D7E90(); extern void fr55_sub_1401D7E90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7E90, gb55_sub_1401D7E90, gc55_sub_1401D7E90, gd55_sub_1401D7E90;
void sub_1401D7E90() { fr55_sub_1401D7E90(&ga55_sub_1401D7E90, &gb55_sub_1401D7E90, fg55_sub_1401D7E90(), &gc55_sub_1401D7E90, &gd55_sub_1401D7E90); }
extern void* fg55_sub_1401D7ED0(); extern void fr55_sub_1401D7ED0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7ED0, gb55_sub_1401D7ED0, gc55_sub_1401D7ED0, gd55_sub_1401D7ED0;
void sub_1401D7ED0() { fr55_sub_1401D7ED0(&ga55_sub_1401D7ED0, &gb55_sub_1401D7ED0, fg55_sub_1401D7ED0(), &gc55_sub_1401D7ED0, &gd55_sub_1401D7ED0); }
extern void* fg55_sub_1401D7F10(); extern void fr55_sub_1401D7F10(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7F10, gb55_sub_1401D7F10, gc55_sub_1401D7F10, gd55_sub_1401D7F10;
void sub_1401D7F10() { fr55_sub_1401D7F10(&ga55_sub_1401D7F10, &gb55_sub_1401D7F10, fg55_sub_1401D7F10(), &gc55_sub_1401D7F10, &gd55_sub_1401D7F10); }
extern void* fg55_sub_1401D7F50(); extern void fr55_sub_1401D7F50(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7F50, gb55_sub_1401D7F50, gc55_sub_1401D7F50, gd55_sub_1401D7F50;
void sub_1401D7F50() { fr55_sub_1401D7F50(&ga55_sub_1401D7F50, &gb55_sub_1401D7F50, fg55_sub_1401D7F50(), &gc55_sub_1401D7F50, &gd55_sub_1401D7F50); }
extern void* fg55_sub_1401D7F90(); extern void fr55_sub_1401D7F90(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7F90, gb55_sub_1401D7F90, gc55_sub_1401D7F90, gd55_sub_1401D7F90;
void sub_1401D7F90() { fr55_sub_1401D7F90(&ga55_sub_1401D7F90, &gb55_sub_1401D7F90, fg55_sub_1401D7F90(), &gc55_sub_1401D7F90, &gd55_sub_1401D7F90); }
extern void* fg55_sub_1401D7FD0(); extern void fr55_sub_1401D7FD0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D7FD0, gb55_sub_1401D7FD0, gc55_sub_1401D7FD0, gd55_sub_1401D7FD0;
void sub_1401D7FD0() { fr55_sub_1401D7FD0(&ga55_sub_1401D7FD0, &gb55_sub_1401D7FD0, fg55_sub_1401D7FD0(), &gc55_sub_1401D7FD0, &gd55_sub_1401D7FD0); }
extern void* fg55_sub_1401D8010(); extern void fr55_sub_1401D8010(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8010, gb55_sub_1401D8010, gc55_sub_1401D8010, gd55_sub_1401D8010;
void sub_1401D8010() { fr55_sub_1401D8010(&ga55_sub_1401D8010, &gb55_sub_1401D8010, fg55_sub_1401D8010(), &gc55_sub_1401D8010, &gd55_sub_1401D8010); }
extern void* fg55_sub_1401D8050(); extern void fr55_sub_1401D8050(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8050, gb55_sub_1401D8050, gc55_sub_1401D8050, gd55_sub_1401D8050;
void sub_1401D8050() { fr55_sub_1401D8050(&ga55_sub_1401D8050, &gb55_sub_1401D8050, fg55_sub_1401D8050(), &gc55_sub_1401D8050, &gd55_sub_1401D8050); }
extern void* fg55_sub_1401D8090(); extern void fr55_sub_1401D8090(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8090, gb55_sub_1401D8090, gc55_sub_1401D8090, gd55_sub_1401D8090;
void sub_1401D8090() { fr55_sub_1401D8090(&ga55_sub_1401D8090, &gb55_sub_1401D8090, fg55_sub_1401D8090(), &gc55_sub_1401D8090, &gd55_sub_1401D8090); }
extern void* fg55_sub_1401D80D0(); extern void fr55_sub_1401D80D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D80D0, gb55_sub_1401D80D0, gc55_sub_1401D80D0, gd55_sub_1401D80D0;
void sub_1401D80D0() { fr55_sub_1401D80D0(&ga55_sub_1401D80D0, &gb55_sub_1401D80D0, fg55_sub_1401D80D0(), &gc55_sub_1401D80D0, &gd55_sub_1401D80D0); }
extern void* fg55_sub_1401D8110(); extern void fr55_sub_1401D8110(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8110, gb55_sub_1401D8110, gc55_sub_1401D8110, gd55_sub_1401D8110;
void sub_1401D8110() { fr55_sub_1401D8110(&ga55_sub_1401D8110, &gb55_sub_1401D8110, fg55_sub_1401D8110(), &gc55_sub_1401D8110, &gd55_sub_1401D8110); }
extern void* fg55_sub_1401D8150(); extern void fr55_sub_1401D8150(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8150, gb55_sub_1401D8150, gc55_sub_1401D8150, gd55_sub_1401D8150;
void sub_1401D8150() { fr55_sub_1401D8150(&ga55_sub_1401D8150, &gb55_sub_1401D8150, fg55_sub_1401D8150(), &gc55_sub_1401D8150, &gd55_sub_1401D8150); }
extern void* fg55_sub_1401D8190(); extern void fr55_sub_1401D8190(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8190, gb55_sub_1401D8190, gc55_sub_1401D8190, gd55_sub_1401D8190;
void sub_1401D8190() { fr55_sub_1401D8190(&ga55_sub_1401D8190, &gb55_sub_1401D8190, fg55_sub_1401D8190(), &gc55_sub_1401D8190, &gd55_sub_1401D8190); }
extern void* fg55_sub_1401D81D0(); extern void fr55_sub_1401D81D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D81D0, gb55_sub_1401D81D0, gc55_sub_1401D81D0, gd55_sub_1401D81D0;
void sub_1401D81D0() { fr55_sub_1401D81D0(&ga55_sub_1401D81D0, &gb55_sub_1401D81D0, fg55_sub_1401D81D0(), &gc55_sub_1401D81D0, &gd55_sub_1401D81D0); }
extern void* fg55_sub_1401D8210(); extern void fr55_sub_1401D8210(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8210, gb55_sub_1401D8210, gc55_sub_1401D8210, gd55_sub_1401D8210;
void sub_1401D8210() { fr55_sub_1401D8210(&ga55_sub_1401D8210, &gb55_sub_1401D8210, fg55_sub_1401D8210(), &gc55_sub_1401D8210, &gd55_sub_1401D8210); }
extern void* fg55_sub_1401D8250(); extern void fr55_sub_1401D8250(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8250, gb55_sub_1401D8250, gc55_sub_1401D8250, gd55_sub_1401D8250;
void sub_1401D8250() { fr55_sub_1401D8250(&ga55_sub_1401D8250, &gb55_sub_1401D8250, fg55_sub_1401D8250(), &gc55_sub_1401D8250, &gd55_sub_1401D8250); }
extern void* fg55_sub_1401D8290(); extern void fr55_sub_1401D8290(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8290, gb55_sub_1401D8290, gc55_sub_1401D8290, gd55_sub_1401D8290;
void sub_1401D8290() { fr55_sub_1401D8290(&ga55_sub_1401D8290, &gb55_sub_1401D8290, fg55_sub_1401D8290(), &gc55_sub_1401D8290, &gd55_sub_1401D8290); }
extern void* fg55_sub_1401D82D0(); extern void fr55_sub_1401D82D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D82D0, gb55_sub_1401D82D0, gc55_sub_1401D82D0, gd55_sub_1401D82D0;
void sub_1401D82D0() { fr55_sub_1401D82D0(&ga55_sub_1401D82D0, &gb55_sub_1401D82D0, fg55_sub_1401D82D0(), &gc55_sub_1401D82D0, &gd55_sub_1401D82D0); }
extern void* fg55_sub_1401D8310(); extern void fr55_sub_1401D8310(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8310, gb55_sub_1401D8310, gc55_sub_1401D8310, gd55_sub_1401D8310;
void sub_1401D8310() { fr55_sub_1401D8310(&ga55_sub_1401D8310, &gb55_sub_1401D8310, fg55_sub_1401D8310(), &gc55_sub_1401D8310, &gd55_sub_1401D8310); }
extern void* fg55_sub_1401D8350(); extern void fr55_sub_1401D8350(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8350, gb55_sub_1401D8350, gc55_sub_1401D8350, gd55_sub_1401D8350;
void sub_1401D8350() { fr55_sub_1401D8350(&ga55_sub_1401D8350, &gb55_sub_1401D8350, fg55_sub_1401D8350(), &gc55_sub_1401D8350, &gd55_sub_1401D8350); }
extern void* fg55_sub_1401D8390(); extern void fr55_sub_1401D8390(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8390, gb55_sub_1401D8390, gc55_sub_1401D8390, gd55_sub_1401D8390;
void sub_1401D8390() { fr55_sub_1401D8390(&ga55_sub_1401D8390, &gb55_sub_1401D8390, fg55_sub_1401D8390(), &gc55_sub_1401D8390, &gd55_sub_1401D8390); }
extern void* fg55_sub_1401D83D0(); extern void fr55_sub_1401D83D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D83D0, gb55_sub_1401D83D0, gc55_sub_1401D83D0, gd55_sub_1401D83D0;
void sub_1401D83D0() { fr55_sub_1401D83D0(&ga55_sub_1401D83D0, &gb55_sub_1401D83D0, fg55_sub_1401D83D0(), &gc55_sub_1401D83D0, &gd55_sub_1401D83D0); }
extern void* fg55_sub_1401D8410(); extern void fr55_sub_1401D8410(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8410, gb55_sub_1401D8410, gc55_sub_1401D8410, gd55_sub_1401D8410;
void sub_1401D8410() { fr55_sub_1401D8410(&ga55_sub_1401D8410, &gb55_sub_1401D8410, fg55_sub_1401D8410(), &gc55_sub_1401D8410, &gd55_sub_1401D8410); }
extern void* fg55_sub_1401D8450(); extern void fr55_sub_1401D8450(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8450, gb55_sub_1401D8450, gc55_sub_1401D8450, gd55_sub_1401D8450;
void sub_1401D8450() { fr55_sub_1401D8450(&ga55_sub_1401D8450, &gb55_sub_1401D8450, fg55_sub_1401D8450(), &gc55_sub_1401D8450, &gd55_sub_1401D8450); }
extern void* fg55_sub_1401D8490(); extern void fr55_sub_1401D8490(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8490, gb55_sub_1401D8490, gc55_sub_1401D8490, gd55_sub_1401D8490;
void sub_1401D8490() { fr55_sub_1401D8490(&ga55_sub_1401D8490, &gb55_sub_1401D8490, fg55_sub_1401D8490(), &gc55_sub_1401D8490, &gd55_sub_1401D8490); }
extern void* fg55_sub_1401D84D0(); extern void fr55_sub_1401D84D0(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D84D0, gb55_sub_1401D84D0, gc55_sub_1401D84D0, gd55_sub_1401D84D0;
void sub_1401D84D0() { fr55_sub_1401D84D0(&ga55_sub_1401D84D0, &gb55_sub_1401D84D0, fg55_sub_1401D84D0(), &gc55_sub_1401D84D0, &gd55_sub_1401D84D0); }
extern void* fg55_sub_1401D8510(); extern void fr55_sub_1401D8510(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8510, gb55_sub_1401D8510, gc55_sub_1401D8510, gd55_sub_1401D8510;
void sub_1401D8510() { fr55_sub_1401D8510(&ga55_sub_1401D8510, &gb55_sub_1401D8510, fg55_sub_1401D8510(), &gc55_sub_1401D8510, &gd55_sub_1401D8510); }
extern void* fg55_sub_1401D8550(); extern void fr55_sub_1401D8550(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8550, gb55_sub_1401D8550, gc55_sub_1401D8550, gd55_sub_1401D8550;
void sub_1401D8550() { fr55_sub_1401D8550(&ga55_sub_1401D8550, &gb55_sub_1401D8550, fg55_sub_1401D8550(), &gc55_sub_1401D8550, &gd55_sub_1401D8550); }
extern void* fg55_sub_1401D8590(); extern void fr55_sub_1401D8590(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D8590, gb55_sub_1401D8590, gc55_sub_1401D8590, gd55_sub_1401D8590;
void sub_1401D8590() { fr55_sub_1401D8590(&ga55_sub_1401D8590, &gb55_sub_1401D8590, fg55_sub_1401D8590(), &gc55_sub_1401D8590, &gd55_sub_1401D8590); }
extern void* fg55_sub_1401D9D30(); extern void fr55_sub_1401D9D30(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D9D30, gb55_sub_1401D9D30, gc55_sub_1401D9D30, gd55_sub_1401D9D30;
void sub_1401D9D30() { fr55_sub_1401D9D30(&ga55_sub_1401D9D30, &gb55_sub_1401D9D30, fg55_sub_1401D9D30(), &gc55_sub_1401D9D30, &gd55_sub_1401D9D30); }
extern void* fg55_sub_1401D9D70(); extern void fr55_sub_1401D9D70(void*, void*, void*, void*, void*); extern u8 ga55_sub_1401D9D70, gb55_sub_1401D9D70, gc55_sub_1401D9D70, gd55_sub_1401D9D70;
void sub_1401D9D70() { fr55_sub_1401D9D70(&ga55_sub_1401D9D70, &gb55_sub_1401D9D70, fg55_sub_1401D9D70(), &gc55_sub_1401D9D70, &gd55_sub_1401D9D70); }
extern void f16_sub_140253040();
bool sub_140253040() { f16_sub_140253040(); return true; }
extern u8 gt1_sub_1403F3D90, gt2_sub_1403F3D90; extern void wf_sub_1403F3D90(void*, u8*, i32, u64);
void sub_1403F3D90(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1403F3D90(v->arr[i], &gt1_sub_1403F3D90, -6, 0); } wf_sub_1403F3D90(v->arr, &gt2_sub_1403F3D90, -6, 0); }
extern u8 gt1_sub_14040B7E0, gt2_sub_14040B7E0; extern void wf_sub_14040B7E0(void*, u8*, i32, u64);
void sub_14040B7E0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14040B7E0(v->arr[i], &gt1_sub_14040B7E0, -6, 0); } wf_sub_14040B7E0(v->arr, &gt2_sub_14040B7E0, -6, 0); }
extern u8 gt1_sub_14040B850, gt2_sub_14040B850; extern void wf_sub_14040B850(void*, u8*, i32, u64);
void sub_14040B850(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14040B850(v->arr[i], &gt1_sub_14040B850, -6, 0); } wf_sub_14040B850(v->arr, &gt2_sub_14040B850, -6, 0); }
extern u8 gt1_sub_140427330, gt2_sub_140427330; extern void wf_sub_140427330(void*, u8*, i32, u64);
void sub_140427330(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140427330(v->arr[i], &gt1_sub_140427330, -6, 0); } wf_sub_140427330(v->arr, &gt2_sub_140427330, -6, 0); }
extern u8 gt1_sub_1404273A0, gt2_sub_1404273A0; extern void wf_sub_1404273A0(void*, u8*, i32, u64);
void sub_1404273A0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404273A0(v->arr[i], &gt1_sub_1404273A0, -6, 0); } wf_sub_1404273A0(v->arr, &gt2_sub_1404273A0, -6, 0); }
extern u8 gt1_sub_1404274E0, gt2_sub_1404274E0; extern void wf_sub_1404274E0(void*, u8*, i32, u64);
void sub_1404274E0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404274E0(v->arr[i], &gt1_sub_1404274E0, -6, 0); } wf_sub_1404274E0(v->arr, &gt2_sub_1404274E0, -6, 0); }
extern u8 gt1_sub_140463620, gt2_sub_140463620; extern void wf_sub_140463620(void*, u8*, i32, u64);
void sub_140463620(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463620(v->arr[i], &gt1_sub_140463620, -6, 0); } wf_sub_140463620(v->arr, &gt2_sub_140463620, -6, 0); }
extern u8 gt1_sub_140463690, gt2_sub_140463690; extern void wf_sub_140463690(void*, u8*, i32, u64);
void sub_140463690(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463690(v->arr[i], &gt1_sub_140463690, -6, 0); } wf_sub_140463690(v->arr, &gt2_sub_140463690, -6, 0); }
extern u8 gt1_sub_140463700, gt2_sub_140463700; extern void wf_sub_140463700(void*, u8*, i32, u64);
void sub_140463700(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463700(v->arr[i], &gt1_sub_140463700, -6, 0); } wf_sub_140463700(v->arr, &gt2_sub_140463700, -6, 0); }
extern u8 gt1_sub_140463810, gt2_sub_140463810; extern void wf_sub_140463810(void*, u8*, i32, u64);
void sub_140463810(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463810(v->arr[i], &gt1_sub_140463810, -6, 0); } wf_sub_140463810(v->arr, &gt2_sub_140463810, -6, 0); }
extern u8 gt1_sub_140463880, gt2_sub_140463880; extern void wf_sub_140463880(void*, u8*, i32, u64);
void sub_140463880(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463880(v->arr[i], &gt1_sub_140463880, -6, 0); } wf_sub_140463880(v->arr, &gt2_sub_140463880, -6, 0); }
extern u8 gt1_sub_1404638F0, gt2_sub_1404638F0; extern void wf_sub_1404638F0(void*, u8*, i32, u64);
void sub_1404638F0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404638F0(v->arr[i], &gt1_sub_1404638F0, -6, 0); } wf_sub_1404638F0(v->arr, &gt2_sub_1404638F0, -6, 0); }
extern u8 gt1_sub_140463960, gt2_sub_140463960; extern void wf_sub_140463960(void*, u8*, i32, u64);
void sub_140463960(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140463960(v->arr[i], &gt1_sub_140463960, -6, 0); } wf_sub_140463960(v->arr, &gt2_sub_140463960, -6, 0); }
extern u8 gt1_sub_1404639D0, gt2_sub_1404639D0; extern void wf_sub_1404639D0(void*, u8*, i32, u64);
void sub_1404639D0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404639D0(v->arr[i], &gt1_sub_1404639D0, -6, 0); } wf_sub_1404639D0(v->arr, &gt2_sub_1404639D0, -6, 0); }
extern u8 gt1_sub_140466D30, gt2_sub_140466D30; extern void wf_sub_140466D30(void*, u8*, i32, u64);
void sub_140466D30(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140466D30(v->arr[i], &gt1_sub_140466D30, -6, 0); } wf_sub_140466D30(v->arr, &gt2_sub_140466D30, -6, 0); }
extern u8 gt1_sub_14046A390, gt2_sub_14046A390; extern void wf_sub_14046A390(void*, u8*, i32, u64);
void sub_14046A390(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14046A390(v->arr[i], &gt1_sub_14046A390, -6, 0); } wf_sub_14046A390(v->arr, &gt2_sub_14046A390, -6, 0); }
extern u8 gt1_sub_14046A400, gt2_sub_14046A400; extern void wf_sub_14046A400(void*, u8*, i32, u64);
void sub_14046A400(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14046A400(v->arr[i], &gt1_sub_14046A400, -6, 0); } wf_sub_14046A400(v->arr, &gt2_sub_14046A400, -6, 0); }
extern u8 gt1_sub_14047E590, gt2_sub_14047E590; extern void wf_sub_14047E590(void*, u8*, i32, u64);
void sub_14047E590(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14047E590(v->arr[i], &gt1_sub_14047E590, -6, 0); } wf_sub_14047E590(v->arr, &gt2_sub_14047E590, -6, 0); }
extern void f16_sub_140502268();
bool sub_140502268() { f16_sub_140502268(); return true; }
extern void f16_sub_140552C0C();
bool sub_140552C0C() { f16_sub_140552C0C(); return true; }
extern void f16_sub_140552DE4();
bool sub_140552DE4() { f16_sub_140552DE4(); return true; }
extern void f16_sub_140552E2C();
bool sub_140552E2C() { f16_sub_140552E2C(); return true; }
extern u8 gt1_sub_14061BBA0, gt2_sub_14061BBA0; extern void wf_sub_14061BBA0(void*, u8*, i32, u64);
void sub_14061BBA0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_14061BBA0(v->arr[i], &gt1_sub_14061BBA0, -6, 0); } wf_sub_14061BBA0(v->arr, &gt2_sub_14061BBA0, -6, 0); }
extern void f16_sub_140AA7CC0();
bool sub_140AA7CC0() { f16_sub_140AA7CC0(); return true; }
extern void f16_sub_140AA7F20();
bool sub_140AA7F20() { f16_sub_140AA7F20(); return true; }
extern void f16_sub_140B23D20();
bool sub_140B23D20() { f16_sub_140B23D20(); return true; }
extern void f16_sub_140B92730();
bool sub_140B92730() { f16_sub_140B92730(); return true; }
extern void f16_sub_140B93C30();
bool sub_140B93C30() { f16_sub_140B93C30(); return true; }
extern void f16_sub_140B942C0();
bool sub_140B942C0() { f16_sub_140B942C0(); return true; }
extern void f16_sub_140BE3CB0();
bool sub_140BE3CB0() { f16_sub_140BE3CB0(); return true; }
extern void f16_sub_140BE3DF0();
bool sub_140BE3DF0() { f16_sub_140BE3DF0(); return true; }
extern void f16_sub_140BE42B0();
bool sub_140BE42B0() { f16_sub_140BE42B0(); return true; }
extern void f16_sub_140BE45E0();
bool sub_140BE45E0() { f16_sub_140BE45E0(); return true; }
extern void f16_sub_140BE45F0();
bool sub_140BE45F0() { f16_sub_140BE45F0(); return true; }
extern void f16_sub_140BE4CD0();
bool sub_140BE4CD0() { f16_sub_140BE4CD0(); return true; }
extern void f16_sub_140C711F0();
bool sub_140C711F0() { f16_sub_140C711F0(); return true; }
extern void f16_sub_140C712D0();
bool sub_140C712D0() { f16_sub_140C712D0(); return true; }
extern u8* f27_sub_141047950();
void sub_141047950(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047950() + 0x3d90) = v; }
extern u8* f27_sub_141047970();
void sub_141047970(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047970() + 0x3d98) = v; }
extern u8* f27_sub_141047990();
void sub_141047990(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047990() + 0x3da0) = v; }
extern u8* f27_sub_1410479B0();
void sub_1410479B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410479B0() + 0x5758) = v; }
extern u8* f27_sub_1410479D0();
void sub_1410479D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410479D0() + 0x8f28) = v; }
extern u8* f27_sub_1410479F0();
void sub_1410479F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410479F0() + 0x8f30) = v; }
extern u8* f27_sub_141047A10();
void sub_141047A10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047A10() + 0xb540) = v; }
extern u8* f27_sub_141047A30();
void sub_141047A30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047A30() + 0xb548) = v; }
using F44_sub_141047BC0 = void(*)(u64, void*); extern u8* fg44_sub_141047BC0();
void sub_141047BC0() { auto f = *reinterpret_cast<F44_sub_141047BC0*>(fg44_sub_141047BC0() + 0x3da0); if (f) { u64 out; f(0x3bb9de28fd023f3eULL, &out); } }
using F44_sub_141047C40 = void(*)(u64, void*); extern u8* fg44_sub_141047C40();
void sub_141047C40() { auto f = *reinterpret_cast<F44_sub_141047C40*>(fg44_sub_141047C40() + 0x8f28); if (f) { u64 out; f(0xbb40002b740b6a9dULL, &out); } }
extern u8* f27_sub_141047E40();
void sub_141047E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047E40() + 0x178) = v; }
extern u8* f27_sub_141047E60();
void sub_141047E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047E60() + 0x298) = v; }
extern u8* f27_sub_141047E80();
void sub_141047E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047E80() + 0x3b8) = v; }
extern u8* f27_sub_141047EA0();
void sub_141047EA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047EA0() + 0x7018) = v; }
extern u8* f27_sub_141047EC0();
void sub_141047EC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141047EC0() + 0x15150) = v; }
using F44_sub_141047FE0 = void(*)(u64, void*); extern u8* fg44_sub_141047FE0();
void sub_141047FE0() { auto f = *reinterpret_cast<F44_sub_141047FE0*>(fg44_sub_141047FE0() + 0x7018); if (f) { u64 out; f(0xa9e37f30999c201bULL, &out); } }
extern u8* f27_sub_141048720();
void sub_141048720(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048720() + 0x3e0) = v; }
extern u8* f27_sub_141048740();
void sub_141048740(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048740() + 0x3e8) = v; }
extern u8* f27_sub_141048760();
void sub_141048760(u64 v) { *reinterpret_cast<u64*>(f27_sub_141048760() + 0x8f68) = v; }
using F44_sub_141048A20 = void(*)(u64, void*); extern u8* fg44_sub_141048A20();
void sub_141048A20() { auto f = *reinterpret_cast<F44_sub_141048A20*>(fg44_sub_141048A20() + 0x650); if (f) { u64 out; f(0xddc6576a39b99eb0ULL, &out); } }
using F44_sub_141048A50 = void(*)(u64, void*); extern u8* fg44_sub_141048A50();
void sub_141048A50() { auto f = *reinterpret_cast<F44_sub_141048A50*>(fg44_sub_141048A50() + 0x658); if (f) { u64 out; f(0x59e47598c30db26dULL, &out); } }
using F44_sub_141048AD0 = void(*)(u64, void*); extern u8* fg44_sub_141048AD0();
void sub_141048AD0() { auto f = *reinterpret_cast<F44_sub_141048AD0*>(fg44_sub_141048AD0() + 0x668); if (f) { u64 out; f(0x55a1d416bfe43792ULL, &out); } }
using F44_sub_141048B00 = void(*)(u64, void*); extern u8* fg44_sub_141048B00();
void sub_141048B00() { auto f = *reinterpret_cast<F44_sub_141048B00*>(fg44_sub_141048B00() + 0x670); if (f) { u64 out; f(0x57eda671ec03c1f5ULL, &out); } }
using F44_sub_141048B30 = void(*)(u64, void*); extern u8* fg44_sub_141048B30();
void sub_141048B30() { auto f = *reinterpret_cast<F44_sub_141048B30*>(fg44_sub_141048B30() + 0x678); if (f) { u64 out; f(0x4b0870407bb7aff9ULL, &out); } }
using F44_sub_141048EA0 = void(*)(u64, void*); extern u8* fg44_sub_141048EA0();
void sub_141048EA0() { auto f = *reinterpret_cast<F44_sub_141048EA0*>(fg44_sub_141048EA0() + 0x3f0); if (f) { u64 out; f(0xb92a793413d59409ULL, &out); } }
extern u8* f27_sub_1410492B0();
void sub_1410492B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410492B0() + 0x8e0) = v; }
extern u8* f27_sub_1410494B0();
void sub_1410494B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410494B0() + 0x958) = v; }
extern u8* f27_sub_1410494D0();
void sub_1410494D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410494D0() + 0x960) = v; }
extern u8* f27_sub_1410494F0();
void sub_1410494F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410494F0() + 0x968) = v; }
extern u8* f27_sub_141049510();
void sub_141049510(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049510() + 0x970) = v; }
extern u8* f27_sub_141049530();
void sub_141049530(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049530() + 0x978) = v; }
extern u8* f27_sub_141049550();
void sub_141049550(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049550() + 0x980) = v; }
extern u8* f27_sub_141049570();
void sub_141049570(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049570() + 0x988) = v; }
extern u8* f27_sub_141049590();
void sub_141049590(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049590() + 0x990) = v; }
extern u8* f27_sub_1410495B0();
void sub_1410495B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410495B0() + 0x6d28) = v; }
using F44_sub_1410495D0 = void(*)(u64, void*); extern u8* fg44_sub_1410495D0();
void sub_1410495D0() { auto f = *reinterpret_cast<F44_sub_1410495D0*>(fg44_sub_1410495D0() + 0x948); if (f) { u64 out; f(0xe9d6eb3617cbb806ULL, &out); } }
using F44_sub_141049600 = void(*)(u64, void*); extern u8* fg44_sub_141049600();
void sub_141049600() { auto f = *reinterpret_cast<F44_sub_141049600*>(fg44_sub_141049600() + 0x950); if (f) { u64 out; f(0xd37d277f66f15992ULL, &out); } }
using F44_sub_141049630 = void(*)(u64, void*); extern u8* fg44_sub_141049630();
void sub_141049630() { auto f = *reinterpret_cast<F44_sub_141049630*>(fg44_sub_141049630() + 0x958); if (f) { u64 out; f(0xfac94a69639b4573ULL, &out); } }
using F44_sub_141049660 = void(*)(u64, void*); extern u8* fg44_sub_141049660();
void sub_141049660() { auto f = *reinterpret_cast<F44_sub_141049660*>(fg44_sub_141049660() + 0x960); if (f) { u64 out; f(0x29230f5883c3297ULL, &out); } }
using F44_sub_141049690 = void(*)(u64, void*); extern u8* fg44_sub_141049690();
void sub_141049690() { auto f = *reinterpret_cast<F44_sub_141049690*>(fg44_sub_141049690() + 0x968); if (f) { u64 out; f(0x6affb2935899acbfULL, &out); } }
using F44_sub_1410496C0 = void(*)(u64, void*); extern u8* fg44_sub_1410496C0();
void sub_1410496C0() { auto f = *reinterpret_cast<F44_sub_1410496C0*>(fg44_sub_1410496C0() + 0x970); if (f) { u64 out; f(0x82e4a1e685183e65ULL, &out); } }
using F44_sub_1410496F0 = void(*)(u64, void*); extern u8* fg44_sub_1410496F0();
void sub_1410496F0() { auto f = *reinterpret_cast<F44_sub_1410496F0*>(fg44_sub_1410496F0() + 0x978); if (f) { u64 out; f(0x8475ba835907d543ULL, &out); } }
using F44_sub_1410497D0 = void(*)(u64, void*); extern u8* fg44_sub_1410497D0();
void sub_1410497D0() { auto f = *reinterpret_cast<F44_sub_1410497D0*>(fg44_sub_1410497D0() + 0x990); if (f) { u64 out; f(0xb777893d45377afeULL, &out); } }
extern u8* f27_sub_141049850();
void sub_141049850(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049850() + 0xb28) = v; }
extern u8* f27_sub_141049870();
void sub_141049870(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049870() + 0xb30) = v; }
extern u8* f27_sub_141049890();
void sub_141049890(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049890() + 0x7f00) = v; }
extern u8* f27_sub_1410498B0();
void sub_1410498B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410498B0() + 0x7f08) = v; }
using F44_sub_141049920 = void(*)(u64, void*); extern u8* fg44_sub_141049920();
void sub_141049920() { auto f = *reinterpret_cast<F44_sub_141049920*>(fg44_sub_141049920() + 0xb28); if (f) { u64 out; f(0xe9af2a4512766dcaULL, &out); } }
using F44_sub_141049950 = void(*)(u64, void*); extern u8* fg44_sub_141049950();
void sub_141049950() { auto f = *reinterpret_cast<F44_sub_141049950*>(fg44_sub_141049950() + 0xb30); if (f) { u64 out; f(0x9798de419e49cc38ULL, &out); } }
extern u8* f27_sub_141049A00();
void sub_141049A00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049A00() + 0x7030) = v; }
extern u8* f27_sub_141049A20();
void sub_141049A20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049A20() + 0x7038) = v; }
extern u8* f27_sub_141049A40();
void sub_141049A40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049A40() + 0x7040) = v; }
extern u8* f27_sub_141049A60();
void sub_141049A60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049A60() + 0x7048) = v; }
extern u8* f27_sub_141049A80();
void sub_141049A80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049A80() + 0x7050) = v; }
extern u8* f27_sub_141049AA0();
void sub_141049AA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049AA0() + 0x7058) = v; }
extern u8* f27_sub_141049AC0();
void sub_141049AC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049AC0() + 0x7060) = v; }
extern u8* f27_sub_141049AE0();
void sub_141049AE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049AE0() + 0x7068) = v; }
extern u8* f27_sub_141049B00();
void sub_141049B00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049B00() + 0x7070) = v; }
extern u8* f27_sub_141049B20();
void sub_141049B20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049B20() + 0x7078) = v; }
extern u8* f27_sub_141049B40();
void sub_141049B40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049B40() + 0x7080) = v; }
extern u8* f27_sub_141049B60();
void sub_141049B60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049B60() + 0x7088) = v; }
extern u8* f27_sub_141049B80();
void sub_141049B80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049B80() + 0x7090) = v; }
extern u8* f27_sub_141049BA0();
void sub_141049BA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049BA0() + 0x7098) = v; }
extern u8* f27_sub_141049BC0();
void sub_141049BC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049BC0() + 0x70a0) = v; }
extern u8* f27_sub_141049BE0();
void sub_141049BE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049BE0() + 0x70a8) = v; }
extern u8* f27_sub_141049C00();
void sub_141049C00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049C00() + 0x70b0) = v; }
extern u8* f27_sub_141049C20();
void sub_141049C20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049C20() + 0x70b8) = v; }
extern u8* f27_sub_141049C40();
void sub_141049C40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049C40() + 0x70c0) = v; }
extern u8* f27_sub_141049C60();
void sub_141049C60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049C60() + 0x70c8) = v; }
extern u8* f27_sub_141049C80();
void sub_141049C80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049C80() + 0x70d0) = v; }
extern u8* f27_sub_141049CA0();
void sub_141049CA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049CA0() + 0x70d8) = v; }
extern u8* f27_sub_141049D00();
void sub_141049D00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049D00() + 0x70f0) = v; }
extern u8* f27_sub_141049D20();
void sub_141049D20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141049D20() + 0x70f8) = v; }
using F44_sub_141049DB0 = void(*)(u64, void*); extern u8* fg44_sub_141049DB0();
void sub_141049DB0() { auto f = *reinterpret_cast<F44_sub_141049DB0*>(fg44_sub_141049DB0() + 0x7038); if (f) { u64 out; f(0xb161c4bd974e3ed5ULL, &out); } }
using F44_sub_141049F90 = void(*)(u64, void*); extern u8* fg44_sub_141049F90();
void sub_141049F90() { auto f = *reinterpret_cast<F44_sub_141049F90*>(fg44_sub_141049F90() + 0x7060); if (f) { u64 out; f(0xcd6a7ede45f2a30fULL, &out); } }
using F44_sub_14104A160 = void(*)(u64, void*); extern u8* fg44_sub_14104A160();
void sub_14104A160() { auto f = *reinterpret_cast<F44_sub_14104A160*>(fg44_sub_14104A160() + 0x7088); if (f) { u64 out; f(0x67cd774a6e64b117ULL, &out); } }
using F44_sub_14104A190 = void(*)(u64, void*); extern u8* fg44_sub_14104A190();
void sub_14104A190() { auto f = *reinterpret_cast<F44_sub_14104A190*>(fg44_sub_14104A190() + 0x7090); if (f) { u64 out; f(0xed734e1b661728feULL, &out); } }
using F44_sub_14104A1C0 = void(*)(u64, void*); extern u8* fg44_sub_14104A1C0();
void sub_14104A1C0() { auto f = *reinterpret_cast<F44_sub_14104A1C0*>(fg44_sub_14104A1C0() + 0x7098); if (f) { u64 out; f(0x74a75cb2f15fc35dULL, &out); } }
using F44_sub_14104A3A0 = void(*)(u64, void*); extern u8* fg44_sub_14104A3A0();
void sub_14104A3A0() { auto f = *reinterpret_cast<F44_sub_14104A3A0*>(fg44_sub_14104A3A0() + 0x70c8); if (f) { u64 out; f(0x2088949e68c8d05dULL, &out); } }
using F44_sub_14104A420 = void(*)(u64, void*); extern u8* fg44_sub_14104A420();
void sub_14104A420() { auto f = *reinterpret_cast<F44_sub_14104A420*>(fg44_sub_14104A420() + 0x70d8); if (f) { u64 out; f(0xdb124bc3317cffdaULL, &out); } }
using F44_sub_14104A450 = void(*)(u64, void*); extern u8* fg44_sub_14104A450();
void sub_14104A450() { auto f = *reinterpret_cast<F44_sub_14104A450*>(fg44_sub_14104A450() + 0x70e0); if (f) { u64 out; f(0x58cd46e0b6789b7ULL, &out); } }
using F44_sub_14104A480 = void(*)(u64, void*); extern u8* fg44_sub_14104A480();
void sub_14104A480() { auto f = *reinterpret_cast<F44_sub_14104A480*>(fg44_sub_14104A480() + 0x70e8); if (f) { u64 out; f(0x9e6e7cdd1b248e01ULL, &out); } }
using F44_sub_14104A4B0 = void(*)(u64, void*); extern u8* fg44_sub_14104A4B0();
void sub_14104A4B0() { auto f = *reinterpret_cast<F44_sub_14104A4B0*>(fg44_sub_14104A4B0() + 0x70f0); if (f) { u64 out; f(0x7345a76e01851deaULL, &out); } }
using F44_sub_14104A730 = void(*)(u64, void*); extern u8* fg44_sub_14104A730();
void sub_14104A730() { auto f = *reinterpret_cast<F44_sub_14104A730*>(fg44_sub_14104A730() + 0xb90); if (f) { u64 out; f(0x3c67e995f4137566ULL, &out); } }
using F44_sub_14104A790 = void(*)(u64, void*); extern u8* fg44_sub_14104A790();
void sub_14104A790() { auto f = *reinterpret_cast<F44_sub_14104A790*>(fg44_sub_14104A790() + 0xba0); if (f) { u64 out; f(0xd12d395fdabcd3a9ULL, &out); } }
using F44_sub_14104A820 = void(*)(u64, void*); extern u8* fg44_sub_14104A820();
void sub_14104A820() { auto f = *reinterpret_cast<F44_sub_14104A820*>(fg44_sub_14104A820() + 0xbb0); if (f) { u64 out; f(0xfca04fbc61d47e7fULL, &out); } }
extern u8* f27_sub_14104A8B0();
void sub_14104A8B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A8B0() + 0x9130) = v; }
extern u8* f27_sub_14104A8D0();
void sub_14104A8D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A8D0() + 0x9138) = v; }
extern u8* f27_sub_14104A8F0();
void sub_14104A8F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A8F0() + 0x9140) = v; }
using F44_sub_14104A960 = void(*)(u64, void*); extern u8* fg44_sub_14104A960();
void sub_14104A960() { auto f = *reinterpret_cast<F44_sub_14104A960*>(fg44_sub_14104A960() + 0x9138); if (f) { u64 out; f(0x73daa120e06d3c0cULL, &out); } }
extern u8* f27_sub_14104A9E0();
void sub_14104A9E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104A9E0() + 0x15178) = v; }
extern u8* f27_sub_14104AAE0();
void sub_14104AAE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AAE0() + 0xcb8) = v; }
extern u8* f27_sub_14104AB00();
void sub_14104AB00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AB00() + 0xcc0) = v; }
extern u8* f27_sub_14104AB20();
void sub_14104AB20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AB20() + 0xcd8) = v; }
extern u8* f27_sub_14104AB40();
void sub_14104AB40(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AB40() + 0xce0) = v; }
extern u8* f27_sub_14104AB60();
void sub_14104AB60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AB60() + 0xd08) = v; }
extern u8* f27_sub_14104AB80();
void sub_14104AB80(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AB80() + 0x3dc8) = v; }
extern u8* f27_sub_14104ABA0();
void sub_14104ABA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104ABA0() + 0x3dd0) = v; }
extern u8* f27_sub_14104ABC0();
void sub_14104ABC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104ABC0() + 0x3f58) = v; }
extern u8* f27_sub_14104ABE0();
void sub_14104ABE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104ABE0() + 0x8ec0) = v; }
extern u8* f27_sub_14104AC00();
void sub_14104AC00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AC00() + 0x8ec8) = v; }
extern u8* f27_sub_14104AC20();
void sub_14104AC20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104AC20() + 0x8f00) = v; }
using F44_sub_14104AE10 = void(*)(u64, void*); extern u8* fg44_sub_14104AE10();
void sub_14104AE10() { auto f = *reinterpret_cast<F44_sub_14104AE10*>(fg44_sub_14104AE10() + 0x3f58); if (f) { u64 out; f(0x78ef1f9ed59a1b95ULL, &out); } }
using F44_sub_14104B610 = void(*)(u64, void*); extern u8* fg44_sub_14104B610();
void sub_14104B610() { auto f = *reinterpret_cast<F44_sub_14104B610*>(fg44_sub_14104B610() + 0xd28); if (f) { u64 out; f(0x63030374b46719dbULL, &out); } }
using F44_sub_14104B6E0 = void(*)(u64, void*); extern u8* fg44_sub_14104B6E0();
void sub_14104B6E0() { auto f = *reinterpret_cast<F44_sub_14104B6E0*>(fg44_sub_14104B6E0() + 0xfa0); if (f) { u64 out; f(0x971b502540b96c2ULL, &out); } }
using F44_sub_14104B760 = void(*)(u64, void*); extern u8* fg44_sub_14104B760();
void sub_14104B760() { auto f = *reinterpret_cast<F44_sub_14104B760*>(fg44_sub_14104B760() + 0x4148); if (f) { u64 out; f(0x40996c2ad2263025ULL, &out); } }
using F44_sub_14104B790 = void(*)(u64, void*); extern u8* fg44_sub_14104B790();
void sub_14104B790() { auto f = *reinterpret_cast<F44_sub_14104B790*>(fg44_sub_14104B790() + 0x4180); if (f) { u64 out; f(0xac614466bde76110ULL, &out); } }
using F44_sub_14104B810 = void(*)(u64, void*); extern u8* fg44_sub_14104B810();
void sub_14104B810() { auto f = *reinterpret_cast<F44_sub_14104B810*>(fg44_sub_14104B810() + 0x4190); if (f) { u64 out; f(0x295344b1926539ccULL, &out); } }
using F44_sub_14104B840 = void(*)(u64, void*); extern u8* fg44_sub_14104B840();
void sub_14104B840() { auto f = *reinterpret_cast<F44_sub_14104B840*>(fg44_sub_14104B840() + 0x41f0); if (f) { u64 out; f(0xf0fde4f2df789efcULL, &out); } }
using F44_sub_14104B8D0 = void(*)(u64, void*); extern u8* fg44_sub_14104B8D0();
void sub_14104B8D0() { auto f = *reinterpret_cast<F44_sub_14104B8D0*>(fg44_sub_14104B8D0() + 0x8f78); if (f) { u64 out; f(0x8315539eebb92449ULL, &out); } }
using F44_sub_14104B950 = void(*)(u64, void*); extern u8* fg44_sub_14104B950();
void sub_14104B950() { auto f = *reinterpret_cast<F44_sub_14104B950*>(fg44_sub_14104B950() + 0xac88); if (f) { u64 out; f(0x30d7a813fe4534feULL, &out); } }
using F44_sub_14104B9B0 = void(*)(u64, void*); extern u8* fg44_sub_14104B9B0();
void sub_14104B9B0() { auto f = *reinterpret_cast<F44_sub_14104B9B0*>(fg44_sub_14104B9B0() + 0xbba0); if (f) { u64 out; f(0xb42908a4f4b4c83cULL, &out); } }
using F44_sub_14104B9E0 = void(*)(u64, void*); extern u8* fg44_sub_14104B9E0();
void sub_14104B9E0() { auto f = *reinterpret_cast<F44_sub_14104B9E0*>(fg44_sub_14104B9E0() + 0x151d0); if (f) { u64 out; f(0x2a383b76a7c2171dULL, &out); } }
extern u8* f27_sub_14104BA60();
void sub_14104BA60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BA60() + 0x7c0) = v; }
extern u8* f27_sub_14104BA80();
void sub_14104BA80(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BA80() + 0xbd0) = v; }
extern u8* f27_sub_14104BAA0();
void sub_14104BAA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BAA0() + 0xc80) = v; }
extern u8* f27_sub_14104BAC0();
void sub_14104BAC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BAC0() + 0xc88) = v; }
extern u8* f27_sub_14104BAE0();
void sub_14104BAE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BAE0() + 0xc90) = v; }
extern u8* f27_sub_14104BB00();
void sub_14104BB00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BB00() + 0xc98) = v; }
extern u8* f27_sub_14104BB20();
void sub_14104BB20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BB20() + 0xca0) = v; }
extern u8* f27_sub_14104BB40();
void sub_14104BB40(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BB40() + 0xca8) = v; }
extern u8* f27_sub_14104BB60();
void sub_14104BB60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BB60() + 0xcb0) = v; }
extern u8* f27_sub_14104BB80();
void sub_14104BB80(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BB80() + 0xd38) = v; }
extern u8* f27_sub_14104BBA0();
void sub_14104BBA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BBA0() + 0xd50) = v; }
extern u8* f27_sub_14104BBC0();
void sub_14104BBC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BBC0() + 0xd58) = v; }
extern u8* f27_sub_14104BBE0();
void sub_14104BBE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BBE0() + 0xd60) = v; }
extern u8* f27_sub_14104BC00();
void sub_14104BC00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BC00() + 0xd68) = v; }
extern u8* f27_sub_14104BC20();
void sub_14104BC20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BC20() + 0xd70) = v; }
extern u8* f27_sub_14104BC40();
void sub_14104BC40(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BC40() + 0xd78) = v; }
extern u8* f27_sub_14104BC60();
void sub_14104BC60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BC60() + 0xd80) = v; }
extern u8* f27_sub_14104BF00();
void sub_14104BF00(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BF00() + 0xe28) = v; }
extern u8* f27_sub_14104BF20();
void sub_14104BF20(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BF20() + 0xe30) = v; }
extern u8* f27_sub_14104BF40();
void sub_14104BF40(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BF40() + 0xe38) = v; }
extern u8* f27_sub_14104BF60();
void sub_14104BF60(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BF60() + 0xe48) = v; }
extern u8* f27_sub_14104BF80();
void sub_14104BF80(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BF80() + 0xe40) = v; }
extern u8* f27_sub_14104BFA0();
void sub_14104BFA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BFA0() + 0xe50) = v; }
extern u8* f27_sub_14104BFC0();
void sub_14104BFC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BFC0() + 0xe58) = v; }
extern u8* f27_sub_14104BFE0();
void sub_14104BFE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104BFE0() + 0xe60) = v; }
extern u8* f27_sub_14104C000();
void sub_14104C000(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C000() + 0xe68) = v; }
extern u8* f27_sub_14104C020();
void sub_14104C020(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C020() + 0xe70) = v; }
extern u8* f27_sub_14104C040();
void sub_14104C040(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C040() + 0xe78) = v; }
extern u8* f27_sub_14104C060();
void sub_14104C060(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C060() + 0xe80) = v; }
extern u8* f27_sub_14104C080();
void sub_14104C080(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C080() + 0xe88) = v; }
extern u8* f27_sub_14104C0A0();
void sub_14104C0A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C0A0() + 0xe90) = v; }
extern u8* f27_sub_14104C0C0();
void sub_14104C0C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C0C0() + 0xe98) = v; }
extern u8* f27_sub_14104C0E0();
void sub_14104C0E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C0E0() + 0xea0) = v; }
extern u8* f27_sub_14104C100();
void sub_14104C100(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C100() + 0xea8) = v; }
extern u8* f27_sub_14104C120();
void sub_14104C120(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C120() + 0xeb0) = v; }
extern u8* f27_sub_14104C140();
void sub_14104C140(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C140() + 0xeb8) = v; }
extern u8* f27_sub_14104C160();
void sub_14104C160(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C160() + 0xec0) = v; }
extern u8* f27_sub_14104C180();
void sub_14104C180(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C180() + 0xec8) = v; }
extern u8* f27_sub_14104C1A0();
void sub_14104C1A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C1A0() + 0xed0) = v; }
extern u8* f27_sub_14104C1C0();
void sub_14104C1C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C1C0() + 0xed8) = v; }
extern u8* f27_sub_14104C1E0();
void sub_14104C1E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C1E0() + 0xee8) = v; }
extern u8* f27_sub_14104C200();
void sub_14104C200(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C200() + 0xef0) = v; }
extern u8* f27_sub_14104C220();
void sub_14104C220(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C220() + 0xee0) = v; }
extern u8* f27_sub_14104C240();
void sub_14104C240(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C240() + 0xef8) = v; }
extern u8* f27_sub_14104C260();
void sub_14104C260(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C260() + 0xf00) = v; }
extern u8* f27_sub_14104C280();
void sub_14104C280(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C280() + 0xf08) = v; }
extern u8* f27_sub_14104C2A0();
void sub_14104C2A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C2A0() + 0xf10) = v; }
extern u8* f27_sub_14104C2C0();
void sub_14104C2C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C2C0() + 0xf18) = v; }
extern u8* f27_sub_14104C2E0();
void sub_14104C2E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C2E0() + 0xf20) = v; }
extern u8* f27_sub_14104C300();
void sub_14104C300(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C300() + 0xf28) = v; }
extern u8* f27_sub_14104C320();
void sub_14104C320(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C320() + 0xf30) = v; }
extern u8* f27_sub_14104C340();
void sub_14104C340(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C340() + 0xf38) = v; }
extern u8* f27_sub_14104C360();
void sub_14104C360(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C360() + 0xf40) = v; }
extern u8* f27_sub_14104C380();
void sub_14104C380(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C380() + 0xf48) = v; }
extern u8* f27_sub_14104C3A0();
void sub_14104C3A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C3A0() + 0xf50) = v; }
extern u8* f27_sub_14104C3C0();
void sub_14104C3C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C3C0() + 0xf58) = v; }
extern u8* f27_sub_14104C3E0();
void sub_14104C3E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C3E0() + 0xf60) = v; }
extern u8* f27_sub_14104C400();
void sub_14104C400(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C400() + 0xf68) = v; }
extern u8* f27_sub_14104C420();
void sub_14104C420(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C420() + 0xf98) = v; }
extern u8* f27_sub_14104C440();
void sub_14104C440(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C440() + 0x58a8) = v; }
extern u8* f27_sub_14104C460();
void sub_14104C460(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C460() + 0x6d48) = v; }
extern u8* f27_sub_14104C480();
void sub_14104C480(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C480() + 0x8078) = v; }
extern u8* f27_sub_14104C4A0();
void sub_14104C4A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C4A0() + 0x8ed8) = v; }
extern u8* f27_sub_14104C4C0();
void sub_14104C4C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C4C0() + 0x8ee0) = v; }
extern u8* f27_sub_14104C4E0();
void sub_14104C4E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C4E0() + 0x8ee8) = v; }
extern u8* f27_sub_14104C500();
void sub_14104C500(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C500() + 0x15158) = v; }
extern u8* f27_sub_14104C520();
void sub_14104C520(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C520() + 0x15160) = v; }
extern u8* f27_sub_14104C540();
void sub_14104C540(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C540() + 0x15168) = v; }
extern u8* f27_sub_14104C560();
void sub_14104C560(u64 v) { *reinterpret_cast<u64*>(f27_sub_14104C560() + 0x15188) = v; }
using F44_sub_14104C580 = void(*)(u64, void*); extern u8* fg44_sub_14104C580();
void sub_14104C580() { auto f = *reinterpret_cast<F44_sub_14104C580*>(fg44_sub_14104C580() + 0x7c0); if (f) { u64 out; f(0x8ca9e2e1b754e99ULL, &out); } }
using F44_sub_14104C850 = void(*)(u64, void*); extern u8* fg44_sub_14104C850();
void sub_14104C850() { auto f = *reinterpret_cast<F44_sub_14104C850*>(fg44_sub_14104C850() + 0xcb0); if (f) { u64 out; f(0x251f64c3c2f16e34ULL, &out); } }
using F44_sub_141051B90 = void(*)(u64, void*); extern u8* fg44_sub_141051B90();
void sub_141051B90() { auto f = *reinterpret_cast<F44_sub_141051B90*>(fg44_sub_141051B90() + 0xf68); if (f) { u64 out; f(0x18c858b74806b5aeULL, &out); } }
using F44_sub_141051BC0 = void(*)(u64, void*); extern u8* fg44_sub_141051BC0();
void sub_141051BC0() { auto f = *reinterpret_cast<F44_sub_141051BC0*>(fg44_sub_141051BC0() + 0xf98); if (f) { u64 out; f(0x89d6e75a1682727aULL, &out); } }
using F44_sub_141051BF0 = void(*)(u64, void*); extern u8* fg44_sub_141051BF0();
void sub_141051BF0() { auto f = *reinterpret_cast<F44_sub_141051BF0*>(fg44_sub_141051BF0() + 0x58a8); if (f) { u64 out; f(0x7f2cbca4e0d8aef1ULL, &out); } }
using F44_sub_141051C20 = void(*)(u64, void*); extern u8* fg44_sub_141051C20();
void sub_141051C20() { auto f = *reinterpret_cast<F44_sub_141051C20*>(fg44_sub_141051C20() + 0x6d48); if (f) { u64 out; f(0xd1821f852b521c9aULL, &out); } }
using F44_sub_141051F50 = void(*)(u64, void*); extern u8* fg44_sub_141051F50();
void sub_141051F50() { auto f = *reinterpret_cast<F44_sub_141051F50*>(fg44_sub_141051F50() + 0x15168); if (f) { u64 out; f(0x81a720cbc589b2a8ULL, &out); } }
using F44_sub_141051F80 = void(*)(u64, void*); extern u8* fg44_sub_141051F80();
void sub_141051F80() { auto f = *reinterpret_cast<F44_sub_141051F80*>(fg44_sub_141051F80() + 0x15188); if (f) { u64 out; f(0xa3d5a34fa3d75cf3ULL, &out); } }
extern u8* f27_sub_141051FB0();
void sub_141051FB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141051FB0() + 0xf70) = v; }
extern u8* f27_sub_141051FD0();
void sub_141051FD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141051FD0() + 0xf78) = v; }
extern u8* f27_sub_141051FF0();
void sub_141051FF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141051FF0() + 0x5728) = v; }
extern u8* f27_sub_141052010();
void sub_141052010(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052010() + 0x7158) = v; }
using F44_sub_141052080 = void(*)(u64, void*); extern u8* fg44_sub_141052080();
void sub_141052080() { auto f = *reinterpret_cast<F44_sub_141052080*>(fg44_sub_141052080() + 0xf78); if (f) { u64 out; f(0xfb15bc2ce9503e9aULL, &out); } }
using F44_sub_1410520B0 = void(*)(u64, void*); extern u8* fg44_sub_1410520B0();
void sub_1410520B0() { auto f = *reinterpret_cast<F44_sub_1410520B0*>(fg44_sub_1410520B0() + 0x5728); if (f) { u64 out; f(0xbfb1f71cbde32a65ULL, &out); } }
extern u8* f27_sub_141052130();
void sub_141052130(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052130() + 0xf88) = v; }
extern u8* f27_sub_141052150();
void sub_141052150(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052150() + 0xf90) = v; }
using F44_sub_141052170 = void(*)(u64, void*); extern u8* fg44_sub_141052170();
void sub_141052170() { auto f = *reinterpret_cast<F44_sub_141052170*>(fg44_sub_141052170() + 0xf88); if (f) { u64 out; f(0x8167ab780e791582ULL, &out); } }
using F44_sub_1410521A0 = void(*)(u64, void*); extern u8* fg44_sub_1410521A0();
void sub_1410521A0() { auto f = *reinterpret_cast<F44_sub_1410521A0*>(fg44_sub_1410521A0() + 0xf90); if (f) { u64 out; f(0x40c8670712f30479ULL, &out); } }
extern u8* f27_sub_1410521D0();
void sub_1410521D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410521D0() + 0x9b8) = v; }
extern u8* f27_sub_1410521F0();
void sub_1410521F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410521F0() + 0xfb8) = v; }
extern u8* f27_sub_141052210();
void sub_141052210(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052210() + 0xfc0) = v; }
extern u8* f27_sub_141052230();
void sub_141052230(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052230() + 0xfc8) = v; }
extern u8* f27_sub_141052250();
void sub_141052250(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052250() + 0xfd0) = v; }
extern u8* f27_sub_141052270();
void sub_141052270(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052270() + 0xfd8) = v; }
extern u8* f27_sub_141052290();
void sub_141052290(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052290() + 0xfe0) = v; }
extern u8* f27_sub_1410522B0();
void sub_1410522B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410522B0() + 0xfe8) = v; }
extern u8* f27_sub_1410522D0();
void sub_1410522D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410522D0() + 0xff0) = v; }
extern u8* f27_sub_1410522F0();
void sub_1410522F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410522F0() + 0xff8) = v; }
extern u8* f27_sub_141052310();
void sub_141052310(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052310() + 0x1000) = v; }
extern u8* f27_sub_141052330();
void sub_141052330(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052330() + 0x1008) = v; }
extern u8* f27_sub_141052350();
void sub_141052350(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052350() + 0x1010) = v; }
extern u8* f27_sub_141052370();
void sub_141052370(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052370() + 0x1018) = v; }
extern u8* f27_sub_141052390();
void sub_141052390(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052390() + 0x1020) = v; }
extern u8* f27_sub_1410523B0();
void sub_1410523B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410523B0() + 0x1028) = v; }
extern u8* f27_sub_1410523D0();
void sub_1410523D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410523D0() + 0x1030) = v; }
extern u8* f27_sub_1410523F0();
void sub_1410523F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410523F0() + 0x1c50) = v; }
extern u8* f27_sub_141052410();
void sub_141052410(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052410() + 0x2870) = v; }
extern u8* f27_sub_141052430();
void sub_141052430(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052430() + 0x2878) = v; }
extern u8* f27_sub_141052450();
void sub_141052450(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052450() + 0x2880) = v; }
extern u8* f27_sub_141052470();
void sub_141052470(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052470() + 0x34a0) = v; }
extern u8* f27_sub_141052490();
void sub_141052490(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052490() + 0x34a8) = v; }
extern u8* f27_sub_1410524B0();
void sub_1410524B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410524B0() + 0x34b0) = v; }
extern u8* f27_sub_1410524D0();
void sub_1410524D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410524D0() + 0x34b8) = v; }
extern u8* f27_sub_1410524F0();
void sub_1410524F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410524F0() + 0x34c0) = v; }
extern u8* f27_sub_141052510();
void sub_141052510(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052510() + 0x34c8) = v; }
extern u8* f27_sub_141052530();
void sub_141052530(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052530() + 0x5748) = v; }
extern u8* f27_sub_141052550();
void sub_141052550(u64 v) { *reinterpret_cast<u64*>(f27_sub_141052550() + 0xac30) = v; }
using F44_sub_141053280 = void(*)(u64, void*); extern u8* fg44_sub_141053280();
void sub_141053280() { auto f = *reinterpret_cast<F44_sub_141053280*>(fg44_sub_141053280() + 0x5748); if (f) { u64 out; f(0x364669f8e7276ca4ULL, &out); } }
extern u8* f27_sub_141053550();
void sub_141053550(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053550() + 0x34d0) = v; }
extern u8* f27_sub_141053570();
void sub_141053570(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053570() + 0x34d8) = v; }
extern u8* f27_sub_141053590();
void sub_141053590(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053590() + 0x34f0) = v; }
using F44_sub_1410535B0 = void(*)(u64, void*); extern u8* fg44_sub_1410535B0();
void sub_1410535B0() { auto f = *reinterpret_cast<F44_sub_1410535B0*>(fg44_sub_1410535B0() + 0x34d0); if (f) { u64 out; f(0xd82f4542c773b7eaULL, &out); } }
using F44_sub_1410535E0 = void(*)(u64, void*); extern u8* fg44_sub_1410535E0();
void sub_1410535E0() { auto f = *reinterpret_cast<F44_sub_1410535E0*>(fg44_sub_1410535E0() + 0x34d8); if (f) { u64 out; f(0xe61823ff82b90816ULL, &out); } }
extern u8* f27_sub_141053660();
void sub_141053660(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053660() + 0x34f8) = v; }
extern u8* f27_sub_141053680();
void sub_141053680(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053680() + 0x3500) = v; }
extern u8* f27_sub_1410536A0();
void sub_1410536A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410536A0() + 0x3508) = v; }
extern u8* f27_sub_1410536C0();
void sub_1410536C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410536C0() + 0x3510) = v; }
extern u8* f27_sub_1410536E0();
void sub_1410536E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410536E0() + 0x3518) = v; }
extern u8* f27_sub_141053700();
void sub_141053700(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053700() + 0x3638) = v; }
extern u8* f27_sub_141053720();
void sub_141053720(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053720() + 0x3640) = v; }
extern u8* f27_sub_141053740();
void sub_141053740(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053740() + 0x3648) = v; }
extern u8* f27_sub_141053760();
void sub_141053760(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053760() + 0x3650) = v; }
using F44_sub_141053780 = void(*)(u64, void*); extern u8* fg44_sub_141053780();
void sub_141053780() { auto f = *reinterpret_cast<F44_sub_141053780*>(fg44_sub_141053780() + 0x34f8); if (f) { u64 out; f(0x165a0726392b72bfULL, &out); } }
using F44_sub_1410537B0 = void(*)(u64, void*); extern u8* fg44_sub_1410537B0();
void sub_1410537B0() { auto f = *reinterpret_cast<F44_sub_1410537B0*>(fg44_sub_1410537B0() + 0x3500); if (f) { u64 out; f(0x117d2416d366cffdULL, &out); } }
using F44_sub_141053830 = void(*)(u64, void*); extern u8* fg44_sub_141053830();
void sub_141053830() { auto f = *reinterpret_cast<F44_sub_141053830*>(fg44_sub_141053830() + 0x3510); if (f) { u64 out; f(0x94ea2a0741ab53ULL, &out); } }
using F44_sub_141053970 = void(*)(u64, void*); extern u8* fg44_sub_141053970();
void sub_141053970() { auto f = *reinterpret_cast<F44_sub_141053970*>(fg44_sub_141053970() + 0x3640); if (f) { u64 out; f(0x394d0726becbad87ULL, &out); } }
extern u8* f27_sub_141053C00();
void sub_141053C00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053C00() + 0x3660) = v; }
using F44_sub_141053C20 = void(*)(u64, void*); extern u8* fg44_sub_141053C20();
void sub_141053C20() { auto f = *reinterpret_cast<F44_sub_141053C20*>(fg44_sub_141053C20() + 0x3660); if (f) { u64 out; f(0xee9ab9b672897173ULL, &out); } }
extern u8* f27_sub_141053C50();
void sub_141053C50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053C50() + 0x37b8) = v; }
extern u8* f27_sub_141053C70();
void sub_141053C70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053C70() + 0x38d8) = v; }
extern u8* f27_sub_141053C90();
void sub_141053C90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053C90() + 0x39f8) = v; }
extern u8* f27_sub_141053CB0();
void sub_141053CB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053CB0() + 0x3a00) = v; }
extern u8* f27_sub_141053CD0();
void sub_141053CD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053CD0() + 0x3a08) = v; }
extern u8* f27_sub_141053CF0();
void sub_141053CF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053CF0() + 0x3dd8) = v; }
extern u8* f27_sub_141053D10();
void sub_141053D10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053D10() + 0x41e0) = v; }
extern u8* f27_sub_141053D30();
void sub_141053D30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141053D30() + 0xaca0) = v; }
extern u8* f27_sub_1410543E0();
void sub_1410543E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410543E0() + 0x9c8) = v; }
extern u8* f27_sub_141054400();
void sub_141054400(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054400() + 0x9d0) = v; }
extern u8* f27_sub_141054420();
void sub_141054420(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054420() + 0x9d8) = v; }
extern u8* f27_sub_141054500();
void sub_141054500(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054500() + 0x4128) = v; }
extern u8* f27_sub_141054520();
void sub_141054520(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054520() + 0x57c8) = v; }
extern u8* f27_sub_141054540();
void sub_141054540(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054540() + 0x57e0) = v; }
using F44_sub_1410545F0 = void(*)(u64, void*); extern u8* fg44_sub_1410545F0();
void sub_1410545F0() { auto f = *reinterpret_cast<F44_sub_1410545F0*>(fg44_sub_1410545F0() + 0x9d0); if (f) { u64 out; f(0xa9ad06923bf6766dULL, &out); } }
using F44_sub_141054670 = void(*)(u64, void*); extern u8* fg44_sub_141054670();
void sub_141054670() { auto f = *reinterpret_cast<F44_sub_141054670*>(fg44_sub_141054670() + 0x9e0); if (f) { u64 out; f(0x3d36d395987863d5ULL, &out); } }
using F44_sub_141054810 = void(*)(u64, void*); extern u8* fg44_sub_141054810();
void sub_141054810() { auto f = *reinterpret_cast<F44_sub_141054810*>(fg44_sub_141054810() + 0x57c8); if (f) { u64 out; f(0xa55a2a5e489288d1ULL, &out); } }
extern u8* f27_sub_141054B00();
void sub_141054B00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054B00() + 0x3b48) = v; }
extern u8* f27_sub_141054B20();
void sub_141054B20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054B20() + 0x3c68) = v; }
extern u8* f27_sub_141054B40();
void sub_141054B40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141054B40() + 0x3d88) = v; }
extern u8* f27_sub_141055040();
void sub_141055040(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055040() + 0x3da8) = v; }
extern u8* f27_sub_141055060();
void sub_141055060(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055060() + 0x7228) = v; }
extern u8* f27_sub_141055140();
void sub_141055140(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055140() + 0xb38) = v; }
extern u8* f27_sub_141055160();
void sub_141055160(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055160() + 0x3658) = v; }
extern u8* f27_sub_141055180();
void sub_141055180(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055180() + 0x3db8) = v; }
extern u8* f27_sub_1410551A0();
void sub_1410551A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410551A0() + 0x6d00) = v; }
using F44_sub_1410551C0 = void(*)(u64, void*); extern u8* fg44_sub_1410551C0();
void sub_1410551C0() { auto f = *reinterpret_cast<F44_sub_1410551C0*>(fg44_sub_1410551C0() + 0xb38); if (f) { u64 out; f(0xa15c57046433c285ULL, &out); } }
using F44_sub_1410551F0 = void(*)(u64, void*); extern u8* fg44_sub_1410551F0();
void sub_1410551F0() { auto f = *reinterpret_cast<F44_sub_1410551F0*>(fg44_sub_1410551F0() + 0x3658); if (f) { u64 out; f(0x19bcc60cecc28843ULL, &out); } }
using F44_sub_141055220 = void(*)(u64, void*); extern u8* fg44_sub_141055220();
void sub_141055220() { auto f = *reinterpret_cast<F44_sub_141055220*>(fg44_sub_141055220() + 0x3db8); if (f) { u64 out; f(0xf27aa4abb6afc3c0ULL, &out); } }
using F44_sub_141055250 = void(*)(u64, void*); extern u8* fg44_sub_141055250();
void sub_141055250() { auto f = *reinterpret_cast<F44_sub_141055250*>(fg44_sub_141055250() + 0x6d00); if (f) { u64 out; f(0xac345e797bd26d9eULL, &out); } }
extern u8* f27_sub_141055280();
void sub_141055280(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055280() + 0x8e8) = v; }
extern u8* f27_sub_1410552A0();
void sub_1410552A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410552A0() + 0x8f0) = v; }
extern u8* f27_sub_1410552C0();
void sub_1410552C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410552C0() + 0xc78) = v; }
extern u8* f27_sub_1410552E0();
void sub_1410552E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410552E0() + 0x3698) = v; }
extern u8* f27_sub_141055300();
void sub_141055300(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055300() + 0x3a10) = v; }
extern u8* f27_sub_141055320();
void sub_141055320(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055320() + 0x3a18) = v; }
extern u8* f27_sub_141055340();
void sub_141055340(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055340() + 0x3a20) = v; }
extern u8* f27_sub_141055360();
void sub_141055360(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055360() + 0x3a28) = v; }
extern u8* f27_sub_141055380();
void sub_141055380(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055380() + 0x7168) = v; }
extern u8* f27_sub_1410553A0();
void sub_1410553A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410553A0() + 0x7198) = v; }
extern u8* f27_sub_1410553C0();
void sub_1410553C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410553C0() + 0x7270) = v; }
extern u8* f27_sub_1410553E0();
void sub_1410553E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410553E0() + 0x7ee8) = v; }
extern u8* f27_sub_141055400();
void sub_141055400(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055400() + 0x8f40) = v; }
extern u8* f27_sub_141055420();
void sub_141055420(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055420() + 0x8f50) = v; }
extern u8* f27_sub_141055440();
void sub_141055440(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055440() + 0x8fb8) = v; }
using F44_sub_141055490 = void(*)(u64, void*); extern u8* fg44_sub_141055490();
void sub_141055490() { auto f = *reinterpret_cast<F44_sub_141055490*>(fg44_sub_141055490() + 0x8f0); if (f) { u64 out; f(0xe180467d2fb30167ULL, &out); } }
using F44_sub_1410554C0 = void(*)(u64, void*); extern u8* fg44_sub_1410554C0();
void sub_1410554C0() { auto f = *reinterpret_cast<F44_sub_1410554C0*>(fg44_sub_1410554C0() + 0xc78); if (f) { u64 out; f(0xe528b271d6481104ULL, &out); } }
using F44_sub_1410554F0 = void(*)(u64, void*); extern u8* fg44_sub_1410554F0();
void sub_1410554F0() { auto f = *reinterpret_cast<F44_sub_1410554F0*>(fg44_sub_1410554F0() + 0x3698); if (f) { u64 out; f(0x5119dd7a3cff329cULL, &out); } }
using F44_sub_141055520 = void(*)(u64, void*); extern u8* fg44_sub_141055520();
void sub_141055520() { auto f = *reinterpret_cast<F44_sub_141055520*>(fg44_sub_141055520() + 0x3a10); if (f) { u64 out; f(0xb21a663c62fe2ddbULL, &out); } }
using F44_sub_141055550 = void(*)(u64, void*); extern u8* fg44_sub_141055550();
void sub_141055550() { auto f = *reinterpret_cast<F44_sub_141055550*>(fg44_sub_141055550() + 0x3a18); if (f) { u64 out; f(0xb7335cff00d13a67ULL, &out); } }
using F44_sub_141055580 = void(*)(u64, void*); extern u8* fg44_sub_141055580();
void sub_141055580() { auto f = *reinterpret_cast<F44_sub_141055580*>(fg44_sub_141055580() + 0x3a20); if (f) { u64 out; f(0xb69a81ecb24c5bf4ULL, &out); } }
using F44_sub_1410555B0 = void(*)(u64, void*); extern u8* fg44_sub_1410555B0();
void sub_1410555B0() { auto f = *reinterpret_cast<F44_sub_1410555B0*>(fg44_sub_1410555B0() + 0x3a28); if (f) { u64 out; f(0x5386661643abf0b5ULL, &out); } }
using F44_sub_1410555E0 = void(*)(u64, void*); extern u8* fg44_sub_1410555E0();
void sub_1410555E0() { auto f = *reinterpret_cast<F44_sub_1410555E0*>(fg44_sub_1410555E0() + 0x7168); if (f) { u64 out; f(0xda5f3355a6e6a0c3ULL, &out); } }
using F44_sub_141055610 = void(*)(u64, void*); extern u8* fg44_sub_141055610();
void sub_141055610() { auto f = *reinterpret_cast<F44_sub_141055610*>(fg44_sub_141055610() + 0x7198); if (f) { u64 out; f(0xa6d87fa88dfc3636ULL, &out); } }
using F44_sub_141055690 = void(*)(u64, void*); extern u8* fg44_sub_141055690();
void sub_141055690() { auto f = *reinterpret_cast<F44_sub_141055690*>(fg44_sub_141055690() + 0x7ee8); if (f) { u64 out; f(0xaf09cc62bb3f0346ULL, &out); } }
extern u8* f27_sub_1410557B0();
void sub_1410557B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410557B0() + 0x3dc0) = v; }
extern u8* f27_sub_1410557D0();
void sub_1410557D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410557D0() + 0x3de0) = v; }
extern u8* f27_sub_1410557F0();
void sub_1410557F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410557F0() + 0x3de8) = v; }
extern u8* f27_sub_141055810();
void sub_141055810(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055810() + 0x3df0) = v; }
extern u8* f27_sub_141055830();
void sub_141055830(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055830() + 0x3df8) = v; }
extern u8* f27_sub_141055850();
void sub_141055850(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055850() + 0x3e00) = v; }
extern u8* f27_sub_141055870();
void sub_141055870(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055870() + 0x3e08) = v; }
extern u8* f27_sub_141055890();
void sub_141055890(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055890() + 0x3e10) = v; }
extern u8* f27_sub_1410558B0();
void sub_1410558B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410558B0() + 0x3f30) = v; }
extern u8* f27_sub_1410558D0();
void sub_1410558D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410558D0() + 0x3f38) = v; }
extern u8* f27_sub_1410558F0();
void sub_1410558F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410558F0() + 0x3f40) = v; }
extern u8* f27_sub_141055910();
void sub_141055910(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055910() + 0x4150) = v; }
extern u8* f27_sub_141055930();
void sub_141055930(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055930() + 0x4160) = v; }
extern u8* f27_sub_141055950();
void sub_141055950(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055950() + 0x4198) = v; }
extern u8* f27_sub_141055970();
void sub_141055970(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055970() + 0x6a48) = v; }
extern u8* f27_sub_141055990();
void sub_141055990(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055990() + 0x7160) = v; }
extern u8* f27_sub_1410559B0();
void sub_1410559B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410559B0() + 0x8f60) = v; }
extern u8* f27_sub_141055A10();
void sub_141055A10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055A10() + 0x91d8) = v; }
extern u8* f27_sub_141055A30();
void sub_141055A30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055A30() + 0xaca8) = v; }
extern u8* f27_sub_141055A50();
void sub_141055A50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055A50() + 0xbd00) = v; }
extern u8* f27_sub_141055A70();
void sub_141055A70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055A70() + 0x12b38) = v; }
extern u8* f27_sub_141055A90();
void sub_141055A90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055A90() + 0x15190) = v; }
extern u8* f27_sub_141055AB0();
void sub_141055AB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055AB0() + 0x15688) = v; }
extern u8* f27_sub_141055AD0();
void sub_141055AD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141055AD0() + 0x15848) = v; }
using F44_sub_141055D10 = void(*)(u64, void*); extern u8* fg44_sub_141055D10();
void sub_141055D10() { auto f = *reinterpret_cast<F44_sub_141055D10*>(fg44_sub_141055D10() + 0x3e08); if (f) { u64 out; f(0x4d70e4728a6010dfULL, &out); } }
using F44_sub_141056670 = void(*)(u64, void*); extern u8* fg44_sub_141056670();
void sub_141056670() { auto f = *reinterpret_cast<F44_sub_141056670*>(fg44_sub_141056670() + 0x15848); if (f) { u64 out; f(0xa2490f45b565a0d8ULL, &out); } }
extern u8* f27_sub_1410566A0();
void sub_1410566A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410566A0() + 0x3f90) = v; }
extern u8* f27_sub_1410566C0();
void sub_1410566C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410566C0() + 0x3f98) = v; }
extern u8* f27_sub_1410566E0();
void sub_1410566E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410566E0() + 0x3fa0) = v; }
extern u8* f27_sub_141056700();
void sub_141056700(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056700() + 0x3fa8) = v; }
using F44_sub_141056720 = void(*)(u64, void*); extern u8* fg44_sub_141056720();
void sub_141056720() { auto f = *reinterpret_cast<F44_sub_141056720*>(fg44_sub_141056720() + 0x3f90); if (f) { u64 out; f(0x9c10c357ac9f4d8dULL, &out); } }
using F44_sub_141056750 = void(*)(u64, void*); extern u8* fg44_sub_141056750();
void sub_141056750() { auto f = *reinterpret_cast<F44_sub_141056750*>(fg44_sub_141056750() + 0x3f98); if (f) { u64 out; f(0x76bcf5f13617a8d5ULL, &out); } }
using F44_sub_141056780 = void(*)(u64, void*); extern u8* fg44_sub_141056780();
void sub_141056780() { auto f = *reinterpret_cast<F44_sub_141056780*>(fg44_sub_141056780() + 0x3fa0); if (f) { u64 out; f(0xad7e61f1f2bfe422ULL, &out); } }
extern u8* f27_sub_141056800();
void sub_141056800(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056800() + 0xc48) = v; }
extern u8* f27_sub_141056860();
void sub_141056860(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056860() + 0x40f0) = v; }
extern u8* f27_sub_141056880();
void sub_141056880(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056880() + 0x40f8) = v; }
extern u8* f27_sub_1410568A0();
void sub_1410568A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410568A0() + 0x57b0) = v; }
extern u8* f27_sub_1410568C0();
void sub_1410568C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410568C0() + 0x57b8) = v; }
extern u8* f27_sub_1410568E0();
void sub_1410568E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410568E0() + 0x57c0) = v; }
extern u8* f27_sub_141056900();
void sub_141056900(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056900() + 0x8ef8) = v; }
extern u8* f27_sub_141056920();
void sub_141056920(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056920() + 0x15198) = v; }
using F44_sub_1410569A0 = void(*)(u64, void*); extern u8* fg44_sub_1410569A0();
void sub_1410569A0() { auto f = *reinterpret_cast<F44_sub_1410569A0*>(fg44_sub_1410569A0() + 0x3f68); if (f) { u64 out; f(0xcb0376b040fbeb7fULL, &out); } }
using F44_sub_1410569D0 = void(*)(u64, void*); extern u8* fg44_sub_1410569D0();
void sub_1410569D0() { auto f = *reinterpret_cast<F44_sub_1410569D0*>(fg44_sub_1410569D0() + 0x40d8); if (f) { u64 out; f(0x4a423f49243278fdULL, &out); } }
using F44_sub_141056B70 = void(*)(u64, void*); extern u8* fg44_sub_141056B70();
void sub_141056B70() { auto f = *reinterpret_cast<F44_sub_141056B70*>(fg44_sub_141056B70() + 0x57c0); if (f) { u64 out; f(0xb2f4be7b3c9b93c9ULL, &out); } }
using F44_sub_141056BA0 = void(*)(u64, void*); extern u8* fg44_sub_141056BA0();
void sub_141056BA0() { auto f = *reinterpret_cast<F44_sub_141056BA0*>(fg44_sub_141056BA0() + 0x8ef8); if (f) { u64 out; f(0x383ae71852306ec0ULL, &out); } }
using F44_sub_141056BD0 = void(*)(u64, void*); extern u8* fg44_sub_141056BD0();
void sub_141056BD0() { auto f = *reinterpret_cast<F44_sub_141056BD0*>(fg44_sub_141056BD0() + 0x15198); if (f) { u64 out; f(0x65d462c151231e2bULL, &out); } }
extern u8* f27_sub_141056C00();
void sub_141056C00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056C00() + 0x4130) = v; }
extern u8* f27_sub_141056C20();
void sub_141056C20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056C20() + 0x4138) = v; }
extern u8* f27_sub_141056C40();
void sub_141056C40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056C40() + 0x4140) = v; }
extern u8* f27_sub_141056C60();
void sub_141056C60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056C60() + 0xbb88) = v; }
extern u8* f27_sub_141056C80();
void sub_141056C80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056C80() + 0x15860) = v; }
using F44_sub_141056CA0 = void(*)(u64, void*); extern u8* fg44_sub_141056CA0();
void sub_141056CA0() { auto f = *reinterpret_cast<F44_sub_141056CA0*>(fg44_sub_141056CA0() + 0x4130); if (f) { u64 out; f(0x1920240194aaeacfULL, &out); } }
using F44_sub_141056D30 = void(*)(u64, void*); extern u8* fg44_sub_141056D30();
void sub_141056D30() { auto f = *reinterpret_cast<F44_sub_141056D30*>(fg44_sub_141056D30() + 0x4140); if (f) { u64 out; f(0x43f2f803298cf27aULL, &out); } }
using F44_sub_141056D60 = void(*)(u64, void*); extern u8* fg44_sub_141056D60();
void sub_141056D60() { auto f = *reinterpret_cast<F44_sub_141056D60*>(fg44_sub_141056D60() + 0xbb88); if (f) { u64 out; f(0x5aba873822051aa5ULL, &out); } }
extern u8* f27_sub_141056DE0();
void sub_141056DE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056DE0() + 0x6a58) = v; }
extern u8* f27_sub_141056E00();
void sub_141056E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056E00() + 0x6a90) = v; }
using F44_sub_141056E20 = void(*)(u64, void*); extern u8* fg44_sub_141056E20();
void sub_141056E20() { auto f = *reinterpret_cast<F44_sub_141056E20*>(fg44_sub_141056E20() + 0x6a58); if (f) { u64 out; f(0xa6762fd2dd623870ULL, &out); } }
using F44_sub_141056E50 = void(*)(u64, void*); extern u8* fg44_sub_141056E50();
void sub_141056E50() { auto f = *reinterpret_cast<F44_sub_141056E50*>(fg44_sub_141056E50() + 0x6a90); if (f) { u64 out; f(0xe91b80f03e4fb878ULL, &out); } }
extern u8* f27_sub_141056E80();
void sub_141056E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056E80() + 0xb68) = v; }
extern u8* f27_sub_141056EA0();
void sub_141056EA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056EA0() + 0xbc0) = v; }
extern u8* f27_sub_141056EC0();
void sub_141056EC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056EC0() + 0xbc8) = v; }
extern u8* f27_sub_141056EE0();
void sub_141056EE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056EE0() + 0xbd8) = v; }
extern u8* f27_sub_141056F00();
void sub_141056F00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056F00() + 0xbe0) = v; }
extern u8* f27_sub_141056F20();
void sub_141056F20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056F20() + 0xbe8) = v; }
extern u8* f27_sub_141056F40();
void sub_141056F40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056F40() + 0xbf0) = v; }
extern u8* f27_sub_141056FC0();
void sub_141056FC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056FC0() + 0xc10) = v; }
extern u8* f27_sub_141056FE0();
void sub_141056FE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141056FE0() + 0xc18) = v; }
extern u8* f27_sub_141057000();
void sub_141057000(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057000() + 0xc20) = v; }
extern u8* f27_sub_141057020();
void sub_141057020(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057020() + 0xc28) = v; }
extern u8* f27_sub_141057040();
void sub_141057040(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057040() + 0xc30) = v; }
extern u8* f27_sub_141057060();
void sub_141057060(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057060() + 0xc38) = v; }
extern u8* f27_sub_141057080();
void sub_141057080(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057080() + 0xc40) = v; }
extern u8* f27_sub_1410570A0();
void sub_1410570A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410570A0() + 0x41a0) = v; }
extern u8* f27_sub_1410570C0();
void sub_1410570C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410570C0() + 0x5730) = v; }
extern u8* f27_sub_1410570E0();
void sub_1410570E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410570E0() + 0x6d08) = v; }
extern u8* f27_sub_141057100();
void sub_141057100(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057100() + 0x15868) = v; }
using F44_sub_1410571C0 = void(*)(u64, void*); extern u8* fg44_sub_1410571C0();
void sub_1410571C0() { auto f = *reinterpret_cast<F44_sub_1410571C0*>(fg44_sub_1410571C0() + 0xbc8); if (f) { u64 out; f(0x6965842a427e510fULL, &out); } }
using F44_sub_141057240 = void(*)(u64, void*); extern u8* fg44_sub_141057240();
void sub_141057240() { auto f = *reinterpret_cast<F44_sub_141057240*>(fg44_sub_141057240() + 0xbe0); if (f) { u64 out; f(0xbc2773ab96ca2916ULL, &out); } }
using F44_sub_1410572C0 = void(*)(u64, void*); extern u8* fg44_sub_1410572C0();
void sub_1410572C0() { auto f = *reinterpret_cast<F44_sub_1410572C0*>(fg44_sub_1410572C0() + 0xbf0); if (f) { u64 out; f(0x11e04379e857511aULL, &out); } }
using F44_sub_1410574D0 = void(*)(u64, void*); extern u8* fg44_sub_1410574D0();
void sub_1410574D0() { auto f = *reinterpret_cast<F44_sub_1410574D0*>(fg44_sub_1410574D0() + 0xc28); if (f) { u64 out; f(0x1b461d4505dad7f9ULL, &out); } }
using F44_sub_141057580 = void(*)(u64, void*); extern u8* fg44_sub_141057580();
void sub_141057580() { auto f = *reinterpret_cast<F44_sub_141057580*>(fg44_sub_141057580() + 0xc40); if (f) { u64 out; f(0xcccb613deeee0f4cULL, &out); } }
using F44_sub_1410575B0 = void(*)(u64, void*); extern u8* fg44_sub_1410575B0();
void sub_1410575B0() { auto f = *reinterpret_cast<F44_sub_1410575B0*>(fg44_sub_1410575B0() + 0x41a0); if (f) { u64 out; f(0x4e5ea6653c5d828fULL, &out); } }
extern u8* f27_sub_1410576B0();
void sub_1410576B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410576B0() + 0x7148) = v; }
extern u8* f27_sub_1410576D0();
void sub_1410576D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410576D0() + 0x7150) = v; }
extern u8* f27_sub_1410576F0();
void sub_1410576F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410576F0() + 0x7260) = v; }
extern u8* f27_sub_141057710();
void sub_141057710(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057710() + 0x8eb0) = v; }
using F44_sub_1410578B0 = void(*)(u64, void*); extern u8* fg44_sub_1410578B0();
void sub_1410578B0() { auto f = *reinterpret_cast<F44_sub_1410578B0*>(fg44_sub_1410578B0() + 0x8eb0); if (f) { u64 out; f(0x99428beaa91ace52ULL, &out); } }
using F44_sub_1410578E0 = void(*)(u64, void*); extern u8* fg44_sub_1410578E0();
void sub_1410578E0() { auto f = *reinterpret_cast<F44_sub_1410578E0*>(fg44_sub_1410578E0() + 0x8eb8); if (f) { u64 out; f(0x443e8a4a24c1b684ULL, &out); } }
extern u8* f27_sub_1410579B0();
void sub_1410579B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410579B0() + 0x41a8) = v; }
extern u8* f27_sub_1410579D0();
void sub_1410579D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410579D0() + 0x41b0) = v; }
extern u8* f27_sub_1410579F0();
void sub_1410579F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410579F0() + 0x41b8) = v; }
extern u8* f27_sub_141057A10();
void sub_141057A10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057A10() + 0x41c0) = v; }
using F44_sub_141057A80 = void(*)(u64, void*); extern u8* fg44_sub_141057A80();
void sub_141057A80() { auto f = *reinterpret_cast<F44_sub_141057A80*>(fg44_sub_141057A80() + 0x41b0); if (f) { u64 out; f(0x600510fad68ba89aULL, &out); } }
using F44_sub_141057AB0 = void(*)(u64, void*); extern u8* fg44_sub_141057AB0();
void sub_141057AB0() { auto f = *reinterpret_cast<F44_sub_141057AB0*>(fg44_sub_141057AB0() + 0x41b8); if (f) { u64 out; f(0xe19d55e69901424aULL, &out); } }
using F44_sub_141057AE0 = void(*)(u64, void*); extern u8* fg44_sub_141057AE0();
void sub_141057AE0() { auto f = *reinterpret_cast<F44_sub_141057AE0*>(fg44_sub_141057AE0() + 0x41c0); if (f) { u64 out; f(0x7c8e98262a29b9f0ULL, &out); } }
extern u8* f27_sub_141057B10();
void sub_141057B10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057B10() + 0x58b0) = v; }
extern u8* f27_sub_141057B30();
void sub_141057B30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057B30() + 0x59f0) = v; }
extern u8* f27_sub_141057B90();
void sub_141057B90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057B90() + 0x90f0) = v; }
using F44_sub_141057C70 = void(*)(u64, void*); extern u8* fg44_sub_141057C70();
void sub_141057C70() { auto f = *reinterpret_cast<F44_sub_141057C70*>(fg44_sub_141057C70() + 0x8f20); if (f) { u64 out; f(0x37339923f9393f57ULL, &out); } }
extern u8* f27_sub_141057E40();
void sub_141057E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057E40() + 0x3c0) = v; }
extern u8* f27_sub_141057E60();
void sub_141057E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057E60() + 0xc50) = v; }
extern u8* f27_sub_141057E80();
void sub_141057E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057E80() + 0x15698) = v; }
using F44_sub_141057EF0 = void(*)(u64, void*); extern u8* fg44_sub_141057EF0();
void sub_141057EF0() { auto f = *reinterpret_cast<F44_sub_141057EF0*>(fg44_sub_141057EF0() + 0xc50); if (f) { u64 out; f(0x92548a4b8e708973ULL, &out); } }
extern u8* f27_sub_141057F70();
void sub_141057F70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057F70() + 0x40c8) = v; }
extern u8* f27_sub_141057F90();
void sub_141057F90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057F90() + 0x4200) = v; }
extern u8* f27_sub_141057FB0();
void sub_141057FB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057FB0() + 0x4208) = v; }
extern u8* f27_sub_141057FD0();
void sub_141057FD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057FD0() + 0x4210) = v; }
extern u8* f27_sub_141057FF0();
void sub_141057FF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141057FF0() + 0x4218) = v; }
extern u8* f27_sub_141058010();
void sub_141058010(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058010() + 0x4220) = v; }
using F44_sub_141058030 = void(*)(u64, void*); extern u8* fg44_sub_141058030();
void sub_141058030() { auto f = *reinterpret_cast<F44_sub_141058030*>(fg44_sub_141058030() + 0x4200); if (f) { u64 out; f(0xd8116b11becf6854ULL, &out); } }
using F44_sub_1410580F0 = void(*)(u64, void*); extern u8* fg44_sub_1410580F0();
void sub_1410580F0() { auto f = *reinterpret_cast<F44_sub_1410580F0*>(fg44_sub_1410580F0() + 0x4210); if (f) { u64 out; f(0x6fc83d6b3d01a030ULL, &out); } }
using F44_sub_141058170 = void(*)(u64, void*); extern u8* fg44_sub_141058170();
void sub_141058170() { auto f = *reinterpret_cast<F44_sub_141058170*>(fg44_sub_141058170() + 0x4220); if (f) { u64 out; f(0xae75b85e0512abf3ULL, &out); } }
extern u8* f27_sub_141058340();
void sub_141058340(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058340() + 0x4298) = v; }
extern u8* f27_sub_141058360();
void sub_141058360(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058360() + 0x42a0) = v; }
extern u8* f27_sub_141058380();
void sub_141058380(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058380() + 0x42a8) = v; }
extern u8* f27_sub_1410583A0();
void sub_1410583A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410583A0() + 0x42b0) = v; }
extern u8* f27_sub_1410583C0();
void sub_1410583C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410583C0() + 0x42b8) = v; }
extern u8* f27_sub_1410583E0();
void sub_1410583E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410583E0() + 0x42c0) = v; }
extern u8* f27_sub_141058400();
void sub_141058400(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058400() + 0x42c8) = v; }
extern u8* f27_sub_141058420();
void sub_141058420(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058420() + 0x42d0) = v; }
using F44_sub_141058480 = void(*)(u64, void*); extern u8* fg44_sub_141058480();
void sub_141058480() { auto f = *reinterpret_cast<F44_sub_141058480*>(fg44_sub_141058480() + 0x4298); if (f) { u64 out; f(0x74be6d59f7086715ULL, &out); } }
using F44_sub_141058500 = void(*)(u64, void*); extern u8* fg44_sub_141058500();
void sub_141058500() { auto f = *reinterpret_cast<F44_sub_141058500*>(fg44_sub_141058500() + 0x42a8); if (f) { u64 out; f(0x6babf0c8802a1fefULL, &out); } }
using F44_sub_141058530 = void(*)(u64, void*); extern u8* fg44_sub_141058530();
void sub_141058530() { auto f = *reinterpret_cast<F44_sub_141058530*>(fg44_sub_141058530() + 0x42b0); if (f) { u64 out; f(0xcca0cae88b139663ULL, &out); } }
using F44_sub_1410585B0 = void(*)(u64, void*); extern u8* fg44_sub_1410585B0();
void sub_1410585B0() { auto f = *reinterpret_cast<F44_sub_1410585B0*>(fg44_sub_1410585B0() + 0x42c0); if (f) { u64 out; f(0x95d00541ce8d06e3ULL, &out); } }
using F44_sub_1410585E0 = void(*)(u64, void*); extern u8* fg44_sub_1410585E0();
void sub_1410585E0() { auto f = *reinterpret_cast<F44_sub_1410585E0*>(fg44_sub_1410585E0() + 0x42c8); if (f) { u64 out; f(0x917876ae96ac108fULL, &out); } }
using F44_sub_141058610 = void(*)(u64, void*); extern u8* fg44_sub_141058610();
void sub_141058610() { auto f = *reinterpret_cast<F44_sub_141058610*>(fg44_sub_141058610() + 0x42d0); if (f) { u64 out; f(0xc2483cc795da9c3eULL, &out); } }
using F44_sub_141058640 = void(*)(u64, void*); extern u8* fg44_sub_141058640();
void sub_141058640() { auto f = *reinterpret_cast<F44_sub_141058640*>(fg44_sub_141058640() + 0x42d8); if (f) { u64 out; f(0xb3a07f8f7ccfd63fULL, &out); } }
using F44_sub_141058670 = void(*)(u64, void*); extern u8* fg44_sub_141058670();
void sub_141058670() { auto f = *reinterpret_cast<F44_sub_141058670*>(fg44_sub_141058670() + 0x42e0); if (f) { u64 out; f(0x1fb4bd6a90309ccfULL, &out); } }
extern u8* f27_sub_141058820();
void sub_141058820(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058820() + 0x42e8) = v; }
extern u8* f27_sub_141058840();
void sub_141058840(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058840() + 0x6d90) = v; }
extern u8* f27_sub_141058860();
void sub_141058860(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058860() + 0x71e0) = v; }
extern u8* f27_sub_141058880();
void sub_141058880(u64 v) { *reinterpret_cast<u64*>(f27_sub_141058880() + 0x8f48) = v; }
extern u8* f27_sub_1410588A0();
void sub_1410588A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410588A0() + 0xac58) = v; }
extern u8* f27_sub_1410588C0();
void sub_1410588C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410588C0() + 0xac60) = v; }
using F44_sub_1410588E0 = void(*)(u64, void*); extern u8* fg44_sub_1410588E0();
void sub_1410588E0() { auto f = *reinterpret_cast<F44_sub_1410588E0*>(fg44_sub_1410588E0() + 0xfb0); if (f) { u64 out; f(0xc12592e22a0bfc1ULL, &out); } }
using F44_sub_141058B60 = void(*)(u64, void*); extern u8* fg44_sub_141058B60();
void sub_141058B60() { auto f = *reinterpret_cast<F44_sub_141058B60*>(fg44_sub_141058B60() + 0x4270); if (f) { u64 out; f(0x3a5e7cb579d5d08ULL, &out); } }
using F44_sub_141058B90 = void(*)(u64, void*); extern u8* fg44_sub_141058B90();
void sub_141058B90() { auto f = *reinterpret_cast<F44_sub_141058B90*>(fg44_sub_141058B90() + 0x4278); if (f) { u64 out; f(0x521e47c6e6793d60ULL, &out); } }
using F44_sub_141058BC0 = void(*)(u64, void*); extern u8* fg44_sub_141058BC0();
void sub_141058BC0() { auto f = *reinterpret_cast<F44_sub_141058BC0*>(fg44_sub_141058BC0() + 0x4280); if (f) { u64 out; f(0xf44bdf4d03f75838ULL, &out); } }
extern u8* f27_sub_141059050();
void sub_141059050(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059050() + 0x5780) = v; }
extern u8* f27_sub_141059070();
void sub_141059070(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059070() + 0x5788) = v; }
extern u8* f27_sub_141059090();
void sub_141059090(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059090() + 0x5790) = v; }
extern u8* f27_sub_1410592A0();
void sub_1410592A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410592A0() + 0xb80) = v; }
extern u8* f27_sub_1410593E0();
void sub_1410593E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410593E0() + 0x15690) = v; }
extern u8* f27_sub_141059400();
void sub_141059400(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059400() + 0x156a0) = v; }
using F44_sub_141059450 = void(*)(u64, void*); extern u8* fg44_sub_141059450();
void sub_141059450() { auto f = *reinterpret_cast<F44_sub_141059450*>(fg44_sub_141059450() + 0xb80); if (f) { u64 out; f(0x5d94e186d9389e7fULL, &out); } }
using F44_sub_1410594D0 = void(*)(u64, void*); extern u8* fg44_sub_1410594D0();
void sub_1410594D0() { auto f = *reinterpret_cast<F44_sub_1410594D0*>(fg44_sub_1410594D0() + 0x3668); if (f) { u64 out; f(0x6330dc65927beed6ULL, &out); } }
extern u8* f27_sub_141059800();
void sub_141059800(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059800() + 0x9158) = v; }
extern u8* f27_sub_141059820();
void sub_141059820(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059820() + 0x9160) = v; }
extern u8* f27_sub_141059840();
void sub_141059840(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059840() + 0x9168) = v; }
extern u8* f27_sub_141059860();
void sub_141059860(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059860() + 0x9170) = v; }
extern u8* f27_sub_141059880();
void sub_141059880(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059880() + 0x9178) = v; }
extern u8* f27_sub_1410598A0();
void sub_1410598A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410598A0() + 0x9180) = v; }
using F44_sub_1410598C0 = void(*)(u64, void*); extern u8* fg44_sub_1410598C0();
void sub_1410598C0() { auto f = *reinterpret_cast<F44_sub_1410598C0*>(fg44_sub_1410598C0() + 0x9158); if (f) { u64 out; f(0x6959cc9dd9e7b05aULL, &out); } }
using F44_sub_1410598F0 = void(*)(u64, void*); extern u8* fg44_sub_1410598F0();
void sub_1410598F0() { auto f = *reinterpret_cast<F44_sub_1410598F0*>(fg44_sub_1410598F0() + 0x9160); if (f) { u64 out; f(0x42d7f5013300ff69ULL, &out); } }
using F44_sub_141059920 = void(*)(u64, void*); extern u8* fg44_sub_141059920();
void sub_141059920() { auto f = *reinterpret_cast<F44_sub_141059920*>(fg44_sub_141059920() + 0x9168); if (f) { u64 out; f(0xd117235a55bc134aULL, &out); } }
extern u8* f27_sub_1410599E0();
void sub_1410599E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410599E0() + 0x5800) = v; }
extern u8* f27_sub_141059A00();
void sub_141059A00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059A00() + 0x5808) = v; }
extern u8* f27_sub_141059A20();
void sub_141059A20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059A20() + 0x5810) = v; }
extern u8* f27_sub_141059A40();
void sub_141059A40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059A40() + 0x5818) = v; }
using F44_sub_141059A60 = void(*)(u64, void*); extern u8* fg44_sub_141059A60();
void sub_141059A60() { auto f = *reinterpret_cast<F44_sub_141059A60*>(fg44_sub_141059A60() + 0x5800); if (f) { u64 out; f(0xb5acd3e39d0b7446ULL, &out); } }
using F44_sub_141059A90 = void(*)(u64, void*); extern u8* fg44_sub_141059A90();
void sub_141059A90() { auto f = *reinterpret_cast<F44_sub_141059A90*>(fg44_sub_141059A90() + 0x5808); if (f) { u64 out; f(0xba8578fb83ed0491ULL, &out); } }
using F44_sub_141059AC0 = void(*)(u64, void*); extern u8* fg44_sub_141059AC0();
void sub_141059AC0() { auto f = *reinterpret_cast<F44_sub_141059AC0*>(fg44_sub_141059AC0() + 0x5810); if (f) { u64 out; f(0x18b8bdae9da9d972ULL, &out); } }
using F44_sub_141059BF0 = void(*)(u64, void*); extern u8* fg44_sub_141059BF0();
void sub_141059BF0() { auto f = *reinterpret_cast<F44_sub_141059BF0*>(fg44_sub_141059BF0() + 0x5830); if (f) { u64 out; f(0x7dd7fa4519266119ULL, &out); } }
using F44_sub_141059C20 = void(*)(u64, void*); extern u8* fg44_sub_141059C20();
void sub_141059C20() { auto f = *reinterpret_cast<F44_sub_141059C20*>(fg44_sub_141059C20() + 0x5838); if (f) { u64 out; f(0x9cf4a58cb5ced7d4ULL, &out); } }
using F44_sub_141059C50 = void(*)(u64, void*); extern u8* fg44_sub_141059C50();
void sub_141059C50() { auto f = *reinterpret_cast<F44_sub_141059C50*>(fg44_sub_141059C50() + 0x5840); if (f) { u64 out; f(0xa07908b0c4cac242ULL, &out); } }
extern u8* f27_sub_141059C80();
void sub_141059C80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059C80() + 0x6cf8) = v; }
extern u8* f27_sub_141059CA0();
void sub_141059CA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059CA0() + 0x15030) = v; }
using F44_sub_141059D20 = void(*)(u64, void*); extern u8* fg44_sub_141059D20();
void sub_141059D20() { auto f = *reinterpret_cast<F44_sub_141059D20*>(fg44_sub_141059D20() + 0x15030); if (f) { u64 out; f(0x22f31dde0b90e6ffULL, &out); } }
extern u8* f27_sub_141059D50();
void sub_141059D50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059D50() + 0x5848) = v; }
extern u8* f27_sub_141059D70();
void sub_141059D70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059D70() + 0x5850) = v; }
extern u8* f27_sub_141059D90();
void sub_141059D90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059D90() + 0x5858) = v; }
extern u8* f27_sub_141059DB0();
void sub_141059DB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059DB0() + 0x5860) = v; }
using F44_sub_141059E70 = void(*)(u64, void*); extern u8* fg44_sub_141059E70();
void sub_141059E70() { auto f = *reinterpret_cast<F44_sub_141059E70*>(fg44_sub_141059E70() + 0x5858); if (f) { u64 out; f(0x110ab0d628009da3ULL, &out); } }
extern u8* f27_sub_141059EF0();
void sub_141059EF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059EF0() + 0x5870) = v; }
extern u8* f27_sub_141059F10();
void sub_141059F10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059F10() + 0x5878) = v; }
extern u8* f27_sub_141059F30();
void sub_141059F30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059F30() + 0x5880) = v; }
extern u8* f27_sub_141059F50();
void sub_141059F50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059F50() + 0x5888) = v; }
extern u8* f27_sub_141059F70();
void sub_141059F70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059F70() + 0x5890) = v; }
extern u8* f27_sub_141059F90();
void sub_141059F90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059F90() + 0x5898) = v; }
extern u8* f27_sub_141059FB0();
void sub_141059FB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141059FB0() + 0x58a0) = v; }
using F44_sub_141059FD0 = void(*)(u64, void*); extern u8* fg44_sub_141059FD0();
void sub_141059FD0() { auto f = *reinterpret_cast<F44_sub_141059FD0*>(fg44_sub_141059FD0() + 0x5868); if (f) { u64 out; f(0xecc39a29737e6bdcULL, &out); } }
using F44_sub_14105A000 = void(*)(u64, void*); extern u8* fg44_sub_14105A000();
void sub_14105A000() { auto f = *reinterpret_cast<F44_sub_14105A000*>(fg44_sub_14105A000() + 0x5870); if (f) { u64 out; f(0x3e8986372cb2e1dcULL, &out); } }
extern u8* f27_sub_14105A150();
void sub_14105A150(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A150() + 0x57d0) = v; }
extern u8* f27_sub_14105A170();
void sub_14105A170(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A170() + 0x58c0) = v; }
extern u8* f27_sub_14105A190();
void sub_14105A190(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A190() + 0x58c8) = v; }
extern u8* f27_sub_14105A1B0();
void sub_14105A1B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A1B0() + 0x58d8) = v; }
extern u8* f27_sub_14105A1D0();
void sub_14105A1D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A1D0() + 0x5920) = v; }
extern u8* f27_sub_14105A1F0();
void sub_14105A1F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A1F0() + 0x5928) = v; }
extern u8* f27_sub_14105A210();
void sub_14105A210(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A210() + 0x5930) = v; }
extern u8* f27_sub_14105A230();
void sub_14105A230(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A230() + 0x5938) = v; }
extern u8* f27_sub_14105A250();
void sub_14105A250(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A250() + 0x5940) = v; }
extern u8* f27_sub_14105A270();
void sub_14105A270(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A270() + 0x5948) = v; }
extern u8* f27_sub_14105A290();
void sub_14105A290(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A290() + 0x5950) = v; }
extern u8* f27_sub_14105A2B0();
void sub_14105A2B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A2B0() + 0x5958) = v; }
extern u8* f27_sub_14105A2D0();
void sub_14105A2D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A2D0() + 0x5960) = v; }
extern u8* f27_sub_14105A2F0();
void sub_14105A2F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A2F0() + 0x5968) = v; }
extern u8* f27_sub_14105A310();
void sub_14105A310(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A310() + 0x5970) = v; }
extern u8* f27_sub_14105A330();
void sub_14105A330(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A330() + 0x5978) = v; }
extern u8* f27_sub_14105A350();
void sub_14105A350(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A350() + 0x5980) = v; }
extern u8* f27_sub_14105A370();
void sub_14105A370(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A370() + 0x5988) = v; }
extern u8* f27_sub_14105A390();
void sub_14105A390(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A390() + 0x5990) = v; }
extern u8* f27_sub_14105A3F0();
void sub_14105A3F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A3F0() + 0x59a8) = v; }
extern u8* f27_sub_14105A410();
void sub_14105A410(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A410() + 0x59b0) = v; }
extern u8* f27_sub_14105A430();
void sub_14105A430(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105A430() + 0x59b8) = v; }
using F44_sub_14105A580 = void(*)(u64, void*); extern u8* fg44_sub_14105A580();
void sub_14105A580() { auto f = *reinterpret_cast<F44_sub_14105A580*>(fg44_sub_14105A580() + 0x58c8); if (f) { u64 out; f(0x1084387d11642077ULL, &out); } }
using F44_sub_14105A620 = void(*)(u64, void*); extern u8* fg44_sub_14105A620();
void sub_14105A620() { auto f = *reinterpret_cast<F44_sub_14105A620*>(fg44_sub_14105A620() + 0x5920); if (f) { u64 out; f(0xc308c656bf342f82ULL, &out); } }
using F44_sub_14105A710 = void(*)(u64, void*); extern u8* fg44_sub_14105A710();
void sub_14105A710() { auto f = *reinterpret_cast<F44_sub_14105A710*>(fg44_sub_14105A710() + 0x5938); if (f) { u64 out; f(0x7f02b2b2ebd56029ULL, &out); } }
using F44_sub_14105A740 = void(*)(u64, void*); extern u8* fg44_sub_14105A740();
void sub_14105A740() { auto f = *reinterpret_cast<F44_sub_14105A740*>(fg44_sub_14105A740() + 0x5940); if (f) { u64 out; f(0xd6688fcded737342ULL, &out); } }
using F44_sub_14105A770 = void(*)(u64, void*); extern u8* fg44_sub_14105A770();
void sub_14105A770() { auto f = *reinterpret_cast<F44_sub_14105A770*>(fg44_sub_14105A770() + 0x5948); if (f) { u64 out; f(0x41ce769479ca1d71ULL, &out); } }
using F44_sub_14105A7A0 = void(*)(u64, void*); extern u8* fg44_sub_14105A7A0();
void sub_14105A7A0() { auto f = *reinterpret_cast<F44_sub_14105A7A0*>(fg44_sub_14105A7A0() + 0x5950); if (f) { u64 out; f(0xaca5f9d7e93077e1ULL, &out); } }
using F44_sub_14105A7D0 = void(*)(u64, void*); extern u8* fg44_sub_14105A7D0();
void sub_14105A7D0() { auto f = *reinterpret_cast<F44_sub_14105A7D0*>(fg44_sub_14105A7D0() + 0x5958); if (f) { u64 out; f(0xe5f6acf9a43bcda8ULL, &out); } }
using F44_sub_14105A800 = void(*)(u64, void*); extern u8* fg44_sub_14105A800();
void sub_14105A800() { auto f = *reinterpret_cast<F44_sub_14105A800*>(fg44_sub_14105A800() + 0x5960); if (f) { u64 out; f(0xc576196fb2bad3ddULL, &out); } }
using F44_sub_14105A880 = void(*)(u64, void*); extern u8* fg44_sub_14105A880();
void sub_14105A880() { auto f = *reinterpret_cast<F44_sub_14105A880*>(fg44_sub_14105A880() + 0x5970); if (f) { u64 out; f(0xef1610de129bc464ULL, &out); } }
using F44_sub_14105A950 = void(*)(u64, void*); extern u8* fg44_sub_14105A950();
void sub_14105A950() { auto f = *reinterpret_cast<F44_sub_14105A950*>(fg44_sub_14105A950() + 0x5988); if (f) { u64 out; f(0xe9eb29c169ca230aULL, &out); } }
using F44_sub_14105A980 = void(*)(u64, void*); extern u8* fg44_sub_14105A980();
void sub_14105A980() { auto f = *reinterpret_cast<F44_sub_14105A980*>(fg44_sub_14105A980() + 0x5990); if (f) { u64 out; f(0xf1c1e27e374e289bULL, &out); } }
using F44_sub_14105A9B0 = void(*)(u64, void*); extern u8* fg44_sub_14105A9B0();
void sub_14105A9B0() { auto f = *reinterpret_cast<F44_sub_14105A9B0*>(fg44_sub_14105A9B0() + 0x5998); if (f) { u64 out; f(0x3053b9f4d518f178ULL, &out); } }
using F44_sub_14105AAB0 = void(*)(u64, void*); extern u8* fg44_sub_14105AAB0();
void sub_14105AAB0() { auto f = *reinterpret_cast<F44_sub_14105AAB0*>(fg44_sub_14105AAB0() + 0x59b0); if (f) { u64 out; f(0xa75b12de9578ede3ULL, &out); } }
using F44_sub_14105AAE0 = void(*)(u64, void*); extern u8* fg44_sub_14105AAE0();
void sub_14105AAE0() { auto f = *reinterpret_cast<F44_sub_14105AAE0*>(fg44_sub_14105AAE0() + 0x59b8); if (f) { u64 out; f(0xf5efb87b1d818f1fULL, &out); } }
using F44_sub_14105AB10 = void(*)(u64, void*); extern u8* fg44_sub_14105AB10();
void sub_14105AB10() { auto f = *reinterpret_cast<F44_sub_14105AB10*>(fg44_sub_14105AB10() + 0x59c0); if (f) { u64 out; f(0x1bf6bd30d011f5f4ULL, &out); } }
using F44_sub_14105AB40 = void(*)(u64, void*); extern u8* fg44_sub_14105AB40();
void sub_14105AB40() { auto f = *reinterpret_cast<F44_sub_14105AB40*>(fg44_sub_14105AB40() + 0x59c8); if (f) { u64 out; f(0x73fce0f30230ae89ULL, &out); } }
using F44_sub_14105AB70 = void(*)(u64, void*); extern u8* fg44_sub_14105AB70();
void sub_14105AB70() { auto f = *reinterpret_cast<F44_sub_14105AB70*>(fg44_sub_14105AB70() + 0x9100); if (f) { u64 out; f(0xdd68024b8f901edfULL, &out); } }
using F44_sub_14105ABA0 = void(*)(u64, void*); extern u8* fg44_sub_14105ABA0();
void sub_14105ABA0() { auto f = *reinterpret_cast<F44_sub_14105ABA0*>(fg44_sub_14105ABA0() + 0x151b0); if (f) { u64 out; f(0x195d3eb1a08007e1ULL, &out); } }
extern u8* f27_sub_14105AC30();
void sub_14105AC30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AC30() + 0x58d0) = v; }
extern u8* f27_sub_14105AC50();
void sub_14105AC50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AC50() + 0x58e0) = v; }
extern u8* f27_sub_14105AC70();
void sub_14105AC70(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AC70() + 0x58e8) = v; }
extern u8* f27_sub_14105AC90();
void sub_14105AC90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AC90() + 0x58f0) = v; }
extern u8* f27_sub_14105ACB0();
void sub_14105ACB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105ACB0() + 0x58f8) = v; }
extern u8* f27_sub_14105ACD0();
void sub_14105ACD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105ACD0() + 0x5900) = v; }
extern u8* f27_sub_14105ACF0();
void sub_14105ACF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105ACF0() + 0x5908) = v; }
extern u8* f27_sub_14105AD10();
void sub_14105AD10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AD10() + 0x5910) = v; }
extern u8* f27_sub_14105AD30();
void sub_14105AD30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AD30() + 0x5918) = v; }
using F44_sub_14105AE20 = void(*)(u64, void*); extern u8* fg44_sub_14105AE20();
void sub_14105AE20() { auto f = *reinterpret_cast<F44_sub_14105AE20*>(fg44_sub_14105AE20() + 0x58e8); if (f) { u64 out; f(0x34780ac403b987e2ULL, &out); } }
using F44_sub_14105AE50 = void(*)(u64, void*); extern u8* fg44_sub_14105AE50();
void sub_14105AE50() { auto f = *reinterpret_cast<F44_sub_14105AE50*>(fg44_sub_14105AE50() + 0x58f0); if (f) { u64 out; f(0x93c4bb937ee1c647ULL, &out); } }
using F44_sub_14105AE80 = void(*)(u64, void*); extern u8* fg44_sub_14105AE80();
void sub_14105AE80() { auto f = *reinterpret_cast<F44_sub_14105AE80*>(fg44_sub_14105AE80() + 0x58f8); if (f) { u64 out; f(0x198884a080b53b50ULL, &out); } }
using F44_sub_14105AEB0 = void(*)(u64, void*); extern u8* fg44_sub_14105AEB0();
void sub_14105AEB0() { auto f = *reinterpret_cast<F44_sub_14105AEB0*>(fg44_sub_14105AEB0() + 0x5900); if (f) { u64 out; f(0xff802f6f0e65a26dULL, &out); } }
extern u8* f27_sub_14105AFB0();
void sub_14105AFB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AFB0() + 0x59d0) = v; }
extern u8* f27_sub_14105AFD0();
void sub_14105AFD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105AFD0() + 0x59d8) = v; }
using F44_sub_14105AFF0 = void(*)(u64, void*); extern u8* fg44_sub_14105AFF0();
void sub_14105AFF0() { auto f = *reinterpret_cast<F44_sub_14105AFF0*>(fg44_sub_14105AFF0() + 0x59d0); if (f) { u64 out; f(0xa1a574b451e74f80ULL, &out); } }
using F44_sub_14105B020 = void(*)(u64, void*); extern u8* fg44_sub_14105B020();
void sub_14105B020() { auto f = *reinterpret_cast<F44_sub_14105B020*>(fg44_sub_14105B020() + 0x59d8); if (f) { u64 out; f(0x9d65cae62ca67823ULL, &out); } }
extern u8* f27_sub_14105B0F0();
void sub_14105B0F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B0F0() + 0x5a08) = v; }
extern u8* f27_sub_14105B110();
void sub_14105B110(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B110() + 0x5a10) = v; }
extern u8* f27_sub_14105B130();
void sub_14105B130(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B130() + 0x5a18) = v; }
extern u8* f27_sub_14105B150();
void sub_14105B150(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B150() + 0x5a20) = v; }
extern u8* f27_sub_14105B170();
void sub_14105B170(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B170() + 0x5a28) = v; }
extern u8* f27_sub_14105B190();
void sub_14105B190(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B190() + 0x5a30) = v; }
extern u8* f27_sub_14105B1B0();
void sub_14105B1B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B1B0() + 0x5a38) = v; }
extern u8* f27_sub_14105B1D0();
void sub_14105B1D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B1D0() + 0x5a40) = v; }
extern u8* f27_sub_14105B1F0();
void sub_14105B1F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B1F0() + 0x5a48) = v; }
extern u8* f27_sub_14105B210();
void sub_14105B210(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B210() + 0x5a50) = v; }
extern u8* f27_sub_14105B230();
void sub_14105B230(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B230() + 0x5a58) = v; }
extern u8* f27_sub_14105B250();
void sub_14105B250(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B250() + 0x5a60) = v; }
extern u8* f27_sub_14105B270();
void sub_14105B270(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B270() + 0x6d80) = v; }
extern u8* f27_sub_14105B290();
void sub_14105B290(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B290() + 0x9108) = v; }
extern u8* f27_sub_14105B2B0();
void sub_14105B2B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B2B0() + 0x9110) = v; }
extern u8* f27_sub_14105B2D0();
void sub_14105B2D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B2D0() + 0x9118) = v; }
extern u8* f27_sub_14105B2F0();
void sub_14105B2F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B2F0() + 0x9120) = v; }
extern u8* f27_sub_14105B310();
void sub_14105B310(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B310() + 0x9790) = v; }
extern u8* f27_sub_14105B330();
void sub_14105B330(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B330() + 0xbb98) = v; }
extern u8* f27_sub_14105B350();
void sub_14105B350(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105B350() + 0x151c0) = v; }
using F44_sub_14105B530 = void(*)(u64, void*); extern u8* fg44_sub_14105B530();
void sub_14105B530() { auto f = *reinterpret_cast<F44_sub_14105B530*>(fg44_sub_14105B530() + 0x5a08); if (f) { u64 out; f(0xca3d161de52e4bacULL, &out); } }
using F44_sub_14105B900 = void(*)(u64, void*); extern u8* fg44_sub_14105B900();
void sub_14105B900() { auto f = *reinterpret_cast<F44_sub_14105B900*>(fg44_sub_14105B900() + 0x6d80); if (f) { u64 out; f(0x76d844720d281e9aULL, &out); } }
using F44_sub_14105BBD0 = void(*)(u64, void*); extern u8* fg44_sub_14105BBD0();
void sub_14105BBD0() { auto f = *reinterpret_cast<F44_sub_14105BBD0*>(fg44_sub_14105BBD0() + 0xbb98); if (f) { u64 out; f(0x7e203b05330c5510ULL, &out); } }
using F44_sub_14105BC00 = void(*)(u64, void*); extern u8* fg44_sub_14105BC00();
void sub_14105BC00() { auto f = *reinterpret_cast<F44_sub_14105BC00*>(fg44_sub_14105BC00() + 0x151c0); if (f) { u64 out; f(0x9d432e8e57c68d11ULL, &out); } }
extern u8* f27_sub_14105BC30();
void sub_14105BC30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BC30() + 0x5a68) = v; }
extern u8* f27_sub_14105BC50();
void sub_14105BC50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BC50() + 0x5a70) = v; }
extern u8* f27_sub_14105BC70();
void sub_14105BC70(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BC70() + 0x6690) = v; }
extern u8* f27_sub_14105BC90();
void sub_14105BC90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BC90() + 0x67b0) = v; }
extern u8* f27_sub_14105BCB0();
void sub_14105BCB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BCB0() + 0x7180) = v; }
extern u8* f27_sub_14105BCD0();
void sub_14105BCD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105BCD0() + 0x7188) = v; }
using F44_sub_14105BF50 = void(*)(u64, void*); extern u8* fg44_sub_14105BF50();
void sub_14105BF50() { auto f = *reinterpret_cast<F44_sub_14105BF50*>(fg44_sub_14105BF50() + 0x7180); if (f) { u64 out; f(0x8550a7d2f2c92440ULL, &out); } }
using F44_sub_14105BF80 = void(*)(u64, void*); extern u8* fg44_sub_14105BF80();
void sub_14105BF80() { auto f = *reinterpret_cast<F44_sub_14105BF80*>(fg44_sub_14105BF80() + 0x7188); if (f) { u64 out; f(0xfead376d9140b80bULL, &out); } }
extern u8* f27_sub_14105C180();
void sub_14105C180(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C180() + 0xfa8) = v; }
extern u8* f27_sub_14105C1A0();
void sub_14105C1A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C1A0() + 0x67d0) = v; }
extern u8* f27_sub_14105C1C0();
void sub_14105C1C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C1C0() + 0x67d8) = v; }
extern u8* f27_sub_14105C1E0();
void sub_14105C1E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C1E0() + 0x68f8) = v; }
extern u8* f27_sub_14105C200();
void sub_14105C200(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C200() + 0x6900) = v; }
extern u8* f27_sub_14105C220();
void sub_14105C220(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C220() + 0x6a20) = v; }
extern u8* f27_sub_14105C240();
void sub_14105C240(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C240() + 0x6a28) = v; }
extern u8* f27_sub_14105C260();
void sub_14105C260(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C260() + 0x6a30) = v; }
extern u8* f27_sub_14105C280();
void sub_14105C280(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C280() + 0x6a38) = v; }
extern u8* f27_sub_14105C2A0();
void sub_14105C2A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C2A0() + 0x6a40) = v; }
extern u8* f27_sub_14105C2C0();
void sub_14105C2C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C2C0() + 0x8fc0) = v; }
extern u8* f27_sub_14105C2E0();
void sub_14105C2E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C2E0() + 0x8fc8) = v; }
extern u8* f27_sub_14105C300();
void sub_14105C300(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105C300() + 0x151d8) = v; }
using F44_sub_14105C370 = void(*)(u64, void*); extern u8* fg44_sub_14105C370();
void sub_14105C370() { auto f = *reinterpret_cast<F44_sub_14105C370*>(fg44_sub_14105C370() + 0x67d0); if (f) { u64 out; f(0x66665aabdc6239c4ULL, &out); } }
using F44_sub_14105C5B0 = void(*)(u64, void*); extern u8* fg44_sub_14105C5B0();
void sub_14105C5B0() { auto f = *reinterpret_cast<F44_sub_14105C5B0*>(fg44_sub_14105C5B0() + 0x6a28); if (f) { u64 out; f(0x8ed01cc0ef06586eULL, &out); } }
using F44_sub_14105C5E0 = void(*)(u64, void*); extern u8* fg44_sub_14105C5E0();
void sub_14105C5E0() { auto f = *reinterpret_cast<F44_sub_14105C5E0*>(fg44_sub_14105C5E0() + 0x6a30); if (f) { u64 out; f(0xa7173d9ea69ea718ULL, &out); } }
using F44_sub_14105C660 = void(*)(u64, void*); extern u8* fg44_sub_14105C660();
void sub_14105C660() { auto f = *reinterpret_cast<F44_sub_14105C660*>(fg44_sub_14105C660() + 0x6a40); if (f) { u64 out; f(0xde053c91fd95d7cbULL, &out); } }
using F44_sub_14105C690 = void(*)(u64, void*); extern u8* fg44_sub_14105C690();
void sub_14105C690() { auto f = *reinterpret_cast<F44_sub_14105C690*>(fg44_sub_14105C690() + 0x8fc0); if (f) { u64 out; f(0x9daea6bf17079bdfULL, &out); } }
using F44_sub_14105C6C0 = void(*)(u64, void*); extern u8* fg44_sub_14105C6C0();
void sub_14105C6C0() { auto f = *reinterpret_cast<F44_sub_14105C6C0*>(fg44_sub_14105C6C0() + 0x8fc8); if (f) { u64 out; f(0x13c5cfd09ca2afc7ULL, &out); } }
extern u8* f27_sub_14105CAB0();
void sub_14105CAB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CAB0() + 0x6d40) = v; }
extern u8* f27_sub_14105CAD0();
void sub_14105CAD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CAD0() + 0x15888) = v; }
extern u8* f27_sub_14105CAF0();
void sub_14105CAF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CAF0() + 0x15890) = v; }
extern u8* f27_sub_14105CB10();
void sub_14105CB10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CB10() + 0x15898) = v; }
using F44_sub_14105CB30 = void(*)(u64, void*); extern u8* fg44_sub_14105CB30();
void sub_14105CB30() { auto f = *reinterpret_cast<F44_sub_14105CB30*>(fg44_sub_14105CB30() + 0x6d40); if (f) { u64 out; f(0x8012602238e75d41ULL, &out); } }
using F44_sub_14105CB60 = void(*)(u64, void*); extern u8* fg44_sub_14105CB60();
void sub_14105CB60() { auto f = *reinterpret_cast<F44_sub_14105CB60*>(fg44_sub_14105CB60() + 0x15888); if (f) { u64 out; f(0x53d149e74ef8ec1eULL, &out); } }
using F44_sub_14105CB90 = void(*)(u64, void*); extern u8* fg44_sub_14105CB90();
void sub_14105CB90() { auto f = *reinterpret_cast<F44_sub_14105CB90*>(fg44_sub_14105CB90() + 0x15890); if (f) { u64 out; f(0xad4bec416b9bf423ULL, &out); } }
using F44_sub_14105CBC0 = void(*)(u64, void*); extern u8* fg44_sub_14105CBC0();
void sub_14105CBC0() { auto f = *reinterpret_cast<F44_sub_14105CBC0*>(fg44_sub_14105CBC0() + 0x15898); if (f) { u64 out; f(0xb8030704654e7af3ULL, &out); } }
extern u8* f27_sub_14105CBF0();
void sub_14105CBF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CBF0() + 0x6a68) = v; }
extern u8* f27_sub_14105CC10();
void sub_14105CC10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CC10() + 0x6a78) = v; }
extern u8* f27_sub_14105CC30();
void sub_14105CC30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CC30() + 0x6a80) = v; }
extern u8* f27_sub_14105CC50();
void sub_14105CC50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CC50() + 0x6a88) = v; }
using F44_sub_14105CC70 = void(*)(u64, void*); extern u8* fg44_sub_14105CC70();
void sub_14105CC70() { auto f = *reinterpret_cast<F44_sub_14105CC70*>(fg44_sub_14105CC70() + 0x6a68); if (f) { u64 out; f(0x905baf91b6a731f6ULL, &out); } }
using F44_sub_14105CCF0 = void(*)(u64, void*); extern u8* fg44_sub_14105CCF0();
void sub_14105CCF0() { auto f = *reinterpret_cast<F44_sub_14105CCF0*>(fg44_sub_14105CCF0() + 0x6a80); if (f) { u64 out; f(0x64c7f56f74391610ULL, &out); } }
using F44_sub_14105CD20 = void(*)(u64, void*); extern u8* fg44_sub_14105CD20();
void sub_14105CD20() { auto f = *reinterpret_cast<F44_sub_14105CD20*>(fg44_sub_14105CD20() + 0x6a88); if (f) { u64 out; f(0x35c74431eafba041ULL, &out); } }
extern u8* f27_sub_14105CD50();
void sub_14105CD50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CD50() + 0x6a98) = v; }
extern u8* f27_sub_14105CD70();
void sub_14105CD70(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CD70() + 0x6bb8) = v; }
extern u8* f27_sub_14105CD90();
void sub_14105CD90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105CD90() + 0x6cd8) = v; }
extern u8* f27_sub_14105D160();
void sub_14105D160(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D160() + 0xbcf0) = v; }
extern u8* f27_sub_14105D320();
void sub_14105D320(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D320() + 0x4168) = v; }
extern u8* f27_sub_14105D340();
void sub_14105D340(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D340() + 0x4170) = v; }
extern u8* f27_sub_14105D360();
void sub_14105D360(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D360() + 0x4178) = v; }
extern u8* f27_sub_14105D380();
void sub_14105D380(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D380() + 0x6d10) = v; }
extern u8* f27_sub_14105D3A0();
void sub_14105D3A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D3A0() + 0x6d18) = v; }
extern u8* f27_sub_14105D3C0();
void sub_14105D3C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D3C0() + 0x6d20) = v; }
extern u8* f27_sub_14105D5C0();
void sub_14105D5C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D5C0() + 0xd18) = v; }
extern u8* f27_sub_14105D5E0();
void sub_14105D5E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D5E0() + 0x34e0) = v; }
extern u8* f27_sub_14105D600();
void sub_14105D600(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D600() + 0x3f78) = v; }
extern u8* f27_sub_14105D620();
void sub_14105D620(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D620() + 0x40e8) = v; }
extern u8* f27_sub_14105D640();
void sub_14105D640(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D640() + 0x4118) = v; }
extern u8* f27_sub_14105D660();
void sub_14105D660(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D660() + 0x5760) = v; }
extern u8* f27_sub_14105D680();
void sub_14105D680(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D680() + 0x5768) = v; }
extern u8* f27_sub_14105D6A0();
void sub_14105D6A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D6A0() + 0x7110) = v; }
extern u8* f27_sub_14105D6C0();
void sub_14105D6C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D6C0() + 0x7170) = v; }
extern u8* f27_sub_14105D6E0();
void sub_14105D6E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D6E0() + 0x71b8) = v; }
extern u8* f27_sub_14105D700();
void sub_14105D700(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D700() + 0x91d0) = v; }
extern u8* f27_sub_14105D720();
void sub_14105D720(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105D720() + 0x15180) = v; }
using F44_sub_14105D830 = void(*)(u64, void*); extern u8* fg44_sub_14105D830();
void sub_14105D830() { auto f = *reinterpret_cast<F44_sub_14105D830*>(fg44_sub_14105D830() + 0x40e8); if (f) { u64 out; f(0x359f57f41d010feULL, &out); } }
using F44_sub_14105D8B0 = void(*)(u64, void*); extern u8* fg44_sub_14105D8B0();
void sub_14105D8B0() { auto f = *reinterpret_cast<F44_sub_14105D8B0*>(fg44_sub_14105D8B0() + 0x5760); if (f) { u64 out; f(0xf14b895f1ff25e80ULL, &out); } }
using F44_sub_14105D930 = void(*)(u64, void*); extern u8* fg44_sub_14105D930();
void sub_14105D930() { auto f = *reinterpret_cast<F44_sub_14105D930*>(fg44_sub_14105D930() + 0x7110); if (f) { u64 out; f(0x6b9f4435d866fc0bULL, &out); } }
using F44_sub_14105D960 = void(*)(u64, void*); extern u8* fg44_sub_14105D960();
void sub_14105D960() { auto f = *reinterpret_cast<F44_sub_14105D960*>(fg44_sub_14105D960() + 0x7170); if (f) { u64 out; f(0x33470603f23ac6b9ULL, &out); } }
using F44_sub_14105D9F0 = void(*)(u64, void*); extern u8* fg44_sub_14105D9F0();
void sub_14105D9F0() { auto f = *reinterpret_cast<F44_sub_14105D9F0*>(fg44_sub_14105D9F0() + 0x91d0); if (f) { u64 out; f(0x6d7d20de1accee98ULL, &out); } }
using F44_sub_14105DA20 = void(*)(u64, void*); extern u8* fg44_sub_14105DA20();
void sub_14105DA20() { auto f = *reinterpret_cast<F44_sub_14105DA20*>(fg44_sub_14105DA20() + 0x15180); if (f) { u64 out; f(0x5b43e7528cfcf0e9ULL, &out); } }
using F44_sub_14105DA50 = void(*)(u64, void*); extern u8* fg44_sub_14105DA50();
void sub_14105DA50() { auto f = *reinterpret_cast<F44_sub_14105DA50*>(fg44_sub_14105DA50() + 0x151a0); if (f) { u64 out; f(0x9854dddd39f604aaULL, &out); } }
using F44_sub_14105DA80 = void(*)(u64, void*); extern u8* fg44_sub_14105DA80();
void sub_14105DA80() { auto f = *reinterpret_cast<F44_sub_14105DA80*>(fg44_sub_14105DA80() + 0x151a8); if (f) { u64 out; f(0x3a5eb87d485e08e6ULL, &out); } }
extern u8* f27_sub_14105DAB0();
void sub_14105DAB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DAB0() + 0x4108) = v; }
extern u8* f27_sub_14105DAD0();
void sub_14105DAD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DAD0() + 0x4228) = v; }
extern u8* f27_sub_14105DAF0();
void sub_14105DAF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DAF0() + 0x4230) = v; }
extern u8* f27_sub_14105DB10();
void sub_14105DB10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DB10() + 0x4238) = v; }
extern u8* f27_sub_14105DB30();
void sub_14105DB30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DB30() + 0x4240) = v; }
extern u8* f27_sub_14105DB50();
void sub_14105DB50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DB50() + 0x4248) = v; }
extern u8* f27_sub_14105DB70();
void sub_14105DB70(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DB70() + 0x5770) = v; }
extern u8* f27_sub_14105DB90();
void sub_14105DB90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DB90() + 0x5778) = v; }
extern u8* f27_sub_14105DBB0();
void sub_14105DBB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DBB0() + 0x57a8) = v; }
extern u8* f27_sub_14105DBD0();
void sub_14105DBD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DBD0() + 0x6d98) = v; }
extern u8* f27_sub_14105DBF0();
void sub_14105DBF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DBF0() + 0x6da0) = v; }
extern u8* f27_sub_14105DC10();
void sub_14105DC10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DC10() + 0x6ec0) = v; }
extern u8* f27_sub_14105DC30();
void sub_14105DC30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DC30() + 0x6fe0) = v; }
extern u8* f27_sub_14105DC90();
void sub_14105DC90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DC90() + 0x7268) = v; }
extern u8* f27_sub_14105DCB0();
void sub_14105DCB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DCB0() + 0x8ef0) = v; }
extern u8* f27_sub_14105DCD0();
void sub_14105DCD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DCD0() + 0x8f08) = v; }
extern u8* f27_sub_14105DCF0();
void sub_14105DCF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DCF0() + 0x8f10) = v; }
extern u8* f27_sub_14105DD10();
void sub_14105DD10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105DD10() + 0x8f18) = v; }
using F44_sub_14105DD50 = void(*)(u64, void*); extern u8* fg44_sub_14105DD50();
void sub_14105DD50() { auto f = *reinterpret_cast<F44_sub_14105DD50*>(fg44_sub_14105DD50() + 0x4108); if (f) { u64 out; f(0x510f1240420e9374ULL, &out); } }
using F44_sub_14105DF30 = void(*)(u64, void*); extern u8* fg44_sub_14105DF30();
void sub_14105DF30() { auto f = *reinterpret_cast<F44_sub_14105DF30*>(fg44_sub_14105DF30() + 0x5778); if (f) { u64 out; f(0x7f5fda868f5d6566ULL, &out); } }
using F44_sub_14105DF60 = void(*)(u64, void*); extern u8* fg44_sub_14105DF60();
void sub_14105DF60() { auto f = *reinterpret_cast<F44_sub_14105DF60*>(fg44_sub_14105DF60() + 0x57a8); if (f) { u64 out; f(0x9a19ce7ad5497e6cULL, &out); } }
using F44_sub_14105E0F0 = void(*)(u64, void*); extern u8* fg44_sub_14105E0F0();
void sub_14105E0F0() { auto f = *reinterpret_cast<F44_sub_14105E0F0*>(fg44_sub_14105E0F0() + 0x7268); if (f) { u64 out; f(0x5cc60306346accb6ULL, &out); } }
using F44_sub_14105E120 = void(*)(u64, void*); extern u8* fg44_sub_14105E120();
void sub_14105E120() { auto f = *reinterpret_cast<F44_sub_14105E120*>(fg44_sub_14105E120() + 0x8ef0); if (f) { u64 out; f(0x110e75436ddb7cfaULL, &out); } }
extern u8* f27_sub_14105E680();
void sub_14105E680(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E680() + 0x7010) = v; }
extern u8* f27_sub_14105E6A0();
void sub_14105E6A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E6A0() + 0x7020) = v; }
extern u8* f27_sub_14105E6C0();
void sub_14105E6C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E6C0() + 0x7100) = v; }
extern u8* f27_sub_14105E6E0();
void sub_14105E6E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E6E0() + 0x7108) = v; }
extern u8* f27_sub_14105E700();
void sub_14105E700(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E700() + 0x7138) = v; }
using F44_sub_14105E720 = void(*)(u64, void*); extern u8* fg44_sub_14105E720();
void sub_14105E720() { auto f = *reinterpret_cast<F44_sub_14105E720*>(fg44_sub_14105E720() + 0x6ff8); if (f) { u64 out; f(0x9c4d93318063999bULL, &out); } }
using F44_sub_14105E750 = void(*)(u64, void*); extern u8* fg44_sub_14105E750();
void sub_14105E750() { auto f = *reinterpret_cast<F44_sub_14105E750*>(fg44_sub_14105E750() + 0x7000); if (f) { u64 out; f(0xd65523c2d358423bULL, &out); } }
using F44_sub_14105E780 = void(*)(u64, void*); extern u8* fg44_sub_14105E780();
void sub_14105E780() { auto f = *reinterpret_cast<F44_sub_14105E780*>(fg44_sub_14105E780() + 0x7008); if (f) { u64 out; f(0xd712f720c984df95ULL, &out); } }
using F44_sub_14105E7B0 = void(*)(u64, void*); extern u8* fg44_sub_14105E7B0();
void sub_14105E7B0() { auto f = *reinterpret_cast<F44_sub_14105E7B0*>(fg44_sub_14105E7B0() + 0x7010); if (f) { u64 out; f(0x9fff6b53f693b08bULL, &out); } }
using F44_sub_14105E7E0 = void(*)(u64, void*); extern u8* fg44_sub_14105E7E0();
void sub_14105E7E0() { auto f = *reinterpret_cast<F44_sub_14105E7E0*>(fg44_sub_14105E7E0() + 0x7020); if (f) { u64 out; f(0xae0eb1a02cfeb3ddULL, &out); } }
using F44_sub_14105E900 = void(*)(u64, void*); extern u8* fg44_sub_14105E900();
void sub_14105E900() { auto f = *reinterpret_cast<F44_sub_14105E900*>(fg44_sub_14105E900() + 0x7138); if (f) { u64 out; f(0xb0d1cb70e5025cd5ULL, &out); } }
extern u8* f27_sub_14105E930();
void sub_14105E930(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E930() + 0x908) = v; }
extern u8* f27_sub_14105E950();
void sub_14105E950(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E950() + 0x910) = v; }
extern u8* f27_sub_14105E970();
void sub_14105E970(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E970() + 0x918) = v; }
extern u8* f27_sub_14105E990();
void sub_14105E990(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E990() + 0x920) = v; }
extern u8* f27_sub_14105E9B0();
void sub_14105E9B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E9B0() + 0x928) = v; }
extern u8* f27_sub_14105E9D0();
void sub_14105E9D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E9D0() + 0x930) = v; }
extern u8* f27_sub_14105E9F0();
void sub_14105E9F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105E9F0() + 0x938) = v; }
extern u8* f27_sub_14105EA10();
void sub_14105EA10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EA10() + 0x940) = v; }
extern u8* f27_sub_14105EAB0();
void sub_14105EAB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EAB0() + 0xb60) = v; }
extern u8* f27_sub_14105EAD0();
void sub_14105EAD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EAD0() + 0x41c8) = v; }
extern u8* f27_sub_14105EAF0();
void sub_14105EAF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EAF0() + 0x6d50) = v; }
extern u8* f27_sub_14105EB10();
void sub_14105EB10(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EB10() + 0x71a8) = v; }
extern u8* f27_sub_14105EB30();
void sub_14105EB30(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EB30() + 0x8058) = v; }
extern u8* f27_sub_14105EB50();
void sub_14105EB50(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EB50() + 0x15010) = v; }
extern u8* f27_sub_14105EB70();
void sub_14105EB70(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EB70() + 0x15020) = v; }
extern u8* f27_sub_14105EB90();
void sub_14105EB90(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EB90() + 0x15028) = v; }
extern u8* f27_sub_14105EBB0();
void sub_14105EBB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105EBB0() + 0x15858) = v; }
using F44_sub_14105EC30 = void(*)(u64, void*); extern u8* fg44_sub_14105EC30();
void sub_14105EC30() { auto f = *reinterpret_cast<F44_sub_14105EC30*>(fg44_sub_14105EC30() + 0x910); if (f) { u64 out; f(0x6f090c6bae66e23aULL, &out); } }
using F44_sub_14105EC60 = void(*)(u64, void*); extern u8* fg44_sub_14105EC60();
void sub_14105EC60() { auto f = *reinterpret_cast<F44_sub_14105EC60*>(fg44_sub_14105EC60() + 0x918); if (f) { u64 out; f(0x927e26c140118eccULL, &out); } }
using F44_sub_14105EC90 = void(*)(u64, void*); extern u8* fg44_sub_14105EC90();
void sub_14105EC90() { auto f = *reinterpret_cast<F44_sub_14105EC90*>(fg44_sub_14105EC90() + 0x920); if (f) { u64 out; f(0xcf880bd0bba4a4a3ULL, &out); } }
using F44_sub_14105ECC0 = void(*)(u64, void*); extern u8* fg44_sub_14105ECC0();
void sub_14105ECC0() { auto f = *reinterpret_cast<F44_sub_14105ECC0*>(fg44_sub_14105ECC0() + 0x928); if (f) { u64 out; f(0xf8501997c14cf754ULL, &out); } }
using F44_sub_14105EDA0 = void(*)(u64, void*); extern u8* fg44_sub_14105EDA0();
void sub_14105EDA0() { auto f = *reinterpret_cast<F44_sub_14105EDA0*>(fg44_sub_14105EDA0() + 0x940); if (f) { u64 out; f(0x240b337fc05c9219ULL, &out); } }
using F44_sub_14105EDD0 = void(*)(u64, void*); extern u8* fg44_sub_14105EDD0();
void sub_14105EDD0() { auto f = *reinterpret_cast<F44_sub_14105EDD0*>(fg44_sub_14105EDD0() + 0xb40); if (f) { u64 out; f(0x1f7f96f317779d6dULL, &out); } }
using F44_sub_14105EE00 = void(*)(u64, void*); extern u8* fg44_sub_14105EE00();
void sub_14105EE00() { auto f = *reinterpret_cast<F44_sub_14105EE00*>(fg44_sub_14105EE00() + 0xb48); if (f) { u64 out; f(0xfa9806578e03c207ULL, &out); } }
using F44_sub_14105EE90 = void(*)(u64, void*); extern u8* fg44_sub_14105EE90();
void sub_14105EE90() { auto f = *reinterpret_cast<F44_sub_14105EE90*>(fg44_sub_14105EE90() + 0xb58); if (f) { u64 out; f(0xa1c940585b533ac0ULL, &out); } }
using F44_sub_14105EEC0 = void(*)(u64, void*); extern u8* fg44_sub_14105EEC0();
void sub_14105EEC0() { auto f = *reinterpret_cast<F44_sub_14105EEC0*>(fg44_sub_14105EEC0() + 0xb60); if (f) { u64 out; f(0x74d649bb6f6d3075ULL, &out); } }
using F44_sub_14105EEF0 = void(*)(u64, void*); extern u8* fg44_sub_14105EEF0();
void sub_14105EEF0() { auto f = *reinterpret_cast<F44_sub_14105EEF0*>(fg44_sub_14105EEF0() + 0x41c8); if (f) { u64 out; f(0x30693efa313167b1ULL, &out); } }
using F44_sub_14105EF90 = void(*)(u64, void*); extern u8* fg44_sub_14105EF90();
void sub_14105EF90() { auto f = *reinterpret_cast<F44_sub_14105EF90*>(fg44_sub_14105EF90() + 0x71a8); if (f) { u64 out; f(0x7ef39eb7c1129a4cULL, &out); } }
using F44_sub_14105EFC0 = void(*)(u64, void*); extern u8* fg44_sub_14105EFC0();
void sub_14105EFC0() { auto f = *reinterpret_cast<F44_sub_14105EFC0*>(fg44_sub_14105EFC0() + 0x8058); if (f) { u64 out; f(0x61cb5d2d19ee85dfULL, &out); } }
using F44_sub_14105F020 = void(*)(u64, void*); extern u8* fg44_sub_14105F020();
void sub_14105F020() { auto f = *reinterpret_cast<F44_sub_14105F020*>(fg44_sub_14105F020() + 0x15020); if (f) { u64 out; f(0x606cdadc4b16f432ULL, &out); } }
extern u8* f27_sub_14105F120();
void sub_14105F120(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F120() + 0x8068) = v; }
extern u8* f27_sub_14105F140();
void sub_14105F140(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F140() + 0x8070) = v; }
extern u8* f27_sub_14105F160();
void sub_14105F160(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F160() + 0x8080) = v; }
extern u8* f27_sub_14105F180();
void sub_14105F180(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F180() + 0x8088) = v; }
extern u8* f27_sub_14105F1A0();
void sub_14105F1A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F1A0() + 0x81c0) = v; }
extern u8* f27_sub_14105F1C0();
void sub_14105F1C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F1C0() + 0x81d0) = v; }
extern u8* f27_sub_14105F1E0();
void sub_14105F1E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F1E0() + 0x8678) = v; }
extern u8* f27_sub_14105F200();
void sub_14105F200(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F200() + 0x8e98) = v; }
extern u8* f27_sub_14105F220();
void sub_14105F220(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F220() + 0x8ea0) = v; }
extern u8* f27_sub_14105F240();
void sub_14105F240(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F240() + 0xac48) = v; }
extern u8* f27_sub_14105F260();
void sub_14105F260(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F260() + 0xac70) = v; }
using F44_sub_14105F330 = void(*)(u64, void*); extern u8* fg44_sub_14105F330();
void sub_14105F330() { auto f = *reinterpret_cast<F44_sub_14105F330*>(fg44_sub_14105F330() + 0x8080); if (f) { u64 out; f(0xa3e5a1ea31ab474ULL, &out); } }
extern u8* f27_sub_14105F8E0();
void sub_14105F8E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F8E0() + 0x8060) = v; }
extern u8* f27_sub_14105F900();
void sub_14105F900(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F900() + 0x8090) = v; }
extern u8* f27_sub_14105F920();
void sub_14105F920(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105F920() + 0x8098) = v; }
using F44_sub_14105F9E0 = void(*)(u64, void*); extern u8* fg44_sub_14105F9E0();
void sub_14105F9E0() { auto f = *reinterpret_cast<F44_sub_14105F9E0*>(fg44_sub_14105F9E0() + 0x8090); if (f) { u64 out; f(0xfa8f9d61ca2d947fULL, &out); } }
using F44_sub_14105FA10 = void(*)(u64, void*); extern u8* fg44_sub_14105FA10();
void sub_14105FA10() { auto f = *reinterpret_cast<F44_sub_14105FA10*>(fg44_sub_14105FA10() + 0x8098); if (f) { u64 out; f(0xacfa6d8448d028dULL, &out); } }
extern u8* f27_sub_14105FAA0();
void sub_14105FAA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FAA0() + 0x82f0) = v; }
extern u8* f27_sub_14105FAC0();
void sub_14105FAC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FAC0() + 0x8410) = v; }
extern u8* f27_sub_14105FAE0();
void sub_14105FAE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FAE0() + 0x8418) = v; }
extern u8* f27_sub_14105FB80();
void sub_14105FB80(u64 v) { *reinterpret_cast<u64*>(f27_sub_14105FB80() + 0x8670) = v; }
using F44_sub_14105FBF0 = void(*)(u64, void*); extern u8* fg44_sub_14105FBF0();
void sub_14105FBF0() { auto f = *reinterpret_cast<F44_sub_14105FBF0*>(fg44_sub_14105FBF0() + 0x8660); if (f) { u64 out; f(0x6e0a41f7c96779dbULL, &out); } }
extern u8* f27_sub_141060540();
void sub_141060540(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060540() + 0x67b8) = v; }
extern u8* f27_sub_1410605C0();
void sub_1410605C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410605C0() + 0x8fa0) = v; }
extern u8* f27_sub_1410605E0();
void sub_1410605E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410605E0() + 0x8fa8) = v; }
extern u8* f27_sub_141060600();
void sub_141060600(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060600() + 0x8fb0) = v; }
using F44_sub_141060620 = void(*)(u64, void*); extern u8* fg44_sub_141060620();
void sub_141060620() { auto f = *reinterpret_cast<F44_sub_141060620*>(fg44_sub_141060620() + 0x8fa0); if (f) { u64 out; f(0x12e2e0b1c1d7706bULL, &out); } }
using F44_sub_141060650 = void(*)(u64, void*); extern u8* fg44_sub_141060650();
void sub_141060650() { auto f = *reinterpret_cast<F44_sub_141060650*>(fg44_sub_141060650() + 0x8fa8); if (f) { u64 out; f(0xbbdad13aee2d68eeULL, &out); } }
using F44_sub_141060680 = void(*)(u64, void*); extern u8* fg44_sub_141060680();
void sub_141060680() { auto f = *reinterpret_cast<F44_sub_141060680*>(fg44_sub_141060680() + 0x8fb0); if (f) { u64 out; f(0xce17d861b8b24378ULL, &out); } }
extern u8* f27_sub_1410606B0();
void sub_1410606B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410606B0() + 0x9148) = v; }
using F44_sub_1410606D0 = void(*)(u64, void*); extern u8* fg44_sub_1410606D0();
void sub_1410606D0() { auto f = *reinterpret_cast<F44_sub_1410606D0*>(fg44_sub_1410606D0() + 0x9148); if (f) { u64 out; f(0x97c2d7513da31c2bULL, &out); } }
extern u8* f27_sub_141060700();
void sub_141060700(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060700() + 0x9150) = v; }
extern u8* f27_sub_141060720();
void sub_141060720(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060720() + 0xbbb0) = v; }
extern u8* f27_sub_141060740();
void sub_141060740(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060740() + 0xbbb8) = v; }
extern u8* f27_sub_141060760();
void sub_141060760(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060760() + 0xbbc0) = v; }
using F44_sub_141060780 = void(*)(u64, void*); extern u8* fg44_sub_141060780();
void sub_141060780() { auto f = *reinterpret_cast<F44_sub_141060780*>(fg44_sub_141060780() + 0x9150); if (f) { u64 out; f(0xf2001befd402bde3ULL, &out); } }
extern u8* f27_sub_1410608E0();
void sub_1410608E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410608E0() + 0x7b8) = v; }
extern u8* f27_sub_141060900();
void sub_141060900(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060900() + 0xd40) = v; }
extern u8* f27_sub_141060920();
void sub_141060920(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060920() + 0xd48) = v; }
using F44_sub_141060940 = void(*)(u64, void*); extern u8* fg44_sub_141060940();
void sub_141060940() { auto f = *reinterpret_cast<F44_sub_141060940*>(fg44_sub_141060940() + 0x7b8); if (f) { u64 out; f(0x22e47818dc369abULL, &out); } }
extern u8* f27_sub_141060A10();
void sub_141060A10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060A10() + 0x9188) = v; }
extern u8* f27_sub_141060A30();
void sub_141060A30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060A30() + 0x9190) = v; }
using F44_sub_141060A50 = void(*)(u64, void*); extern u8* fg44_sub_141060A50();
void sub_141060A50() { auto f = *reinterpret_cast<F44_sub_141060A50*>(fg44_sub_141060A50() + 0x9188); if (f) { u64 out; f(0x1986d7a257b52fe6ULL, &out); } }
extern u8* f27_sub_141060AD0();
void sub_141060AD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060AD0() + 0x3680) = v; }
extern u8* f27_sub_141060AF0();
void sub_141060AF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060AF0() + 0x3690) = v; }
extern u8* f27_sub_141060B10();
void sub_141060B10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060B10() + 0xac68) = v; }
extern u8* f27_sub_141060C30();
void sub_141060C30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060C30() + 0x9198) = v; }
extern u8* f27_sub_141060C50();
void sub_141060C50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060C50() + 0x91a0) = v; }
extern u8* f27_sub_141060C70();
void sub_141060C70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060C70() + 0x91a8) = v; }
extern u8* f27_sub_141060C90();
void sub_141060C90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060C90() + 0x91b0) = v; }
extern u8* f27_sub_141060E40();
void sub_141060E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060E40() + 0x3db0) = v; }
extern u8* f27_sub_141060E60();
void sub_141060E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060E60() + 0x58b8) = v; }
extern u8* f27_sub_141060E80();
void sub_141060E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060E80() + 0x6a60) = v; }
extern u8* f27_sub_141060EA0();
void sub_141060EA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060EA0() + 0x7ed0) = v; }
extern u8* f27_sub_141060EC0();
void sub_141060EC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060EC0() + 0x91e0) = v; }
extern u8* f27_sub_141060EE0();
void sub_141060EE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060EE0() + 0x9300) = v; }
extern u8* f27_sub_141060F00();
void sub_141060F00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060F00() + 0x9420) = v; }
extern u8* f27_sub_141060F20();
void sub_141060F20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060F20() + 0x9540) = v; }
extern u8* f27_sub_141060F40();
void sub_141060F40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060F40() + 0x9660) = v; }
extern u8* f27_sub_141060F60();
void sub_141060F60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060F60() + 0x9780) = v; }
extern u8* f27_sub_141060F80();
void sub_141060F80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060F80() + 0x9788) = v; }
extern u8* f27_sub_141060FA0();
void sub_141060FA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060FA0() + 0x97a0) = v; }
extern u8* f27_sub_141060FC0();
void sub_141060FC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060FC0() + 0x12b80) = v; }
extern u8* f27_sub_141060FE0();
void sub_141060FE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141060FE0() + 0x15300) = v; }
extern u8* f27_sub_141061000();
void sub_141061000(u64 v) { *reinterpret_cast<u64*>(f27_sub_141061000() + 0x15308) = v; }
extern u8* f27_sub_141061020();
void sub_141061020(u64 v) { *reinterpret_cast<u64*>(f27_sub_141061020() + 0x15428) = v; }
extern u8* f27_sub_141061040();
void sub_141061040(u64 v) { *reinterpret_cast<u64*>(f27_sub_141061040() + 0x15548) = v; }
using F44_sub_1410612C0 = void(*)(u64, void*); extern u8* fg44_sub_1410612C0();
void sub_1410612C0() { auto f = *reinterpret_cast<F44_sub_1410612C0*>(fg44_sub_1410612C0() + 0x9788); if (f) { u64 out; f(0x2825b6cc28bc5455ULL, &out); } }
using F44_sub_1410612F0 = void(*)(u64, void*); extern u8* fg44_sub_1410612F0();
void sub_1410612F0() { auto f = *reinterpret_cast<F44_sub_1410612F0*>(fg44_sub_1410612F0() + 0x97a0); if (f) { u64 out; f(0xf1373fa7e2da45a6ULL, &out); } }
extern u8* f27_sub_141062160();
void sub_141062160(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062160() + 0x7118) = v; }
using F44_sub_141062240 = void(*)(u64, void*); extern u8* fg44_sub_141062240();
void sub_141062240() { auto f = *reinterpret_cast<F44_sub_141062240*>(fg44_sub_141062240() + 0x7128); if (f) { u64 out; f(0xe7c8775f867c249dULL, &out); } }
using F44_sub_141062270 = void(*)(u64, void*); extern u8* fg44_sub_141062270();
void sub_141062270() { auto f = *reinterpret_cast<F44_sub_141062270*>(fg44_sub_141062270() + 0x7130); if (f) { u64 out; f(0x921987915dfa8b12ULL, &out); } }
extern u8* f27_sub_141062380();
void sub_141062380(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062380() + 0x8040) = v; }
extern u8* f27_sub_141062440();
void sub_141062440(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062440() + 0x97c8) = v; }
extern u8* f27_sub_141062460();
void sub_141062460(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062460() + 0x97d0) = v; }
extern u8* f27_sub_141062480();
void sub_141062480(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062480() + 0x97d8) = v; }
extern u8* f27_sub_1410624A0();
void sub_1410624A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410624A0() + 0x97e0) = v; }
extern u8* f27_sub_1410624C0();
void sub_1410624C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410624C0() + 0x97e8) = v; }
extern u8* f27_sub_1410624E0();
void sub_1410624E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410624E0() + 0x97f0) = v; }
extern u8* f27_sub_141062500();
void sub_141062500(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062500() + 0x97f8) = v; }
extern u8* f27_sub_141062520();
void sub_141062520(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062520() + 0x9800) = v; }
extern u8* f27_sub_141062540();
void sub_141062540(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062540() + 0x9808) = v; }
extern u8* f27_sub_141062560();
void sub_141062560(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062560() + 0x9810) = v; }
extern u8* f27_sub_1410625C0();
void sub_1410625C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410625C0() + 0x156b0) = v; }
extern u8* f27_sub_1410625E0();
void sub_1410625E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410625E0() + 0x156b8) = v; }
extern u8* f27_sub_141062600();
void sub_141062600(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062600() + 0x156c0) = v; }
extern u8* f27_sub_141062620();
void sub_141062620(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062620() + 0x156c8) = v; }
using F44_sub_141062640 = void(*)(u64, void*); extern u8* fg44_sub_141062640();
void sub_141062640() { auto f = *reinterpret_cast<F44_sub_141062640*>(fg44_sub_141062640() + 0x998); if (f) { u64 out; f(0xa4f28c1bb1637e99ULL, &out); } }
using F44_sub_141062670 = void(*)(u64, void*); extern u8* fg44_sub_141062670();
void sub_141062670() { auto f = *reinterpret_cast<F44_sub_141062670*>(fg44_sub_141062670() + 0x9a0); if (f) { u64 out; f(0x648b44c3e01f6badULL, &out); } }
using F44_sub_141062790 = void(*)(u64, void*); extern u8* fg44_sub_141062790();
void sub_141062790() { auto f = *reinterpret_cast<F44_sub_141062790*>(fg44_sub_141062790() + 0x5738); if (f) { u64 out; f(0x3f690f5b5ebf3a43ULL, &out); } }
using F44_sub_1410627C0 = void(*)(u64, void*); extern u8* fg44_sub_1410627C0();
void sub_1410627C0() { auto f = *reinterpret_cast<F44_sub_1410627C0*>(fg44_sub_1410627C0() + 0x7f10); if (f) { u64 out; f(0x94b83ca08f26b28aULL, &out); } }
using F44_sub_1410627F0 = void(*)(u64, void*); extern u8* fg44_sub_1410627F0();
void sub_1410627F0() { auto f = *reinterpret_cast<F44_sub_1410627F0*>(fg44_sub_1410627F0() + 0x8038); if (f) { u64 out; f(0xddd7ce77105c463eULL, &out); } }
using F44_sub_141062820 = void(*)(u64, void*); extern u8* fg44_sub_141062820();
void sub_141062820() { auto f = *reinterpret_cast<F44_sub_141062820*>(fg44_sub_141062820() + 0x8040); if (f) { u64 out; f(0xcb453a392133b51aULL, &out); } }
using F44_sub_1410628A0 = void(*)(u64, void*); extern u8* fg44_sub_1410628A0();
void sub_1410628A0() { auto f = *reinterpret_cast<F44_sub_1410628A0*>(fg44_sub_1410628A0() + 0x97a8); if (f) { u64 out; f(0xcb75033456aa9bbeULL, &out); } }
using F44_sub_1410628D0 = void(*)(u64, void*); extern u8* fg44_sub_1410628D0();
void sub_1410628D0() { auto f = *reinterpret_cast<F44_sub_1410628D0*>(fg44_sub_1410628D0() + 0x97b0); if (f) { u64 out; f(0xa6d35bdfc747b1bULL, &out); } }
using F44_sub_141062900 = void(*)(u64, void*); extern u8* fg44_sub_141062900();
void sub_141062900() { auto f = *reinterpret_cast<F44_sub_141062900*>(fg44_sub_141062900() + 0x97b8); if (f) { u64 out; f(0xde7231cd6bacf0a4ULL, &out); } }
using F44_sub_141062AC0 = void(*)(u64, void*); extern u8* fg44_sub_141062AC0();
void sub_141062AC0() { auto f = *reinterpret_cast<F44_sub_141062AC0*>(fg44_sub_141062AC0() + 0x97e0); if (f) { u64 out; f(0xd781a79d6526a889ULL, &out); } }
using F44_sub_141062AF0 = void(*)(u64, void*); extern u8* fg44_sub_141062AF0();
void sub_141062AF0() { auto f = *reinterpret_cast<F44_sub_141062AF0*>(fg44_sub_141062AF0() + 0x97e8); if (f) { u64 out; f(0xe9f57db6a4b1f667ULL, &out); } }
using F44_sub_141062B80 = void(*)(u64, void*); extern u8* fg44_sub_141062B80();
void sub_141062B80() { auto f = *reinterpret_cast<F44_sub_141062B80*>(fg44_sub_141062B80() + 0x9800); if (f) { u64 out; f(0xa89660c97440c861ULL, &out); } }
using F44_sub_141062BB0 = void(*)(u64, void*); extern u8* fg44_sub_141062BB0();
void sub_141062BB0() { auto f = *reinterpret_cast<F44_sub_141062BB0*>(fg44_sub_141062BB0() + 0x9808); if (f) { u64 out; f(0xdd1099f8724d8a4ULL, &out); } }
using F44_sub_141062BE0 = void(*)(u64, void*); extern u8* fg44_sub_141062BE0();
void sub_141062BE0() { auto f = *reinterpret_cast<F44_sub_141062BE0*>(fg44_sub_141062BE0() + 0x9810); if (f) { u64 out; f(0xd3a0bc3a5740486bULL, &out); } }
using F44_sub_141062C10 = void(*)(u64, void*); extern u8* fg44_sub_141062C10();
void sub_141062C10() { auto f = *reinterpret_cast<F44_sub_141062C10*>(fg44_sub_141062C10() + 0xac40); if (f) { u64 out; f(0xce75e5efa5e39d8bULL, &out); } }
using F44_sub_141062C40 = void(*)(u64, void*); extern u8* fg44_sub_141062C40();
void sub_141062C40() { auto f = *reinterpret_cast<F44_sub_141062C40*>(fg44_sub_141062C40() + 0xbb90); if (f) { u64 out; f(0xa79cd580c96188b3ULL, &out); } }
using F44_sub_141062CD0 = void(*)(u64, void*); extern u8* fg44_sub_141062CD0();
void sub_141062CD0() { auto f = *reinterpret_cast<F44_sub_141062CD0*>(fg44_sub_141062CD0() + 0x156b8); if (f) { u64 out; f(0x40965715c6cdab4bULL, &out); } }
using F44_sub_141062D00 = void(*)(u64, void*); extern u8* fg44_sub_141062D00();
void sub_141062D00() { auto f = *reinterpret_cast<F44_sub_141062D00*>(fg44_sub_141062D00() + 0x156c0); if (f) { u64 out; f(0xbbc2a8f26cf1bd68ULL, &out); } }
extern u8* f27_sub_141062E80();
void sub_141062E80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062E80() + 0x7178) = v; }
extern u8* f27_sub_141062EA0();
void sub_141062EA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062EA0() + 0x71b0) = v; }
extern u8* f27_sub_141062EC0();
void sub_141062EC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062EC0() + 0x71f0) = v; }
extern u8* f27_sub_141062EE0();
void sub_141062EE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062EE0() + 0x7208) = v; }
extern u8* f27_sub_141062F00();
void sub_141062F00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062F00() + 0x7210) = v; }
extern u8* f27_sub_141062F20();
void sub_141062F20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062F20() + 0x7248) = v; }
extern u8* f27_sub_141062F40();
void sub_141062F40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062F40() + 0x8f98) = v; }
extern u8* f27_sub_141062FA0();
void sub_141062FA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062FA0() + 0xac98) = v; }
extern u8* f27_sub_141062FC0();
void sub_141062FC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062FC0() + 0xbbc8) = v; }
extern u8* f27_sub_141062FE0();
void sub_141062FE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141062FE0() + 0xbbd0) = v; }
using F44_sub_141063040 = void(*)(u64, void*); extern u8* fg44_sub_141063040();
void sub_141063040() { auto f = *reinterpret_cast<F44_sub_141063040*>(fg44_sub_141063040() + 0xc68); if (f) { u64 out; f(0xd897295b75b8363dULL, &out); } }
using F44_sub_141063070 = void(*)(u64, void*); extern u8* fg44_sub_141063070();
void sub_141063070() { auto f = *reinterpret_cast<F44_sub_141063070*>(fg44_sub_141063070() + 0xc70); if (f) { u64 out; f(0xd40ad4cbda5f5e1cULL, &out); } }
using F44_sub_1410630A0 = void(*)(u64, void*); extern u8* fg44_sub_1410630A0();
void sub_1410630A0() { auto f = *reinterpret_cast<F44_sub_1410630A0*>(fg44_sub_1410630A0() + 0x3f70); if (f) { u64 out; f(0xabf3cfa61f187c31ULL, &out); } }
using F44_sub_1410630D0 = void(*)(u64, void*); extern u8* fg44_sub_1410630D0();
void sub_1410630D0() { auto f = *reinterpret_cast<F44_sub_1410630D0*>(fg44_sub_1410630D0() + 0x40e0); if (f) { u64 out; f(0x4f8ef4afba2f51f1ULL, &out); } }
using F44_sub_141063150 = void(*)(u64, void*); extern u8* fg44_sub_141063150();
void sub_141063150() { auto f = *reinterpret_cast<F44_sub_141063150*>(fg44_sub_141063150() + 0x5750); if (f) { u64 out; f(0xbafdbe84e649c7d7ULL, &out); } }
using F44_sub_1410631D0 = void(*)(u64, void*); extern u8* fg44_sub_1410631D0();
void sub_1410631D0() { auto f = *reinterpret_cast<F44_sub_1410631D0*>(fg44_sub_1410631D0() + 0x59f8); if (f) { u64 out; f(0x698e66b8defc51c0ULL, &out); } }
using F44_sub_141063200 = void(*)(u64, void*); extern u8* fg44_sub_141063200();
void sub_141063200() { auto f = *reinterpret_cast<F44_sub_141063200*>(fg44_sub_141063200() + 0x7178); if (f) { u64 out; f(0x37895da17deef6c8ULL, &out); } }
using F44_sub_141063290 = void(*)(u64, void*); extern u8* fg44_sub_141063290();
void sub_141063290() { auto f = *reinterpret_cast<F44_sub_141063290*>(fg44_sub_141063290() + 0x71f0); if (f) { u64 out; f(0x1183a2d0fd85d6a7ULL, &out); } }
using F44_sub_1410632C0 = void(*)(u64, void*); extern u8* fg44_sub_1410632C0();
void sub_1410632C0() { auto f = *reinterpret_cast<F44_sub_1410632C0*>(fg44_sub_1410632C0() + 0x7208); if (f) { u64 out; f(0x7d15ffc08fe0ebbeULL, &out); } }
using F44_sub_1410632F0 = void(*)(u64, void*); extern u8* fg44_sub_1410632F0();
void sub_1410632F0() { auto f = *reinterpret_cast<F44_sub_1410632F0*>(fg44_sub_1410632F0() + 0x7210); if (f) { u64 out; f(0xe145ea471f454b75ULL, &out); } }
using F44_sub_141063320 = void(*)(u64, void*); extern u8* fg44_sub_141063320();
void sub_141063320() { auto f = *reinterpret_cast<F44_sub_141063320*>(fg44_sub_141063320() + 0x7248); if (f) { u64 out; f(0xeccc87c457d24752ULL, &out); } }
using F44_sub_141063350 = void(*)(u64, void*); extern u8* fg44_sub_141063350();
void sub_141063350() { auto f = *reinterpret_cast<F44_sub_141063350*>(fg44_sub_141063350() + 0x8f98); if (f) { u64 out; f(0x8770fc5ff23b7c22ULL, &out); } }
using F44_sub_141063580 = void(*)(u64, void*); extern u8* fg44_sub_141063580();
void sub_141063580() { auto f = *reinterpret_cast<F44_sub_141063580*>(fg44_sub_141063580() + 0x156a8); if (f) { u64 out; f(0x4088c9af10fdb838ULL, &out); } }
using F44_sub_1410635B0 = void(*)(u64, void*); extern u8* fg44_sub_1410635B0();
void sub_1410635B0() { auto f = *reinterpret_cast<F44_sub_1410635B0*>(fg44_sub_1410635B0() + 0x15870); if (f) { u64 out; f(0x841bb2aec5bdf310ULL, &out); } }
extern u8* f27_sub_1410635E0();
void sub_1410635E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410635E0() + 0xac78) = v; }
extern u8* f27_sub_141063600();
void sub_141063600(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063600() + 0xac80) = v; }
using F44_sub_141063620 = void(*)(u64, void*); extern u8* fg44_sub_141063620();
void sub_141063620() { auto f = *reinterpret_cast<F44_sub_141063620*>(fg44_sub_141063620() + 0xac78); if (f) { u64 out; f(0x62fa794e5fa04ad0ULL, &out); } }
extern u8* f27_sub_1410636A0();
void sub_1410636A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410636A0() + 0x6d38) = v; }
extern u8* f27_sub_1410636C0();
void sub_1410636C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410636C0() + 0xb538) = v; }
extern u8* f27_sub_141063910();
void sub_141063910(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063910() + 0x7ed8) = v; }
extern u8* f27_sub_141063930();
void sub_141063930(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063930() + 0xb550) = v; }
extern u8* f27_sub_141063950();
void sub_141063950(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063950() + 0xb558) = v; }
extern u8* f27_sub_141063A10();
void sub_141063A10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063A10() + 0xb590) = v; }
extern u8* f27_sub_141063A30();
void sub_141063A30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063A30() + 0xba38) = v; }
extern u8* f27_sub_141063A50();
void sub_141063A50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063A50() + 0xba40) = v; }
using F44_sub_141063A70 = void(*)(u64, void*); extern u8* fg44_sub_141063A70();
void sub_141063A70() { auto f = *reinterpret_cast<F44_sub_141063A70*>(fg44_sub_141063A70() + 0x7ed8); if (f) { u64 out; f(0x3e684e9de6ddbdc4ULL, &out); } }
using F44_sub_141063B00 = void(*)(u64, void*); extern u8* fg44_sub_141063B00();
void sub_141063B00() { auto f = *reinterpret_cast<F44_sub_141063B00*>(fg44_sub_141063B00() + 0xb558); if (f) { u64 out; f(0x85f41f73eccf0e15ULL, &out); } }
using F44_sub_141063B30 = void(*)(u64, void*); extern u8* fg44_sub_141063B30();
void sub_141063B30() { auto f = *reinterpret_cast<F44_sub_141063B30*>(fg44_sub_141063B30() + 0xb560); if (f) { u64 out; f(0xb5a3f3b4dc66a5aaULL, &out); } }
using F44_sub_141063C50 = void(*)(u64, void*); extern u8* fg44_sub_141063C50();
void sub_141063C50() { auto f = *reinterpret_cast<F44_sub_141063C50*>(fg44_sub_141063C50() + 0xb588); if (f) { u64 out; f(0x264531ef245b4708ULL, &out); } }
using F44_sub_141063C80 = void(*)(u64, void*); extern u8* fg44_sub_141063C80();
void sub_141063C80() { auto f = *reinterpret_cast<F44_sub_141063C80*>(fg44_sub_141063C80() + 0xb590); if (f) { u64 out; f(0xa07adf85396b5d4aULL, &out); } }
extern u8* f27_sub_141063D50();
void sub_141063D50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063D50() + 0x6d68) = v; }
extern u8* f27_sub_141063DB0();
void sub_141063DB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063DB0() + 0xb598) = v; }
extern u8* f27_sub_141063DD0();
void sub_141063DD0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063DD0() + 0xb6b8) = v; }
extern u8* f27_sub_141063DF0();
void sub_141063DF0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063DF0() + 0xb7d8) = v; }
extern u8* f27_sub_141063E10();
void sub_141063E10(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063E10() + 0xb8f8) = v; }
extern u8* f27_sub_141063E30();
void sub_141063E30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063E30() + 0xba18) = v; }
extern u8* f27_sub_141063E50();
void sub_141063E50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063E50() + 0xba20) = v; }
extern u8* f27_sub_141063E70();
void sub_141063E70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063E70() + 0xba28) = v; }
extern u8* f27_sub_141063E90();
void sub_141063E90(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063E90() + 0xba30) = v; }
extern u8* f27_sub_141063EB0();
void sub_141063EB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141063EB0() + 0x15670) = v; }
using F44_sub_141063F40 = void(*)(u64, void*); extern u8* fg44_sub_141063F40();
void sub_141063F40() { auto f = *reinterpret_cast<F44_sub_141063F40*>(fg44_sub_141063F40() + 0x6d68); if (f) { u64 out; f(0xe250f3cce292c943ULL, &out); } }
using F44_sub_141063F70 = void(*)(u64, void*); extern u8* fg44_sub_141063F70();
void sub_141063F70() { auto f = *reinterpret_cast<F44_sub_141063F70*>(fg44_sub_141063F70() + 0x6d70); if (f) { u64 out; f(0xc1058980402e2f03ULL, &out); } }
using F44_sub_141063FA0 = void(*)(u64, void*); extern u8* fg44_sub_141063FA0();
void sub_141063FA0() { auto f = *reinterpret_cast<F44_sub_141063FA0*>(fg44_sub_141063FA0() + 0x6d78); if (f) { u64 out; f(0xf5bee7fbedb71a71ULL, &out); } }
using F44_sub_141063FD0 = void(*)(u64, void*); extern u8* fg44_sub_141063FD0();
void sub_141063FD0() { auto f = *reinterpret_cast<F44_sub_141063FD0*>(fg44_sub_141063FD0() + 0xb598); if (f) { u64 out; f(0xd1d3a2f019b98e66ULL, &out); } }
using F44_sub_141064000 = void(*)(u64, void*); extern u8* fg44_sub_141064000();
void sub_141064000() { auto f = *reinterpret_cast<F44_sub_141064000*>(fg44_sub_141064000() + 0xba20); if (f) { u64 out; f(0x2e84e5fc128d92f2ULL, &out); } }
using F44_sub_141064030 = void(*)(u64, void*); extern u8* fg44_sub_141064030();
void sub_141064030() { auto f = *reinterpret_cast<F44_sub_141064030*>(fg44_sub_141064030() + 0xba28); if (f) { u64 out; f(0x3ce75c3eeac9d995ULL, &out); } }
extern u8* f27_sub_141064BB0();
void sub_141064BB0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064BB0() + 0xbba8) = v; }
extern u8* f27_sub_141064C30();
void sub_141064C30(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064C30() + 0xbcf8) = v; }
using F44_sub_141064C50 = void(*)(u64, void*); extern u8* fg44_sub_141064C50();
void sub_141064C50() { auto f = *reinterpret_cast<F44_sub_141064C50*>(fg44_sub_141064C50() + 0xbcf8); if (f) { u64 out; f(0x6d07ad748b4bdc43ULL, &out); } }
using F44_sub_141064D10 = void(*)(u64, void*); extern u8* fg44_sub_141064D10();
void sub_141064D10() { auto f = *reinterpret_cast<F44_sub_141064D10*>(fg44_sub_141064D10() + 0x151b8); if (f) { u64 out; f(0x47c1d48536b754d4ULL, &out); } }
extern u8* f27_sub_141064D40();
void sub_141064D40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064D40() + 0x15018) = v; }
extern u8* f27_sub_141064EA0();
void sub_141064EA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064EA0() + 0x3670) = v; }
extern u8* f27_sub_141064F00();
void sub_141064F00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064F00() + 0x5740) = v; }
extern u8* f27_sub_141064F20();
void sub_141064F20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064F20() + 0x59e8) = v; }
extern u8* f27_sub_141064F40();
void sub_141064F40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064F40() + 0x6ce0) = v; }
extern u8* f27_sub_141064F60();
void sub_141064F60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064F60() + 0x6ce8) = v; }
extern u8* f27_sub_141064F80();
void sub_141064F80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064F80() + 0x6cf0) = v; }
extern u8* f27_sub_141064FA0();
void sub_141064FA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141064FA0() + 0x6d58) = v; }
extern u8* f27_sub_141065000();
void sub_141065000(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065000() + 0x7140) = v; }
extern u8* f27_sub_1410650A0();
void sub_1410650A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410650A0() + 0x71d0) = v; }
extern u8* f27_sub_141065100();
void sub_141065100(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065100() + 0x7200) = v; }
extern u8* f27_sub_141065120();
void sub_141065120(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065120() + 0x7220) = v; }
extern u8* f27_sub_141065140();
void sub_141065140(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065140() + 0x7230) = v; }
extern u8* f27_sub_141065160();
void sub_141065160(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065160() + 0x7238) = v; }
extern u8* f27_sub_141065180();
void sub_141065180(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065180() + 0x7240) = v; }
extern u8* f27_sub_1410651A0();
void sub_1410651A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410651A0() + 0x7250) = v; }
extern u8* f27_sub_1410651C0();
void sub_1410651C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410651C0() + 0x7258) = v; }
extern u8* f27_sub_1410651E0();
void sub_1410651E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410651E0() + 0x7278) = v; }
extern u8* f27_sub_141065200();
void sub_141065200(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065200() + 0x7280) = v; }
extern u8* f27_sub_141065220();
void sub_141065220(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065220() + 0x7288) = v; }
extern u8* f27_sub_141065240();
void sub_141065240(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065240() + 0x7290) = v; }
extern u8* f27_sub_141065260();
void sub_141065260(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065260() + 0x7298) = v; }
extern u8* f27_sub_141065280();
void sub_141065280(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065280() + 0x72a0) = v; }
extern u8* f27_sub_1410652A0();
void sub_1410652A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410652A0() + 0x72a8) = v; }
extern u8* f27_sub_1410652C0();
void sub_1410652C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410652C0() + 0x7ec8) = v; }
extern u8* f27_sub_1410652E0();
void sub_1410652E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410652E0() + 0x7ee0) = v; }
extern u8* f27_sub_141065300();
void sub_141065300(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065300() + 0x7ef0) = v; }
extern u8* f27_sub_141065320();
void sub_141065320(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065320() + 0x7ef8) = v; }
extern u8* f27_sub_141065380();
void sub_141065380(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065380() + 0x91b8) = v; }
extern u8* f27_sub_1410653A0();
void sub_1410653A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410653A0() + 0x91c0) = v; }
extern u8* f27_sub_1410653C0();
void sub_1410653C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410653C0() + 0xbd08) = v; }
extern u8* f27_sub_1410653E0();
void sub_1410653E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410653E0() + 0xbd10) = v; }
extern u8* f27_sub_1410654C0();
void sub_1410654C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410654C0() + 0xc960) = v; }
extern u8* f27_sub_1410654E0();
void sub_1410654E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410654E0() + 0xc968) = v; }
extern u8* f27_sub_141065500();
void sub_141065500(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065500() + 0xc970) = v; }
extern u8* f27_sub_141065560();
void sub_141065560(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065560() + 0xc9a8) = v; }
extern u8* f27_sub_141065580();
void sub_141065580(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065580() + 0xc9b0) = v; }
extern u8* f27_sub_1410655A0();
void sub_1410655A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410655A0() + 0xd5d0) = v; }
extern u8* f27_sub_1410655C0();
void sub_1410655C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410655C0() + 0xe1f0) = v; }
extern u8* f27_sub_1410655E0();
void sub_1410655E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410655E0() + 0xe1f8) = v; }
extern u8* f27_sub_141065600();
void sub_141065600(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065600() + 0xee18) = v; }
extern u8* f27_sub_141065620();
void sub_141065620(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065620() + 0xee20) = v; }
extern u8* f27_sub_141065640();
void sub_141065640(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065640() + 0xfa40) = v; }
extern u8* f27_sub_141065660();
void sub_141065660(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065660() + 0xfa48) = v; }
extern u8* f27_sub_141065680();
void sub_141065680(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065680() + 0x10668) = v; }
extern u8* f27_sub_1410656A0();
void sub_1410656A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410656A0() + 0x10670) = v; }
extern u8* f27_sub_1410656C0();
void sub_1410656C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410656C0() + 0x10678) = v; }
extern u8* f27_sub_1410656E0();
void sub_1410656E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410656E0() + 0x10680) = v; }
extern u8* f27_sub_141065700();
void sub_141065700(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065700() + 0x10688) = v; }
extern u8* f27_sub_141065720();
void sub_141065720(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065720() + 0x10690) = v; }
extern u8* f27_sub_141065740();
void sub_141065740(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065740() + 0x10698) = v; }
extern u8* f27_sub_141065760();
void sub_141065760(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065760() + 0x112b8) = v; }
extern u8* f27_sub_141065780();
void sub_141065780(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065780() + 0x112c0) = v; }
extern u8* f27_sub_1410657A0();
void sub_1410657A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410657A0() + 0x112c8) = v; }
extern u8* f27_sub_1410657C0();
void sub_1410657C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410657C0() + 0x11ee8) = v; }
extern u8* f27_sub_1410657E0();
void sub_1410657E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410657E0() + 0x11ef0) = v; }
extern u8* f27_sub_141065800();
void sub_141065800(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065800() + 0x11ef8) = v; }
extern u8* f27_sub_141065820();
void sub_141065820(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065820() + 0x11f00) = v; }
extern u8* f27_sub_141065840();
void sub_141065840(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065840() + 0x11f08) = v; }
extern u8* f27_sub_141065860();
void sub_141065860(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065860() + 0x11f10) = v; }
extern u8* f27_sub_141065880();
void sub_141065880(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065880() + 0x11f18) = v; }
extern u8* f27_sub_1410658A0();
void sub_1410658A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410658A0() + 0x12b40) = v; }
extern u8* f27_sub_1410658C0();
void sub_1410658C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410658C0() + 0x12b48) = v; }
extern u8* f27_sub_1410658E0();
void sub_1410658E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410658E0() + 0x12b50) = v; }
extern u8* f27_sub_141065900();
void sub_141065900(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065900() + 0x12b58) = v; }
extern u8* f27_sub_141065920();
void sub_141065920(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065920() + 0x12b60) = v; }
extern u8* f27_sub_141065940();
void sub_141065940(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065940() + 0x12b68) = v; }
extern u8* f27_sub_141065960();
void sub_141065960(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065960() + 0x12b70) = v; }
extern u8* f27_sub_141065980();
void sub_141065980(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065980() + 0x12b78) = v; }
extern u8* f27_sub_1410659A0();
void sub_1410659A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410659A0() + 0x12b88) = v; }
extern u8* f27_sub_1410659C0();
void sub_1410659C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410659C0() + 0x12b90) = v; }
extern u8* f27_sub_1410659E0();
void sub_1410659E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410659E0() + 0x12b98) = v; }
extern u8* f27_sub_141065A00();
void sub_141065A00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065A00() + 0x12ba0) = v; }
extern u8* f27_sub_141065A20();
void sub_141065A20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065A20() + 0x12ba8) = v; }
extern u8* f27_sub_141065A40();
void sub_141065A40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065A40() + 0x137c8) = v; }
extern u8* f27_sub_141065A60();
void sub_141065A60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065A60() + 0x143e8) = v; }
extern u8* f27_sub_141065A80();
void sub_141065A80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065A80() + 0x15008) = v; }
extern u8* f27_sub_141065AA0();
void sub_141065AA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065AA0() + 0x15170) = v; }
extern u8* f27_sub_141065AC0();
void sub_141065AC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065AC0() + 0x151c8) = v; }
extern u8* f27_sub_141065AE0();
void sub_141065AE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141065AE0() + 0x15550) = v; }
using F44_sub_141065C00 = void(*)(u64, void*); extern u8* fg44_sub_141065C00();
void sub_141065C00() { auto f = *reinterpret_cast<F44_sub_141065C00*>(fg44_sub_141065C00() + 0x9b0); if (f) { u64 out; f(0xd7299d6895241e78ULL, &out); } }
using F44_sub_141065C30 = void(*)(u64, void*); extern u8* fg44_sub_141065C30();
void sub_141065C30() { auto f = *reinterpret_cast<F44_sub_141065C30*>(fg44_sub_141065C30() + 0xc60); if (f) { u64 out; f(0x7bc7e7f0dac7830eULL, &out); } }
using F44_sub_141065D10 = void(*)(u64, void*); extern u8* fg44_sub_141065D10();
void sub_141065D10() { auto f = *reinterpret_cast<F44_sub_141065D10*>(fg44_sub_141065D10() + 0x42f8); if (f) { u64 out; f(0xa4eb5f6d70bf4f92ULL, &out); } }
using F44_sub_141065D80 = void(*)(u64, void*); extern u8* fg44_sub_141065D80();
void sub_141065D80() { auto f = *reinterpret_cast<F44_sub_141065D80*>(fg44_sub_141065D80() + 0x59e8); if (f) { u64 out; f(0xae098d11354f9dc5ULL, &out); } }
using F44_sub_141065F90 = void(*)(u64, void*); extern u8* fg44_sub_141065F90();
void sub_141065F90() { auto f = *reinterpret_cast<F44_sub_141065F90*>(fg44_sub_141065F90() + 0x7028); if (f) { u64 out; f(0x6f36121938a695e6ULL, &out); } }
using F44_sub_141065FC0 = void(*)(u64, void*); extern u8* fg44_sub_141065FC0();
void sub_141065FC0() { auto f = *reinterpret_cast<F44_sub_141065FC0*>(fg44_sub_141065FC0() + 0x7140); if (f) { u64 out; f(0xac9b40085eff1dbcULL, &out); } }
using F44_sub_141066030 = void(*)(u64, void*); extern u8* fg44_sub_141066030();
void sub_141066030() { auto f = *reinterpret_cast<F44_sub_141066030*>(fg44_sub_141066030() + 0x71a0); if (f) { u64 out; f(0x20f4cab2f3971017ULL, &out); } }
using F44_sub_141066060 = void(*)(u64, void*); extern u8* fg44_sub_141066060();
void sub_141066060() { auto f = *reinterpret_cast<F44_sub_141066060*>(fg44_sub_141066060() + 0x71c0); if (f) { u64 out; f(0xff99fcce20a59dedULL, &out); } }
using F44_sub_1410660D0 = void(*)(u64, void*); extern u8* fg44_sub_1410660D0();
void sub_1410660D0() { auto f = *reinterpret_cast<F44_sub_1410660D0*>(fg44_sub_1410660D0() + 0x71d0); if (f) { u64 out; f(0xe2e2b0d180087c63ULL, &out); } }
using F44_sub_141066100 = void(*)(u64, void*); extern u8* fg44_sub_141066100();
void sub_141066100() { auto f = *reinterpret_cast<F44_sub_141066100*>(fg44_sub_141066100() + 0x71e8); if (f) { u64 out; f(0x1107eedf891d3ea9ULL, &out); } }
using F44_sub_141066290 = void(*)(u64, void*); extern u8* fg44_sub_141066290();
void sub_141066290() { auto f = *reinterpret_cast<F44_sub_141066290*>(fg44_sub_141066290() + 0x7230); if (f) { u64 out; f(0x8938f64fa029fb71ULL, &out); } }
using F44_sub_141066340 = void(*)(u64, void*); extern u8* fg44_sub_141066340();
void sub_141066340() { auto f = *reinterpret_cast<F44_sub_141066340*>(fg44_sub_141066340() + 0x7250); if (f) { u64 out; f(0xa1a0e5494d4b3b91ULL, &out); } }
using F44_sub_141066370 = void(*)(u64, void*); extern u8* fg44_sub_141066370();
void sub_141066370() { auto f = *reinterpret_cast<F44_sub_141066370*>(fg44_sub_141066370() + 0x7258); if (f) { u64 out; f(0x2b514b216a644f1bULL, &out); } }
using F44_sub_1410663A0 = void(*)(u64, void*); extern u8* fg44_sub_1410663A0();
void sub_1410663A0() { auto f = *reinterpret_cast<F44_sub_1410663A0*>(fg44_sub_1410663A0() + 0x7278); if (f) { u64 out; f(0xb46b503a499ca0cfULL, &out); } }
using F44_sub_1410663D0 = void(*)(u64, void*); extern u8* fg44_sub_1410663D0();
void sub_1410663D0() { auto f = *reinterpret_cast<F44_sub_1410663D0*>(fg44_sub_1410663D0() + 0x7280); if (f) { u64 out; f(0x98c8233d998ad2b4ULL, &out); } }
using F44_sub_141066400 = void(*)(u64, void*); extern u8* fg44_sub_141066400();
void sub_141066400() { auto f = *reinterpret_cast<F44_sub_141066400*>(fg44_sub_141066400() + 0x7288); if (f) { u64 out; f(0x5f0e7a566b6ca949ULL, &out); } }
using F44_sub_141066430 = void(*)(u64, void*); extern u8* fg44_sub_141066430();
void sub_141066430() { auto f = *reinterpret_cast<F44_sub_141066430*>(fg44_sub_141066430() + 0x7290); if (f) { u64 out; f(0xd04d9f473f24bdb0ULL, &out); } }
using F44_sub_141066460 = void(*)(u64, void*); extern u8* fg44_sub_141066460();
void sub_141066460() { auto f = *reinterpret_cast<F44_sub_141066460*>(fg44_sub_141066460() + 0x7298); if (f) { u64 out; f(0x3fb4f444f3d55687ULL, &out); } }
using F44_sub_141066490 = void(*)(u64, void*); extern u8* fg44_sub_141066490();
void sub_141066490() { auto f = *reinterpret_cast<F44_sub_141066490*>(fg44_sub_141066490() + 0x72a0); if (f) { u64 out; f(0xe7d685c178be09ccULL, &out); } }
using F44_sub_1410664C0 = void(*)(u64, void*); extern u8* fg44_sub_1410664C0();
void sub_1410664C0() { auto f = *reinterpret_cast<F44_sub_1410664C0*>(fg44_sub_1410664C0() + 0x72a8); if (f) { u64 out; f(0xef3ff118d799a312ULL, &out); } }
using F44_sub_141066530 = void(*)(u64, void*); extern u8* fg44_sub_141066530();
void sub_141066530() { auto f = *reinterpret_cast<F44_sub_141066530*>(fg44_sub_141066530() + 0x7ef0); if (f) { u64 out; f(0x59eb2cfdc7abd9e6ULL, &out); } }
using F44_sub_141066B80 = void(*)(u64, void*); extern u8* fg44_sub_141066B80();
void sub_141066B80() { auto f = *reinterpret_cast<F44_sub_141066B80*>(fg44_sub_141066B80() + 0xc940); if (f) { u64 out; f(0xde8ec06fb3d6a54dULL, &out); } }
using F44_sub_141068180 = void(*)(u64, void*); extern u8* fg44_sub_141068180();
void sub_141068180() { auto f = *reinterpret_cast<F44_sub_141068180*>(fg44_sub_141068180() + 0x15170); if (f) { u64 out; f(0xaf13ec0b98346a0ULL, &out); } }
using F44_sub_1410681B0 = void(*)(u64, void*); extern u8* fg44_sub_1410681B0();
void sub_1410681B0() { auto f = *reinterpret_cast<F44_sub_1410681B0*>(fg44_sub_1410681B0() + 0x151c8); if (f) { u64 out; f(0xe49b0881086a84adULL, &out); } }
using F44_sub_1410681E0 = void(*)(u64, void*); extern u8* fg44_sub_1410681E0();
void sub_1410681E0() { auto f = *reinterpret_cast<F44_sub_1410681E0*>(fg44_sub_1410681E0() + 0x15550); if (f) { u64 out; f(0xf34504281431b3f2ULL, &out); } }
extern u8* f27_sub_141068210();
void sub_141068210(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068210() + 0x71d8) = v; }
extern u8* f27_sub_141068230();
void sub_141068230(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068230() + 0x7218) = v; }
extern u8* f27_sub_141068250();
void sub_141068250(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068250() + 0xc978) = v; }
extern u8* f27_sub_141068270();
void sub_141068270(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068270() + 0xc980) = v; }
extern u8* f27_sub_141068290();
void sub_141068290(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068290() + 0xc988) = v; }
extern u8* f27_sub_1410682B0();
void sub_1410682B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410682B0() + 0xc990) = v; }
extern u8* f27_sub_1410682D0();
void sub_1410682D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410682D0() + 0x156d0) = v; }
extern u8* f27_sub_1410682F0();
void sub_1410682F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410682F0() + 0x156d8) = v; }
extern u8* f27_sub_141068310();
void sub_141068310(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068310() + 0x156e0) = v; }
extern u8* f27_sub_141068330();
void sub_141068330(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068330() + 0x156e8) = v; }
using F44_sub_141068640 = void(*)(u64, void*); extern u8* fg44_sub_141068640();
void sub_141068640() { auto f = *reinterpret_cast<F44_sub_141068640*>(fg44_sub_141068640() + 0x156d8); if (f) { u64 out; f(0xc24b5a5fa9905091ULL, &out); } }
using F44_sub_1410686C0 = void(*)(u64, void*); extern u8* fg44_sub_1410686C0();
void sub_1410686C0() { auto f = *reinterpret_cast<F44_sub_1410686C0*>(fg44_sub_1410686C0() + 0x156e8); if (f) { u64 out; f(0xae7b89f798cfe19bULL, &out); } }
extern u8* f27_sub_1410686F0();
void sub_1410686F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410686F0() + 0x3c8) = v; }
extern u8* f27_sub_141068710();
void sub_141068710(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068710() + 0x3f88) = v; }
extern u8* f27_sub_141068730();
void sub_141068730(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068730() + 0x41e8) = v; }
extern u8* f27_sub_141068750();
void sub_141068750(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068750() + 0x42f0) = v; }
extern u8* f27_sub_141068770();
void sub_141068770(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068770() + 0x8f80) = v; }
extern u8* f27_sub_141068790();
void sub_141068790(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068790() + 0x8f88) = v; }
extern u8* f27_sub_1410687B0();
void sub_1410687B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410687B0() + 0x8f90) = v; }
using F44_sub_1410687D0 = void(*)(u64, void*); extern u8* fg44_sub_1410687D0();
void sub_1410687D0() { auto f = *reinterpret_cast<F44_sub_1410687D0*>(fg44_sub_1410687D0() + 0x3c8); if (f) { u64 out; f(0x1105d6abf63fd94eULL, &out); } }
using F44_sub_141068800 = void(*)(u64, void*); extern u8* fg44_sub_141068800();
void sub_141068800() { auto f = *reinterpret_cast<F44_sub_141068800*>(fg44_sub_141068800() + 0x3f88); if (f) { u64 out; f(0xee8e443fbafdcb2cULL, &out); } }
using F44_sub_141068830 = void(*)(u64, void*); extern u8* fg44_sub_141068830();
void sub_141068830() { auto f = *reinterpret_cast<F44_sub_141068830*>(fg44_sub_141068830() + 0x41e8); if (f) { u64 out; f(0x2560f2e0b6e58f9aULL, &out); } }
using F44_sub_141068860 = void(*)(u64, void*); extern u8* fg44_sub_141068860();
void sub_141068860() { auto f = *reinterpret_cast<F44_sub_141068860*>(fg44_sub_141068860() + 0x42f0); if (f) { u64 out; f(0x222ed7eec56f463dULL, &out); } }
using F44_sub_141068890 = void(*)(u64, void*); extern u8* fg44_sub_141068890();
void sub_141068890() { auto f = *reinterpret_cast<F44_sub_141068890*>(fg44_sub_141068890() + 0x8f80); if (f) { u64 out; f(0x5585e7167a532c7dULL, &out); } }
using F44_sub_1410688C0 = void(*)(u64, void*); extern u8* fg44_sub_1410688C0();
void sub_1410688C0() { auto f = *reinterpret_cast<F44_sub_1410688C0*>(fg44_sub_1410688C0() + 0x8f88); if (f) { u64 out; f(0xce776de659cc0983ULL, &out); } }
using F44_sub_1410688F0 = void(*)(u64, void*); extern u8* fg44_sub_1410688F0();
void sub_1410688F0() { auto f = *reinterpret_cast<F44_sub_1410688F0*>(fg44_sub_1410688F0() + 0x8f90); if (f) { u64 out; f(0x4d8713e5e2f727a6ULL, &out); } }
extern u8* f27_sub_141068920();
void sub_141068920(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068920() + 0x156f0) = v; }
extern u8* f27_sub_141068940();
void sub_141068940(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068940() + 0x156f8) = v; }
extern u8* f27_sub_141068960();
void sub_141068960(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068960() + 0x15700) = v; }
extern u8* f27_sub_141068980();
void sub_141068980(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068980() + 0x15708) = v; }
extern u8* f27_sub_1410689A0();
void sub_1410689A0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410689A0() + 0x15710) = v; }
extern u8* f27_sub_1410689C0();
void sub_1410689C0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410689C0() + 0x15718) = v; }
extern u8* f27_sub_1410689E0();
void sub_1410689E0(u64 v) { *reinterpret_cast<u64*>(f27_sub_1410689E0() + 0x15720) = v; }
extern u8* f27_sub_141068A00();
void sub_141068A00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068A00() + 0x15728) = v; }
extern u8* f27_sub_141068A20();
void sub_141068A20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068A20() + 0x15730) = v; }
extern u8* f27_sub_141068A40();
void sub_141068A40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068A40() + 0x15738) = v; }
extern u8* f27_sub_141068A60();
void sub_141068A60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068A60() + 0x15740) = v; }
extern u8* f27_sub_141068A80();
void sub_141068A80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068A80() + 0x15748) = v; }
extern u8* f27_sub_141068AA0();
void sub_141068AA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068AA0() + 0x15750) = v; }
extern u8* f27_sub_141068AC0();
void sub_141068AC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068AC0() + 0x15758) = v; }
extern u8* f27_sub_141068AE0();
void sub_141068AE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068AE0() + 0x15760) = v; }
extern u8* f27_sub_141068B00();
void sub_141068B00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068B00() + 0x15768) = v; }
extern u8* f27_sub_141068B20();
void sub_141068B20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068B20() + 0x15770) = v; }
extern u8* f27_sub_141068B40();
void sub_141068B40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068B40() + 0x15778) = v; }
extern u8* f27_sub_141068B60();
void sub_141068B60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068B60() + 0x15780) = v; }
extern u8* f27_sub_141068B80();
void sub_141068B80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068B80() + 0x15788) = v; }
extern u8* f27_sub_141068BA0();
void sub_141068BA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068BA0() + 0x15790) = v; }
extern u8* f27_sub_141068BC0();
void sub_141068BC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068BC0() + 0x15798) = v; }
extern u8* f27_sub_141068BE0();
void sub_141068BE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068BE0() + 0x157a0) = v; }
extern u8* f27_sub_141068C00();
void sub_141068C00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068C00() + 0x157a8) = v; }
extern u8* f27_sub_141068C20();
void sub_141068C20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068C20() + 0x157b0) = v; }
extern u8* f27_sub_141068C40();
void sub_141068C40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068C40() + 0x157b8) = v; }
extern u8* f27_sub_141068C60();
void sub_141068C60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068C60() + 0x157c0) = v; }
extern u8* f27_sub_141068C80();
void sub_141068C80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068C80() + 0x157c8) = v; }
extern u8* f27_sub_141068CA0();
void sub_141068CA0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068CA0() + 0x157d0) = v; }
extern u8* f27_sub_141068CC0();
void sub_141068CC0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068CC0() + 0x157d8) = v; }
extern u8* f27_sub_141068CE0();
void sub_141068CE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068CE0() + 0x157e0) = v; }
extern u8* f27_sub_141068D00();
void sub_141068D00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068D00() + 0x157e8) = v; }
extern u8* f27_sub_141068D20();
void sub_141068D20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068D20() + 0x157f0) = v; }
extern u8* f27_sub_141068D40();
void sub_141068D40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068D40() + 0x157f8) = v; }
extern u8* f27_sub_141068D60();
void sub_141068D60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068D60() + 0x15800) = v; }
extern u8* f27_sub_141068D80();
void sub_141068D80(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068D80() + 0x15808) = v; }
extern u8* f27_sub_141068DE0();
void sub_141068DE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068DE0() + 0x15820) = v; }
extern u8* f27_sub_141068E00();
void sub_141068E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068E00() + 0x15828) = v; }
extern u8* f27_sub_141068E20();
void sub_141068E20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068E20() + 0x15830) = v; }
extern u8* f27_sub_141068E40();
void sub_141068E40(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068E40() + 0x15838) = v; }
extern u8* f27_sub_141068E60();
void sub_141068E60(u64 v) { *reinterpret_cast<u64*>(f27_sub_141068E60() + 0x15840) = v; }
using F44_sub_141068E80 = void(*)(u64, void*); extern u8* fg44_sub_141068E80();
void sub_141068E80() { auto f = *reinterpret_cast<F44_sub_141068E80*>(fg44_sub_141068E80() + 0x156f0); if (f) { u64 out; f(0x8e677924602870aeULL, &out); } }
using F44_sub_141068EB0 = void(*)(u64, void*); extern u8* fg44_sub_141068EB0();
void sub_141068EB0() { auto f = *reinterpret_cast<F44_sub_141068EB0*>(fg44_sub_141068EB0() + 0x156f8); if (f) { u64 out; f(0x5a6ab3f818982424ULL, &out); } }
using F44_sub_141068F40 = void(*)(u64, void*); extern u8* fg44_sub_141068F40();
void sub_141068F40() { auto f = *reinterpret_cast<F44_sub_141068F40*>(fg44_sub_141068F40() + 0x15708); if (f) { u64 out; f(0x8826f66154c9ae25ULL, &out); } }
using F44_sub_141068F70 = void(*)(u64, void*); extern u8* fg44_sub_141068F70();
void sub_141068F70() { auto f = *reinterpret_cast<F44_sub_141068F70*>(fg44_sub_141068F70() + 0x15710); if (f) { u64 out; f(0xded5da72ec668ff9ULL, &out); } }
using F44_sub_1410698A0 = void(*)(u64, void*); extern u8* fg44_sub_1410698A0();
void sub_1410698A0() { auto f = *reinterpret_cast<F44_sub_1410698A0*>(fg44_sub_1410698A0() + 0x157c8); if (f) { u64 out; f(0x769fab3efd65be13ULL, &out); } }
using F44_sub_141069980 = void(*)(u64, void*); extern u8* fg44_sub_141069980();
void sub_141069980() { auto f = *reinterpret_cast<F44_sub_141069980*>(fg44_sub_141069980() + 0x157e0); if (f) { u64 out; f(0xf32418b526bb9f1eULL, &out); } }
using F44_sub_141069AA0 = void(*)(u64, void*); extern u8* fg44_sub_141069AA0();
void sub_141069AA0() { auto f = *reinterpret_cast<F44_sub_141069AA0*>(fg44_sub_141069AA0() + 0x15800); if (f) { u64 out; f(0xdb749d040c12e6b8ULL, &out); } }
using F44_sub_141069DB0 = void(*)(u64, void*); extern u8* fg44_sub_141069DB0();
void sub_141069DB0() { auto f = *reinterpret_cast<F44_sub_141069DB0*>(fg44_sub_141069DB0() + 0x15840); if (f) { u64 out; f(0xc71b3264bb34c81bULL, &out); } }
extern u8* f27_sub_141069DE0();
void sub_141069DE0(u64 v) { *reinterpret_cast<u64*>(f27_sub_141069DE0() + 0x9798) = v; }
extern u8* f27_sub_141069E00();
void sub_141069E00(u64 v) { *reinterpret_cast<u64*>(f27_sub_141069E00() + 0x15878) = v; }
extern u8* f27_sub_141069E20();
void sub_141069E20(u64 v) { *reinterpret_cast<u64*>(f27_sub_141069E20() + 0x15880) = v; }
extern u8* f27_sub_141069F50();
void sub_141069F50(u64 v) { *reinterpret_cast<u64*>(f27_sub_141069F50() + 0x4110) = v; }
extern u8* f27_sub_141069F70();
void sub_141069F70(u64 v) { *reinterpret_cast<u64*>(f27_sub_141069F70() + 0x8ed0) = v; }
extern u8* f27_sub_14106A0F0();
void sub_14106A0F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A0F0() + 0xacb0) = v; }
extern u8* f27_sub_14106A110();
void sub_14106A110(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A110() + 0xacb8) = v; }
extern u8* f27_sub_14106A130();
void sub_14106A130(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A130() + 0xacc0) = v; }
extern u8* f27_sub_14106A150();
void sub_14106A150(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A150() + 0xacc8) = v; }
extern u8* f27_sub_14106A170();
void sub_14106A170(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A170() + 0xacd0) = v; }
extern u8* f27_sub_14106A190();
void sub_14106A190(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A190() + 0xacd8) = v; }
extern u8* f27_sub_14106A1B0();
void sub_14106A1B0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A1B0() + 0xace0) = v; }
extern u8* f27_sub_14106A1D0();
void sub_14106A1D0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A1D0() + 0xace8) = v; }
extern u8* f27_sub_14106A1F0();
void sub_14106A1F0(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A1F0() + 0xacf0) = v; }
extern u8* f27_sub_14106A210();
void sub_14106A210(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A210() + 0xacf8) = v; }
extern u8* f27_sub_14106A230();
void sub_14106A230(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A230() + 0xad00) = v; }
extern u8* f27_sub_14106A250();
void sub_14106A250(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A250() + 0xad08) = v; }
extern u8* f27_sub_14106A270();
void sub_14106A270(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A270() + 0xad10) = v; }
extern u8* f27_sub_14106A290();
void sub_14106A290(u64 v) { *reinterpret_cast<u64*>(f27_sub_14106A290() + 0xad18) = v; }
using F44_sub_14106A2B0 = void(*)(u64, void*); extern u8* fg44_sub_14106A2B0();
void sub_14106A2B0() { auto f = *reinterpret_cast<F44_sub_14106A2B0*>(fg44_sub_14106A2B0() + 0xacb0); if (f) { u64 out; f(0x7cefd6940f47e338ULL, &out); } }
using F44_sub_14106A2E0 = void(*)(u64, void*); extern u8* fg44_sub_14106A2E0();
void sub_14106A2E0() { auto f = *reinterpret_cast<F44_sub_14106A2E0*>(fg44_sub_14106A2E0() + 0xacb8); if (f) { u64 out; f(0x9a83ccc17be17a1dULL, &out); } }
using F44_sub_14106A450 = void(*)(u64, void*); extern u8* fg44_sub_14106A450();
void sub_14106A450() { auto f = *reinterpret_cast<F44_sub_14106A450*>(fg44_sub_14106A450() + 0xace0); if (f) { u64 out; f(0x80f6e91eb5941017ULL, &out); } }
using F44_sub_14106A4D0 = void(*)(u64, void*); extern u8* fg44_sub_14106A4D0();
void sub_14106A4D0() { auto f = *reinterpret_cast<F44_sub_14106A4D0*>(fg44_sub_14106A4D0() + 0xacf0); if (f) { u64 out; f(0x81ae49fcb1c2df1ULL, &out); } }
using F44_sub_14106A500 = void(*)(u64, void*); extern u8* fg44_sub_14106A500();
void sub_14106A500() { auto f = *reinterpret_cast<F44_sub_14106A500*>(fg44_sub_14106A500() + 0xacf8); if (f) { u64 out; f(0xe7d52e1ade599ae2ULL, &out); } }
using F44_sub_14106A590 = void(*)(u64, void*); extern u8* fg44_sub_14106A590();
void sub_14106A590() { auto f = *reinterpret_cast<F44_sub_14106A590*>(fg44_sub_14106A590() + 0xad08); if (f) { u64 out; f(0x471c39633127bc7dULL, &out); } }
using F44_sub_14106A610 = void(*)(u64, void*); extern u8* fg44_sub_14106A610();
void sub_14106A610() { auto f = *reinterpret_cast<F44_sub_14106A610*>(fg44_sub_14106A610() + 0xad18); if (f) { u64 out; f(0x44c396cd7aca04f9ULL, &out); } }
using F49_sub_14106E680 = void(*)(u64, void*); extern void* fa49_sub_14106E680(void*);
void sub_14106E680(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E680*>(p + 0x3c0); if (f) { u64 out; f(0x8f543e9436e07c9ULL, fa49_sub_14106E680(&out)); } }
using F38_sub_14106E6C0 = void(*)(u64, void*);
void sub_14106E6C0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E6C0*>(p + 0x3c8); if (f) { u64 out; f(0x1105d6abf63fd94eULL, &out); } }
using F49_sub_14106E7B0 = void(*)(u64, void*); extern void* fa49_sub_14106E7B0(void*);
void sub_14106E7B0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E7B0*>(p + 0x3e8); if (f) { u64 out; f(0xb079e8ebf3767dfeULL, fa49_sub_14106E7B0(&out)); } }
using F38_sub_14106E7F0 = void(*)(u64, void*);
void sub_14106E7F0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E7F0*>(p + 0x3f0); if (f) { u64 out; f(0xb92a793413d59409ULL, &out); } }
using F49_sub_14106E820 = void(*)(u64, void*); extern void* fa49_sub_14106E820(void*);
void sub_14106E820(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E820*>(p + 0x3f8); if (f) { u64 out; f(0x746dab7853520213ULL, fa49_sub_14106E820(&out)); } }
using F49_sub_14106E860 = void(*)(u64, void*); extern void* fa49_sub_14106E860(void*);
void sub_14106E860(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E860*>(p + 0x400); if (f) { u64 out; f(0x8aed01d359b15ebcULL, fa49_sub_14106E860(&out)); } }
using F49_sub_14106E8A0 = void(*)(u64, void*); extern void* fa49_sub_14106E8A0(void*);
void sub_14106E8A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106E8A0*>(p + 0x648); if (f) { u64 out; f(0xb4bc631380f55fedULL, fa49_sub_14106E8A0(&out)); } }
using F38_sub_14106E8E0 = void(*)(u64, void*);
void sub_14106E8E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E8E0*>(p + 0x650); if (f) { u64 out; f(0xddc6576a39b99eb0ULL, &out); } }
using F38_sub_14106E980 = void(*)(u64, void*);
void sub_14106E980(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E980*>(p + 0x668); if (f) { u64 out; f(0x55a1d416bfe43792ULL, &out); } }
using F38_sub_14106E9B0 = void(*)(u64, void*);
void sub_14106E9B0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106E9B0*>(p + 0x670); if (f) { u64 out; f(0x57eda671ec03c1f5ULL, &out); } }
using F49_sub_14106EA10 = void(*)(u64, void*); extern void* fa49_sub_14106EA10(void*);
void sub_14106EA10(u8* p) { auto f = *reinterpret_cast<F49_sub_14106EA10*>(p + 0x680); if (f) { u64 out; f(0x91d40a24e50e1448ULL, fa49_sub_14106EA10(&out)); } }
using F49_sub_14106EA50 = void(*)(u64, void*); extern void* fa49_sub_14106EA50(void*);
void sub_14106EA50(u8* p) { auto f = *reinterpret_cast<F49_sub_14106EA50*>(p + 0x688); if (f) { u64 out; f(0x4b5c423e274b7edeULL, fa49_sub_14106EA50(&out)); } }
using F49_sub_14106EA90 = void(*)(u64, void*); extern void* fa49_sub_14106EA90(void*);
void sub_14106EA90(u8* p) { auto f = *reinterpret_cast<F49_sub_14106EA90*>(p + 0x690); if (f) { u64 out; f(0x2f58c44be298b939ULL, fa49_sub_14106EA90(&out)); } }
using F38_sub_14106EAD0 = void(*)(u64, void*);
void sub_14106EAD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EAD0*>(p + 0x7b8); if (f) { u64 out; f(0x22e47818dc369abULL, &out); } }
using F38_sub_14106EB00 = void(*)(u64, void*);
void sub_14106EB00(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EB00*>(p + 0x7c0); if (f) { u64 out; f(0x8ca9e2e1b754e99ULL, &out); } }
using F38_sub_14106EB30 = void(*)(u64, void*);
void sub_14106EB30(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EB30*>(p + 0x8e8); if (f) { u64 out; f(0x6fe0933ed6724165ULL, &out); } }
using F38_sub_14106EC70 = void(*)(u64, void*);
void sub_14106EC70(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EC70*>(p + 0x910); if (f) { u64 out; f(0x6f090c6bae66e23aULL, &out); } }
using F38_sub_14106EE10 = void(*)(u64, void*);
void sub_14106EE10(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EE10*>(p + 0x950); if (f) { u64 out; f(0xd37d277f66f15992ULL, &out); } }
using F38_sub_14106EE40 = void(*)(u64, void*);
void sub_14106EE40(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EE40*>(p + 0x958); if (f) { u64 out; f(0xfac94a69639b4573ULL, &out); } }
using F38_sub_14106EE70 = void(*)(u64, void*);
void sub_14106EE70(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EE70*>(p + 0x960); if (f) { u64 out; f(0x29230f5883c3297ULL, &out); } }
using F38_sub_14106EF00 = void(*)(u64, void*);
void sub_14106EF00(u8* p) { auto f = *reinterpret_cast<F38_sub_14106EF00*>(p + 0x978); if (f) { u64 out; f(0x8475ba835907d543ULL, &out); } }
using F49_sub_14106EF30 = void(*)(u64, void*); extern void* fa49_sub_14106EF30(void*);
void sub_14106EF30(u8* p) { auto f = *reinterpret_cast<F49_sub_14106EF30*>(p + 0x980); if (f) { u64 out; f(0xd74e374cf0096fa6ULL, fa49_sub_14106EF30(&out)); } }
using F49_sub_14106F040 = void(*)(u64, void*); extern void* fa49_sub_14106F040(void*);
void sub_14106F040(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F040*>(p + 0x9a8); if (f) { u64 out; f(0x71dfecbdc7ed9f1ULL, fa49_sub_14106F040(&out)); } }
using F38_sub_14106F080 = void(*)(u64, void*);
void sub_14106F080(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F080*>(p + 0x9b0); if (f) { u64 out; f(0xd7299d6895241e78ULL, &out); } }
using F49_sub_14106F130 = void(*)(u64, void*); extern void* fa49_sub_14106F130(void*);
void sub_14106F130(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F130*>(p + 0x9c8); if (f) { u64 out; f(0x1c5383a9cdd7d42aULL, fa49_sub_14106F130(&out)); } }
using F38_sub_14106F170 = void(*)(u64, void*);
void sub_14106F170(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F170*>(p + 0x9d0); if (f) { u64 out; f(0xa9ad06923bf6766dULL, &out); } }
using F49_sub_14106F1A0 = void(*)(u64, void*); extern void* fa49_sub_14106F1A0(void*);
void sub_14106F1A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F1A0*>(p + 0x9d8); if (f) { u64 out; f(0x9254b183c42f304ULL, fa49_sub_14106F1A0(&out)); } }
using F38_sub_14106F1E0 = void(*)(u64, void*);
void sub_14106F1E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F1E0*>(p + 0x9e0); if (f) { u64 out; f(0x3d36d395987863d5ULL, &out); } }
using F49_sub_14106F210 = void(*)(u64, void*); extern void* fa49_sub_14106F210(void*);
void sub_14106F210(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F210*>(p + 0x9e8); if (f) { u64 out; f(0x5e60309f1ecca261ULL, fa49_sub_14106F210(&out)); } }
using F38_sub_14106F330 = void(*)(u64, void*);
void sub_14106F330(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F330*>(p + 0xb30); if (f) { u64 out; f(0x9798de419e49cc38ULL, &out); } }
using F38_sub_14106F360 = void(*)(u64, void*);
void sub_14106F360(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F360*>(p + 0xb38); if (f) { u64 out; f(0xa15c57046433c285ULL, &out); } }
using F38_sub_14106F390 = void(*)(u64, void*);
void sub_14106F390(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F390*>(p + 0xb40); if (f) { u64 out; f(0x1f7f96f317779d6dULL, &out); } }
using F38_sub_14106F3C0 = void(*)(u64, void*);
void sub_14106F3C0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F3C0*>(p + 0xb48); if (f) { u64 out; f(0xfa9806578e03c207ULL, &out); } }
using F38_sub_14106F430 = void(*)(u64, void*);
void sub_14106F430(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F430*>(p + 0xb58); if (f) { u64 out; f(0xa1c940585b533ac0ULL, &out); } }
using F38_sub_14106F460 = void(*)(u64, void*);
void sub_14106F460(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F460*>(p + 0xb60); if (f) { u64 out; f(0x74d649bb6f6d3075ULL, &out); } }
using F49_sub_14106F490 = void(*)(u64, void*); extern void* fa49_sub_14106F490(void*);
void sub_14106F490(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F490*>(p + 0xb68); if (f) { u64 out; f(0xbcefd91631407d33ULL, fa49_sub_14106F490(&out)); } }
using F49_sub_14106F530 = void(*)(u64, void*); extern void* fa49_sub_14106F530(void*);
void sub_14106F530(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F530*>(p + 0xb78); if (f) { u64 out; f(0x930a306641483a06ULL, fa49_sub_14106F530(&out)); } }
using F38_sub_14106F570 = void(*)(u64, void*);
void sub_14106F570(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F570*>(p + 0xb80); if (f) { u64 out; f(0x5d94e186d9389e7fULL, &out); } }
using F49_sub_14106F5A0 = void(*)(u64, void*); extern void* fa49_sub_14106F5A0(void*);
void sub_14106F5A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F5A0*>(p + 0xb88); if (f) { u64 out; f(0x9685253cdca2974fULL, fa49_sub_14106F5A0(&out)); } }
using F38_sub_14106F5E0 = void(*)(u64, void*);
void sub_14106F5E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F5E0*>(p + 0xb90); if (f) { u64 out; f(0x3c67e995f4137566ULL, &out); } }
using F38_sub_14106F610 = void(*)(u64, void*);
void sub_14106F610(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F610*>(p + 0xb98); if (f) { u64 out; f(0x2efd78f4acbcedddULL, &out); } }
using F38_sub_14106F640 = void(*)(u64, void*);
void sub_14106F640(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F640*>(p + 0xba0); if (f) { u64 out; f(0xd12d395fdabcd3a9ULL, &out); } }
using F49_sub_14106F670 = void(*)(u64, void*); extern void* fa49_sub_14106F670(void*);
void sub_14106F670(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F670*>(p + 0xba8); if (f) { u64 out; f(0x5477e8faeafde9a8ULL, fa49_sub_14106F670(&out)); } }
using F38_sub_14106F6B0 = void(*)(u64, void*);
void sub_14106F6B0(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F6B0*>(p + 0xbb0); if (f) { u64 out; f(0xfca04fbc61d47e7fULL, &out); } }
using F49_sub_14106F6E0 = void(*)(u64, void*); extern void* fa49_sub_14106F6E0(void*);
void sub_14106F6E0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F6E0*>(p + 0xbb8); if (f) { u64 out; f(0xa294ee1cc4330515ULL, fa49_sub_14106F6E0(&out)); } }
using F49_sub_14106F720 = void(*)(u64, void*); extern void* fa49_sub_14106F720(void*);
void sub_14106F720(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F720*>(p + 0xbc0); if (f) { u64 out; f(0x34877e7673703958ULL, fa49_sub_14106F720(&out)); } }
using F38_sub_14106F760 = void(*)(u64, void*);
void sub_14106F760(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F760*>(p + 0xbc8); if (f) { u64 out; f(0x6965842a427e510fULL, &out); } }
using F49_sub_14106F7D0 = void(*)(u64, void*); extern void* fa49_sub_14106F7D0(void*);
void sub_14106F7D0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F7D0*>(p + 0xbd8); if (f) { u64 out; f(0x156590868588d96cULL, fa49_sub_14106F7D0(&out)); } }
using F38_sub_14106F810 = void(*)(u64, void*);
void sub_14106F810(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F810*>(p + 0xbe0); if (f) { u64 out; f(0xbc2773ab96ca2916ULL, &out); } }
using F49_sub_14106F840 = void(*)(u64, void*); extern void* fa49_sub_14106F840(void*);
void sub_14106F840(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F840*>(p + 0xbe8); if (f) { u64 out; f(0x4621792048f9d53eULL, fa49_sub_14106F840(&out)); } }
using F38_sub_14106F880 = void(*)(u64, void*);
void sub_14106F880(u8* p) { auto f = *reinterpret_cast<F38_sub_14106F880*>(p + 0xbf0); if (f) { u64 out; f(0x11e04379e857511aULL, &out); } }
using F49_sub_14106F8B0 = void(*)(u64, void*); extern void* fa49_sub_14106F8B0(void*);
void sub_14106F8B0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F8B0*>(p + 0xbf8); if (f) { u64 out; f(0x2d954cb05d17e2e6ULL, fa49_sub_14106F8B0(&out)); } }
using F49_sub_14106F8F0 = void(*)(u64, void*); extern void* fa49_sub_14106F8F0(void*);
void sub_14106F8F0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F8F0*>(p + 0xc00); if (f) { u64 out; f(0x35ca761aaf1de484ULL, fa49_sub_14106F8F0(&out)); } }
using F49_sub_14106F930 = void(*)(u64, void*); extern void* fa49_sub_14106F930(void*);
void sub_14106F930(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F930*>(p + 0xc08); if (f) { u64 out; f(0x6ec9b57864097248ULL, fa49_sub_14106F930(&out)); } }
using F49_sub_1410744E0 = void(*)(u64, void*); extern void* fa49_sub_1410744E0(void*);
void sub_1410744E0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410744E0*>(p + 0xf70); if (f) { u64 out; f(0xd47d30af79583364ULL, fa49_sub_1410744E0(&out)); } }
using F38_sub_141074520 = void(*)(u64, void*);
void sub_141074520(u8* p) { auto f = *reinterpret_cast<F38_sub_141074520*>(p + 0xf78); if (f) { u64 out; f(0xfb15bc2ce9503e9aULL, &out); } }
using F49_sub_141074550 = void(*)(u64, void*); extern void* fa49_sub_141074550(void*);
void sub_141074550(u8* p) { auto f = *reinterpret_cast<F49_sub_141074550*>(p + 0xf80); if (f) { u64 out; f(0x632f89fa2273f87fULL, fa49_sub_141074550(&out)); } }
using F38_sub_141074590 = void(*)(u64, void*);
void sub_141074590(u8* p) { auto f = *reinterpret_cast<F38_sub_141074590*>(p + 0xf88); if (f) { u64 out; f(0x8167ab780e791582ULL, &out); } }
using F38_sub_141074620 = void(*)(u64, void*);
void sub_141074620(u8* p) { auto f = *reinterpret_cast<F38_sub_141074620*>(p + 0xfa0); if (f) { u64 out; f(0x971b502540b96c2ULL, &out); } }
using F49_sub_141074650 = void(*)(u64, void*); extern void* fa49_sub_141074650(void*);
void sub_141074650(u8* p) { auto f = *reinterpret_cast<F49_sub_141074650*>(p + 0xfa8); if (f) { u64 out; f(0x282a183399fec09dULL, fa49_sub_141074650(&out)); } }
using F38_sub_141074690 = void(*)(u64, void*);
void sub_141074690(u8* p) { auto f = *reinterpret_cast<F38_sub_141074690*>(p + 0xfb0); if (f) { u64 out; f(0xc12592e22a0bfc1ULL, &out); } }
using F49_sub_1410746C0 = void(*)(u64, void*); extern void* fa49_sub_1410746C0(void*);
void sub_1410746C0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410746C0*>(p + 0xfb8); if (f) { u64 out; f(0x76f801f5133cd5a3ULL, fa49_sub_1410746C0(&out)); } }
using F49_sub_141074700 = void(*)(u64, void*); extern void* fa49_sub_141074700(void*);
void sub_141074700(u8* p) { auto f = *reinterpret_cast<F49_sub_141074700*>(p + 0xfc0); if (f) { u64 out; f(0x1f1745ecb51189dcULL, fa49_sub_141074700(&out)); } }
using F49_sub_141074810 = void(*)(u64, void*); extern void* fa49_sub_141074810(void*);
void sub_141074810(u8* p) { auto f = *reinterpret_cast<F49_sub_141074810*>(p + 0xfd0); if (f) { u64 out; f(0x752dc194c2491354ULL, fa49_sub_141074810(&out)); } }
using F49_sub_141074850 = void(*)(u64, void*); extern void* fa49_sub_141074850(void*);
void sub_141074850(u8* p) { auto f = *reinterpret_cast<F49_sub_141074850*>(p + 0xfd8); if (f) { u64 out; f(0x6cb2f507bd0425bULL, fa49_sub_141074850(&out)); } }
using F49_sub_141074AA0 = void(*)(u64, void*); extern void* fa49_sub_141074AA0(void*);
void sub_141074AA0(u8* p) { auto f = *reinterpret_cast<F49_sub_141074AA0*>(p + 0x1020); if (f) { u64 out; f(0x335c1851f0ab9636ULL, fa49_sub_141074AA0(&out)); } }
using F49_sub_141074F00 = void(*)(u64, void*); extern void* fa49_sub_141074F00(void*);
void sub_141074F00(u8* p) { auto f = *reinterpret_cast<F49_sub_141074F00*>(p + 0x34a8); if (f) { u64 out; f(0x414e1a3e3d70bb55ULL, fa49_sub_141074F00(&out)); } }
using F49_sub_141075030 = void(*)(u64, void*); extern void* fa49_sub_141075030(void*);
void sub_141075030(u8* p) { auto f = *reinterpret_cast<F49_sub_141075030*>(p + 0x34c0); if (f) { u64 out; f(0x2a6ef4cd13a6d3a2ULL, fa49_sub_141075030(&out)); } }
using F49_sub_141075070 = void(*)(u64, void*); extern void* fa49_sub_141075070(void*);
void sub_141075070(u8* p) { auto f = *reinterpret_cast<F49_sub_141075070*>(p + 0x34c8); if (f) { u64 out; f(0xa899d09d5d3bb49bULL, fa49_sub_141075070(&out)); } }
using F38_sub_1410750B0 = void(*)(u64, void*);
void sub_1410750B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410750B0*>(p + 0x34d0); if (f) { u64 out; f(0xd82f4542c773b7eaULL, &out); } }
using F38_sub_1410750E0 = void(*)(u64, void*);
void sub_1410750E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410750E0*>(p + 0x34d8); if (f) { u64 out; f(0xe61823ff82b90816ULL, &out); } }
using F38_sub_141075110 = void(*)(u64, void*);
void sub_141075110(u8* p) { auto f = *reinterpret_cast<F38_sub_141075110*>(p + 0x34e0); if (f) { u64 out; f(0x248f207f146ec192ULL, &out); } }
using F49_sub_141075140 = void(*)(u64, void*); extern void* fa49_sub_141075140(void*);
void sub_141075140(u8* p) { auto f = *reinterpret_cast<F49_sub_141075140*>(p + 0x34e8); if (f) { u64 out; f(0xcc36e562556a6c4aULL, fa49_sub_141075140(&out)); } }
using F49_sub_141075180 = void(*)(u64, void*); extern void* fa49_sub_141075180(void*);
void sub_141075180(u8* p) { auto f = *reinterpret_cast<F49_sub_141075180*>(p + 0x34f0); if (f) { u64 out; f(0xbcff40445ac58626ULL, fa49_sub_141075180(&out)); } }
using F38_sub_1410751C0 = void(*)(u64, void*);
void sub_1410751C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410751C0*>(p + 0x34f8); if (f) { u64 out; f(0x165a0726392b72bfULL, &out); } }
using F38_sub_1410751F0 = void(*)(u64, void*);
void sub_1410751F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410751F0*>(p + 0x3500); if (f) { u64 out; f(0x117d2416d366cffdULL, &out); } }
using F49_sub_141075220 = void(*)(u64, void*); extern void* fa49_sub_141075220(void*);
void sub_141075220(u8* p) { auto f = *reinterpret_cast<F49_sub_141075220*>(p + 0x3508); if (f) { u64 out; f(0x1e2837f269ca16aeULL, fa49_sub_141075220(&out)); } }
using F49_sub_141075400 = void(*)(u64, void*); extern void* fa49_sub_141075400(void*);
void sub_141075400(u8* p) { auto f = *reinterpret_cast<F49_sub_141075400*>(p + 0x3650); if (f) { u64 out; f(0x37d5c97f1c4d8f4cULL, fa49_sub_141075400(&out)); } }
using F38_sub_141075440 = void(*)(u64, void*);
void sub_141075440(u8* p) { auto f = *reinterpret_cast<F38_sub_141075440*>(p + 0x3658); if (f) { u64 out; f(0x19bcc60cecc28843ULL, &out); } }
using F49_sub_1410754D0 = void(*)(u64, void*); extern void* fa49_sub_1410754D0(void*);
void sub_1410754D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410754D0*>(p + 0x3670); if (f) { u64 out; f(0x4399ee73dd0db994ULL, fa49_sub_1410754D0(&out)); } }
using F49_sub_141075550 = void(*)(u64, void*); extern void* fa49_sub_141075550(void*);
void sub_141075550(u8* p) { auto f = *reinterpret_cast<F49_sub_141075550*>(p + 0x3680); if (f) { u64 out; f(0x1684110f5cdd1a91ULL, fa49_sub_141075550(&out)); } }
using F49_sub_141075590 = void(*)(u64, void*); extern void* fa49_sub_141075590(void*);
void sub_141075590(u8* p) { auto f = *reinterpret_cast<F49_sub_141075590*>(p + 0x3688); if (f) { u64 out; f(0xc75f2be548b41dd5ULL, fa49_sub_141075590(&out)); } }
using F49_sub_1410755D0 = void(*)(u64, void*); extern void* fa49_sub_1410755D0(void*);
void sub_1410755D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410755D0*>(p + 0x3690); if (f) { u64 out; f(0x170d20150b705606ULL, fa49_sub_1410755D0(&out)); } }
using F38_sub_141075610 = void(*)(u64, void*);
void sub_141075610(u8* p) { auto f = *reinterpret_cast<F38_sub_141075610*>(p + 0x3698); if (f) { u64 out; f(0x5119dd7a3cff329cULL, &out); } }
using F49_sub_141075640 = void(*)(u64, void*); extern void* fa49_sub_141075640(void*);
void sub_141075640(u8* p) { auto f = *reinterpret_cast<F49_sub_141075640*>(p + 0x3a00); if (f) { u64 out; f(0x3e224caed0b6d725ULL, fa49_sub_141075640(&out)); } }
using F38_sub_1410756C0 = void(*)(u64, void*);
void sub_1410756C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410756C0*>(p + 0x3a10); if (f) { u64 out; f(0xb21a663c62fe2ddbULL, &out); } }
using F38_sub_141075750 = void(*)(u64, void*);
void sub_141075750(u8* p) { auto f = *reinterpret_cast<F38_sub_141075750*>(p + 0x3a28); if (f) { u64 out; f(0x5386661643abf0b5ULL, &out); } }
using F49_sub_141075780 = void(*)(u64, void*); extern void* fa49_sub_141075780(void*);
void sub_141075780(u8* p) { auto f = *reinterpret_cast<F49_sub_141075780*>(p + 0x3d90); if (f) { u64 out; f(0xc9b67c4d65dbe4fdULL, fa49_sub_141075780(&out)); } }
using F38_sub_141075800 = void(*)(u64, void*);
void sub_141075800(u8* p) { auto f = *reinterpret_cast<F38_sub_141075800*>(p + 0x3da0); if (f) { u64 out; f(0x3bb9de28fd023f3eULL, &out); } }
using F49_sub_141075880 = void(*)(u64, void*); extern void* fa49_sub_141075880(void*);
void sub_141075880(u8* p) { auto f = *reinterpret_cast<F49_sub_141075880*>(p + 0x3db0); if (f) { u64 out; f(0x264ad2d56f3c4376ULL, fa49_sub_141075880(&out)); } }
using F38_sub_1410758C0 = void(*)(u64, void*);
void sub_1410758C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410758C0*>(p + 0x3db8); if (f) { u64 out; f(0xf27aa4abb6afc3c0ULL, &out); } }
using F38_sub_1410758F0 = void(*)(u64, void*);
void sub_1410758F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410758F0*>(p + 0x3dc0); if (f) { u64 out; f(0x70d427c31df43d21ULL, &out); } }
using F38_sub_141075960 = void(*)(u64, void*);
void sub_141075960(u8* p) { auto f = *reinterpret_cast<F38_sub_141075960*>(p + 0x3dd0); if (f) { u64 out; f(0xe632cdf69254006bULL, &out); } }
using F38_sub_1410759D0 = void(*)(u64, void*);
void sub_1410759D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410759D0*>(p + 0x3de0); if (f) { u64 out; f(0x693f52b07cf95c1cULL, &out); } }
using F49_sub_141075A00 = void(*)(u64, void*); extern void* fa49_sub_141075A00(void*);
void sub_141075A00(u8* p) { auto f = *reinterpret_cast<F49_sub_141075A00*>(p + 0x3de8); if (f) { u64 out; f(0x905a4a0255d0db91ULL, fa49_sub_141075A00(&out)); } }
using F49_sub_141075A70 = void(*)(u64, void*); extern void* fa49_sub_141075A70(void*);
void sub_141075A70(u8* p) { auto f = *reinterpret_cast<F49_sub_141075A70*>(p + 0x3df8); if (f) { u64 out; f(0x39f315ce31d94634ULL, fa49_sub_141075A70(&out)); } }
using F38_sub_141075E00 = void(*)(u64, void*);
void sub_141075E00(u8* p) { auto f = *reinterpret_cast<F38_sub_141075E00*>(p + 0x3f60); if (f) { u64 out; f(0xb4100b63c118455aULL, &out); } }
using F38_sub_141075E30 = void(*)(u64, void*);
void sub_141075E30(u8* p) { auto f = *reinterpret_cast<F38_sub_141075E30*>(p + 0x3f68); if (f) { u64 out; f(0xcb0376b040fbeb7fULL, &out); } }
using F38_sub_141075E60 = void(*)(u64, void*);
void sub_141075E60(u8* p) { auto f = *reinterpret_cast<F38_sub_141075E60*>(p + 0x3f70); if (f) { u64 out; f(0xabf3cfa61f187c31ULL, &out); } }
using F38_sub_141075E90 = void(*)(u64, void*);
void sub_141075E90(u8* p) { auto f = *reinterpret_cast<F38_sub_141075E90*>(p + 0x3f78); if (f) { u64 out; f(0xf6dfeeea47e983a7ULL, &out); } }
using F38_sub_141075F50 = void(*)(u64, void*);
void sub_141075F50(u8* p) { auto f = *reinterpret_cast<F38_sub_141075F50*>(p + 0x3f90); if (f) { u64 out; f(0x9c10c357ac9f4d8dULL, &out); } }
using F38_sub_141075F80 = void(*)(u64, void*);
void sub_141075F80(u8* p) { auto f = *reinterpret_cast<F38_sub_141075F80*>(p + 0x3f98); if (f) { u64 out; f(0x76bcf5f13617a8d5ULL, &out); } }
using F38_sub_141075FB0 = void(*)(u64, void*);
void sub_141075FB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141075FB0*>(p + 0x3fa0); if (f) { u64 out; f(0xad7e61f1f2bfe422ULL, &out); } }
using F49_sub_141075FE0 = void(*)(u64, void*); extern void* fa49_sub_141075FE0(void*);
void sub_141075FE0(u8* p) { auto f = *reinterpret_cast<F49_sub_141075FE0*>(p + 0x3fa8); if (f) { u64 out; f(0x51d6527f492700cdULL, fa49_sub_141075FE0(&out)); } }
using F38_sub_141076020 = void(*)(u64, void*);
void sub_141076020(u8* p) { auto f = *reinterpret_cast<F38_sub_141076020*>(p + 0x40d0); if (f) { u64 out; f(0x26da072e15df64e2ULL, &out); } }
using F38_sub_141076050 = void(*)(u64, void*);
void sub_141076050(u8* p) { auto f = *reinterpret_cast<F38_sub_141076050*>(p + 0x40d8); if (f) { u64 out; f(0x4a423f49243278fdULL, &out); } }
using F38_sub_141076080 = void(*)(u64, void*);
void sub_141076080(u8* p) { auto f = *reinterpret_cast<F38_sub_141076080*>(p + 0x40e0); if (f) { u64 out; f(0x4f8ef4afba2f51f1ULL, &out); } }
using F49_sub_141076170 = void(*)(u64, void*); extern void* fa49_sub_141076170(void*);
void sub_141076170(u8* p) { auto f = *reinterpret_cast<F49_sub_141076170*>(p + 0x4100); if (f) { u64 out; f(0x9e23bc6fa638f075ULL, fa49_sub_141076170(&out)); } }
using F38_sub_1410761B0 = void(*)(u64, void*);
void sub_1410761B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410761B0*>(p + 0x4108); if (f) { u64 out; f(0x510f1240420e9374ULL, &out); } }
using F49_sub_141076250 = void(*)(u64, void*); extern void* fa49_sub_141076250(void*);
void sub_141076250(u8* p) { auto f = *reinterpret_cast<F49_sub_141076250*>(p + 0x4118); if (f) { u64 out; f(0x8cee8d32fb015ffbULL, fa49_sub_141076250(&out)); } }
using F49_sub_1410762D0 = void(*)(u64, void*); extern void* fa49_sub_1410762D0(void*);
void sub_1410762D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410762D0*>(p + 0x4128); if (f) { u64 out; f(0xd5647f46404d417aULL, fa49_sub_1410762D0(&out)); } }
using F38_sub_141076310 = void(*)(u64, void*);
void sub_141076310(u8* p) { auto f = *reinterpret_cast<F38_sub_141076310*>(p + 0x4130); if (f) { u64 out; f(0x1920240194aaeacfULL, &out); } }
using F38_sub_141076380 = void(*)(u64, void*);
void sub_141076380(u8* p) { auto f = *reinterpret_cast<F38_sub_141076380*>(p + 0x4140); if (f) { u64 out; f(0x43f2f803298cf27aULL, &out); } }
using F38_sub_1410763B0 = void(*)(u64, void*);
void sub_1410763B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410763B0*>(p + 0x4148); if (f) { u64 out; f(0x40996c2ad2263025ULL, &out); } }
using F49_sub_1410764B0 = void(*)(u64, void*); extern void* fa49_sub_1410764B0(void*);
void sub_1410764B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410764B0*>(p + 0x4168); if (f) { u64 out; f(0x60fa36a7d2af949aULL, fa49_sub_1410764B0(&out)); } }
using F49_sub_1410764F0 = void(*)(u64, void*); extern void* fa49_sub_1410764F0(void*);
void sub_1410764F0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410764F0*>(p + 0x4170); if (f) { u64 out; f(0x8617f5c0dec43e4eULL, fa49_sub_1410764F0(&out)); } }
using F49_sub_141076530 = void(*)(u64, void*); extern void* fa49_sub_141076530(void*);
void sub_141076530(u8* p) { auto f = *reinterpret_cast<F49_sub_141076530*>(p + 0x4178); if (f) { u64 out; f(0xf0016d77b6af0d8eULL, fa49_sub_141076530(&out)); } }
using F38_sub_141076570 = void(*)(u64, void*);
void sub_141076570(u8* p) { auto f = *reinterpret_cast<F38_sub_141076570*>(p + 0x4180); if (f) { u64 out; f(0xac614466bde76110ULL, &out); } }
using F38_sub_141076610 = void(*)(u64, void*);
void sub_141076610(u8* p) { auto f = *reinterpret_cast<F38_sub_141076610*>(p + 0x4198); if (f) { u64 out; f(0x921d61f0f85d834dULL, &out); } }
using F38_sub_141076640 = void(*)(u64, void*);
void sub_141076640(u8* p) { auto f = *reinterpret_cast<F38_sub_141076640*>(p + 0x41a0); if (f) { u64 out; f(0x4e5ea6653c5d828fULL, &out); } }
using F49_sub_141076670 = void(*)(u64, void*); extern void* fa49_sub_141076670(void*);
void sub_141076670(u8* p) { auto f = *reinterpret_cast<F49_sub_141076670*>(p + 0x41a8); if (f) { u64 out; f(0x84433ca860ce79f7ULL, fa49_sub_141076670(&out)); } }
using F38_sub_1410766B0 = void(*)(u64, void*);
void sub_1410766B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410766B0*>(p + 0x41b0); if (f) { u64 out; f(0x600510fad68ba89aULL, &out); } }
using F38_sub_1410766E0 = void(*)(u64, void*);
void sub_1410766E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410766E0*>(p + 0x41b8); if (f) { u64 out; f(0xe19d55e69901424aULL, &out); } }
using F38_sub_141076740 = void(*)(u64, void*);
void sub_141076740(u8* p) { auto f = *reinterpret_cast<F38_sub_141076740*>(p + 0x41c8); if (f) { u64 out; f(0x30693efa313167b1ULL, &out); } }
using F49_sub_141076770 = void(*)(u64, void*); extern void* fa49_sub_141076770(void*);
void sub_141076770(u8* p) { auto f = *reinterpret_cast<F49_sub_141076770*>(p + 0x41d0); if (f) { u64 out; f(0x99f7b0aeea6089a4ULL, fa49_sub_141076770(&out)); } }
using F49_sub_1410767B0 = void(*)(u64, void*); extern void* fa49_sub_1410767B0(void*);
void sub_1410767B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410767B0*>(p + 0x41d8); if (f) { u64 out; f(0x166cdd1670d69e25ULL, fa49_sub_1410767B0(&out)); } }
using F49_sub_1410767F0 = void(*)(u64, void*); extern void* fa49_sub_1410767F0(void*);
void sub_1410767F0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410767F0*>(p + 0x41e0); if (f) { u64 out; f(0x85aed0b6bc45c8aeULL, fa49_sub_1410767F0(&out)); } }
using F38_sub_141076830 = void(*)(u64, void*);
void sub_141076830(u8* p) { auto f = *reinterpret_cast<F38_sub_141076830*>(p + 0x41e8); if (f) { u64 out; f(0x2560f2e0b6e58f9aULL, &out); } }
using F38_sub_141076860 = void(*)(u64, void*);
void sub_141076860(u8* p) { auto f = *reinterpret_cast<F38_sub_141076860*>(p + 0x41f0); if (f) { u64 out; f(0xf0fde4f2df789efcULL, &out); } }
using F38_sub_1410768D0 = void(*)(u64, void*);
void sub_1410768D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410768D0*>(p + 0x4200); if (f) { u64 out; f(0xd8116b11becf6854ULL, &out); } }
using F38_sub_141076960 = void(*)(u64, void*);
void sub_141076960(u8* p) { auto f = *reinterpret_cast<F38_sub_141076960*>(p + 0x4210); if (f) { u64 out; f(0x6fc83d6b3d01a030ULL, &out); } }
using F49_sub_141076990 = void(*)(u64, void*); extern void* fa49_sub_141076990(void*);
void sub_141076990(u8* p) { auto f = *reinterpret_cast<F49_sub_141076990*>(p + 0x4218); if (f) { u64 out; f(0x2205842081beb832ULL, fa49_sub_141076990(&out)); } }
using F38_sub_141076A40 = void(*)(u64, void*);
void sub_141076A40(u8* p) { auto f = *reinterpret_cast<F38_sub_141076A40*>(p + 0x4230); if (f) { u64 out; f(0x1003dac7dc28d6d5ULL, &out); } }
using F38_sub_141076AF0 = void(*)(u64, void*);
void sub_141076AF0(u8* p) { auto f = *reinterpret_cast<F38_sub_141076AF0*>(p + 0x4248); if (f) { u64 out; f(0x679b1129984269c0ULL, &out); } }
using F49_sub_141076C70 = void(*)(u64, void*); extern void* fa49_sub_141076C70(void*);
void sub_141076C70(u8* p) { auto f = *reinterpret_cast<F49_sub_141076C70*>(p + 0x4268); if (f) { u64 out; f(0x89ece6e45f0a55d1ULL, fa49_sub_141076C70(&out)); } }
using F49_sub_141076DF0 = void(*)(u64, void*); extern void* fa49_sub_141076DF0(void*);
void sub_141076DF0(u8* p) { auto f = *reinterpret_cast<F49_sub_141076DF0*>(p + 0x42a0); if (f) { u64 out; f(0x73e7129dae4b5532ULL, fa49_sub_141076DF0(&out)); } }
using F38_sub_141076E30 = void(*)(u64, void*);
void sub_141076E30(u8* p) { auto f = *reinterpret_cast<F38_sub_141076E30*>(p + 0x42a8); if (f) { u64 out; f(0x6babf0c8802a1fefULL, &out); } }
using F38_sub_141076E60 = void(*)(u64, void*);
void sub_141076E60(u8* p) { auto f = *reinterpret_cast<F38_sub_141076E60*>(p + 0x42b0); if (f) { u64 out; f(0xcca0cae88b139663ULL, &out); } }
using F49_sub_141076E90 = void(*)(u64, void*); extern void* fa49_sub_141076E90(void*);
void sub_141076E90(u8* p) { auto f = *reinterpret_cast<F49_sub_141076E90*>(p + 0x42b8); if (f) { u64 out; f(0x2912cf13b9f7eea8ULL, fa49_sub_141076E90(&out)); } }
using F38_sub_141076ED0 = void(*)(u64, void*);
void sub_141076ED0(u8* p) { auto f = *reinterpret_cast<F38_sub_141076ED0*>(p + 0x42c0); if (f) { u64 out; f(0x95d00541ce8d06e3ULL, &out); } }
using F38_sub_141076F00 = void(*)(u64, void*);
void sub_141076F00(u8* p) { auto f = *reinterpret_cast<F38_sub_141076F00*>(p + 0x42c8); if (f) { u64 out; f(0x917876ae96ac108fULL, &out); } }
using F38_sub_141076F30 = void(*)(u64, void*);
void sub_141076F30(u8* p) { auto f = *reinterpret_cast<F38_sub_141076F30*>(p + 0x42d0); if (f) { u64 out; f(0xc2483cc795da9c3eULL, &out); } }
using F38_sub_141076F60 = void(*)(u64, void*);
void sub_141076F60(u8* p) { auto f = *reinterpret_cast<F38_sub_141076F60*>(p + 0x42d8); if (f) { u64 out; f(0xb3a07f8f7ccfd63fULL, &out); } }
using F38_sub_141077020 = void(*)(u64, void*);
void sub_141077020(u8* p) { auto f = *reinterpret_cast<F38_sub_141077020*>(p + 0x42f8); if (f) { u64 out; f(0xa4eb5f6d70bf4f92ULL, &out); } }
using F49_sub_141077050 = void(*)(u64, void*); extern void* fa49_sub_141077050(void*);
void sub_141077050(u8* p) { auto f = *reinterpret_cast<F49_sub_141077050*>(p + 0x4300); if (f) { u64 out; f(0xae6452792c11d8b1ULL, fa49_sub_141077050(&out)); } }
using F38_sub_141077380 = void(*)(u64, void*);
void sub_141077380(u8* p) { auto f = *reinterpret_cast<F38_sub_141077380*>(p + 0x5770); if (f) { u64 out; f(0x33d3011f11e52068ULL, &out); } }
using F38_sub_1410773B0 = void(*)(u64, void*);
void sub_1410773B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410773B0*>(p + 0x5778); if (f) { u64 out; f(0x7f5fda868f5d6566ULL, &out); } }
using F49_sub_1410773E0 = void(*)(u64, void*); extern void* fa49_sub_1410773E0(void*);
void sub_1410773E0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410773E0*>(p + 0x5780); if (f) { u64 out; f(0xe20ab788090d2610ULL, fa49_sub_1410773E0(&out)); } }
using F38_sub_141077420 = void(*)(u64, void*);
void sub_141077420(u8* p) { auto f = *reinterpret_cast<F38_sub_141077420*>(p + 0x5788); if (f) { u64 out; f(0x9b19400d97806b12ULL, &out); } }
using F49_sub_141077450 = void(*)(u64, void*); extern void* fa49_sub_141077450(void*);
void sub_141077450(u8* p) { auto f = *reinterpret_cast<F49_sub_141077450*>(p + 0x5790); if (f) { u64 out; f(0x9b558dd6e1a65c2aULL, fa49_sub_141077450(&out)); } }
using F49_sub_141077490 = void(*)(u64, void*); extern void* fa49_sub_141077490(void*);
void sub_141077490(u8* p) { auto f = *reinterpret_cast<F49_sub_141077490*>(p + 0x5798); if (f) { u64 out; f(0x70b27b8fe1b7de38ULL, fa49_sub_141077490(&out)); } }
using F49_sub_1410774D0 = void(*)(u64, void*); extern void* fa49_sub_1410774D0(void*);
void sub_1410774D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410774D0*>(p + 0x57a0); if (f) { u64 out; f(0x5f69c1a0c6e96c31ULL, fa49_sub_1410774D0(&out)); } }
using F38_sub_141077510 = void(*)(u64, void*);
void sub_141077510(u8* p) { auto f = *reinterpret_cast<F38_sub_141077510*>(p + 0x57a8); if (f) { u64 out; f(0x9a19ce7ad5497e6cULL, &out); } }
using F38_sub_141077540 = void(*)(u64, void*);
void sub_141077540(u8* p) { auto f = *reinterpret_cast<F38_sub_141077540*>(p + 0x57b0); if (f) { u64 out; f(0xa05ad1e29fe9e76ULL, &out); } }
using F38_sub_141077570 = void(*)(u64, void*);
void sub_141077570(u8* p) { auto f = *reinterpret_cast<F38_sub_141077570*>(p + 0x57b8); if (f) { u64 out; f(0xe85f5b0e9323b78bULL, &out); } }
using F38_sub_1410775A0 = void(*)(u64, void*);
void sub_1410775A0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410775A0*>(p + 0x57c0); if (f) { u64 out; f(0xb2f4be7b3c9b93c9ULL, &out); } }
using F38_sub_1410775D0 = void(*)(u64, void*);
void sub_1410775D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410775D0*>(p + 0x57c8); if (f) { u64 out; f(0xa55a2a5e489288d1ULL, &out); } }
using F49_sub_141077600 = void(*)(u64, void*); extern void* fa49_sub_141077600(void*);
void sub_141077600(u8* p) { auto f = *reinterpret_cast<F49_sub_141077600*>(p + 0x57d0); if (f) { u64 out; f(0x4da5bd5a3e4ce533ULL, fa49_sub_141077600(&out)); } }
using F49_sub_141077640 = void(*)(u64, void*); extern void* fa49_sub_141077640(void*);
void sub_141077640(u8* p) { auto f = *reinterpret_cast<F49_sub_141077640*>(p + 0x57d8); if (f) { u64 out; f(0x6b9b4dfee297f491ULL, fa49_sub_141077640(&out)); } }
using F49_sub_141077700 = void(*)(u64, void*); extern void* fa49_sub_141077700(void*);
void sub_141077700(u8* p) { auto f = *reinterpret_cast<F49_sub_141077700*>(p + 0x57f0); if (f) { u64 out; f(0x3b05f93e302488a3ULL, fa49_sub_141077700(&out)); } }
using F38_sub_141077740 = void(*)(u64, void*);
void sub_141077740(u8* p) { auto f = *reinterpret_cast<F38_sub_141077740*>(p + 0x57f8); if (f) { u64 out; f(0xbe9586ede2a0dab0ULL, &out); } }
using F38_sub_141077770 = void(*)(u64, void*);
void sub_141077770(u8* p) { auto f = *reinterpret_cast<F38_sub_141077770*>(p + 0x5800); if (f) { u64 out; f(0xb5acd3e39d0b7446ULL, &out); } }
using F38_sub_1410777A0 = void(*)(u64, void*);
void sub_1410777A0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410777A0*>(p + 0x5808); if (f) { u64 out; f(0xba8578fb83ed0491ULL, &out); } }
using F38_sub_1410777D0 = void(*)(u64, void*);
void sub_1410777D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410777D0*>(p + 0x5810); if (f) { u64 out; f(0x18b8bdae9da9d972ULL, &out); } }
using F49_sub_141077800 = void(*)(u64, void*); extern void* fa49_sub_141077800(void*);
void sub_141077800(u8* p) { auto f = *reinterpret_cast<F49_sub_141077800*>(p + 0x5818); if (f) { u64 out; f(0xe770b7dd98ada991ULL, fa49_sub_141077800(&out)); } }
using F38_sub_1410778B0 = void(*)(u64, void*);
void sub_1410778B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410778B0*>(p + 0x5830); if (f) { u64 out; f(0x7dd7fa4519266119ULL, &out); } }
using F38_sub_1410778E0 = void(*)(u64, void*);
void sub_1410778E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410778E0*>(p + 0x5838); if (f) { u64 out; f(0x9cf4a58cb5ced7d4ULL, &out); } }
using F38_sub_141077910 = void(*)(u64, void*);
void sub_141077910(u8* p) { auto f = *reinterpret_cast<F38_sub_141077910*>(p + 0x5840); if (f) { u64 out; f(0xa07908b0c4cac242ULL, &out); } }
using F49_sub_141077940 = void(*)(u64, void*); extern void* fa49_sub_141077940(void*);
void sub_141077940(u8* p) { auto f = *reinterpret_cast<F49_sub_141077940*>(p + 0x5848); if (f) { u64 out; f(0x51918fc997bd6d09ULL, fa49_sub_141077940(&out)); } }
using F49_sub_141077980 = void(*)(u64, void*); extern void* fa49_sub_141077980(void*);
void sub_141077980(u8* p) { auto f = *reinterpret_cast<F49_sub_141077980*>(p + 0x5850); if (f) { u64 out; f(0x52715425252ac8ffULL, fa49_sub_141077980(&out)); } }
using F38_sub_1410779C0 = void(*)(u64, void*);
void sub_1410779C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410779C0*>(p + 0x5858); if (f) { u64 out; f(0x110ab0d628009da3ULL, &out); } }
using F38_sub_1410779F0 = void(*)(u64, void*);
void sub_1410779F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410779F0*>(p + 0x5860); if (f) { u64 out; f(0x2d8fe388d7772e10ULL, &out); } }
using F38_sub_141077A20 = void(*)(u64, void*);
void sub_141077A20(u8* p) { auto f = *reinterpret_cast<F38_sub_141077A20*>(p + 0x5868); if (f) { u64 out; f(0xecc39a29737e6bdcULL, &out); } }
using F38_sub_141077A50 = void(*)(u64, void*);
void sub_141077A50(u8* p) { auto f = *reinterpret_cast<F38_sub_141077A50*>(p + 0x5870); if (f) { u64 out; f(0x3e8986372cb2e1dcULL, &out); } }
using F38_sub_141077A80 = void(*)(u64, void*);
void sub_141077A80(u8* p) { auto f = *reinterpret_cast<F38_sub_141077A80*>(p + 0x5878); if (f) { u64 out; f(0xe2f30758174d29dULL, &out); } }
using F38_sub_141077B10 = void(*)(u64, void*);
void sub_141077B10(u8* p) { auto f = *reinterpret_cast<F38_sub_141077B10*>(p + 0x5890); if (f) { u64 out; f(0x99719d470238f673ULL, &out); } }
using F38_sub_141077B40 = void(*)(u64, void*);
void sub_141077B40(u8* p) { auto f = *reinterpret_cast<F38_sub_141077B40*>(p + 0x5898); if (f) { u64 out; f(0x9a6425c1df93671aULL, &out); } }
using F38_sub_141077B70 = void(*)(u64, void*);
void sub_141077B70(u8* p) { auto f = *reinterpret_cast<F38_sub_141077B70*>(p + 0x58a0); if (f) { u64 out; f(0x2464230e6707715ULL, &out); } }
using F38_sub_141077BA0 = void(*)(u64, void*);
void sub_141077BA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077BA0*>(p + 0x58a8); if (f) { u64 out; f(0x7f2cbca4e0d8aef1ULL, &out); } }
using F38_sub_141077BD0 = void(*)(u64, void*);
void sub_141077BD0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077BD0*>(p + 0x58b0); if (f) { u64 out; f(0x83009c340a8ef9eULL, &out); } }
using F38_sub_141077C40 = void(*)(u64, void*);
void sub_141077C40(u8* p) { auto f = *reinterpret_cast<F38_sub_141077C40*>(p + 0x58c0); if (f) { u64 out; f(0x41381ec91a18129aULL, &out); } }
using F38_sub_141077C70 = void(*)(u64, void*);
void sub_141077C70(u8* p) { auto f = *reinterpret_cast<F38_sub_141077C70*>(p + 0x58c8); if (f) { u64 out; f(0x1084387d11642077ULL, &out); } }
using F49_sub_141077D40 = void(*)(u64, void*); extern void* fa49_sub_141077D40(void*);
void sub_141077D40(u8* p) { auto f = *reinterpret_cast<F49_sub_141077D40*>(p + 0x58e0); if (f) { u64 out; f(0xf03c06afdfaa0fb0ULL, fa49_sub_141077D40(&out)); } }
using F38_sub_141077D80 = void(*)(u64, void*);
void sub_141077D80(u8* p) { auto f = *reinterpret_cast<F38_sub_141077D80*>(p + 0x58e8); if (f) { u64 out; f(0x34780ac403b987e2ULL, &out); } }
using F38_sub_141077DB0 = void(*)(u64, void*);
void sub_141077DB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077DB0*>(p + 0x58f0); if (f) { u64 out; f(0x93c4bb937ee1c647ULL, &out); } }
using F38_sub_141077DE0 = void(*)(u64, void*);
void sub_141077DE0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077DE0*>(p + 0x58f8); if (f) { u64 out; f(0x198884a080b53b50ULL, &out); } }
using F38_sub_141077E10 = void(*)(u64, void*);
void sub_141077E10(u8* p) { auto f = *reinterpret_cast<F38_sub_141077E10*>(p + 0x5900); if (f) { u64 out; f(0xff802f6f0e65a26dULL, &out); } }
using F49_sub_141077E80 = void(*)(u64, void*); extern void* fa49_sub_141077E80(void*);
void sub_141077E80(u8* p) { auto f = *reinterpret_cast<F49_sub_141077E80*>(p + 0x5910); if (f) { u64 out; f(0x2b561bbb95d2372dULL, fa49_sub_141077E80(&out)); } }
using F38_sub_141077EC0 = void(*)(u64, void*);
void sub_141077EC0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077EC0*>(p + 0x5918); if (f) { u64 out; f(0x5bebc34c202bfdb3ULL, &out); } }
using F38_sub_141077EF0 = void(*)(u64, void*);
void sub_141077EF0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077EF0*>(p + 0x5920); if (f) { u64 out; f(0xc308c656bf342f82ULL, &out); } }
using F49_sub_141077F60 = void(*)(u64, void*); extern void* fa49_sub_141077F60(void*);
void sub_141077F60(u8* p) { auto f = *reinterpret_cast<F49_sub_141077F60*>(p + 0x5930); if (f) { u64 out; f(0xc9d79068ececd5e8ULL, fa49_sub_141077F60(&out)); } }
using F38_sub_141077FA0 = void(*)(u64, void*);
void sub_141077FA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077FA0*>(p + 0x5938); if (f) { u64 out; f(0x7f02b2b2ebd56029ULL, &out); } }
using F38_sub_141077FD0 = void(*)(u64, void*);
void sub_141077FD0(u8* p) { auto f = *reinterpret_cast<F38_sub_141077FD0*>(p + 0x5940); if (f) { u64 out; f(0xd6688fcded737342ULL, &out); } }
using F38_sub_141078000 = void(*)(u64, void*);
void sub_141078000(u8* p) { auto f = *reinterpret_cast<F38_sub_141078000*>(p + 0x5948); if (f) { u64 out; f(0x41ce769479ca1d71ULL, &out); } }
using F38_sub_141078030 = void(*)(u64, void*);
void sub_141078030(u8* p) { auto f = *reinterpret_cast<F38_sub_141078030*>(p + 0x5950); if (f) { u64 out; f(0xaca5f9d7e93077e1ULL, &out); } }
using F38_sub_141078060 = void(*)(u64, void*);
void sub_141078060(u8* p) { auto f = *reinterpret_cast<F38_sub_141078060*>(p + 0x5958); if (f) { u64 out; f(0xe5f6acf9a43bcda8ULL, &out); } }
using F49_sub_1410780C0 = void(*)(u64, void*); extern void* fa49_sub_1410780C0(void*);
void sub_1410780C0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410780C0*>(p + 0x5968); if (f) { u64 out; f(0x156226fb13873b54ULL, fa49_sub_1410780C0(&out)); } }
using F38_sub_141078100 = void(*)(u64, void*);
void sub_141078100(u8* p) { auto f = *reinterpret_cast<F38_sub_141078100*>(p + 0x5970); if (f) { u64 out; f(0xef1610de129bc464ULL, &out); } }
using F49_sub_141078130 = void(*)(u64, void*); extern void* fa49_sub_141078130(void*);
void sub_141078130(u8* p) { auto f = *reinterpret_cast<F49_sub_141078130*>(p + 0x5978); if (f) { u64 out; f(0x2a6776590940b745ULL, fa49_sub_141078130(&out)); } }
using F49_sub_141078170 = void(*)(u64, void*); extern void* fa49_sub_141078170(void*);
void sub_141078170(u8* p) { auto f = *reinterpret_cast<F49_sub_141078170*>(p + 0x5980); if (f) { u64 out; f(0xc0ad7e528302c308ULL, fa49_sub_141078170(&out)); } }
using F38_sub_1410781B0 = void(*)(u64, void*);
void sub_1410781B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410781B0*>(p + 0x5988); if (f) { u64 out; f(0xe9eb29c169ca230aULL, &out); } }
using F38_sub_1410781E0 = void(*)(u64, void*);
void sub_1410781E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410781E0*>(p + 0x5990); if (f) { u64 out; f(0xf1c1e27e374e289bULL, &out); } }
using F38_sub_141078210 = void(*)(u64, void*);
void sub_141078210(u8* p) { auto f = *reinterpret_cast<F38_sub_141078210*>(p + 0x5998); if (f) { u64 out; f(0x3053b9f4d518f178ULL, &out); } }
using F49_sub_141078280 = void(*)(u64, void*); extern void* fa49_sub_141078280(void*);
void sub_141078280(u8* p) { auto f = *reinterpret_cast<F49_sub_141078280*>(p + 0x59a8); if (f) { u64 out; f(0xe8a5f7f0ef1d3030ULL, fa49_sub_141078280(&out)); } }
using F38_sub_1410782C0 = void(*)(u64, void*);
void sub_1410782C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410782C0*>(p + 0x59b0); if (f) { u64 out; f(0xa75b12de9578ede3ULL, &out); } }
using F38_sub_141078380 = void(*)(u64, void*);
void sub_141078380(u8* p) { auto f = *reinterpret_cast<F38_sub_141078380*>(p + 0x59d0); if (f) { u64 out; f(0xa1a574b451e74f80ULL, &out); } }
using F38_sub_1410783B0 = void(*)(u64, void*);
void sub_1410783B0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410783B0*>(p + 0x59d8); if (f) { u64 out; f(0x9d65cae62ca67823ULL, &out); } }
using F49_sub_1410783E0 = void(*)(u64, void*); extern void* fa49_sub_1410783E0(void*);
void sub_1410783E0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410783E0*>(p + 0x59e0); if (f) { u64 out; f(0x46fb73c87e031871ULL, fa49_sub_1410783E0(&out)); } }
using F38_sub_141078420 = void(*)(u64, void*);
void sub_141078420(u8* p) { auto f = *reinterpret_cast<F38_sub_141078420*>(p + 0x59e8); if (f) { u64 out; f(0xae098d11354f9dc5ULL, &out); } }
using F38_sub_141078450 = void(*)(u64, void*);
void sub_141078450(u8* p) { auto f = *reinterpret_cast<F38_sub_141078450*>(p + 0x59f0); if (f) { u64 out; f(0x1d47d3a7df7bbdf8ULL, &out); } }
using F38_sub_141078480 = void(*)(u64, void*);
void sub_141078480(u8* p) { auto f = *reinterpret_cast<F38_sub_141078480*>(p + 0x59f8); if (f) { u64 out; f(0x698e66b8defc51c0ULL, &out); } }
using F49_sub_141078520 = void(*)(u64, void*); extern void* fa49_sub_141078520(void*);
void sub_141078520(u8* p) { auto f = *reinterpret_cast<F49_sub_141078520*>(p + 0x5a10); if (f) { u64 out; f(0xff81b4414f09637ULL, fa49_sub_141078520(&out)); } }
using F38_sub_141078560 = void(*)(u64, void*);
void sub_141078560(u8* p) { auto f = *reinterpret_cast<F38_sub_141078560*>(p + 0x5a18); if (f) { u64 out; f(0xfab2cf2fcdc10ee7ULL, &out); } }
using F49_sub_141078590 = void(*)(u64, void*); extern void* fa49_sub_141078590(void*);
void sub_141078590(u8* p) { auto f = *reinterpret_cast<F49_sub_141078590*>(p + 0x5a20); if (f) { u64 out; f(0x8b4dfdc4a53c4214ULL, fa49_sub_141078590(&out)); } }
using F38_sub_1410785D0 = void(*)(u64, void*);
void sub_1410785D0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410785D0*>(p + 0x5a28); if (f) { u64 out; f(0x22297bd1273edc8cULL, &out); } }
using F49_sub_141078690 = void(*)(u64, void*); extern void* fa49_sub_141078690(void*);
void sub_141078690(u8* p) { auto f = *reinterpret_cast<F49_sub_141078690*>(p + 0x5a40); if (f) { u64 out; f(0x680f285e70db68afULL, fa49_sub_141078690(&out)); } }
using F49_sub_1410786D0 = void(*)(u64, void*); extern void* fa49_sub_1410786D0(void*);
void sub_1410786D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410786D0*>(p + 0x5a48); if (f) { u64 out; f(0x7fe7801584048e2bULL, fa49_sub_1410786D0(&out)); } }
using F49_sub_141078710 = void(*)(u64, void*); extern void* fa49_sub_141078710(void*);
void sub_141078710(u8* p) { auto f = *reinterpret_cast<F49_sub_141078710*>(p + 0x5a50); if (f) { u64 out; f(0xf4abba209ae7e2d8ULL, fa49_sub_141078710(&out)); } }
using F49_sub_141078750 = void(*)(u64, void*); extern void* fa49_sub_141078750(void*);
void sub_141078750(u8* p) { auto f = *reinterpret_cast<F49_sub_141078750*>(p + 0x5a58); if (f) { u64 out; f(0xc496a0f859c0520cULL, fa49_sub_141078750(&out)); } }
using F49_sub_141078790 = void(*)(u64, void*); extern void* fa49_sub_141078790(void*);
void sub_141078790(u8* p) { auto f = *reinterpret_cast<F49_sub_141078790*>(p + 0x5a60); if (f) { u64 out; f(0x9acbd471e8bbe306ULL, fa49_sub_141078790(&out)); } }
using F49_sub_1410787D0 = void(*)(u64, void*); extern void* fa49_sub_1410787D0(void*);
void sub_1410787D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410787D0*>(p + 0x5a68); if (f) { u64 out; f(0x6761c810d464b0a5ULL, fa49_sub_1410787D0(&out)); } }
using F49_sub_141078A20 = void(*)(u64, void*); extern void* fa49_sub_141078A20(void*);
void sub_141078A20(u8* p) { auto f = *reinterpret_cast<F49_sub_141078A20*>(p + 0x67c0); if (f) { u64 out; f(0x1704480cca486bb8ULL, fa49_sub_141078A20(&out)); } }
using F49_sub_141078A60 = void(*)(u64, void*); extern void* fa49_sub_141078A60(void*);
void sub_141078A60(u8* p) { auto f = *reinterpret_cast<F49_sub_141078A60*>(p + 0x67c8); if (f) { u64 out; f(0x861fbc4a3a93ba1eULL, fa49_sub_141078A60(&out)); } }
using F38_sub_141078AA0 = void(*)(u64, void*);
void sub_141078AA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141078AA0*>(p + 0x67d0); if (f) { u64 out; f(0x66665aabdc6239c4ULL, &out); } }
using F49_sub_141078AD0 = void(*)(u64, void*); extern void* fa49_sub_141078AD0(void*);
void sub_141078AD0(u8* p) { auto f = *reinterpret_cast<F49_sub_141078AD0*>(p + 0x67d8); if (f) { u64 out; f(0xa4341d02293f5db7ULL, fa49_sub_141078AD0(&out)); } }
using F38_sub_141078C90 = void(*)(u64, void*);
void sub_141078C90(u8* p) { auto f = *reinterpret_cast<F38_sub_141078C90*>(p + 0x6a28); if (f) { u64 out; f(0x8ed01cc0ef06586eULL, &out); } }
using F38_sub_141078CC0 = void(*)(u64, void*);
void sub_141078CC0(u8* p) { auto f = *reinterpret_cast<F38_sub_141078CC0*>(p + 0x6a30); if (f) { u64 out; f(0xa7173d9ea69ea718ULL, &out); } }
using F49_sub_141078CF0 = void(*)(u64, void*); extern void* fa49_sub_141078CF0(void*);
void sub_141078CF0(u8* p) { auto f = *reinterpret_cast<F49_sub_141078CF0*>(p + 0x6a38); if (f) { u64 out; f(0x9a5efdc5f207c0ecULL, fa49_sub_141078CF0(&out)); } }
using F38_sub_141078D30 = void(*)(u64, void*);
void sub_141078D30(u8* p) { auto f = *reinterpret_cast<F38_sub_141078D30*>(p + 0x6a40); if (f) { u64 out; f(0xde053c91fd95d7cbULL, &out); } }
using F49_sub_141078D60 = void(*)(u64, void*); extern void* fa49_sub_141078D60(void*);
void sub_141078D60(u8* p) { auto f = *reinterpret_cast<F49_sub_141078D60*>(p + 0x6a48); if (f) { u64 out; f(0xbfeb9fb9a61c666eULL, fa49_sub_141078D60(&out)); } }
using F38_sub_141078DA0 = void(*)(u64, void*);
void sub_141078DA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141078DA0*>(p + 0x6a50); if (f) { u64 out; f(0x1b662bda10d6a9daULL, &out); } }
using F38_sub_141078DD0 = void(*)(u64, void*);
void sub_141078DD0(u8* p) { auto f = *reinterpret_cast<F38_sub_141078DD0*>(p + 0x6a58); if (f) { u64 out; f(0xa6762fd2dd623870ULL, &out); } }
using F49_sub_141078E00 = void(*)(u64, void*); extern void* fa49_sub_141078E00(void*);
void sub_141078E00(u8* p) { auto f = *reinterpret_cast<F49_sub_141078E00*>(p + 0x6a60); if (f) { u64 out; f(0x63872507bd0c4e06ULL, fa49_sub_141078E00(&out)); } }
using F38_sub_141078E40 = void(*)(u64, void*);
void sub_141078E40(u8* p) { auto f = *reinterpret_cast<F38_sub_141078E40*>(p + 0x6a68); if (f) { u64 out; f(0x905baf91b6a731f6ULL, &out); } }
using F49_sub_141078E70 = void(*)(u64, void*); extern void* fa49_sub_141078E70(void*);
void sub_141078E70(u8* p) { auto f = *reinterpret_cast<F49_sub_141078E70*>(p + 0x6a70); if (f) { u64 out; f(0x49eefe41769f20e1ULL, fa49_sub_141078E70(&out)); } }
using F49_sub_141078EB0 = void(*)(u64, void*); extern void* fa49_sub_141078EB0(void*);
void sub_141078EB0(u8* p) { auto f = *reinterpret_cast<F49_sub_141078EB0*>(p + 0x6a78); if (f) { u64 out; f(0x52ad6f3d5037c4d5ULL, fa49_sub_141078EB0(&out)); } }
using F38_sub_141078EF0 = void(*)(u64, void*);
void sub_141078EF0(u8* p) { auto f = *reinterpret_cast<F38_sub_141078EF0*>(p + 0x6a80); if (f) { u64 out; f(0x64c7f56f74391610ULL, &out); } }
using F38_sub_141078F20 = void(*)(u64, void*);
void sub_141078F20(u8* p) { auto f = *reinterpret_cast<F38_sub_141078F20*>(p + 0x6a88); if (f) { u64 out; f(0x35c74431eafba041ULL, &out); } }
using F38_sub_141078F50 = void(*)(u64, void*);
void sub_141078F50(u8* p) { auto f = *reinterpret_cast<F38_sub_141078F50*>(p + 0x6a90); if (f) { u64 out; f(0xe91b80f03e4fb878ULL, &out); } }
using F49_sub_141079070 = void(*)(u64, void*); extern void* fa49_sub_141079070(void*);
void sub_141079070(u8* p) { auto f = *reinterpret_cast<F49_sub_141079070*>(p + 0x6cf0); if (f) { u64 out; f(0x7682c16392335138ULL, fa49_sub_141079070(&out)); } }
using F38_sub_1410790F0 = void(*)(u64, void*);
void sub_1410790F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410790F0*>(p + 0x6d00); if (f) { u64 out; f(0xac345e797bd26d9eULL, &out); } }
using F38_sub_141079120 = void(*)(u64, void*);
void sub_141079120(u8* p) { auto f = *reinterpret_cast<F38_sub_141079120*>(p + 0x6d08); if (f) { u64 out; f(0x5bf4a0bf2f28e59ULL, &out); } }
using F49_sub_141079150 = void(*)(u64, void*); extern void* fa49_sub_141079150(void*);
void sub_141079150(u8* p) { auto f = *reinterpret_cast<F49_sub_141079150*>(p + 0x6d10); if (f) { u64 out; f(0xea9d9cfa6a623c42ULL, fa49_sub_141079150(&out)); } }
using F49_sub_141079190 = void(*)(u64, void*); extern void* fa49_sub_141079190(void*);
void sub_141079190(u8* p) { auto f = *reinterpret_cast<F49_sub_141079190*>(p + 0x6d18); if (f) { u64 out; f(0xd5c9de879c34fe5fULL, fa49_sub_141079190(&out)); } }
using F49_sub_1410791D0 = void(*)(u64, void*); extern void* fa49_sub_1410791D0(void*);
void sub_1410791D0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410791D0*>(p + 0x6d20); if (f) { u64 out; f(0xb2e83c3b87571a56ULL, fa49_sub_1410791D0(&out)); } }
using F38_sub_141079210 = void(*)(u64, void*);
void sub_141079210(u8* p) { auto f = *reinterpret_cast<F38_sub_141079210*>(p + 0x6d28); if (f) { u64 out; f(0x1c4708033ce84d6dULL, &out); } }
using F49_sub_141079280 = void(*)(u64, void*); extern void* fa49_sub_141079280(void*);
void sub_141079280(u8* p) { auto f = *reinterpret_cast<F49_sub_141079280*>(p + 0x6d38); if (f) { u64 out; f(0x85048e273d80df28ULL, fa49_sub_141079280(&out)); } }
using F38_sub_1410792C0 = void(*)(u64, void*);
void sub_1410792C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410792C0*>(p + 0x6d40); if (f) { u64 out; f(0x8012602238e75d41ULL, &out); } }
using F38_sub_1410792F0 = void(*)(u64, void*);
void sub_1410792F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410792F0*>(p + 0x6d48); if (f) { u64 out; f(0xd1821f852b521c9aULL, &out); } }
using F38_sub_1410793E0 = void(*)(u64, void*);
void sub_1410793E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410793E0*>(p + 0x6d68); if (f) { u64 out; f(0xe250f3cce292c943ULL, &out); } }
using F38_sub_141079410 = void(*)(u64, void*);
void sub_141079410(u8* p) { auto f = *reinterpret_cast<F38_sub_141079410*>(p + 0x6d70); if (f) { u64 out; f(0xc1058980402e2f03ULL, &out); } }
using F38_sub_141079440 = void(*)(u64, void*);
void sub_141079440(u8* p) { auto f = *reinterpret_cast<F38_sub_141079440*>(p + 0x6d78); if (f) { u64 out; f(0xf5bee7fbedb71a71ULL, &out); } }
using F38_sub_141079470 = void(*)(u64, void*);
void sub_141079470(u8* p) { auto f = *reinterpret_cast<F38_sub_141079470*>(p + 0x6d80); if (f) { u64 out; f(0x76d844720d281e9aULL, &out); } }
using F38_sub_1410794E0 = void(*)(u64, void*);
void sub_1410794E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410794E0*>(p + 0x6d90); if (f) { u64 out; f(0x419b8c0c181ab2b6ULL, &out); } }
using F38_sub_141079510 = void(*)(u64, void*);
void sub_141079510(u8* p) { auto f = *reinterpret_cast<F38_sub_141079510*>(p + 0x6d98); if (f) { u64 out; f(0xbd8ab034313e31e8ULL, &out); } }
using F38_sub_14107C240 = void(*)(u64, void*);
void sub_14107C240(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C240*>(p + 0x6ff8); if (f) { u64 out; f(0x9c4d93318063999bULL, &out); } }
using F38_sub_14107C270 = void(*)(u64, void*);
void sub_14107C270(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C270*>(p + 0x7000); if (f) { u64 out; f(0xd65523c2d358423bULL, &out); } }
using F38_sub_14107C2A0 = void(*)(u64, void*);
void sub_14107C2A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C2A0*>(p + 0x7008); if (f) { u64 out; f(0xd712f720c984df95ULL, &out); } }
using F38_sub_14107C2D0 = void(*)(u64, void*);
void sub_14107C2D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C2D0*>(p + 0x7010); if (f) { u64 out; f(0x9fff6b53f693b08bULL, &out); } }
using F38_sub_14107C300 = void(*)(u64, void*);
void sub_14107C300(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C300*>(p + 0x7018); if (f) { u64 out; f(0xa9e37f30999c201bULL, &out); } }
using F38_sub_14107C330 = void(*)(u64, void*);
void sub_14107C330(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C330*>(p + 0x7020); if (f) { u64 out; f(0xae0eb1a02cfeb3ddULL, &out); } }
using F38_sub_14107C360 = void(*)(u64, void*);
void sub_14107C360(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C360*>(p + 0x7028); if (f) { u64 out; f(0x6f36121938a695e6ULL, &out); } }
using F38_sub_14107C3D0 = void(*)(u64, void*);
void sub_14107C3D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C3D0*>(p + 0x7038); if (f) { u64 out; f(0xb161c4bd974e3ed5ULL, &out); } }
using F49_sub_14107C4C0 = void(*)(u64, void*); extern void* fa49_sub_14107C4C0(void*);
void sub_14107C4C0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C4C0*>(p + 0x7058); if (f) { u64 out; f(0x6881468f8844f7a7ULL, fa49_sub_14107C4C0(&out)); } }
using F38_sub_14107C500 = void(*)(u64, void*);
void sub_14107C500(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C500*>(p + 0x7060); if (f) { u64 out; f(0xcd6a7ede45f2a30fULL, &out); } }
using F49_sub_14107C530 = void(*)(u64, void*); extern void* fa49_sub_14107C530(void*);
void sub_14107C530(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C530*>(p + 0x7068); if (f) { u64 out; f(0xc815df497ed2c428ULL, fa49_sub_14107C530(&out)); } }
using F38_sub_14107C630 = void(*)(u64, void*);
void sub_14107C630(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C630*>(p + 0x7088); if (f) { u64 out; f(0x67cd774a6e64b117ULL, &out); } }
using F38_sub_14107C660 = void(*)(u64, void*);
void sub_14107C660(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C660*>(p + 0x7090); if (f) { u64 out; f(0xed734e1b661728feULL, &out); } }
using F38_sub_14107C690 = void(*)(u64, void*);
void sub_14107C690(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C690*>(p + 0x7098); if (f) { u64 out; f(0x74a75cb2f15fc35dULL, &out); } }
using F49_sub_14107C6C0 = void(*)(u64, void*); extern void* fa49_sub_14107C6C0(void*);
void sub_14107C6C0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C6C0*>(p + 0x70a0); if (f) { u64 out; f(0xcd887c1225f59806ULL, fa49_sub_14107C6C0(&out)); } }
using F49_sub_14107C700 = void(*)(u64, void*); extern void* fa49_sub_14107C700(void*);
void sub_14107C700(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C700*>(p + 0x70a8); if (f) { u64 out; f(0x7cf0f310341185f4ULL, fa49_sub_14107C700(&out)); } }
using F49_sub_14107C740 = void(*)(u64, void*); extern void* fa49_sub_14107C740(void*);
void sub_14107C740(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C740*>(p + 0x70b0); if (f) { u64 out; f(0xafd1671dc00a409fULL, fa49_sub_14107C740(&out)); } }
using F49_sub_14107C780 = void(*)(u64, void*); extern void* fa49_sub_14107C780(void*);
void sub_14107C780(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C780*>(p + 0x70b8); if (f) { u64 out; f(0x832946a826105204ULL, fa49_sub_14107C780(&out)); } }
using F38_sub_14107C800 = void(*)(u64, void*);
void sub_14107C800(u8* p) { auto f = *reinterpret_cast<F38_sub_14107C800*>(p + 0x70c8); if (f) { u64 out; f(0x2088949e68c8d05dULL, &out); } }
using F49_sub_14107C830 = void(*)(u64, void*); extern void* fa49_sub_14107C830(void*);
void sub_14107C830(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C830*>(p + 0x70d0); if (f) { u64 out; f(0x68cb6561f858fe9fULL, fa49_sub_14107C830(&out)); } }
using F49_sub_14107C970 = void(*)(u64, void*); extern void* fa49_sub_14107C970(void*);
void sub_14107C970(u8* p) { auto f = *reinterpret_cast<F49_sub_14107C970*>(p + 0x7100); if (f) { u64 out; f(0xaacfae50f71818b8ULL, fa49_sub_14107C970(&out)); } }
using F38_sub_14107CA70 = void(*)(u64, void*);
void sub_14107CA70(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CA70*>(p + 0x7120); if (f) { u64 out; f(0x93f9e1f3eb86734aULL, &out); } }
using F38_sub_14107CAA0 = void(*)(u64, void*);
void sub_14107CAA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CAA0*>(p + 0x7128); if (f) { u64 out; f(0xe7c8775f867c249dULL, &out); } }
using F38_sub_14107CAD0 = void(*)(u64, void*);
void sub_14107CAD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CAD0*>(p + 0x7130); if (f) { u64 out; f(0x921987915dfa8b12ULL, &out); } }
using F38_sub_14107CB00 = void(*)(u64, void*);
void sub_14107CB00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CB00*>(p + 0x7138); if (f) { u64 out; f(0xb0d1cb70e5025cd5ULL, &out); } }
using F38_sub_14107CB30 = void(*)(u64, void*);
void sub_14107CB30(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CB30*>(p + 0x7140); if (f) { u64 out; f(0xac9b40085eff1dbcULL, &out); } }
using F38_sub_14107CB60 = void(*)(u64, void*);
void sub_14107CB60(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CB60*>(p + 0x7148); if (f) { u64 out; f(0xa91499129717e063ULL, &out); } }
using F38_sub_14107CB90 = void(*)(u64, void*);
void sub_14107CB90(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CB90*>(p + 0x7150); if (f) { u64 out; f(0x5c8fe858bed75d54ULL, &out); } }
using F49_sub_14107CBC0 = void(*)(u64, void*); extern void* fa49_sub_14107CBC0(void*);
void sub_14107CBC0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107CBC0*>(p + 0x7158); if (f) { u64 out; f(0xcd5272de527ea6daULL, fa49_sub_14107CBC0(&out)); } }
using F38_sub_14107CC70 = void(*)(u64, void*);
void sub_14107CC70(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CC70*>(p + 0x7168); if (f) { u64 out; f(0xda5f3355a6e6a0c3ULL, &out); } }
using F38_sub_14107CCA0 = void(*)(u64, void*);
void sub_14107CCA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CCA0*>(p + 0x7170); if (f) { u64 out; f(0x33470603f23ac6b9ULL, &out); } }
using F38_sub_14107CCD0 = void(*)(u64, void*);
void sub_14107CCD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CCD0*>(p + 0x7178); if (f) { u64 out; f(0x37895da17deef6c8ULL, &out); } }
using F38_sub_14107CD00 = void(*)(u64, void*);
void sub_14107CD00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CD00*>(p + 0x7180); if (f) { u64 out; f(0x8550a7d2f2c92440ULL, &out); } }
using F38_sub_14107CD30 = void(*)(u64, void*);
void sub_14107CD30(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CD30*>(p + 0x7188); if (f) { u64 out; f(0xfead376d9140b80bULL, &out); } }
using F38_sub_14107CDA0 = void(*)(u64, void*);
void sub_14107CDA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CDA0*>(p + 0x7198); if (f) { u64 out; f(0xa6d87fa88dfc3636ULL, &out); } }
using F49_sub_14107CE30 = void(*)(u64, void*); extern void* fa49_sub_14107CE30(void*);
void sub_14107CE30(u8* p) { auto f = *reinterpret_cast<F49_sub_14107CE30*>(p + 0x71b0); if (f) { u64 out; f(0xcfeb674191bf0aedULL, fa49_sub_14107CE30(&out)); } }
using F49_sub_14107CE70 = void(*)(u64, void*); extern void* fa49_sub_14107CE70(void*);
void sub_14107CE70(u8* p) { auto f = *reinterpret_cast<F49_sub_14107CE70*>(p + 0x71b8); if (f) { u64 out; f(0xd7f23c95b47f50fcULL, fa49_sub_14107CE70(&out)); } }
using F38_sub_14107CEB0 = void(*)(u64, void*);
void sub_14107CEB0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CEB0*>(p + 0x71c0); if (f) { u64 out; f(0xff99fcce20a59dedULL, &out); } }
using F38_sub_14107CF20 = void(*)(u64, void*);
void sub_14107CF20(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CF20*>(p + 0x71d0); if (f) { u64 out; f(0xe2e2b0d180087c63ULL, &out); } }
using F38_sub_14107CFE0 = void(*)(u64, void*);
void sub_14107CFE0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107CFE0*>(p + 0x71e8); if (f) { u64 out; f(0x1107eedf891d3ea9ULL, &out); } }
using F38_sub_14107D010 = void(*)(u64, void*);
void sub_14107D010(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D010*>(p + 0x71f0); if (f) { u64 out; f(0x1183a2d0fd85d6a7ULL, &out); } }
using F49_sub_14107D040 = void(*)(u64, void*); extern void* fa49_sub_14107D040(void*);
void sub_14107D040(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D040*>(p + 0x71f8); if (f) { u64 out; f(0x9abfdbd145e345bfULL, fa49_sub_14107D040(&out)); } }
using F38_sub_14107D110 = void(*)(u64, void*);
void sub_14107D110(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D110*>(p + 0x7208); if (f) { u64 out; f(0x7d15ffc08fe0ebbeULL, &out); } }
using F38_sub_14107D140 = void(*)(u64, void*);
void sub_14107D140(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D140*>(p + 0x7210); if (f) { u64 out; f(0xe145ea471f454b75ULL, &out); } }
using F38_sub_14107D1F0 = void(*)(u64, void*);
void sub_14107D1F0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D1F0*>(p + 0x7228); if (f) { u64 out; f(0xe4146a3bdf66dc02ULL, &out); } }
using F38_sub_14107D220 = void(*)(u64, void*);
void sub_14107D220(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D220*>(p + 0x7230); if (f) { u64 out; f(0x8938f64fa029fb71ULL, &out); } }
using F38_sub_14107D2D0 = void(*)(u64, void*);
void sub_14107D2D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D2D0*>(p + 0x7248); if (f) { u64 out; f(0xeccc87c457d24752ULL, &out); } }
using F38_sub_14107D300 = void(*)(u64, void*);
void sub_14107D300(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D300*>(p + 0x7250); if (f) { u64 out; f(0xa1a0e5494d4b3b91ULL, &out); } }
using F38_sub_14107D330 = void(*)(u64, void*);
void sub_14107D330(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D330*>(p + 0x7258); if (f) { u64 out; f(0x2b514b216a644f1bULL, &out); } }
using F38_sub_14107D3A0 = void(*)(u64, void*);
void sub_14107D3A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D3A0*>(p + 0x7268); if (f) { u64 out; f(0x5cc60306346accb6ULL, &out); } }
using F49_sub_14107D3D0 = void(*)(u64, void*); extern void* fa49_sub_14107D3D0(void*);
void sub_14107D3D0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D3D0*>(p + 0x7270); if (f) { u64 out; f(0x69e51f7a6e5deae8ULL, fa49_sub_14107D3D0(&out)); } }
using F38_sub_14107D410 = void(*)(u64, void*);
void sub_14107D410(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D410*>(p + 0x7278); if (f) { u64 out; f(0xb46b503a499ca0cfULL, &out); } }
using F38_sub_14107D440 = void(*)(u64, void*);
void sub_14107D440(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D440*>(p + 0x7280); if (f) { u64 out; f(0x98c8233d998ad2b4ULL, &out); } }
using F38_sub_14107D470 = void(*)(u64, void*);
void sub_14107D470(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D470*>(p + 0x7288); if (f) { u64 out; f(0x5f0e7a566b6ca949ULL, &out); } }
using F38_sub_14107D4A0 = void(*)(u64, void*);
void sub_14107D4A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D4A0*>(p + 0x7290); if (f) { u64 out; f(0xd04d9f473f24bdb0ULL, &out); } }
using F38_sub_14107D4D0 = void(*)(u64, void*);
void sub_14107D4D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D4D0*>(p + 0x7298); if (f) { u64 out; f(0x3fb4f444f3d55687ULL, &out); } }
using F38_sub_14107D500 = void(*)(u64, void*);
void sub_14107D500(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D500*>(p + 0x72a0); if (f) { u64 out; f(0xe7d685c178be09ccULL, &out); } }
using F38_sub_14107D530 = void(*)(u64, void*);
void sub_14107D530(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D530*>(p + 0x72a8); if (f) { u64 out; f(0xef3ff118d799a312ULL, &out); } }
using F49_sub_14107D560 = void(*)(u64, void*); extern void* fa49_sub_14107D560(void*);
void sub_14107D560(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D560*>(p + 0x7ed0); if (f) { u64 out; f(0xcb5fc5fa2af832bbULL, fa49_sub_14107D560(&out)); } }
using F38_sub_14107D5A0 = void(*)(u64, void*);
void sub_14107D5A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D5A0*>(p + 0x7ed8); if (f) { u64 out; f(0x3e684e9de6ddbdc4ULL, &out); } }
using F38_sub_14107D610 = void(*)(u64, void*);
void sub_14107D610(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D610*>(p + 0x7ee8); if (f) { u64 out; f(0xaf09cc62bb3f0346ULL, &out); } }
using F38_sub_14107D640 = void(*)(u64, void*);
void sub_14107D640(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D640*>(p + 0x7ef0); if (f) { u64 out; f(0x59eb2cfdc7abd9e6ULL, &out); } }
using F49_sub_14107D6E0 = void(*)(u64, void*); extern void* fa49_sub_14107D6E0(void*);
void sub_14107D6E0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D6E0*>(p + 0x7f08); if (f) { u64 out; f(0xf95246bd7ef8c2e9ULL, fa49_sub_14107D6E0(&out)); } }
using F38_sub_14107D720 = void(*)(u64, void*);
void sub_14107D720(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D720*>(p + 0x7f10); if (f) { u64 out; f(0x94b83ca08f26b28aULL, &out); } }
using F38_sub_14107D750 = void(*)(u64, void*);
void sub_14107D750(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D750*>(p + 0x8038); if (f) { u64 out; f(0xddd7ce77105c463eULL, &out); } }
using F38_sub_14107D780 = void(*)(u64, void*);
void sub_14107D780(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D780*>(p + 0x8040); if (f) { u64 out; f(0xcb453a392133b51aULL, &out); } }
using F49_sub_14107D7B0 = void(*)(u64, void*); extern void* fa49_sub_14107D7B0(void*);
void sub_14107D7B0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D7B0*>(p + 0x8048); if (f) { u64 out; f(0x5ce42c8cc07bff5fULL, fa49_sub_14107D7B0(&out)); } }
using F38_sub_14107D830 = void(*)(u64, void*);
void sub_14107D830(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D830*>(p + 0x8058); if (f) { u64 out; f(0x61cb5d2d19ee85dfULL, &out); } }
using F49_sub_14107D8A0 = void(*)(u64, void*); extern void* fa49_sub_14107D8A0(void*);
void sub_14107D8A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D8A0*>(p + 0x8068); if (f) { u64 out; f(0x8175111454ba351fULL, fa49_sub_14107D8A0(&out)); } }
using F49_sub_14107D8E0 = void(*)(u64, void*); extern void* fa49_sub_14107D8E0(void*);
void sub_14107D8E0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D8E0*>(p + 0x8070); if (f) { u64 out; f(0x3da3fbffabfce6afULL, fa49_sub_14107D8E0(&out)); } }
using F49_sub_14107D990 = void(*)(u64, void*); extern void* fa49_sub_14107D990(void*);
void sub_14107D990(u8* p) { auto f = *reinterpret_cast<F49_sub_14107D990*>(p + 0x8088); if (f) { u64 out; f(0x10b82c0948a803feULL, fa49_sub_14107D990(&out)); } }
using F38_sub_14107D9D0 = void(*)(u64, void*);
void sub_14107D9D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107D9D0*>(p + 0x8090); if (f) { u64 out; f(0xfa8f9d61ca2d947fULL, &out); } }
using F38_sub_14107DA00 = void(*)(u64, void*);
void sub_14107DA00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DA00*>(p + 0x8098); if (f) { u64 out; f(0xacfa6d8448d028dULL, &out); } }
using F38_sub_14107DA30 = void(*)(u64, void*);
void sub_14107DA30(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DA30*>(p + 0x80a0); if (f) { u64 out; f(0x338ba64730b86aa3ULL, &out); } }
using F38_sub_14107DA60 = void(*)(u64, void*);
void sub_14107DA60(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DA60*>(p + 0x81c8); if (f) { u64 out; f(0xa6dd8e21703df9ffULL, &out); } }
using F49_sub_14107DA90 = void(*)(u64, void*); extern void* fa49_sub_14107DA90(void*);
void sub_14107DA90(u8* p) { auto f = *reinterpret_cast<F49_sub_14107DA90*>(p + 0x81d0); if (f) { u64 out; f(0x409844117f3e1bc7ULL, fa49_sub_14107DA90(&out)); } }
using F49_sub_14107DAD0 = void(*)(u64, void*); extern void* fa49_sub_14107DAD0(void*);
void sub_14107DAD0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107DAD0*>(p + 0x8418); if (f) { u64 out; f(0x3ceb7f73efd2473cULL, fa49_sub_14107DAD0(&out)); } }
using F38_sub_14107DB10 = void(*)(u64, void*);
void sub_14107DB10(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DB10*>(p + 0x8660); if (f) { u64 out; f(0x6e0a41f7c96779dbULL, &out); } }
using F49_sub_14107DD30 = void(*)(u64, void*); extern void* fa49_sub_14107DD30(void*);
void sub_14107DD30(u8* p) { auto f = *reinterpret_cast<F49_sub_14107DD30*>(p + 0x8ea0); if (f) { u64 out; f(0xa3f86df70416236fULL, fa49_sub_14107DD30(&out)); } }
using F38_sub_14107DDB0 = void(*)(u64, void*);
void sub_14107DDB0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DDB0*>(p + 0x8eb0); if (f) { u64 out; f(0x99428beaa91ace52ULL, &out); } }
using F38_sub_14107DDE0 = void(*)(u64, void*);
void sub_14107DDE0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DDE0*>(p + 0x8eb8); if (f) { u64 out; f(0x443e8a4a24c1b684ULL, &out); } }
using F49_sub_14107DE50 = void(*)(u64, void*); extern void* fa49_sub_14107DE50(void*);
void sub_14107DE50(u8* p) { auto f = *reinterpret_cast<F49_sub_14107DE50*>(p + 0x8ec8); if (f) { u64 out; f(0x271b7d1eb571e975ULL, fa49_sub_14107DE50(&out)); } }
using F38_sub_14107DFD0 = void(*)(u64, void*);
void sub_14107DFD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107DFD0*>(p + 0x8ef0); if (f) { u64 out; f(0x110e75436ddb7cfaULL, &out); } }
using F38_sub_14107E000 = void(*)(u64, void*);
void sub_14107E000(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E000*>(p + 0x8ef8); if (f) { u64 out; f(0x383ae71852306ec0ULL, &out); } }
using F49_sub_14107E100 = void(*)(u64, void*); extern void* fa49_sub_14107E100(void*);
void sub_14107E100(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E100*>(p + 0x8f18); if (f) { u64 out; f(0x425580148a8029feULL, fa49_sub_14107E100(&out)); } }
using F38_sub_14107E140 = void(*)(u64, void*);
void sub_14107E140(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E140*>(p + 0x8f20); if (f) { u64 out; f(0x37339923f9393f57ULL, &out); } }
using F38_sub_14107E170 = void(*)(u64, void*);
void sub_14107E170(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E170*>(p + 0x8f28); if (f) { u64 out; f(0xbb40002b740b6a9dULL, &out); } }
using F49_sub_14107E1A0 = void(*)(u64, void*); extern void* fa49_sub_14107E1A0(void*);
void sub_14107E1A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E1A0*>(p + 0x8f30); if (f) { u64 out; f(0x10decda9a49cb1f5ULL, fa49_sub_14107E1A0(&out)); } }
using F49_sub_14107E220 = void(*)(u64, void*); extern void* fa49_sub_14107E220(void*);
void sub_14107E220(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E220*>(p + 0x8f40); if (f) { u64 out; f(0x174c261b0946606fULL, fa49_sub_14107E220(&out)); } }
using F49_sub_14107E260 = void(*)(u64, void*); extern void* fa49_sub_14107E260(void*);
void sub_14107E260(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E260*>(p + 0x8f48); if (f) { u64 out; f(0xf04d5627556ec3a0ULL, fa49_sub_14107E260(&out)); } }
using F49_sub_14107E2A0 = void(*)(u64, void*); extern void* fa49_sub_14107E2A0(void*);
void sub_14107E2A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E2A0*>(p + 0x8f50); if (f) { u64 out; f(0x6251fbc0a54ecfc9ULL, fa49_sub_14107E2A0(&out)); } }
using F49_sub_14107E320 = void(*)(u64, void*); extern void* fa49_sub_14107E320(void*);
void sub_14107E320(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E320*>(p + 0x8f60); if (f) { u64 out; f(0x10a142d22cf19223ULL, fa49_sub_14107E320(&out)); } }
using F49_sub_14107E360 = void(*)(u64, void*); extern void* fa49_sub_14107E360(void*);
void sub_14107E360(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E360*>(p + 0x8f68); if (f) { u64 out; f(0x85d185c2af8047d5ULL, fa49_sub_14107E360(&out)); } }
using F38_sub_14107E3E0 = void(*)(u64, void*);
void sub_14107E3E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E3E0*>(p + 0x8f78); if (f) { u64 out; f(0x8315539eebb92449ULL, &out); } }
using F38_sub_14107E410 = void(*)(u64, void*);
void sub_14107E410(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E410*>(p + 0x8f80); if (f) { u64 out; f(0x5585e7167a532c7dULL, &out); } }
using F38_sub_14107E440 = void(*)(u64, void*);
void sub_14107E440(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E440*>(p + 0x8f88); if (f) { u64 out; f(0xce776de659cc0983ULL, &out); } }
using F38_sub_14107E470 = void(*)(u64, void*);
void sub_14107E470(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E470*>(p + 0x8f90); if (f) { u64 out; f(0x4d8713e5e2f727a6ULL, &out); } }
using F38_sub_14107E4A0 = void(*)(u64, void*);
void sub_14107E4A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E4A0*>(p + 0x8f98); if (f) { u64 out; f(0x8770fc5ff23b7c22ULL, &out); } }
using F38_sub_14107E4D0 = void(*)(u64, void*);
void sub_14107E4D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E4D0*>(p + 0x8fa0); if (f) { u64 out; f(0x12e2e0b1c1d7706bULL, &out); } }
using F38_sub_14107E500 = void(*)(u64, void*);
void sub_14107E500(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E500*>(p + 0x8fa8); if (f) { u64 out; f(0xbbdad13aee2d68eeULL, &out); } }
using F38_sub_14107E530 = void(*)(u64, void*);
void sub_14107E530(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E530*>(p + 0x8fb0); if (f) { u64 out; f(0xce17d861b8b24378ULL, &out); } }
using F49_sub_14107E5F0 = void(*)(u64, void*); extern void* fa49_sub_14107E5F0(void*);
void sub_14107E5F0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E5F0*>(p + 0x8fd0); if (f) { u64 out; f(0x1e7a176b54ecdff6ULL, fa49_sub_14107E5F0(&out)); } }
using F49_sub_14107E630 = void(*)(u64, void*); extern void* fa49_sub_14107E630(void*);
void sub_14107E630(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E630*>(p + 0x90f8); if (f) { u64 out; f(0xd707df8a4ba34aedULL, fa49_sub_14107E630(&out)); } }
using F38_sub_14107E670 = void(*)(u64, void*);
void sub_14107E670(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E670*>(p + 0x9100); if (f) { u64 out; f(0xdd68024b8f901edfULL, &out); } }
using F49_sub_14107E6A0 = void(*)(u64, void*); extern void* fa49_sub_14107E6A0(void*);
void sub_14107E6A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E6A0*>(p + 0x9108); if (f) { u64 out; f(0x55c4ec2857abec12ULL, fa49_sub_14107E6A0(&out)); } }
using F49_sub_14107E800 = void(*)(u64, void*); extern void* fa49_sub_14107E800(void*);
void sub_14107E800(u8* p) { auto f = *reinterpret_cast<F49_sub_14107E800*>(p + 0x9128); if (f) { u64 out; f(0x8e2b41389497ccc6ULL, fa49_sub_14107E800(&out)); } }
using F38_sub_14107E8B0 = void(*)(u64, void*);
void sub_14107E8B0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E8B0*>(p + 0x9140); if (f) { u64 out; f(0xa0ee16475d010e19ULL, &out); } }
using F38_sub_14107E9D0 = void(*)(u64, void*);
void sub_14107E9D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107E9D0*>(p + 0x9170); if (f) { u64 out; f(0x6e50473ba24c39cdULL, &out); } }
using F38_sub_14107EA00 = void(*)(u64, void*);
void sub_14107EA00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EA00*>(p + 0x9178); if (f) { u64 out; f(0x1540aa094df2ac05ULL, &out); } }
using F38_sub_14107EA30 = void(*)(u64, void*);
void sub_14107EA30(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EA30*>(p + 0x9180); if (f) { u64 out; f(0xc40c6a0f9ee2754eULL, &out); } }
using F38_sub_14107EA60 = void(*)(u64, void*);
void sub_14107EA60(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EA60*>(p + 0x9188); if (f) { u64 out; f(0x1986d7a257b52fe6ULL, &out); } }
using F49_sub_14107EA90 = void(*)(u64, void*); extern void* fa49_sub_14107EA90(void*);
void sub_14107EA90(u8* p) { auto f = *reinterpret_cast<F49_sub_14107EA90*>(p + 0x9190); if (f) { u64 out; f(0x5852baf6871ac08fULL, fa49_sub_14107EA90(&out)); } }
using F49_sub_14107EAD0 = void(*)(u64, void*); extern void* fa49_sub_14107EAD0(void*);
void sub_14107EAD0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107EAD0*>(p + 0x9198); if (f) { u64 out; f(0x952b27064ccd6ea8ULL, fa49_sub_14107EAD0(&out)); } }
using F49_sub_14107EC60 = void(*)(u64, void*); extern void* fa49_sub_14107EC60(void*);
void sub_14107EC60(u8* p) { auto f = *reinterpret_cast<F49_sub_14107EC60*>(p + 0x91c0); if (f) { u64 out; f(0xe72d666d842907ffULL, fa49_sub_14107EC60(&out)); } }
using F49_sub_14107ECA0 = void(*)(u64, void*); extern void* fa49_sub_14107ECA0(void*);
void sub_14107ECA0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107ECA0*>(p + 0x91c8); if (f) { u64 out; f(0x653fa07ac3fd6ee2ULL, fa49_sub_14107ECA0(&out)); } }
using F38_sub_14107ECE0 = void(*)(u64, void*);
void sub_14107ECE0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107ECE0*>(p + 0x91d0); if (f) { u64 out; f(0x6d7d20de1accee98ULL, &out); } }
using F49_sub_14107ED60 = void(*)(u64, void*); extern void* fa49_sub_14107ED60(void*);
void sub_14107ED60(u8* p) { auto f = *reinterpret_cast<F49_sub_14107ED60*>(p + 0x91e0); if (f) { u64 out; f(0x792915104c29ced2ULL, fa49_sub_14107ED60(&out)); } }
using F38_sub_14107EE40 = void(*)(u64, void*);
void sub_14107EE40(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EE40*>(p + 0x9788); if (f) { u64 out; f(0x2825b6cc28bc5455ULL, &out); } }
using F38_sub_14107EEF0 = void(*)(u64, void*);
void sub_14107EEF0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EEF0*>(p + 0x97a0); if (f) { u64 out; f(0xf1373fa7e2da45a6ULL, &out); } }
using F38_sub_14107EF20 = void(*)(u64, void*);
void sub_14107EF20(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EF20*>(p + 0x97a8); if (f) { u64 out; f(0xcb75033456aa9bbeULL, &out); } }
using F38_sub_14107EF50 = void(*)(u64, void*);
void sub_14107EF50(u8* p) { auto f = *reinterpret_cast<F38_sub_14107EF50*>(p + 0x97b0); if (f) { u64 out; f(0xa6d35bdfc747b1bULL, &out); } }
using F49_sub_14107EFB0 = void(*)(u64, void*); extern void* fa49_sub_14107EFB0(void*);
void sub_14107EFB0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107EFB0*>(p + 0x97c0); if (f) { u64 out; f(0x20757a142a99e299ULL, fa49_sub_14107EFB0(&out)); } }
using F49_sub_14107EFF0 = void(*)(u64, void*); extern void* fa49_sub_14107EFF0(void*);
void sub_14107EFF0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107EFF0*>(p + 0x97c8); if (f) { u64 out; f(0x531310ea19c9e8b9ULL, fa49_sub_14107EFF0(&out)); } }
using F38_sub_14107F0C0 = void(*)(u64, void*);
void sub_14107F0C0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F0C0*>(p + 0x97e0); if (f) { u64 out; f(0xd781a79d6526a889ULL, &out); } }
using F38_sub_14107F0F0 = void(*)(u64, void*);
void sub_14107F0F0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F0F0*>(p + 0x97e8); if (f) { u64 out; f(0xe9f57db6a4b1f667ULL, &out); } }
using F38_sub_14107F120 = void(*)(u64, void*);
void sub_14107F120(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F120*>(p + 0x97f0); if (f) { u64 out; f(0x3ee8d5e34d94f317ULL, &out); } }
using F38_sub_14107F1B0 = void(*)(u64, void*);
void sub_14107F1B0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F1B0*>(p + 0x9808); if (f) { u64 out; f(0xdd1099f8724d8a4ULL, &out); } }
using F38_sub_14107F1E0 = void(*)(u64, void*);
void sub_14107F1E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F1E0*>(p + 0x9810); if (f) { u64 out; f(0xd3a0bc3a5740486bULL, &out); } }
using F49_sub_14107F350 = void(*)(u64, void*); extern void* fa49_sub_14107F350(void*);
void sub_14107F350(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F350*>(p + 0xac38); if (f) { u64 out; f(0x5dcb25ea29aec4f3ULL, fa49_sub_14107F350(&out)); } }
using F49_sub_14107F3C0 = void(*)(u64, void*); extern void* fa49_sub_14107F3C0(void*);
void sub_14107F3C0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F3C0*>(p + 0xac48); if (f) { u64 out; f(0x6e515fd8e2cdcbdaULL, fa49_sub_14107F3C0(&out)); } }
using F38_sub_14107F440 = void(*)(u64, void*);
void sub_14107F440(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F440*>(p + 0xac58); if (f) { u64 out; f(0x3c9c7b273ddcbeb1ULL, &out); } }
using F38_sub_14107F470 = void(*)(u64, void*);
void sub_14107F470(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F470*>(p + 0xac60); if (f) { u64 out; f(0x434088f0620ee630ULL, &out); } }
using F49_sub_14107F4A0 = void(*)(u64, void*); extern void* fa49_sub_14107F4A0(void*);
void sub_14107F4A0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F4A0*>(p + 0xac68); if (f) { u64 out; f(0xa5efa8d1cfb52be5ULL, fa49_sub_14107F4A0(&out)); } }
using F38_sub_14107F4E0 = void(*)(u64, void*);
void sub_14107F4E0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F4E0*>(p + 0xac70); if (f) { u64 out; f(0xab56038599602c28ULL, &out); } }
using F38_sub_14107F510 = void(*)(u64, void*);
void sub_14107F510(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F510*>(p + 0xac78); if (f) { u64 out; f(0x62fa794e5fa04ad0ULL, &out); } }
using F49_sub_14107F540 = void(*)(u64, void*); extern void* fa49_sub_14107F540(void*);
void sub_14107F540(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F540*>(p + 0xac80); if (f) { u64 out; f(0x7f921baf9dfd15c6ULL, fa49_sub_14107F540(&out)); } }
using F38_sub_14107F580 = void(*)(u64, void*);
void sub_14107F580(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F580*>(p + 0xac88); if (f) { u64 out; f(0x30d7a813fe4534feULL, &out); } }
using F38_sub_14107F5B0 = void(*)(u64, void*);
void sub_14107F5B0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F5B0*>(p + 0xac90); if (f) { u64 out; f(0x918f26892937aed0ULL, &out); } }
using F49_sub_14107F5E0 = void(*)(u64, void*); extern void* fa49_sub_14107F5E0(void*);
void sub_14107F5E0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F5E0*>(p + 0xac98); if (f) { u64 out; f(0x1ab7a232af41e95eULL, fa49_sub_14107F5E0(&out)); } }
using F49_sub_14107F620 = void(*)(u64, void*); extern void* fa49_sub_14107F620(void*);
void sub_14107F620(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F620*>(p + 0xaca0); if (f) { u64 out; f(0x38513afb4a2c5e72ULL, fa49_sub_14107F620(&out)); } }
using F49_sub_14107F660 = void(*)(u64, void*); extern void* fa49_sub_14107F660(void*);
void sub_14107F660(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F660*>(p + 0xaca8); if (f) { u64 out; f(0x47f2ad84f3748006ULL, fa49_sub_14107F660(&out)); } }
using F38_sub_14107F6A0 = void(*)(u64, void*);
void sub_14107F6A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F6A0*>(p + 0xacb0); if (f) { u64 out; f(0x7cefd6940f47e338ULL, &out); } }
using F38_sub_14107F6D0 = void(*)(u64, void*);
void sub_14107F6D0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F6D0*>(p + 0xacb8); if (f) { u64 out; f(0x9a83ccc17be17a1dULL, &out); } }
using F49_sub_14107F700 = void(*)(u64, void*); extern void* fa49_sub_14107F700(void*);
void sub_14107F700(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F700*>(p + 0xacc0); if (f) { u64 out; f(0xf6d686b39aa29dd6ULL, fa49_sub_14107F700(&out)); } }
using F49_sub_14107F740 = void(*)(u64, void*); extern void* fa49_sub_14107F740(void*);
void sub_14107F740(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F740*>(p + 0xacc8); if (f) { u64 out; f(0xc9b37802bdacbb4fULL, fa49_sub_14107F740(&out)); } }
using F49_sub_14107F780 = void(*)(u64, void*); extern void* fa49_sub_14107F780(void*);
void sub_14107F780(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F780*>(p + 0xacd0); if (f) { u64 out; f(0x24e64eb1651c36caULL, fa49_sub_14107F780(&out)); } }
using F49_sub_14107F7C0 = void(*)(u64, void*); extern void* fa49_sub_14107F7C0(void*);
void sub_14107F7C0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F7C0*>(p + 0xacd8); if (f) { u64 out; f(0x5f5d853365d85e89ULL, fa49_sub_14107F7C0(&out)); } }
using F38_sub_14107F800 = void(*)(u64, void*);
void sub_14107F800(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F800*>(p + 0xace0); if (f) { u64 out; f(0x80f6e91eb5941017ULL, &out); } }
using F49_sub_14107F830 = void(*)(u64, void*); extern void* fa49_sub_14107F830(void*);
void sub_14107F830(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F830*>(p + 0xace8); if (f) { u64 out; f(0x6e7cec0e7546e93bULL, fa49_sub_14107F830(&out)); } }
using F38_sub_14107F870 = void(*)(u64, void*);
void sub_14107F870(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F870*>(p + 0xacf0); if (f) { u64 out; f(0x81ae49fcb1c2df1ULL, &out); } }
using F38_sub_14107F8A0 = void(*)(u64, void*);
void sub_14107F8A0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F8A0*>(p + 0xacf8); if (f) { u64 out; f(0xe7d52e1ade599ae2ULL, &out); } }
using F49_sub_14107F8D0 = void(*)(u64, void*); extern void* fa49_sub_14107F8D0(void*);
void sub_14107F8D0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F8D0*>(p + 0xad00); if (f) { u64 out; f(0xe2a7547b8e132398ULL, fa49_sub_14107F8D0(&out)); } }
using F38_sub_14107F910 = void(*)(u64, void*);
void sub_14107F910(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F910*>(p + 0xad08); if (f) { u64 out; f(0x471c39633127bc7dULL, &out); } }
using F49_sub_14107F940 = void(*)(u64, void*); extern void* fa49_sub_14107F940(void*);
void sub_14107F940(u8* p) { auto f = *reinterpret_cast<F49_sub_14107F940*>(p + 0xad10); if (f) { u64 out; f(0x367e18516398dd24ULL, fa49_sub_14107F940(&out)); } }
using F38_sub_14107F980 = void(*)(u64, void*);
void sub_14107F980(u8* p) { auto f = *reinterpret_cast<F38_sub_14107F980*>(p + 0xad18); if (f) { u64 out; f(0x44c396cd7aca04f9ULL, &out); } }
using F49_sub_14107FB40 = void(*)(u64, void*); extern void* fa49_sub_14107FB40(void*);
void sub_14107FB40(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FB40*>(p + 0xb550); if (f) { u64 out; f(0x31b27341ea483766ULL, fa49_sub_14107FB40(&out)); } }
using F38_sub_14107FB80 = void(*)(u64, void*);
void sub_14107FB80(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FB80*>(p + 0xb558); if (f) { u64 out; f(0x85f41f73eccf0e15ULL, &out); } }
using F38_sub_14107FBB0 = void(*)(u64, void*);
void sub_14107FBB0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FBB0*>(p + 0xb560); if (f) { u64 out; f(0xb5a3f3b4dc66a5aaULL, &out); } }
using F49_sub_14107FBE0 = void(*)(u64, void*); extern void* fa49_sub_14107FBE0(void*);
void sub_14107FBE0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FBE0*>(p + 0xb568); if (f) { u64 out; f(0x6ab7a4aabb8961ecULL, fa49_sub_14107FBE0(&out)); } }
using F49_sub_14107FC20 = void(*)(u64, void*); extern void* fa49_sub_14107FC20(void*);
void sub_14107FC20(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FC20*>(p + 0xb570); if (f) { u64 out; f(0x933d7fc2fcd125a9ULL, fa49_sub_14107FC20(&out)); } }
using F49_sub_14107FCA0 = void(*)(u64, void*); extern void* fa49_sub_14107FCA0(void*);
void sub_14107FCA0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FCA0*>(p + 0xb580); if (f) { u64 out; f(0x24d4e1c8f16bb512ULL, fa49_sub_14107FCA0(&out)); } }
using F38_sub_14107FCE0 = void(*)(u64, void*);
void sub_14107FCE0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FCE0*>(p + 0xb588); if (f) { u64 out; f(0x264531ef245b4708ULL, &out); } }
using F38_sub_14107FD10 = void(*)(u64, void*);
void sub_14107FD10(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FD10*>(p + 0xb590); if (f) { u64 out; f(0xa07adf85396b5d4aULL, &out); } }
using F38_sub_14107FD40 = void(*)(u64, void*);
void sub_14107FD40(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FD40*>(p + 0xb598); if (f) { u64 out; f(0xd1d3a2f019b98e66ULL, &out); } }
using F38_sub_14107FD70 = void(*)(u64, void*);
void sub_14107FD70(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FD70*>(p + 0xba20); if (f) { u64 out; f(0x2e84e5fc128d92f2ULL, &out); } }
using F38_sub_14107FDA0 = void(*)(u64, void*);
void sub_14107FDA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FDA0*>(p + 0xba28); if (f) { u64 out; f(0x3ce75c3eeac9d995ULL, &out); } }
using F38_sub_14107FDD0 = void(*)(u64, void*);
void sub_14107FDD0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FDD0*>(p + 0xba30); if (f) { u64 out; f(0xb971e97e0382726cULL, &out); } }
using F49_sub_14107FE00 = void(*)(u64, void*); extern void* fa49_sub_14107FE00(void*);
void sub_14107FE00(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FE00*>(p + 0xba38); if (f) { u64 out; f(0x42f11720afc701b8ULL, fa49_sub_14107FE00(&out)); } }
using F38_sub_14107FE40 = void(*)(u64, void*);
void sub_14107FE40(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FE40*>(p + 0xba40); if (f) { u64 out; f(0xac6de47334075607ULL, &out); } }
using F38_sub_14107FE70 = void(*)(u64, void*);
void sub_14107FE70(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FE70*>(p + 0xba48); if (f) { u64 out; f(0x1aa0cc4d409741b9ULL, &out); } }
using F38_sub_14107FEA0 = void(*)(u64, void*);
void sub_14107FEA0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FEA0*>(p + 0xba50); if (f) { u64 out; f(0x9a4cc6c9e7acbce0ULL, &out); } }
using F38_sub_14107FED0 = void(*)(u64, void*);
void sub_14107FED0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FED0*>(p + 0xbb78); if (f) { u64 out; f(0x9a137bec3c46a85dULL, &out); } }
using F38_sub_14107FF00 = void(*)(u64, void*);
void sub_14107FF00(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FF00*>(p + 0xbb80); if (f) { u64 out; f(0x79370b6c540e60daULL, &out); } }
using F38_sub_14107FF30 = void(*)(u64, void*);
void sub_14107FF30(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FF30*>(p + 0xbb88); if (f) { u64 out; f(0x5aba873822051aa5ULL, &out); } }
using F38_sub_14107FF60 = void(*)(u64, void*);
void sub_14107FF60(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FF60*>(p + 0xbb90); if (f) { u64 out; f(0xa79cd580c96188b3ULL, &out); } }
using F38_sub_14107FF90 = void(*)(u64, void*);
void sub_14107FF90(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FF90*>(p + 0xbb98); if (f) { u64 out; f(0x7e203b05330c5510ULL, &out); } }
using F38_sub_14107FFC0 = void(*)(u64, void*);
void sub_14107FFC0(u8* p) { auto f = *reinterpret_cast<F38_sub_14107FFC0*>(p + 0xbba0); if (f) { u64 out; f(0xb42908a4f4b4c83cULL, &out); } }
using F49_sub_14107FFF0 = void(*)(u64, void*); extern void* fa49_sub_14107FFF0(void*);
void sub_14107FFF0(u8* p) { auto f = *reinterpret_cast<F49_sub_14107FFF0*>(p + 0xbba8); if (f) { u64 out; f(0x8c600a66c2971e0fULL, fa49_sub_14107FFF0(&out)); } }
using F49_sub_141080070 = void(*)(u64, void*); extern void* fa49_sub_141080070(void*);
void sub_141080070(u8* p) { auto f = *reinterpret_cast<F49_sub_141080070*>(p + 0xbbb8); if (f) { u64 out; f(0x4afe5aa1959e5defULL, fa49_sub_141080070(&out)); } }
using F38_sub_141080170 = void(*)(u64, void*);
void sub_141080170(u8* p) { auto f = *reinterpret_cast<F38_sub_141080170*>(p + 0xbcf8); if (f) { u64 out; f(0x6d07ad748b4bdc43ULL, &out); } }
using F38_sub_141085470 = void(*)(u64, void*);
void sub_141085470(u8* p) { auto f = *reinterpret_cast<F38_sub_141085470*>(p + 0xc940); if (f) { u64 out; f(0xde8ec06fb3d6a54dULL, &out); } }
using F38_sub_1410869E0 = void(*)(u64, void*);
void sub_1410869E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410869E0*>(p + 0x15010); if (f) { u64 out; f(0xc87f0a62b86a8a33ULL, &out); } }
using F38_sub_141086AB0 = void(*)(u64, void*);
void sub_141086AB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086AB0*>(p + 0x15030); if (f) { u64 out; f(0x22f31dde0b90e6ffULL, &out); } }
using F38_sub_141086C00 = void(*)(u64, void*);
void sub_141086C00(u8* p) { auto f = *reinterpret_cast<F38_sub_141086C00*>(p + 0x15168); if (f) { u64 out; f(0x81a720cbc589b2a8ULL, &out); } }
using F38_sub_141086C30 = void(*)(u64, void*);
void sub_141086C30(u8* p) { auto f = *reinterpret_cast<F38_sub_141086C30*>(p + 0x15170); if (f) { u64 out; f(0xaf13ec0b98346a0ULL, &out); } }
using F38_sub_141086CB0 = void(*)(u64, void*);
void sub_141086CB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086CB0*>(p + 0x15180); if (f) { u64 out; f(0x5b43e7528cfcf0e9ULL, &out); } }
using F38_sub_141086CE0 = void(*)(u64, void*);
void sub_141086CE0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086CE0*>(p + 0x15188); if (f) { u64 out; f(0xa3d5a34fa3d75cf3ULL, &out); } }
using F49_sub_141086D10 = void(*)(u64, void*); extern void* fa49_sub_141086D10(void*);
void sub_141086D10(u8* p) { auto f = *reinterpret_cast<F49_sub_141086D10*>(p + 0x15190); if (f) { u64 out; f(0x7e0f2ef91fe9b0d0ULL, fa49_sub_141086D10(&out)); } }
using F38_sub_141086D50 = void(*)(u64, void*);
void sub_141086D50(u8* p) { auto f = *reinterpret_cast<F38_sub_141086D50*>(p + 0x15198); if (f) { u64 out; f(0x65d462c151231e2bULL, &out); } }
using F38_sub_141086D80 = void(*)(u64, void*);
void sub_141086D80(u8* p) { auto f = *reinterpret_cast<F38_sub_141086D80*>(p + 0x151a0); if (f) { u64 out; f(0x9854dddd39f604aaULL, &out); } }
using F38_sub_141086DB0 = void(*)(u64, void*);
void sub_141086DB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086DB0*>(p + 0x151a8); if (f) { u64 out; f(0x3a5eb87d485e08e6ULL, &out); } }
using F38_sub_141086DE0 = void(*)(u64, void*);
void sub_141086DE0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086DE0*>(p + 0x151b0); if (f) { u64 out; f(0x195d3eb1a08007e1ULL, &out); } }
using F38_sub_141086E10 = void(*)(u64, void*);
void sub_141086E10(u8* p) { auto f = *reinterpret_cast<F38_sub_141086E10*>(p + 0x151b8); if (f) { u64 out; f(0x47c1d48536b754d4ULL, &out); } }
using F38_sub_141086ED0 = void(*)(u64, void*);
void sub_141086ED0(u8* p) { auto f = *reinterpret_cast<F38_sub_141086ED0*>(p + 0x151d8); if (f) { u64 out; f(0xe48657fbb055dca0ULL, &out); } }
using F49_sub_141086F00 = void(*)(u64, void*); extern void* fa49_sub_141086F00(void*);
void sub_141086F00(u8* p) { auto f = *reinterpret_cast<F49_sub_141086F00*>(p + 0x151e0); if (f) { u64 out; f(0x4001dbd7c5df019dULL, fa49_sub_141086F00(&out)); } }
using F38_sub_141086F40 = void(*)(u64, void*);
void sub_141086F40(u8* p) { auto f = *reinterpret_cast<F38_sub_141086F40*>(p + 0x15308); if (f) { u64 out; f(0x14f18273b17170a3ULL, &out); } }
using F38_sub_141086F70 = void(*)(u64, void*);
void sub_141086F70(u8* p) { auto f = *reinterpret_cast<F38_sub_141086F70*>(p + 0x15550); if (f) { u64 out; f(0xf34504281431b3f2ULL, &out); } }
using F38_sub_141087080 = void(*)(u64, void*);
void sub_141087080(u8* p) { auto f = *reinterpret_cast<F38_sub_141087080*>(p + 0x15690); if (f) { u64 out; f(0xfd076ebd45f75ecaULL, &out); } }
using F49_sub_1410870B0 = void(*)(u64, void*); extern void* fa49_sub_1410870B0(void*);
void sub_1410870B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410870B0*>(p + 0x15698); if (f) { u64 out; f(0xd52d6918d9199593ULL, fa49_sub_1410870B0(&out)); } }
using F38_sub_1410870F0 = void(*)(u64, void*);
void sub_1410870F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410870F0*>(p + 0x156a0); if (f) { u64 out; f(0x94b0fac6f5a65ef1ULL, &out); } }
using F38_sub_141087120 = void(*)(u64, void*);
void sub_141087120(u8* p) { auto f = *reinterpret_cast<F38_sub_141087120*>(p + 0x156a8); if (f) { u64 out; f(0x4088c9af10fdb838ULL, &out); } }
using F38_sub_141087190 = void(*)(u64, void*);
void sub_141087190(u8* p) { auto f = *reinterpret_cast<F38_sub_141087190*>(p + 0x156b8); if (f) { u64 out; f(0x40965715c6cdab4bULL, &out); } }
using F38_sub_1410871C0 = void(*)(u64, void*);
void sub_1410871C0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410871C0*>(p + 0x156c0); if (f) { u64 out; f(0xbbc2a8f26cf1bd68ULL, &out); } }
using F49_sub_1410871F0 = void(*)(u64, void*); extern void* fa49_sub_1410871F0(void*);
void sub_1410871F0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410871F0*>(p + 0x156c8); if (f) { u64 out; f(0xf277e7c0fc3e8406ULL, fa49_sub_1410871F0(&out)); } }
using F49_sub_141087230 = void(*)(u64, void*); extern void* fa49_sub_141087230(void*);
void sub_141087230(u8* p) { auto f = *reinterpret_cast<F49_sub_141087230*>(p + 0x156d0); if (f) { u64 out; f(0xfe90e3d8d48ce4b4ULL, fa49_sub_141087230(&out)); } }
using F38_sub_141087270 = void(*)(u64, void*);
void sub_141087270(u8* p) { auto f = *reinterpret_cast<F38_sub_141087270*>(p + 0x156d8); if (f) { u64 out; f(0xc24b5a5fa9905091ULL, &out); } }
using F49_sub_1410872A0 = void(*)(u64, void*); extern void* fa49_sub_1410872A0(void*);
void sub_1410872A0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410872A0*>(p + 0x156e0); if (f) { u64 out; f(0x987ed629c0ba0fULL, fa49_sub_1410872A0(&out)); } }
using F38_sub_1410872E0 = void(*)(u64, void*);
void sub_1410872E0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410872E0*>(p + 0x156e8); if (f) { u64 out; f(0xae7b89f798cfe19bULL, &out); } }
using F38_sub_141087310 = void(*)(u64, void*);
void sub_141087310(u8* p) { auto f = *reinterpret_cast<F38_sub_141087310*>(p + 0x156f0); if (f) { u64 out; f(0x8e677924602870aeULL, &out); } }
using F38_sub_141087340 = void(*)(u64, void*);
void sub_141087340(u8* p) { auto f = *reinterpret_cast<F38_sub_141087340*>(p + 0x156f8); if (f) { u64 out; f(0x5a6ab3f818982424ULL, &out); } }
using F49_sub_141087410 = void(*)(u64, void*); extern void* fa49_sub_141087410(void*);
void sub_141087410(u8* p) { auto f = *reinterpret_cast<F49_sub_141087410*>(p + 0x15718); if (f) { u64 out; f(0xe179953a11848ca4ULL, fa49_sub_141087410(&out)); } }
using F49_sub_141087450 = void(*)(u64, void*); extern void* fa49_sub_141087450(void*);
void sub_141087450(u8* p) { auto f = *reinterpret_cast<F49_sub_141087450*>(p + 0x15720); if (f) { u64 out; f(0xd5955b65a7a1a1dfULL, fa49_sub_141087450(&out)); } }
using F49_sub_141087560 = void(*)(u64, void*); extern void* fa49_sub_141087560(void*);
void sub_141087560(u8* p) { auto f = *reinterpret_cast<F49_sub_141087560*>(p + 0x15740); if (f) { u64 out; f(0x275c6f9194e1a878ULL, fa49_sub_141087560(&out)); } }
using F49_sub_1410875E0 = void(*)(u64, void*); extern void* fa49_sub_1410875E0(void*);
void sub_1410875E0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410875E0*>(p + 0x15750); if (f) { u64 out; f(0xe7f618cbbe5bca30ULL, fa49_sub_1410875E0(&out)); } }
using F49_sub_1410876A0 = void(*)(u64, void*); extern void* fa49_sub_1410876A0(void*);
void sub_1410876A0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410876A0*>(p + 0x15768); if (f) { u64 out; f(0x1391c6f1f68084a4ULL, fa49_sub_1410876A0(&out)); } }
using F49_sub_141087830 = void(*)(u64, void*); extern void* fa49_sub_141087830(void*);
void sub_141087830(u8* p) { auto f = *reinterpret_cast<F49_sub_141087830*>(p + 0x15790); if (f) { u64 out; f(0x3e5e837d1f83fa0ULL, fa49_sub_141087830(&out)); } }
using F49_sub_1410878B0 = void(*)(u64, void*); extern void* fa49_sub_1410878B0(void*);
void sub_1410878B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410878B0*>(p + 0x157a0); if (f) { u64 out; f(0x59ebf0650582e4abULL, fa49_sub_1410878B0(&out)); } }
using F49_sub_1410878F0 = void(*)(u64, void*); extern void* fa49_sub_1410878F0(void*);
void sub_1410878F0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410878F0*>(p + 0x157a8); if (f) { u64 out; f(0x13f89621e8ccaa0eULL, fa49_sub_1410878F0(&out)); } }
using F49_sub_141087930 = void(*)(u64, void*); extern void* fa49_sub_141087930(void*);
void sub_141087930(u8* p) { auto f = *reinterpret_cast<F49_sub_141087930*>(p + 0x157b0); if (f) { u64 out; f(0xd8d82dfe1117a833ULL, fa49_sub_141087930(&out)); } }
using F49_sub_141087970 = void(*)(u64, void*); extern void* fa49_sub_141087970(void*);
void sub_141087970(u8* p) { auto f = *reinterpret_cast<F49_sub_141087970*>(p + 0x157b8); if (f) { u64 out; f(0x634ae3ba28ac575eULL, fa49_sub_141087970(&out)); } }
using F49_sub_1410879B0 = void(*)(u64, void*); extern void* fa49_sub_1410879B0(void*);
void sub_1410879B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410879B0*>(p + 0x157c0); if (f) { u64 out; f(0xe522bdf83f8e3ULL, fa49_sub_1410879B0(&out)); } }
using F38_sub_1410879F0 = void(*)(u64, void*);
void sub_1410879F0(u8* p) { auto f = *reinterpret_cast<F38_sub_1410879F0*>(p + 0x157c8); if (f) { u64 out; f(0x769fab3efd65be13ULL, &out); } }
using F49_sub_141087A20 = void(*)(u64, void*); extern void* fa49_sub_141087A20(void*);
void sub_141087A20(u8* p) { auto f = *reinterpret_cast<F49_sub_141087A20*>(p + 0x157d0); if (f) { u64 out; f(0x21bdabc0d05aec08ULL, fa49_sub_141087A20(&out)); } }
using F49_sub_141087A60 = void(*)(u64, void*); extern void* fa49_sub_141087A60(void*);
void sub_141087A60(u8* p) { auto f = *reinterpret_cast<F49_sub_141087A60*>(p + 0x157d8); if (f) { u64 out; f(0x3fed181c8e282ac9ULL, fa49_sub_141087A60(&out)); } }
using F38_sub_141087AA0 = void(*)(u64, void*);
void sub_141087AA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087AA0*>(p + 0x157e0); if (f) { u64 out; f(0xf32418b526bb9f1eULL, &out); } }
using F49_sub_141087AD0 = void(*)(u64, void*); extern void* fa49_sub_141087AD0(void*);
void sub_141087AD0(u8* p) { auto f = *reinterpret_cast<F49_sub_141087AD0*>(p + 0x157e8); if (f) { u64 out; f(0xc1e078e0df1fe907ULL, fa49_sub_141087AD0(&out)); } }
using F49_sub_141087B10 = void(*)(u64, void*); extern void* fa49_sub_141087B10(void*);
void sub_141087B10(u8* p) { auto f = *reinterpret_cast<F49_sub_141087B10*>(p + 0x157f0); if (f) { u64 out; f(0xd46d0fbfbe09766fULL, fa49_sub_141087B10(&out)); } }
using F49_sub_141087B50 = void(*)(u64, void*); extern void* fa49_sub_141087B50(void*);
void sub_141087B50(u8* p) { auto f = *reinterpret_cast<F49_sub_141087B50*>(p + 0x157f8); if (f) { u64 out; f(0x2668e339b9c55bb4ULL, fa49_sub_141087B50(&out)); } }
using F38_sub_141087B90 = void(*)(u64, void*);
void sub_141087B90(u8* p) { auto f = *reinterpret_cast<F38_sub_141087B90*>(p + 0x15800); if (f) { u64 out; f(0xdb749d040c12e6b8ULL, &out); } }
using F49_sub_141087C00 = void(*)(u64, void*); extern void* fa49_sub_141087C00(void*);
void sub_141087C00(u8* p) { auto f = *reinterpret_cast<F49_sub_141087C00*>(p + 0x15810); if (f) { u64 out; f(0xe0e10e93a7243172ULL, fa49_sub_141087C00(&out)); } }
using F49_sub_141087C40 = void(*)(u64, void*); extern void* fa49_sub_141087C40(void*);
void sub_141087C40(u8* p) { auto f = *reinterpret_cast<F49_sub_141087C40*>(p + 0x15818); if (f) { u64 out; f(0xd7926c99e9e444b2ULL, fa49_sub_141087C40(&out)); } }
using F49_sub_141087D40 = void(*)(u64, void*); extern void* fa49_sub_141087D40(void*);
void sub_141087D40(u8* p) { auto f = *reinterpret_cast<F49_sub_141087D40*>(p + 0x15838); if (f) { u64 out; f(0xf2d30acd81f59613ULL, fa49_sub_141087D40(&out)); } }
using F38_sub_141087D80 = void(*)(u64, void*);
void sub_141087D80(u8* p) { auto f = *reinterpret_cast<F38_sub_141087D80*>(p + 0x15840); if (f) { u64 out; f(0xc71b3264bb34c81bULL, &out); } }
using F38_sub_141087DB0 = void(*)(u64, void*);
void sub_141087DB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087DB0*>(p + 0x15848); if (f) { u64 out; f(0xa2490f45b565a0d8ULL, &out); } }
using F49_sub_141087DE0 = void(*)(u64, void*); extern void* fa49_sub_141087DE0(void*);
void sub_141087DE0(u8* p) { auto f = *reinterpret_cast<F49_sub_141087DE0*>(p + 0x15850); if (f) { u64 out; f(0xd32522534920666fULL, fa49_sub_141087DE0(&out)); } }
using F49_sub_141087E60 = void(*)(u64, void*); extern void* fa49_sub_141087E60(void*);
void sub_141087E60(u8* p) { auto f = *reinterpret_cast<F49_sub_141087E60*>(p + 0x15860); if (f) { u64 out; f(0xe9bb6b06b2b58f76ULL, fa49_sub_141087E60(&out)); } }
using F38_sub_141087EA0 = void(*)(u64, void*);
void sub_141087EA0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087EA0*>(p + 0x15868); if (f) { u64 out; f(0xc376631d036bea5dULL, &out); } }
using F38_sub_141087ED0 = void(*)(u64, void*);
void sub_141087ED0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087ED0*>(p + 0x15870); if (f) { u64 out; f(0x841bb2aec5bdf310ULL, &out); } }
using F49_sub_141087F00 = void(*)(u64, void*); extern void* fa49_sub_141087F00(void*);
void sub_141087F00(u8* p) { auto f = *reinterpret_cast<F49_sub_141087F00*>(p + 0x15878); if (f) { u64 out; f(0x8cbbddc0b143d825ULL, fa49_sub_141087F00(&out)); } }
using F49_sub_141087F40 = void(*)(u64, void*); extern void* fa49_sub_141087F40(void*);
void sub_141087F40(u8* p) { auto f = *reinterpret_cast<F49_sub_141087F40*>(p + 0x15880); if (f) { u64 out; f(0xdde843ce51d559c3ULL, fa49_sub_141087F40(&out)); } }
using F38_sub_141087F80 = void(*)(u64, void*);
void sub_141087F80(u8* p) { auto f = *reinterpret_cast<F38_sub_141087F80*>(p + 0x15888); if (f) { u64 out; f(0x53d149e74ef8ec1eULL, &out); } }
using F38_sub_141087FB0 = void(*)(u64, void*);
void sub_141087FB0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087FB0*>(p + 0x15890); if (f) { u64 out; f(0xad4bec416b9bf423ULL, &out); } }
using F38_sub_141087FE0 = void(*)(u64, void*);
void sub_141087FE0(u8* p) { auto f = *reinterpret_cast<F38_sub_141087FE0*>(p + 0x15898); if (f) { u64 out; f(0xb8030704654e7af3ULL, &out); } }
extern u8 gt1_sub_1411E4860, gt2_sub_1411E4860; extern void wf_sub_1411E4860(void*, u8*, i32, u64);
void sub_1411E4860(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1411E4860(v->arr[i], &gt1_sub_1411E4860, -6, 0); } wf_sub_1411E4860(v->arr, &gt2_sub_1411E4860, -6, 0); }
extern void f16_sub_1415DC810();
bool sub_1415DC810() { f16_sub_1415DC810(); return true; }
extern void f16_sub_1415EFE60();
bool sub_1415EFE60() { f16_sub_1415EFE60(); return true; }
extern u8 gt1_sub_1418F7370, gt2_sub_1418F7370; extern void wf_sub_1418F7370(void*, u8*, i32, u64);
void sub_1418F7370(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1418F7370(v->arr[i], &gt1_sub_1418F7370, -6, 0); } wf_sub_1418F7370(v->arr, &gt2_sub_1418F7370, -6, 0); }
extern u8 gt1_sub_1419FC5D0, gt2_sub_1419FC5D0; extern void wf_sub_1419FC5D0(void*, u8*, i32, u64);
void sub_1419FC5D0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1419FC5D0(v->arr[i], &gt1_sub_1419FC5D0, -6, 0); } wf_sub_1419FC5D0(v->arr, &gt2_sub_1419FC5D0, -6, 0); }
extern u8 gt1_sub_141AA4AF0, gt2_sub_141AA4AF0; extern void wf_sub_141AA4AF0(void*, u8*, i32, u64);
void sub_141AA4AF0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_141AA4AF0(v->arr[i], &gt1_sub_141AA4AF0, -6, 0); } wf_sub_141AA4AF0(v->arr, &gt2_sub_141AA4AF0, -6, 0); }
extern void f16_sub_141B993D0();
bool sub_141B993D0() { f16_sub_141B993D0(); return true; }
extern void f16_sub_141C4C4E0();
bool sub_141C4C4E0() { f16_sub_141C4C4E0(); return true; }
extern void f16_sub_141C4C6E0();
bool sub_141C4C6E0() { f16_sub_141C4C6E0(); return true; }
extern void f16_sub_141D64D50();
bool sub_141D64D50() { f16_sub_141D64D50(); return true; }
extern u8 gt1_sub_141F62AA0, gt2_sub_141F62AA0; extern void wf_sub_141F62AA0(void*, u8*, i32, u64);
void sub_141F62AA0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_141F62AA0(v->arr[i], &gt1_sub_141F62AA0, -6, 0); } wf_sub_141F62AA0(v->arr, &gt2_sub_141F62AA0, -6, 0); }
extern u8 gt1_sub_142449370, gt2_sub_142449370; extern void wf_sub_142449370(void*, u8*, i32, u64);
void sub_142449370(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_142449370(v->arr[i], &gt1_sub_142449370, -6, 0); } wf_sub_142449370(v->arr, &gt2_sub_142449370, -6, 0); }
extern void f16_sub_1424D44C0();
bool sub_1424D44C0() { f16_sub_1424D44C0(); return true; }
extern void f16_sub_1424DCC20();
bool sub_1424DCC20() { f16_sub_1424DCC20(); return true; }
extern void f16_sub_1424DCF20();
bool sub_1424DCF20() { f16_sub_1424DCF20(); return true; }
extern void f16_sub_1424DD1C0();
bool sub_1424DD1C0() { f16_sub_1424DD1C0(); return true; }
extern u8 gt1_sub_142526E20, gt2_sub_142526E20; extern void wf_sub_142526E20(void*, u8*, i32, u64);
void sub_142526E20(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_142526E20(v->arr[i], &gt1_sub_142526E20, -6, 0); } wf_sub_142526E20(v->arr, &gt2_sub_142526E20, -6, 0); }
extern u8 gt1_sub_142544AE0, gt2_sub_142544AE0; extern void wf_sub_142544AE0(void*, u8*, i32, u64);
void sub_142544AE0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_142544AE0(v->arr[i], &gt1_sub_142544AE0, -6, 0); } wf_sub_142544AE0(v->arr, &gt2_sub_142544AE0, -6, 0); }

} // namespace wow
