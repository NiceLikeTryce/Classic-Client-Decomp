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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 g1_sub_1401E43B0, g4_sub_1401E43B0; extern u8* g2_sub_1401E43B0; extern u64 g3_sub_1401E43B0; extern void f1_sub_1401E43B0(u8*, u32); extern void f2_sub_1401E43B0(u8*);
void sub_1401E43B0() { f1_sub_1401E43B0(&g1_sub_1401E43B0, 0); *g2_sub_1401E43B0 = 0; g3_sub_1401E43B0 = 0; f2_sub_1401E43B0(&g4_sub_1401E43B0); }
extern u8 g1_sub_1401EB460, g4_sub_1401EB460; extern u8* g2_sub_1401EB460; extern u64 g3_sub_1401EB460; extern void f1_sub_1401EB460(u8*, u32); extern void f2_sub_1401EB460(u8*);
void sub_1401EB460() { f1_sub_1401EB460(&g1_sub_1401EB460, 0); *g2_sub_1401EB460 = 0; g3_sub_1401EB460 = 0; f2_sub_1401EB460(&g4_sub_1401EB460); }
extern u8 g1_sub_1401F58C0, g4_sub_1401F58C0; extern u8* g2_sub_1401F58C0; extern u64 g3_sub_1401F58C0; extern void f1_sub_1401F58C0(u8*, u32); extern void f2_sub_1401F58C0(u8*);
void sub_1401F58C0() { f1_sub_1401F58C0(&g1_sub_1401F58C0, 0); *g2_sub_1401F58C0 = 0; g3_sub_1401F58C0 = 0; f2_sub_1401F58C0(&g4_sub_1401F58C0); }
extern u8 g1_sub_1401F5940, g4_sub_1401F5940; extern u8* g2_sub_1401F5940; extern u64 g3_sub_1401F5940; extern void f1_sub_1401F5940(u8*, u32); extern void f2_sub_1401F5940(u8*);
void sub_1401F5940() { f1_sub_1401F5940(&g1_sub_1401F5940, 0); *g2_sub_1401F5940 = 0; g3_sub_1401F5940 = 0; f2_sub_1401F5940(&g4_sub_1401F5940); }
extern u8 g1_sub_1401F5980, g4_sub_1401F5980; extern u8* g2_sub_1401F5980; extern u64 g3_sub_1401F5980; extern void f1_sub_1401F5980(u8*, u32); extern void f2_sub_1401F5980(u8*);
void sub_1401F5980() { f1_sub_1401F5980(&g1_sub_1401F5980, 0); *g2_sub_1401F5980 = 0; g3_sub_1401F5980 = 0; f2_sub_1401F5980(&g4_sub_1401F5980); }
extern u8 g1_sub_1401F59C0, g4_sub_1401F59C0; extern u8* g2_sub_1401F59C0; extern u64 g3_sub_1401F59C0; extern void f1_sub_1401F59C0(u8*, u32); extern void f2_sub_1401F59C0(u8*);
void sub_1401F59C0() { f1_sub_1401F59C0(&g1_sub_1401F59C0, 0); *g2_sub_1401F59C0 = 0; g3_sub_1401F59C0 = 0; f2_sub_1401F59C0(&g4_sub_1401F59C0); }
extern u8 g1_sub_1401F5A40, g4_sub_1401F5A40; extern u8* g2_sub_1401F5A40; extern u64 g3_sub_1401F5A40; extern void f1_sub_1401F5A40(u8*, u32); extern void f2_sub_1401F5A40(u8*);
void sub_1401F5A40() { f1_sub_1401F5A40(&g1_sub_1401F5A40, 0); *g2_sub_1401F5A40 = 0; g3_sub_1401F5A40 = 0; f2_sub_1401F5A40(&g4_sub_1401F5A40); }
extern u8 g1_sub_1401F5AC0, g4_sub_1401F5AC0; extern u8* g2_sub_1401F5AC0; extern u64 g3_sub_1401F5AC0; extern void f1_sub_1401F5AC0(u8*, u32); extern void f2_sub_1401F5AC0(u8*);
void sub_1401F5AC0() { f1_sub_1401F5AC0(&g1_sub_1401F5AC0, 0); *g2_sub_1401F5AC0 = 0; g3_sub_1401F5AC0 = 0; f2_sub_1401F5AC0(&g4_sub_1401F5AC0); }
extern u8 g1_sub_1401F5B40, g4_sub_1401F5B40; extern u8* g2_sub_1401F5B40; extern u64 g3_sub_1401F5B40; extern void f1_sub_1401F5B40(u8*, u32); extern void f2_sub_1401F5B40(u8*);
void sub_1401F5B40() { f1_sub_1401F5B40(&g1_sub_1401F5B40, 0); *g2_sub_1401F5B40 = 0; g3_sub_1401F5B40 = 0; f2_sub_1401F5B40(&g4_sub_1401F5B40); }
extern u8 g1_sub_1401F5B80, g4_sub_1401F5B80; extern u8* g2_sub_1401F5B80; extern u64 g3_sub_1401F5B80; extern void f1_sub_1401F5B80(u8*, u32); extern void f2_sub_1401F5B80(u8*);
void sub_1401F5B80() { f1_sub_1401F5B80(&g1_sub_1401F5B80, 0); *g2_sub_1401F5B80 = 0; g3_sub_1401F5B80 = 0; f2_sub_1401F5B80(&g4_sub_1401F5B80); }
extern u8 g1_sub_1401F5BE0, g4_sub_1401F5BE0; extern u8* g2_sub_1401F5BE0; extern u64 g3_sub_1401F5BE0; extern void f1_sub_1401F5BE0(u8*, u32); extern void f2_sub_1401F5BE0(u8*);
void sub_1401F5BE0() { f1_sub_1401F5BE0(&g1_sub_1401F5BE0, 0); *g2_sub_1401F5BE0 = 0; g3_sub_1401F5BE0 = 0; f2_sub_1401F5BE0(&g4_sub_1401F5BE0); }
extern u8 g1_sub_1401F5C60, g4_sub_1401F5C60; extern u8* g2_sub_1401F5C60; extern u64 g3_sub_1401F5C60; extern void f1_sub_1401F5C60(u8*, u32); extern void f2_sub_1401F5C60(u8*);
void sub_1401F5C60() { f1_sub_1401F5C60(&g1_sub_1401F5C60, 0); *g2_sub_1401F5C60 = 0; g3_sub_1401F5C60 = 0; f2_sub_1401F5C60(&g4_sub_1401F5C60); }
extern u8 g1_sub_1401F5D90, g4_sub_1401F5D90; extern u8* g2_sub_1401F5D90; extern u64 g3_sub_1401F5D90; extern void f1_sub_1401F5D90(u8*, u32); extern void f2_sub_1401F5D90(u8*);
void sub_1401F5D90() { f1_sub_1401F5D90(&g1_sub_1401F5D90, 0); *g2_sub_1401F5D90 = 0; g3_sub_1401F5D90 = 0; f2_sub_1401F5D90(&g4_sub_1401F5D90); }
extern u8 g1_sub_1401F5E00, g4_sub_1401F5E00; extern u8* g2_sub_1401F5E00; extern u64 g3_sub_1401F5E00; extern void f1_sub_1401F5E00(u8*, u32); extern void f2_sub_1401F5E00(u8*);
void sub_1401F5E00() { f1_sub_1401F5E00(&g1_sub_1401F5E00, 0); *g2_sub_1401F5E00 = 0; g3_sub_1401F5E00 = 0; f2_sub_1401F5E00(&g4_sub_1401F5E00); }
extern u8 g1_sub_1401F5F70, g4_sub_1401F5F70; extern u8* g2_sub_1401F5F70; extern u64 g3_sub_1401F5F70; extern void f1_sub_1401F5F70(u8*, u32); extern void f2_sub_1401F5F70(u8*);
void sub_1401F5F70() { f1_sub_1401F5F70(&g1_sub_1401F5F70, 0); *g2_sub_1401F5F70 = 0; g3_sub_1401F5F70 = 0; f2_sub_1401F5F70(&g4_sub_1401F5F70); }
extern u8 g1_sub_1401F6040, g4_sub_1401F6040; extern u8* g2_sub_1401F6040; extern u64 g3_sub_1401F6040; extern void f1_sub_1401F6040(u8*, u32); extern void f2_sub_1401F6040(u8*);
void sub_1401F6040() { f1_sub_1401F6040(&g1_sub_1401F6040, 0); *g2_sub_1401F6040 = 0; g3_sub_1401F6040 = 0; f2_sub_1401F6040(&g4_sub_1401F6040); }
extern u8 g1_sub_1401F60C0, g4_sub_1401F60C0; extern u8* g2_sub_1401F60C0; extern u64 g3_sub_1401F60C0; extern void f1_sub_1401F60C0(u8*, u32); extern void f2_sub_1401F60C0(u8*);
void sub_1401F60C0() { f1_sub_1401F60C0(&g1_sub_1401F60C0, 0); *g2_sub_1401F60C0 = 0; g3_sub_1401F60C0 = 0; f2_sub_1401F60C0(&g4_sub_1401F60C0); }
extern u8 g1_sub_1401F6180, g4_sub_1401F6180; extern u8* g2_sub_1401F6180; extern u64 g3_sub_1401F6180; extern void f1_sub_1401F6180(u8*, u32); extern void f2_sub_1401F6180(u8*);
void sub_1401F6180() { f1_sub_1401F6180(&g1_sub_1401F6180, 0); *g2_sub_1401F6180 = 0; g3_sub_1401F6180 = 0; f2_sub_1401F6180(&g4_sub_1401F6180); }
extern u8 g1_sub_1401F61C0, g4_sub_1401F61C0; extern u8* g2_sub_1401F61C0; extern u64 g3_sub_1401F61C0; extern void f1_sub_1401F61C0(u8*, u32); extern void f2_sub_1401F61C0(u8*);
void sub_1401F61C0() { f1_sub_1401F61C0(&g1_sub_1401F61C0, 0); *g2_sub_1401F61C0 = 0; g3_sub_1401F61C0 = 0; f2_sub_1401F61C0(&g4_sub_1401F61C0); }
extern u8 g1_sub_1401F7280, g4_sub_1401F7280; extern u8* g2_sub_1401F7280; extern u64 g3_sub_1401F7280; extern void f1_sub_1401F7280(u8*, u32); extern void f2_sub_1401F7280(u8*);
void sub_1401F7280() { f1_sub_1401F7280(&g1_sub_1401F7280, 0); *g2_sub_1401F7280 = 0; g3_sub_1401F7280 = 0; f2_sub_1401F7280(&g4_sub_1401F7280); }
extern u8 g1_sub_1401F7350, g4_sub_1401F7350; extern u8* g2_sub_1401F7350; extern u64 g3_sub_1401F7350; extern void f1_sub_1401F7350(u8*, u32); extern void f2_sub_1401F7350(u8*);
void sub_1401F7350() { f1_sub_1401F7350(&g1_sub_1401F7350, 0); *g2_sub_1401F7350 = 0; g3_sub_1401F7350 = 0; f2_sub_1401F7350(&g4_sub_1401F7350); }
extern u8 g1_sub_1401F7530, g4_sub_1401F7530; extern u8* g2_sub_1401F7530; extern u64 g3_sub_1401F7530; extern void f1_sub_1401F7530(u8*, u32); extern void f2_sub_1401F7530(u8*);
void sub_1401F7530() { f1_sub_1401F7530(&g1_sub_1401F7530, 0); *g2_sub_1401F7530 = 0; g3_sub_1401F7530 = 0; f2_sub_1401F7530(&g4_sub_1401F7530); }
extern u8 g1_sub_1401F75D0, g4_sub_1401F75D0; extern u8* g2_sub_1401F75D0; extern u64 g3_sub_1401F75D0; extern void f1_sub_1401F75D0(u8*, u32); extern void f2_sub_1401F75D0(u8*);
void sub_1401F75D0() { f1_sub_1401F75D0(&g1_sub_1401F75D0, 0); *g2_sub_1401F75D0 = 0; g3_sub_1401F75D0 = 0; f2_sub_1401F75D0(&g4_sub_1401F75D0); }
extern u8 g1_sub_1401F7610, g4_sub_1401F7610; extern u8* g2_sub_1401F7610; extern u64 g3_sub_1401F7610; extern void f1_sub_1401F7610(u8*, u32); extern void f2_sub_1401F7610(u8*);
void sub_1401F7610() { f1_sub_1401F7610(&g1_sub_1401F7610, 0); *g2_sub_1401F7610 = 0; g3_sub_1401F7610 = 0; f2_sub_1401F7610(&g4_sub_1401F7610); }
extern u8 g1_sub_1401F7650, g4_sub_1401F7650; extern u8* g2_sub_1401F7650; extern u64 g3_sub_1401F7650; extern void f1_sub_1401F7650(u8*, u32); extern void f2_sub_1401F7650(u8*);
void sub_1401F7650() { f1_sub_1401F7650(&g1_sub_1401F7650, 0); *g2_sub_1401F7650 = 0; g3_sub_1401F7650 = 0; f2_sub_1401F7650(&g4_sub_1401F7650); }
extern u8 g1_sub_1401F76F0, g4_sub_1401F76F0; extern u8* g2_sub_1401F76F0; extern u64 g3_sub_1401F76F0; extern void f1_sub_1401F76F0(u8*, u32); extern void f2_sub_1401F76F0(u8*);
void sub_1401F76F0() { f1_sub_1401F76F0(&g1_sub_1401F76F0, 0); *g2_sub_1401F76F0 = 0; g3_sub_1401F76F0 = 0; f2_sub_1401F76F0(&g4_sub_1401F76F0); }
extern u8 g1_sub_1401F7950, g4_sub_1401F7950; extern u8* g2_sub_1401F7950; extern u64 g3_sub_1401F7950; extern void f1_sub_1401F7950(u8*, u32); extern void f2_sub_1401F7950(u8*);
void sub_1401F7950() { f1_sub_1401F7950(&g1_sub_1401F7950, 0); *g2_sub_1401F7950 = 0; g3_sub_1401F7950 = 0; f2_sub_1401F7950(&g4_sub_1401F7950); }
extern u8 g1_sub_1401F7990, g4_sub_1401F7990; extern u8* g2_sub_1401F7990; extern u64 g3_sub_1401F7990; extern void f1_sub_1401F7990(u8*, u32); extern void f2_sub_1401F7990(u8*);
void sub_1401F7990() { f1_sub_1401F7990(&g1_sub_1401F7990, 0); *g2_sub_1401F7990 = 0; g3_sub_1401F7990 = 0; f2_sub_1401F7990(&g4_sub_1401F7990); }
extern u8 g1_sub_1401F79D0, g4_sub_1401F79D0; extern u8* g2_sub_1401F79D0; extern u64 g3_sub_1401F79D0; extern void f1_sub_1401F79D0(u8*, u32); extern void f2_sub_1401F79D0(u8*);
void sub_1401F79D0() { f1_sub_1401F79D0(&g1_sub_1401F79D0, 0); *g2_sub_1401F79D0 = 0; g3_sub_1401F79D0 = 0; f2_sub_1401F79D0(&g4_sub_1401F79D0); }
extern u8 g1_sub_1401F7A10, g4_sub_1401F7A10; extern u8* g2_sub_1401F7A10; extern u64 g3_sub_1401F7A10; extern void f1_sub_1401F7A10(u8*, u32); extern void f2_sub_1401F7A10(u8*);
void sub_1401F7A10() { f1_sub_1401F7A10(&g1_sub_1401F7A10, 0); *g2_sub_1401F7A10 = 0; g3_sub_1401F7A10 = 0; f2_sub_1401F7A10(&g4_sub_1401F7A10); }
extern u8 g1_sub_1401F7A50, g4_sub_1401F7A50; extern u8* g2_sub_1401F7A50; extern u64 g3_sub_1401F7A50; extern void f1_sub_1401F7A50(u8*, u32); extern void f2_sub_1401F7A50(u8*);
void sub_1401F7A50() { f1_sub_1401F7A50(&g1_sub_1401F7A50, 0); *g2_sub_1401F7A50 = 0; g3_sub_1401F7A50 = 0; f2_sub_1401F7A50(&g4_sub_1401F7A50); }
extern u8 g1_sub_1401F7A90, g4_sub_1401F7A90; extern u8* g2_sub_1401F7A90; extern u64 g3_sub_1401F7A90; extern void f1_sub_1401F7A90(u8*, u32); extern void f2_sub_1401F7A90(u8*);
void sub_1401F7A90() { f1_sub_1401F7A90(&g1_sub_1401F7A90, 0); *g2_sub_1401F7A90 = 0; g3_sub_1401F7A90 = 0; f2_sub_1401F7A90(&g4_sub_1401F7A90); }
extern u8 g1_sub_1401F7AE0, g4_sub_1401F7AE0; extern u8* g2_sub_1401F7AE0; extern u64 g3_sub_1401F7AE0; extern void f1_sub_1401F7AE0(u8*, u32); extern void f2_sub_1401F7AE0(u8*);
void sub_1401F7AE0() { f1_sub_1401F7AE0(&g1_sub_1401F7AE0, 0); *g2_sub_1401F7AE0 = 0; g3_sub_1401F7AE0 = 0; f2_sub_1401F7AE0(&g4_sub_1401F7AE0); }
extern u8 g1_sub_1401F7B50, g4_sub_1401F7B50; extern u8* g2_sub_1401F7B50; extern u64 g3_sub_1401F7B50; extern void f1_sub_1401F7B50(u8*, u32); extern void f2_sub_1401F7B50(u8*);
void sub_1401F7B50() { f1_sub_1401F7B50(&g1_sub_1401F7B50, 0); *g2_sub_1401F7B50 = 0; g3_sub_1401F7B50 = 0; f2_sub_1401F7B50(&g4_sub_1401F7B50); }
extern u8 g1_sub_1401F7BE0, g4_sub_1401F7BE0; extern u8* g2_sub_1401F7BE0; extern u64 g3_sub_1401F7BE0; extern void f1_sub_1401F7BE0(u8*, u32); extern void f2_sub_1401F7BE0(u8*);
void sub_1401F7BE0() { f1_sub_1401F7BE0(&g1_sub_1401F7BE0, 0); *g2_sub_1401F7BE0 = 0; g3_sub_1401F7BE0 = 0; f2_sub_1401F7BE0(&g4_sub_1401F7BE0); }
extern u8 g1_sub_1401F7C40, g4_sub_1401F7C40; extern u8* g2_sub_1401F7C40; extern u64 g3_sub_1401F7C40; extern void f1_sub_1401F7C40(u8*, u32); extern void f2_sub_1401F7C40(u8*);
void sub_1401F7C40() { f1_sub_1401F7C40(&g1_sub_1401F7C40, 0); *g2_sub_1401F7C40 = 0; g3_sub_1401F7C40 = 0; f2_sub_1401F7C40(&g4_sub_1401F7C40); }
extern u8 g1_sub_1401F7C80, g4_sub_1401F7C80; extern u8* g2_sub_1401F7C80; extern u64 g3_sub_1401F7C80; extern void f1_sub_1401F7C80(u8*, u32); extern void f2_sub_1401F7C80(u8*);
void sub_1401F7C80() { f1_sub_1401F7C80(&g1_sub_1401F7C80, 0); *g2_sub_1401F7C80 = 0; g3_sub_1401F7C80 = 0; f2_sub_1401F7C80(&g4_sub_1401F7C80); }
extern u8 g1_sub_1401F7CC0, g4_sub_1401F7CC0; extern u8* g2_sub_1401F7CC0; extern u64 g3_sub_1401F7CC0; extern void f1_sub_1401F7CC0(u8*, u32); extern void f2_sub_1401F7CC0(u8*);
void sub_1401F7CC0() { f1_sub_1401F7CC0(&g1_sub_1401F7CC0, 0); *g2_sub_1401F7CC0 = 0; g3_sub_1401F7CC0 = 0; f2_sub_1401F7CC0(&g4_sub_1401F7CC0); }
extern u8 g1_sub_1401F7D00, g4_sub_1401F7D00; extern u8* g2_sub_1401F7D00; extern u64 g3_sub_1401F7D00; extern void f1_sub_1401F7D00(u8*, u32); extern void f2_sub_1401F7D00(u8*);
void sub_1401F7D00() { f1_sub_1401F7D00(&g1_sub_1401F7D00, 0); *g2_sub_1401F7D00 = 0; g3_sub_1401F7D00 = 0; f2_sub_1401F7D00(&g4_sub_1401F7D00); }
extern u8 g1_sub_1401F7DA0, g4_sub_1401F7DA0; extern u8* g2_sub_1401F7DA0; extern u64 g3_sub_1401F7DA0; extern void f1_sub_1401F7DA0(u8*, u32); extern void f2_sub_1401F7DA0(u8*);
void sub_1401F7DA0() { f1_sub_1401F7DA0(&g1_sub_1401F7DA0, 0); *g2_sub_1401F7DA0 = 0; g3_sub_1401F7DA0 = 0; f2_sub_1401F7DA0(&g4_sub_1401F7DA0); }
extern u8 g1_sub_1401F7E00, g4_sub_1401F7E00; extern u8* g2_sub_1401F7E00; extern u64 g3_sub_1401F7E00; extern void f1_sub_1401F7E00(u8*, u32); extern void f2_sub_1401F7E00(u8*);
void sub_1401F7E00() { f1_sub_1401F7E00(&g1_sub_1401F7E00, 0); *g2_sub_1401F7E00 = 0; g3_sub_1401F7E00 = 0; f2_sub_1401F7E00(&g4_sub_1401F7E00); }
extern u8 g1_sub_1401F7E40, g4_sub_1401F7E40; extern u8* g2_sub_1401F7E40; extern u64 g3_sub_1401F7E40; extern void f1_sub_1401F7E40(u8*, u32); extern void f2_sub_1401F7E40(u8*);
void sub_1401F7E40() { f1_sub_1401F7E40(&g1_sub_1401F7E40, 0); *g2_sub_1401F7E40 = 0; g3_sub_1401F7E40 = 0; f2_sub_1401F7E40(&g4_sub_1401F7E40); }
extern u8 g1_sub_1401F7EB0, g4_sub_1401F7EB0; extern u8* g2_sub_1401F7EB0; extern u64 g3_sub_1401F7EB0; extern void f1_sub_1401F7EB0(u8*, u32); extern void f2_sub_1401F7EB0(u8*);
void sub_1401F7EB0() { f1_sub_1401F7EB0(&g1_sub_1401F7EB0, 0); *g2_sub_1401F7EB0 = 0; g3_sub_1401F7EB0 = 0; f2_sub_1401F7EB0(&g4_sub_1401F7EB0); }
extern u8 g1_sub_1401F7EF0, g4_sub_1401F7EF0; extern u8* g2_sub_1401F7EF0; extern u64 g3_sub_1401F7EF0; extern void f1_sub_1401F7EF0(u8*, u32); extern void f2_sub_1401F7EF0(u8*);
void sub_1401F7EF0() { f1_sub_1401F7EF0(&g1_sub_1401F7EF0, 0); *g2_sub_1401F7EF0 = 0; g3_sub_1401F7EF0 = 0; f2_sub_1401F7EF0(&g4_sub_1401F7EF0); }
extern u8 g1_sub_1401F7F30, g4_sub_1401F7F30; extern u8* g2_sub_1401F7F30; extern u64 g3_sub_1401F7F30; extern void f1_sub_1401F7F30(u8*, u32); extern void f2_sub_1401F7F30(u8*);
void sub_1401F7F30() { f1_sub_1401F7F30(&g1_sub_1401F7F30, 0); *g2_sub_1401F7F30 = 0; g3_sub_1401F7F30 = 0; f2_sub_1401F7F30(&g4_sub_1401F7F30); }
extern u8 g1_sub_1401F7F70, g4_sub_1401F7F70; extern u8* g2_sub_1401F7F70; extern u64 g3_sub_1401F7F70; extern void f1_sub_1401F7F70(u8*, u32); extern void f2_sub_1401F7F70(u8*);
void sub_1401F7F70() { f1_sub_1401F7F70(&g1_sub_1401F7F70, 0); *g2_sub_1401F7F70 = 0; g3_sub_1401F7F70 = 0; f2_sub_1401F7F70(&g4_sub_1401F7F70); }
extern u8 g1_sub_1401F7FB0, g4_sub_1401F7FB0; extern u8* g2_sub_1401F7FB0; extern u64 g3_sub_1401F7FB0; extern void f1_sub_1401F7FB0(u8*, u32); extern void f2_sub_1401F7FB0(u8*);
void sub_1401F7FB0() { f1_sub_1401F7FB0(&g1_sub_1401F7FB0, 0); *g2_sub_1401F7FB0 = 0; g3_sub_1401F7FB0 = 0; f2_sub_1401F7FB0(&g4_sub_1401F7FB0); }
extern u8 g1_sub_1401F7FF0, g4_sub_1401F7FF0; extern u8* g2_sub_1401F7FF0; extern u64 g3_sub_1401F7FF0; extern void f1_sub_1401F7FF0(u8*, u32); extern void f2_sub_1401F7FF0(u8*);
void sub_1401F7FF0() { f1_sub_1401F7FF0(&g1_sub_1401F7FF0, 0); *g2_sub_1401F7FF0 = 0; g3_sub_1401F7FF0 = 0; f2_sub_1401F7FF0(&g4_sub_1401F7FF0); }
extern u8 g1_sub_1401F8050, g4_sub_1401F8050; extern u8* g2_sub_1401F8050; extern u64 g3_sub_1401F8050; extern void f1_sub_1401F8050(u8*, u32); extern void f2_sub_1401F8050(u8*);
void sub_1401F8050() { f1_sub_1401F8050(&g1_sub_1401F8050, 0); *g2_sub_1401F8050 = 0; g3_sub_1401F8050 = 0; f2_sub_1401F8050(&g4_sub_1401F8050); }
extern u8 g1_sub_1401F8090, g4_sub_1401F8090; extern u8* g2_sub_1401F8090; extern u64 g3_sub_1401F8090; extern void f1_sub_1401F8090(u8*, u32); extern void f2_sub_1401F8090(u8*);
void sub_1401F8090() { f1_sub_1401F8090(&g1_sub_1401F8090, 0); *g2_sub_1401F8090 = 0; g3_sub_1401F8090 = 0; f2_sub_1401F8090(&g4_sub_1401F8090); }
extern u8 g1_sub_1401F80D0, g4_sub_1401F80D0; extern u8* g2_sub_1401F80D0; extern u64 g3_sub_1401F80D0; extern void f1_sub_1401F80D0(u8*, u32); extern void f2_sub_1401F80D0(u8*);
void sub_1401F80D0() { f1_sub_1401F80D0(&g1_sub_1401F80D0, 0); *g2_sub_1401F80D0 = 0; g3_sub_1401F80D0 = 0; f2_sub_1401F80D0(&g4_sub_1401F80D0); }
extern u8 g1_sub_1401F8130, g4_sub_1401F8130; extern u8* g2_sub_1401F8130; extern u64 g3_sub_1401F8130; extern void f1_sub_1401F8130(u8*, u32); extern void f2_sub_1401F8130(u8*);
void sub_1401F8130() { f1_sub_1401F8130(&g1_sub_1401F8130, 0); *g2_sub_1401F8130 = 0; g3_sub_1401F8130 = 0; f2_sub_1401F8130(&g4_sub_1401F8130); }
extern u8 g1_sub_1401F8170, g4_sub_1401F8170; extern u8* g2_sub_1401F8170; extern u64 g3_sub_1401F8170; extern void f1_sub_1401F8170(u8*, u32); extern void f2_sub_1401F8170(u8*);
void sub_1401F8170() { f1_sub_1401F8170(&g1_sub_1401F8170, 0); *g2_sub_1401F8170 = 0; g3_sub_1401F8170 = 0; f2_sub_1401F8170(&g4_sub_1401F8170); }
extern u8 g1_sub_1401F81B0, g4_sub_1401F81B0; extern u8* g2_sub_1401F81B0; extern u64 g3_sub_1401F81B0; extern void f1_sub_1401F81B0(u8*, u32); extern void f2_sub_1401F81B0(u8*);
void sub_1401F81B0() { f1_sub_1401F81B0(&g1_sub_1401F81B0, 0); *g2_sub_1401F81B0 = 0; g3_sub_1401F81B0 = 0; f2_sub_1401F81B0(&g4_sub_1401F81B0); }
extern u8 g1_sub_1401F81F0, g4_sub_1401F81F0; extern u8* g2_sub_1401F81F0; extern u64 g3_sub_1401F81F0; extern void f1_sub_1401F81F0(u8*, u32); extern void f2_sub_1401F81F0(u8*);
void sub_1401F81F0() { f1_sub_1401F81F0(&g1_sub_1401F81F0, 0); *g2_sub_1401F81F0 = 0; g3_sub_1401F81F0 = 0; f2_sub_1401F81F0(&g4_sub_1401F81F0); }
extern u8 g1_sub_1401FED40, g4_sub_1401FED40; extern u8* g2_sub_1401FED40; extern u64 g3_sub_1401FED40; extern void f1_sub_1401FED40(u8*, u32); extern void f2_sub_1401FED40(u8*);
void sub_1401FED40() { f1_sub_1401FED40(&g1_sub_1401FED40, 0); *g2_sub_1401FED40 = 0; g3_sub_1401FED40 = 0; f2_sub_1401FED40(&g4_sub_1401FED40); }
struct O_sub_1415870D0 { void* vtbl; u64 f8; u64 f10; O_sub_1415870D0* c_18; O_sub_1415870D0* c_20; }; extern u8 gv_sub_1415870D0; extern O_sub_1415870D0* gs_sub_1415870D0; extern void ca_sub_1415870D0(u64*); extern void cb_sub_1415870D0(O_sub_1415870D0*);
void sub_1415870D0(O_sub_1415870D0* self) { self->vtbl = &gv_sub_1415870D0; if (self != gs_sub_1415870D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_1415870D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_1415870D0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_1415870D0(&self->f8); cb_sub_1415870D0(self); }
struct O_sub_1415881C0 { void* vtbl; u64 f8; u64 f10; O_sub_1415881C0* c_18; O_sub_1415881C0* c_20; }; extern u8 gv_sub_1415881C0; extern O_sub_1415881C0* gs_sub_1415881C0; extern void ca_sub_1415881C0(u64*); extern void cb_sub_1415881C0(O_sub_1415881C0*);
void sub_1415881C0(O_sub_1415881C0* self) { self->vtbl = &gv_sub_1415881C0; if (self != gs_sub_1415881C0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_1415881C0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_1415881C0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_1415881C0(&self->f8); cb_sub_1415881C0(self); }
extern u8 gv_sub_141D90A00; extern O59* gs_sub_141D90A00; extern void ca_sub_141D90A00(u64*); extern void cb_sub_141D90A00(O59*);
void sub_141D90A00(O59* self) { self->vtbl = &gv_sub_141D90A00; if (self != gs_sub_141D90A00 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141D90A00(&self->f8); cb_sub_141D90A00(self); }
extern u8 gv_sub_141D928B0; extern O59* gs_sub_141D928B0; extern void ca_sub_141D928B0(u64*); extern void cb_sub_141D928B0(O59*);
void sub_141D928B0(O59* self) { self->vtbl = &gv_sub_141D928B0; if (self != gs_sub_141D928B0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141D928B0(&self->f8); cb_sub_141D928B0(self); }
extern u8 gv_sub_141D92900; extern O59* gs_sub_141D92900; extern void ca_sub_141D92900(u64*); extern void cb_sub_141D92900(O59*);
void sub_141D92900(O59* self) { self->vtbl = &gv_sub_141D92900; if (self != gs_sub_141D92900 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141D92900(&self->f8); cb_sub_141D92900(self); }
extern u8 gv_sub_141D92B70; extern O59* gs_sub_141D92B70; extern void ca_sub_141D92B70(u64*); extern void cb_sub_141D92B70(O59*);
void sub_141D92B70(O59* self) { self->vtbl = &gv_sub_141D92B70; if (self != gs_sub_141D92B70 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141D92B70(&self->f8); cb_sub_141D92B70(self); }
struct O_sub_141D92C60 { void* vtbl; u64 f8; u64 f10; O_sub_141D92C60* c_18; O_sub_141D92C60* c_20; }; extern u8 gv_sub_141D92C60; extern O_sub_141D92C60* gs_sub_141D92C60; extern void ca_sub_141D92C60(u64*); extern void cb_sub_141D92C60(O_sub_141D92C60*);
void sub_141D92C60(O_sub_141D92C60* self) { self->vtbl = &gv_sub_141D92C60; if (self != gs_sub_141D92C60) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141D92C60*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141D92C60*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141D92C60(&self->f8); cb_sub_141D92C60(self); }
extern u8 gv_sub_141D92CC0; extern O59* gs_sub_141D92CC0; extern void ca_sub_141D92CC0(u64*); extern void cb_sub_141D92CC0(O59*);
void sub_141D92CC0(O59* self) { self->vtbl = &gv_sub_141D92CC0; if (self != gs_sub_141D92CC0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141D92CC0(&self->f8); cb_sub_141D92CC0(self); }
struct O_sub_141DA32D0 { void* vtbl; u64 f8; u64 f10; O_sub_141DA32D0* c_18; O_sub_141DA32D0* c_20; }; extern u8 gv_sub_141DA32D0; extern O_sub_141DA32D0* gs_sub_141DA32D0; extern void ca_sub_141DA32D0(u64*); extern void cb_sub_141DA32D0(O_sub_141DA32D0*);
void sub_141DA32D0(O_sub_141DA32D0* self) { self->vtbl = &gv_sub_141DA32D0; if (self != gs_sub_141DA32D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DA32D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DA32D0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DA32D0(&self->f8); cb_sub_141DA32D0(self); }
struct O_sub_141DA3570 { void* vtbl; u64 f8; u64 f10; O_sub_141DA3570* c_18; O_sub_141DA3570* c_20; }; extern u8 gv_sub_141DA3570; extern O_sub_141DA3570* gs_sub_141DA3570; extern void ca_sub_141DA3570(u64*); extern void cb_sub_141DA3570(O_sub_141DA3570*);
void sub_141DA3570(O_sub_141DA3570* self) { self->vtbl = &gv_sub_141DA3570; if (self != gs_sub_141DA3570) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DA3570*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DA3570*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DA3570(&self->f8); cb_sub_141DA3570(self); }
extern u8 gv_sub_141DA3790; extern O59* gs_sub_141DA3790; extern void ca_sub_141DA3790(u64*); extern void cb_sub_141DA3790(O59*);
void sub_141DA3790(O59* self) { self->vtbl = &gv_sub_141DA3790; if (self != gs_sub_141DA3790 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141DA3790(&self->f8); cb_sub_141DA3790(self); }
struct O_sub_141DA3870 { void* vtbl; u64 f8; u64 f10; O_sub_141DA3870* c_18; O_sub_141DA3870* c_20; }; extern u8 gv_sub_141DA3870; extern O_sub_141DA3870* gs_sub_141DA3870; extern void ca_sub_141DA3870(u64*); extern void cb_sub_141DA3870(O_sub_141DA3870*);
void sub_141DA3870(O_sub_141DA3870* self) { self->vtbl = &gv_sub_141DA3870; if (self != gs_sub_141DA3870) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DA3870*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DA3870*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DA3870(&self->f8); cb_sub_141DA3870(self); }
extern u8 gv_sub_141DC8460; extern O59* gs_sub_141DC8460; extern void ca_sub_141DC8460(u64*); extern void cb_sub_141DC8460(O59*);
void sub_141DC8460(O59* self) { self->vtbl = &gv_sub_141DC8460; if (self != gs_sub_141DC8460 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141DC8460(&self->f8); cb_sub_141DC8460(self); }
struct O_sub_141DF1870 { void* vtbl; u64 f8; u64 f10; O_sub_141DF1870* c_18; O_sub_141DF1870* c_20; }; extern u8 gv_sub_141DF1870; extern O_sub_141DF1870* gs_sub_141DF1870; extern void ca_sub_141DF1870(u64*); extern void cb_sub_141DF1870(O_sub_141DF1870*);
void sub_141DF1870(O_sub_141DF1870* self) { self->vtbl = &gv_sub_141DF1870; if (self != gs_sub_141DF1870) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DF1870*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DF1870*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DF1870(&self->f8); cb_sub_141DF1870(self); }
struct O_sub_141DF18D0 { void* vtbl; u64 f8; u64 f10; O_sub_141DF18D0* c_18; O_sub_141DF18D0* c_20; }; extern u8 gv_sub_141DF18D0; extern O_sub_141DF18D0* gs_sub_141DF18D0; extern void ca_sub_141DF18D0(u64*); extern void cb_sub_141DF18D0(O_sub_141DF18D0*);
void sub_141DF18D0(O_sub_141DF18D0* self) { self->vtbl = &gv_sub_141DF18D0; if (self != gs_sub_141DF18D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DF18D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DF18D0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DF18D0(&self->f8); cb_sub_141DF18D0(self); }
extern u8 gv_sub_141DF1B60; extern O59* gs_sub_141DF1B60; extern void ca_sub_141DF1B60(u64*); extern void cb_sub_141DF1B60(O59*);
void sub_141DF1B60(O59* self) { self->vtbl = &gv_sub_141DF1B60; if (self != gs_sub_141DF1B60 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141DF1B60(&self->f8); cb_sub_141DF1B60(self); }
extern u8 gv_sub_141DF1BB0; extern O59* gs_sub_141DF1BB0; extern void ca_sub_141DF1BB0(u64*); extern void cb_sub_141DF1BB0(O59*);
void sub_141DF1BB0(O59* self) { self->vtbl = &gv_sub_141DF1BB0; if (self != gs_sub_141DF1BB0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141DF1BB0(&self->f8); cb_sub_141DF1BB0(self); }
extern u8 gv_sub_141DF1C00; extern O59* gs_sub_141DF1C00; extern void ca_sub_141DF1C00(u64*); extern void cb_sub_141DF1C00(O59*);
void sub_141DF1C00(O59* self) { self->vtbl = &gv_sub_141DF1C00; if (self != gs_sub_141DF1C00 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141DF1C00(&self->f8); cb_sub_141DF1C00(self); }
struct O_sub_141DFA4E0 { void* vtbl; u64 f8; u64 f10; O_sub_141DFA4E0* c_18; O_sub_141DFA4E0* c_20; }; extern u8 gv_sub_141DFA4E0; extern O_sub_141DFA4E0* gs_sub_141DFA4E0; extern void ca_sub_141DFA4E0(u64*); extern void cb_sub_141DFA4E0(O_sub_141DFA4E0*);
void sub_141DFA4E0(O_sub_141DFA4E0* self) { self->vtbl = &gv_sub_141DFA4E0; if (self != gs_sub_141DFA4E0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141DFA4E0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141DFA4E0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141DFA4E0(&self->f8); cb_sub_141DFA4E0(self); }
extern u8 gv_sub_141E04710; extern O59* gs_sub_141E04710; extern void ca_sub_141E04710(u64*); extern void cb_sub_141E04710(O59*);
void sub_141E04710(O59* self) { self->vtbl = &gv_sub_141E04710; if (self != gs_sub_141E04710 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E04710(&self->f8); cb_sub_141E04710(self); }
extern u8 gv_sub_141E053C0; extern O59* gs_sub_141E053C0; extern void ca_sub_141E053C0(u64*); extern void cb_sub_141E053C0(O59*);
void sub_141E053C0(O59* self) { self->vtbl = &gv_sub_141E053C0; if (self != gs_sub_141E053C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E053C0(&self->f8); cb_sub_141E053C0(self); }
extern u8 gv_sub_141E055D0; extern O59* gs_sub_141E055D0; extern void ca_sub_141E055D0(u64*); extern void cb_sub_141E055D0(O59*);
void sub_141E055D0(O59* self) { self->vtbl = &gv_sub_141E055D0; if (self != gs_sub_141E055D0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E055D0(&self->f8); cb_sub_141E055D0(self); }
extern u8 gv_sub_141E05620; extern O59* gs_sub_141E05620; extern void ca_sub_141E05620(u64*); extern void cb_sub_141E05620(O59*);
void sub_141E05620(O59* self) { self->vtbl = &gv_sub_141E05620; if (self != gs_sub_141E05620 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05620(&self->f8); cb_sub_141E05620(self); }
extern u8 gv_sub_141E05670; extern O59* gs_sub_141E05670; extern void ca_sub_141E05670(u64*); extern void cb_sub_141E05670(O59*);
void sub_141E05670(O59* self) { self->vtbl = &gv_sub_141E05670; if (self != gs_sub_141E05670 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05670(&self->f8); cb_sub_141E05670(self); }
extern u8 gv_sub_141E056C0; extern O59* gs_sub_141E056C0; extern void ca_sub_141E056C0(u64*); extern void cb_sub_141E056C0(O59*);
void sub_141E056C0(O59* self) { self->vtbl = &gv_sub_141E056C0; if (self != gs_sub_141E056C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E056C0(&self->f8); cb_sub_141E056C0(self); }
extern u8 gv_sub_141E057A0; extern O59* gs_sub_141E057A0; extern void ca_sub_141E057A0(u64*); extern void cb_sub_141E057A0(O59*);
void sub_141E057A0(O59* self) { self->vtbl = &gv_sub_141E057A0; if (self != gs_sub_141E057A0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E057A0(&self->f8); cb_sub_141E057A0(self); }
extern u8 gv_sub_141E058B0; extern O59* gs_sub_141E058B0; extern void ca_sub_141E058B0(u64*); extern void cb_sub_141E058B0(O59*);
void sub_141E058B0(O59* self) { self->vtbl = &gv_sub_141E058B0; if (self != gs_sub_141E058B0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E058B0(&self->f8); cb_sub_141E058B0(self); }
extern u8 gv_sub_141E05900; extern O59* gs_sub_141E05900; extern void ca_sub_141E05900(u64*); extern void cb_sub_141E05900(O59*);
void sub_141E05900(O59* self) { self->vtbl = &gv_sub_141E05900; if (self != gs_sub_141E05900 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05900(&self->f8); cb_sub_141E05900(self); }
extern u8 gv_sub_141E05950; extern O59* gs_sub_141E05950; extern void ca_sub_141E05950(u64*); extern void cb_sub_141E05950(O59*);
void sub_141E05950(O59* self) { self->vtbl = &gv_sub_141E05950; if (self != gs_sub_141E05950 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05950(&self->f8); cb_sub_141E05950(self); }
extern u8 gv_sub_141E05AB0; extern O59* gs_sub_141E05AB0; extern void ca_sub_141E05AB0(u64*); extern void cb_sub_141E05AB0(O59*);
void sub_141E05AB0(O59* self) { self->vtbl = &gv_sub_141E05AB0; if (self != gs_sub_141E05AB0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05AB0(&self->f8); cb_sub_141E05AB0(self); }
extern u8 gv_sub_141E05B00; extern O59* gs_sub_141E05B00; extern void ca_sub_141E05B00(u64*); extern void cb_sub_141E05B00(O59*);
void sub_141E05B00(O59* self) { self->vtbl = &gv_sub_141E05B00; if (self != gs_sub_141E05B00 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05B00(&self->f8); cb_sub_141E05B00(self); }
extern u8 gv_sub_141E05CF0; extern O59* gs_sub_141E05CF0; extern void ca_sub_141E05CF0(u64*); extern void cb_sub_141E05CF0(O59*);
void sub_141E05CF0(O59* self) { self->vtbl = &gv_sub_141E05CF0; if (self != gs_sub_141E05CF0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05CF0(&self->f8); cb_sub_141E05CF0(self); }
extern u8 gv_sub_141E05E30; extern O59* gs_sub_141E05E30; extern void ca_sub_141E05E30(u64*); extern void cb_sub_141E05E30(O59*);
void sub_141E05E30(O59* self) { self->vtbl = &gv_sub_141E05E30; if (self != gs_sub_141E05E30 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05E30(&self->f8); cb_sub_141E05E30(self); }
extern u8 gv_sub_141E05F40; extern O59* gs_sub_141E05F40; extern void ca_sub_141E05F40(u64*); extern void cb_sub_141E05F40(O59*);
void sub_141E05F40(O59* self) { self->vtbl = &gv_sub_141E05F40; if (self != gs_sub_141E05F40 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05F40(&self->f8); cb_sub_141E05F40(self); }
extern u8 gv_sub_141E05F90; extern O59* gs_sub_141E05F90; extern void ca_sub_141E05F90(u64*); extern void cb_sub_141E05F90(O59*);
void sub_141E05F90(O59* self) { self->vtbl = &gv_sub_141E05F90; if (self != gs_sub_141E05F90 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05F90(&self->f8); cb_sub_141E05F90(self); }
extern u8 gv_sub_141E05FE0; extern O59* gs_sub_141E05FE0; extern void ca_sub_141E05FE0(u64*); extern void cb_sub_141E05FE0(O59*);
void sub_141E05FE0(O59* self) { self->vtbl = &gv_sub_141E05FE0; if (self != gs_sub_141E05FE0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E05FE0(&self->f8); cb_sub_141E05FE0(self); }
extern u8 gv_sub_141E06030; extern O59* gs_sub_141E06030; extern void ca_sub_141E06030(u64*); extern void cb_sub_141E06030(O59*);
void sub_141E06030(O59* self) { self->vtbl = &gv_sub_141E06030; if (self != gs_sub_141E06030 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E06030(&self->f8); cb_sub_141E06030(self); }
extern u8 gv_sub_141E06130; extern O59* gs_sub_141E06130; extern void ca_sub_141E06130(u64*); extern void cb_sub_141E06130(O59*);
void sub_141E06130(O59* self) { self->vtbl = &gv_sub_141E06130; if (self != gs_sub_141E06130 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E06130(&self->f8); cb_sub_141E06130(self); }
struct O_sub_141E3C8C0 { void* vtbl; u64 f8; u64 f10; O_sub_141E3C8C0* c_18; O_sub_141E3C8C0* c_20; }; extern u8 gv_sub_141E3C8C0; extern O_sub_141E3C8C0* gs_sub_141E3C8C0; extern void ca_sub_141E3C8C0(u64*); extern void cb_sub_141E3C8C0(O_sub_141E3C8C0*);
void sub_141E3C8C0(O_sub_141E3C8C0* self) { self->vtbl = &gv_sub_141E3C8C0; if (self != gs_sub_141E3C8C0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E3C8C0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E3C8C0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E3C8C0(&self->f8); cb_sub_141E3C8C0(self); }
extern u8 gv_sub_141E3EFB0; extern O59* gs_sub_141E3EFB0; extern void ca_sub_141E3EFB0(u64*); extern void cb_sub_141E3EFB0(O59*);
void sub_141E3EFB0(O59* self) { self->vtbl = &gv_sub_141E3EFB0; if (self != gs_sub_141E3EFB0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E3EFB0(&self->f8); cb_sub_141E3EFB0(self); }
extern u8 gv_sub_141E3F660; extern O59* gs_sub_141E3F660; extern void ca_sub_141E3F660(u64*); extern void cb_sub_141E3F660(O59*);
void sub_141E3F660(O59* self) { self->vtbl = &gv_sub_141E3F660; if (self != gs_sub_141E3F660 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E3F660(&self->f8); cb_sub_141E3F660(self); }
extern u8 gv_sub_141E3F7C0; extern O59* gs_sub_141E3F7C0; extern void ca_sub_141E3F7C0(u64*); extern void cb_sub_141E3F7C0(O59*);
void sub_141E3F7C0(O59* self) { self->vtbl = &gv_sub_141E3F7C0; if (self != gs_sub_141E3F7C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E3F7C0(&self->f8); cb_sub_141E3F7C0(self); }
extern u8 gv_sub_141E5CBA0; extern O59* gs_sub_141E5CBA0; extern void ca_sub_141E5CBA0(u64*); extern void cb_sub_141E5CBA0(O59*);
void sub_141E5CBA0(O59* self) { self->vtbl = &gv_sub_141E5CBA0; if (self != gs_sub_141E5CBA0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E5CBA0(&self->f8); cb_sub_141E5CBA0(self); }
struct O_sub_141E5CBF0 { void* vtbl; u64 f8; u64 f10; O_sub_141E5CBF0* c_18; O_sub_141E5CBF0* c_20; }; extern u8 gv_sub_141E5CBF0; extern O_sub_141E5CBF0* gs_sub_141E5CBF0; extern void ca_sub_141E5CBF0(u64*); extern void cb_sub_141E5CBF0(O_sub_141E5CBF0*);
void sub_141E5CBF0(O_sub_141E5CBF0* self) { self->vtbl = &gv_sub_141E5CBF0; if (self != gs_sub_141E5CBF0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E5CBF0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E5CBF0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E5CBF0(&self->f8); cb_sub_141E5CBF0(self); }
extern u8 gv_sub_141E6E5B0; extern O59* gs_sub_141E6E5B0; extern void ca_sub_141E6E5B0(u64*); extern void cb_sub_141E6E5B0(O59*);
void sub_141E6E5B0(O59* self) { self->vtbl = &gv_sub_141E6E5B0; if (self != gs_sub_141E6E5B0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E6E5B0(&self->f8); cb_sub_141E6E5B0(self); }
extern u8 gv_sub_141E6EA30; extern O59* gs_sub_141E6EA30; extern void ca_sub_141E6EA30(u64*); extern void cb_sub_141E6EA30(O59*);
void sub_141E6EA30(O59* self) { self->vtbl = &gv_sub_141E6EA30; if (self != gs_sub_141E6EA30 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E6EA30(&self->f8); cb_sub_141E6EA30(self); }
extern u8 gv_sub_141E79A90; extern O59* gs_sub_141E79A90; extern void ca_sub_141E79A90(u64*); extern void cb_sub_141E79A90(O59*);
void sub_141E79A90(O59* self) { self->vtbl = &gv_sub_141E79A90; if (self != gs_sub_141E79A90 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E79A90(&self->f8); cb_sub_141E79A90(self); }
extern u8 gv_sub_141E79F90; extern O59* gs_sub_141E79F90; extern void ca_sub_141E79F90(u64*); extern void cb_sub_141E79F90(O59*);
void sub_141E79F90(O59* self) { self->vtbl = &gv_sub_141E79F90; if (self != gs_sub_141E79F90 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E79F90(&self->f8); cb_sub_141E79F90(self); }
extern u8 gv_sub_141E7A2D0; extern O59* gs_sub_141E7A2D0; extern void ca_sub_141E7A2D0(u64*); extern void cb_sub_141E7A2D0(O59*);
void sub_141E7A2D0(O59* self) { self->vtbl = &gv_sub_141E7A2D0; if (self != gs_sub_141E7A2D0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E7A2D0(&self->f8); cb_sub_141E7A2D0(self); }
extern u8 gv_sub_141E7A320; extern O59* gs_sub_141E7A320; extern void ca_sub_141E7A320(u64*); extern void cb_sub_141E7A320(O59*);
void sub_141E7A320(O59* self) { self->vtbl = &gv_sub_141E7A320; if (self != gs_sub_141E7A320 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E7A320(&self->f8); cb_sub_141E7A320(self); }
extern u8 gv_sub_141E8B5C0; extern O59* gs_sub_141E8B5C0; extern void ca_sub_141E8B5C0(u64*); extern void cb_sub_141E8B5C0(O59*);
void sub_141E8B5C0(O59* self) { self->vtbl = &gv_sub_141E8B5C0; if (self != gs_sub_141E8B5C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E8B5C0(&self->f8); cb_sub_141E8B5C0(self); }
struct O_sub_141E8B610 { void* vtbl; u64 f8; u64 f10; O_sub_141E8B610* c_18; O_sub_141E8B610* c_20; }; extern u8 gv_sub_141E8B610; extern O_sub_141E8B610* gs_sub_141E8B610; extern void ca_sub_141E8B610(u64*); extern void cb_sub_141E8B610(O_sub_141E8B610*);
void sub_141E8B610(O_sub_141E8B610* self) { self->vtbl = &gv_sub_141E8B610; if (self != gs_sub_141E8B610) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E8B610*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E8B610*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E8B610(&self->f8); cb_sub_141E8B610(self); }
extern u8 gv_sub_141E8B670; extern O59* gs_sub_141E8B670; extern void ca_sub_141E8B670(u64*); extern void cb_sub_141E8B670(O59*);
void sub_141E8B670(O59* self) { self->vtbl = &gv_sub_141E8B670; if (self != gs_sub_141E8B670 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E8B670(&self->f8); cb_sub_141E8B670(self); }
struct O_sub_141E8B6C0 { void* vtbl; u64 f8; u64 f10; O_sub_141E8B6C0* c_18; O_sub_141E8B6C0* c_20; }; extern u8 gv_sub_141E8B6C0; extern O_sub_141E8B6C0* gs_sub_141E8B6C0; extern void ca_sub_141E8B6C0(u64*); extern void cb_sub_141E8B6C0(O_sub_141E8B6C0*);
void sub_141E8B6C0(O_sub_141E8B6C0* self) { self->vtbl = &gv_sub_141E8B6C0; if (self != gs_sub_141E8B6C0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E8B6C0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E8B6C0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E8B6C0(&self->f8); cb_sub_141E8B6C0(self); }
struct O_sub_141E8B830 { void* vtbl; u64 f8; u64 f10; O_sub_141E8B830* c_18; O_sub_141E8B830* c_20; }; extern u8 gv_sub_141E8B830; extern O_sub_141E8B830* gs_sub_141E8B830; extern void ca_sub_141E8B830(u64*); extern void cb_sub_141E8B830(O_sub_141E8B830*);
void sub_141E8B830(O_sub_141E8B830* self) { self->vtbl = &gv_sub_141E8B830; if (self != gs_sub_141E8B830) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E8B830*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E8B830*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E8B830(&self->f8); cb_sub_141E8B830(self); }
extern u8 gv_sub_141E8B890; extern O59* gs_sub_141E8B890; extern void ca_sub_141E8B890(u64*); extern void cb_sub_141E8B890(O59*);
void sub_141E8B890(O59* self) { self->vtbl = &gv_sub_141E8B890; if (self != gs_sub_141E8B890 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E8B890(&self->f8); cb_sub_141E8B890(self); }
extern u8 gv_sub_141E8B8E0; extern O59* gs_sub_141E8B8E0; extern void ca_sub_141E8B8E0(u64*); extern void cb_sub_141E8B8E0(O59*);
void sub_141E8B8E0(O59* self) { self->vtbl = &gv_sub_141E8B8E0; if (self != gs_sub_141E8B8E0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E8B8E0(&self->f8); cb_sub_141E8B8E0(self); }
struct O_sub_141E8B930 { void* vtbl; u64 f8; u64 f10; O_sub_141E8B930* c_18; O_sub_141E8B930* c_20; }; extern u8 gv_sub_141E8B930; extern O_sub_141E8B930* gs_sub_141E8B930; extern void ca_sub_141E8B930(u64*); extern void cb_sub_141E8B930(O_sub_141E8B930*);
void sub_141E8B930(O_sub_141E8B930* self) { self->vtbl = &gv_sub_141E8B930; if (self != gs_sub_141E8B930) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E8B930*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E8B930*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E8B930(&self->f8); cb_sub_141E8B930(self); }
struct O_sub_141E929D0 { void* vtbl; u64 f8; u64 f10; O_sub_141E929D0* c_18; O_sub_141E929D0* c_20; }; extern u8 gv_sub_141E929D0; extern O_sub_141E929D0* gs_sub_141E929D0; extern void ca_sub_141E929D0(u64*); extern void cb_sub_141E929D0(O_sub_141E929D0*);
void sub_141E929D0(O_sub_141E929D0* self) { self->vtbl = &gv_sub_141E929D0; if (self != gs_sub_141E929D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E929D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E929D0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E929D0(&self->f8); cb_sub_141E929D0(self); }
struct O_sub_141E92A30 { void* vtbl; u64 f8; u64 f10; O_sub_141E92A30* c_18; O_sub_141E92A30* c_20; }; extern u8 gv_sub_141E92A30; extern O_sub_141E92A30* gs_sub_141E92A30; extern void ca_sub_141E92A30(u64*); extern void cb_sub_141E92A30(O_sub_141E92A30*);
void sub_141E92A30(O_sub_141E92A30* self) { self->vtbl = &gv_sub_141E92A30; if (self != gs_sub_141E92A30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E92A30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E92A30*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E92A30(&self->f8); cb_sub_141E92A30(self); }
struct O_sub_141E92A90 { void* vtbl; u64 f8; u64 f10; O_sub_141E92A90* c_18; O_sub_141E92A90* c_20; }; extern u8 gv_sub_141E92A90; extern O_sub_141E92A90* gs_sub_141E92A90; extern void ca_sub_141E92A90(u64*); extern void cb_sub_141E92A90(O_sub_141E92A90*);
void sub_141E92A90(O_sub_141E92A90* self) { self->vtbl = &gv_sub_141E92A90; if (self != gs_sub_141E92A90) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E92A90*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E92A90*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E92A90(&self->f8); cb_sub_141E92A90(self); }
extern u8 gv_sub_141E92AF0; extern O59* gs_sub_141E92AF0; extern void ca_sub_141E92AF0(u64*); extern void cb_sub_141E92AF0(O59*);
void sub_141E92AF0(O59* self) { self->vtbl = &gv_sub_141E92AF0; if (self != gs_sub_141E92AF0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E92AF0(&self->f8); cb_sub_141E92AF0(self); }
struct O_sub_141E92B40 { void* vtbl; u64 f8; u64 f10; O_sub_141E92B40* c_18; O_sub_141E92B40* c_20; }; extern u8 gv_sub_141E92B40; extern O_sub_141E92B40* gs_sub_141E92B40; extern void ca_sub_141E92B40(u64*); extern void cb_sub_141E92B40(O_sub_141E92B40*);
void sub_141E92B40(O_sub_141E92B40* self) { self->vtbl = &gv_sub_141E92B40; if (self != gs_sub_141E92B40) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E92B40*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E92B40*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E92B40(&self->f8); cb_sub_141E92B40(self); }
struct O_sub_141E9ED00 { void* vtbl; u64 f8; u64 f10; O_sub_141E9ED00* c_18; O_sub_141E9ED00* c_20; }; extern u8 gv_sub_141E9ED00; extern O_sub_141E9ED00* gs_sub_141E9ED00; extern void ca_sub_141E9ED00(u64*); extern void cb_sub_141E9ED00(O_sub_141E9ED00*);
void sub_141E9ED00(O_sub_141E9ED00* self) { self->vtbl = &gv_sub_141E9ED00; if (self != gs_sub_141E9ED00) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141E9ED00*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141E9ED00*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141E9ED00(&self->f8); cb_sub_141E9ED00(self); }
extern u8 gv_sub_141E9ED60; extern O59* gs_sub_141E9ED60; extern void ca_sub_141E9ED60(u64*); extern void cb_sub_141E9ED60(O59*);
void sub_141E9ED60(O59* self) { self->vtbl = &gv_sub_141E9ED60; if (self != gs_sub_141E9ED60 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E9ED60(&self->f8); cb_sub_141E9ED60(self); }
extern u8 gv_sub_141E9EEB0; extern O59* gs_sub_141E9EEB0; extern void ca_sub_141E9EEB0(u64*); extern void cb_sub_141E9EEB0(O59*);
void sub_141E9EEB0(O59* self) { self->vtbl = &gv_sub_141E9EEB0; if (self != gs_sub_141E9EEB0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E9EEB0(&self->f8); cb_sub_141E9EEB0(self); }
extern u8 gv_sub_141E9EF00; extern O59* gs_sub_141E9EF00; extern void ca_sub_141E9EF00(u64*); extern void cb_sub_141E9EF00(O59*);
void sub_141E9EF00(O59* self) { self->vtbl = &gv_sub_141E9EF00; if (self != gs_sub_141E9EF00 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141E9EF00(&self->f8); cb_sub_141E9EF00(self); }
extern u8 gv_sub_141EB7280; extern O59* gs_sub_141EB7280; extern void ca_sub_141EB7280(u64*); extern void cb_sub_141EB7280(O59*);
void sub_141EB7280(O59* self) { self->vtbl = &gv_sub_141EB7280; if (self != gs_sub_141EB7280 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7280(&self->f8); cb_sub_141EB7280(self); }
struct O_sub_141EB7360 { void* vtbl; u64 f8; u64 f10; O_sub_141EB7360* c_18; O_sub_141EB7360* c_20; }; extern u8 gv_sub_141EB7360; extern O_sub_141EB7360* gs_sub_141EB7360; extern void ca_sub_141EB7360(u64*); extern void cb_sub_141EB7360(O_sub_141EB7360*);
void sub_141EB7360(O_sub_141EB7360* self) { self->vtbl = &gv_sub_141EB7360; if (self != gs_sub_141EB7360) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EB7360*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EB7360*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EB7360(&self->f8); cb_sub_141EB7360(self); }
struct O_sub_141EB7490 { void* vtbl; u64 f8; u64 f10; O_sub_141EB7490* c_18; O_sub_141EB7490* c_20; }; extern u8 gv_sub_141EB7490; extern O_sub_141EB7490* gs_sub_141EB7490; extern void ca_sub_141EB7490(u64*); extern void cb_sub_141EB7490(O_sub_141EB7490*);
void sub_141EB7490(O_sub_141EB7490* self) { self->vtbl = &gv_sub_141EB7490; if (self != gs_sub_141EB7490) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EB7490*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EB7490*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EB7490(&self->f8); cb_sub_141EB7490(self); }
extern u8 gv_sub_141EB7600; extern O59* gs_sub_141EB7600; extern void ca_sub_141EB7600(u64*); extern void cb_sub_141EB7600(O59*);
void sub_141EB7600(O59* self) { self->vtbl = &gv_sub_141EB7600; if (self != gs_sub_141EB7600 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7600(&self->f8); cb_sub_141EB7600(self); }
extern u8 gv_sub_141EB7650; extern O59* gs_sub_141EB7650; extern void ca_sub_141EB7650(u64*); extern void cb_sub_141EB7650(O59*);
void sub_141EB7650(O59* self) { self->vtbl = &gv_sub_141EB7650; if (self != gs_sub_141EB7650 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7650(&self->f8); cb_sub_141EB7650(self); }
struct O_sub_141EB7720 { void* vtbl; u64 f8; u64 f10; O_sub_141EB7720* c_18; O_sub_141EB7720* c_20; }; extern u8 gv_sub_141EB7720; extern O_sub_141EB7720* gs_sub_141EB7720; extern void ca_sub_141EB7720(u64*); extern void cb_sub_141EB7720(O_sub_141EB7720*);
void sub_141EB7720(O_sub_141EB7720* self) { self->vtbl = &gv_sub_141EB7720; if (self != gs_sub_141EB7720) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EB7720*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EB7720*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EB7720(&self->f8); cb_sub_141EB7720(self); }
extern u8 gv_sub_141EB7780; extern O59* gs_sub_141EB7780; extern void ca_sub_141EB7780(u64*); extern void cb_sub_141EB7780(O59*);
void sub_141EB7780(O59* self) { self->vtbl = &gv_sub_141EB7780; if (self != gs_sub_141EB7780 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7780(&self->f8); cb_sub_141EB7780(self); }
extern u8 gv_sub_141EB77D0; extern O59* gs_sub_141EB77D0; extern void ca_sub_141EB77D0(u64*); extern void cb_sub_141EB77D0(O59*);
void sub_141EB77D0(O59* self) { self->vtbl = &gv_sub_141EB77D0; if (self != gs_sub_141EB77D0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB77D0(&self->f8); cb_sub_141EB77D0(self); }
extern u8 gv_sub_141EB78C0; extern O59* gs_sub_141EB78C0; extern void ca_sub_141EB78C0(u64*); extern void cb_sub_141EB78C0(O59*);
void sub_141EB78C0(O59* self) { self->vtbl = &gv_sub_141EB78C0; if (self != gs_sub_141EB78C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB78C0(&self->f8); cb_sub_141EB78C0(self); }
extern u8 gv_sub_141EB7910; extern O59* gs_sub_141EB7910; extern void ca_sub_141EB7910(u64*); extern void cb_sub_141EB7910(O59*);
void sub_141EB7910(O59* self) { self->vtbl = &gv_sub_141EB7910; if (self != gs_sub_141EB7910 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7910(&self->f8); cb_sub_141EB7910(self); }
extern u8 gv_sub_141EB79E0; extern O59* gs_sub_141EB79E0; extern void ca_sub_141EB79E0(u64*); extern void cb_sub_141EB79E0(O59*);
void sub_141EB79E0(O59* self) { self->vtbl = &gv_sub_141EB79E0; if (self != gs_sub_141EB79E0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB79E0(&self->f8); cb_sub_141EB79E0(self); }
extern u8 gv_sub_141EB7AA0; extern O59* gs_sub_141EB7AA0; extern void ca_sub_141EB7AA0(u64*); extern void cb_sub_141EB7AA0(O59*);
void sub_141EB7AA0(O59* self) { self->vtbl = &gv_sub_141EB7AA0; if (self != gs_sub_141EB7AA0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7AA0(&self->f8); cb_sub_141EB7AA0(self); }
extern u8 gv_sub_141EB7AF0; extern O59* gs_sub_141EB7AF0; extern void ca_sub_141EB7AF0(u64*); extern void cb_sub_141EB7AF0(O59*);
void sub_141EB7AF0(O59* self) { self->vtbl = &gv_sub_141EB7AF0; if (self != gs_sub_141EB7AF0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EB7AF0(&self->f8); cb_sub_141EB7AF0(self); }
extern u8 gv_sub_141ED18C0; extern O59* gs_sub_141ED18C0; extern void ca_sub_141ED18C0(u64*); extern void cb_sub_141ED18C0(O59*);
void sub_141ED18C0(O59* self) { self->vtbl = &gv_sub_141ED18C0; if (self != gs_sub_141ED18C0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED18C0(&self->f8); cb_sub_141ED18C0(self); }
struct O_sub_141ED1910 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1910* c_18; O_sub_141ED1910* c_20; }; extern u8 gv_sub_141ED1910; extern O_sub_141ED1910* gs_sub_141ED1910; extern void ca_sub_141ED1910(u64*); extern void cb_sub_141ED1910(O_sub_141ED1910*);
void sub_141ED1910(O_sub_141ED1910* self) { self->vtbl = &gv_sub_141ED1910; if (self != gs_sub_141ED1910) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1910*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1910*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1910(&self->f8); cb_sub_141ED1910(self); }
extern u8 gv_sub_141ED1970; extern O59* gs_sub_141ED1970; extern void ca_sub_141ED1970(u64*); extern void cb_sub_141ED1970(O59*);
void sub_141ED1970(O59* self) { self->vtbl = &gv_sub_141ED1970; if (self != gs_sub_141ED1970 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1970(&self->f8); cb_sub_141ED1970(self); }
extern u8 gv_sub_141ED1A40; extern O59* gs_sub_141ED1A40; extern void ca_sub_141ED1A40(u64*); extern void cb_sub_141ED1A40(O59*);
void sub_141ED1A40(O59* self) { self->vtbl = &gv_sub_141ED1A40; if (self != gs_sub_141ED1A40 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1A40(&self->f8); cb_sub_141ED1A40(self); }
struct O_sub_141ED1A90 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1A90* c_18; O_sub_141ED1A90* c_20; }; extern u8 gv_sub_141ED1A90; extern O_sub_141ED1A90* gs_sub_141ED1A90; extern void ca_sub_141ED1A90(u64*); extern void cb_sub_141ED1A90(O_sub_141ED1A90*);
void sub_141ED1A90(O_sub_141ED1A90* self) { self->vtbl = &gv_sub_141ED1A90; if (self != gs_sub_141ED1A90) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1A90*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1A90*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1A90(&self->f8); cb_sub_141ED1A90(self); }
struct O_sub_141ED1AF0 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1AF0* c_18; O_sub_141ED1AF0* c_20; }; extern u8 gv_sub_141ED1AF0; extern O_sub_141ED1AF0* gs_sub_141ED1AF0; extern void ca_sub_141ED1AF0(u64*); extern void cb_sub_141ED1AF0(O_sub_141ED1AF0*);
void sub_141ED1AF0(O_sub_141ED1AF0* self) { self->vtbl = &gv_sub_141ED1AF0; if (self != gs_sub_141ED1AF0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1AF0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1AF0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1AF0(&self->f8); cb_sub_141ED1AF0(self); }
extern u8 gv_sub_141ED1B50; extern O59* gs_sub_141ED1B50; extern void ca_sub_141ED1B50(u64*); extern void cb_sub_141ED1B50(O59*);
void sub_141ED1B50(O59* self) { self->vtbl = &gv_sub_141ED1B50; if (self != gs_sub_141ED1B50 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1B50(&self->f8); cb_sub_141ED1B50(self); }
extern u8 gv_sub_141ED1BA0; extern O59* gs_sub_141ED1BA0; extern void ca_sub_141ED1BA0(u64*); extern void cb_sub_141ED1BA0(O59*);
void sub_141ED1BA0(O59* self) { self->vtbl = &gv_sub_141ED1BA0; if (self != gs_sub_141ED1BA0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1BA0(&self->f8); cb_sub_141ED1BA0(self); }
struct O_sub_141ED1C60 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1C60* c_18; O_sub_141ED1C60* c_20; }; extern u8 gv_sub_141ED1C60; extern O_sub_141ED1C60* gs_sub_141ED1C60; extern void ca_sub_141ED1C60(u64*); extern void cb_sub_141ED1C60(O_sub_141ED1C60*);
void sub_141ED1C60(O_sub_141ED1C60* self) { self->vtbl = &gv_sub_141ED1C60; if (self != gs_sub_141ED1C60) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1C60*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1C60*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1C60(&self->f8); cb_sub_141ED1C60(self); }
extern u8 gv_sub_141ED1CC0; extern O59* gs_sub_141ED1CC0; extern void ca_sub_141ED1CC0(u64*); extern void cb_sub_141ED1CC0(O59*);
void sub_141ED1CC0(O59* self) { self->vtbl = &gv_sub_141ED1CC0; if (self != gs_sub_141ED1CC0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1CC0(&self->f8); cb_sub_141ED1CC0(self); }
extern u8 gv_sub_141ED1D10; extern O59* gs_sub_141ED1D10; extern void ca_sub_141ED1D10(u64*); extern void cb_sub_141ED1D10(O59*);
void sub_141ED1D10(O59* self) { self->vtbl = &gv_sub_141ED1D10; if (self != gs_sub_141ED1D10 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1D10(&self->f8); cb_sub_141ED1D10(self); }
extern u8 gv_sub_141ED1D60; extern O59* gs_sub_141ED1D60; extern void ca_sub_141ED1D60(u64*); extern void cb_sub_141ED1D60(O59*);
void sub_141ED1D60(O59* self) { self->vtbl = &gv_sub_141ED1D60; if (self != gs_sub_141ED1D60 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141ED1D60(&self->f8); cb_sub_141ED1D60(self); }
struct O_sub_141ED1DB0 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1DB0* c_18; O_sub_141ED1DB0* c_20; }; extern u8 gv_sub_141ED1DB0; extern O_sub_141ED1DB0* gs_sub_141ED1DB0; extern void ca_sub_141ED1DB0(u64*); extern void cb_sub_141ED1DB0(O_sub_141ED1DB0*);
void sub_141ED1DB0(O_sub_141ED1DB0* self) { self->vtbl = &gv_sub_141ED1DB0; if (self != gs_sub_141ED1DB0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1DB0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1DB0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1DB0(&self->f8); cb_sub_141ED1DB0(self); }
struct O_sub_141ED1EC0 { void* vtbl; u64 f8; u64 f10; O_sub_141ED1EC0* c_18; O_sub_141ED1EC0* c_20; }; extern u8 gv_sub_141ED1EC0; extern O_sub_141ED1EC0* gs_sub_141ED1EC0; extern void ca_sub_141ED1EC0(u64*); extern void cb_sub_141ED1EC0(O_sub_141ED1EC0*);
void sub_141ED1EC0(O_sub_141ED1EC0* self) { self->vtbl = &gv_sub_141ED1EC0; if (self != gs_sub_141ED1EC0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141ED1EC0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141ED1EC0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141ED1EC0(&self->f8); cb_sub_141ED1EC0(self); }
struct O_sub_141EE3780 { void* vtbl; u64 f8; u64 f10; O_sub_141EE3780* c_18; O_sub_141EE3780* c_20; }; extern u8 gv_sub_141EE3780; extern O_sub_141EE3780* gs_sub_141EE3780; extern void ca_sub_141EE3780(u64*); extern void cb_sub_141EE3780(O_sub_141EE3780*);
void sub_141EE3780(O_sub_141EE3780* self) { self->vtbl = &gv_sub_141EE3780; if (self != gs_sub_141EE3780) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EE3780*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EE3780*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EE3780(&self->f8); cb_sub_141EE3780(self); }
struct O_sub_141EE8A90 { void* vtbl; u64 f8; u64 f10; O_sub_141EE8A90* c_18; O_sub_141EE8A90* c_20; }; extern u8 gv_sub_141EE8A90; extern O_sub_141EE8A90* gs_sub_141EE8A90; extern void ca_sub_141EE8A90(u64*); extern void cb_sub_141EE8A90(O_sub_141EE8A90*);
void sub_141EE8A90(O_sub_141EE8A90* self) { self->vtbl = &gv_sub_141EE8A90; if (self != gs_sub_141EE8A90) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EE8A90*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EE8A90*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EE8A90(&self->f8); cb_sub_141EE8A90(self); }
extern u8 gv_sub_141EE8BD0; extern O59* gs_sub_141EE8BD0; extern void ca_sub_141EE8BD0(u64*); extern void cb_sub_141EE8BD0(O59*);
void sub_141EE8BD0(O59* self) { self->vtbl = &gv_sub_141EE8BD0; if (self != gs_sub_141EE8BD0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EE8BD0(&self->f8); cb_sub_141EE8BD0(self); }
extern u8 gv_sub_141EE8D20; extern O59* gs_sub_141EE8D20; extern void ca_sub_141EE8D20(u64*); extern void cb_sub_141EE8D20(O59*);
void sub_141EE8D20(O59* self) { self->vtbl = &gv_sub_141EE8D20; if (self != gs_sub_141EE8D20 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EE8D20(&self->f8); cb_sub_141EE8D20(self); }
struct O_sub_141EE8E30 { void* vtbl; u64 f8; u64 f10; O_sub_141EE8E30* c_18; O_sub_141EE8E30* c_20; }; extern u8 gv_sub_141EE8E30; extern O_sub_141EE8E30* gs_sub_141EE8E30; extern void ca_sub_141EE8E30(u64*); extern void cb_sub_141EE8E30(O_sub_141EE8E30*);
void sub_141EE8E30(O_sub_141EE8E30* self) { self->vtbl = &gv_sub_141EE8E30; if (self != gs_sub_141EE8E30) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EE8E30*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EE8E30*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EE8E30(&self->f8); cb_sub_141EE8E30(self); }
extern u8 gv_sub_141EE8E90; extern O59* gs_sub_141EE8E90; extern void ca_sub_141EE8E90(u64*); extern void cb_sub_141EE8E90(O59*);
void sub_141EE8E90(O59* self) { self->vtbl = &gv_sub_141EE8E90; if (self != gs_sub_141EE8E90 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EE8E90(&self->f8); cb_sub_141EE8E90(self); }
extern u8 gv_sub_141EF6890; extern O59* gs_sub_141EF6890; extern void ca_sub_141EF6890(u64*); extern void cb_sub_141EF6890(O59*);
void sub_141EF6890(O59* self) { self->vtbl = &gv_sub_141EF6890; if (self != gs_sub_141EF6890 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EF6890(&self->f8); cb_sub_141EF6890(self); }
extern u8 gv_sub_141EF69D0; extern O59* gs_sub_141EF69D0; extern void ca_sub_141EF69D0(u64*); extern void cb_sub_141EF69D0(O59*);
void sub_141EF69D0(O59* self) { self->vtbl = &gv_sub_141EF69D0; if (self != gs_sub_141EF69D0 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EF69D0(&self->f8); cb_sub_141EF69D0(self); }
extern u8 gv_sub_141EF6D80; extern O59* gs_sub_141EF6D80; extern void ca_sub_141EF6D80(u64*); extern void cb_sub_141EF6D80(O59*);
void sub_141EF6D80(O59* self) { self->vtbl = &gv_sub_141EF6D80; if (self != gs_sub_141EF6D80 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EF6D80(&self->f8); cb_sub_141EF6D80(self); }
extern u8 gv_sub_141EFF560; extern O59* gs_sub_141EFF560; extern void ca_sub_141EFF560(u64*); extern void cb_sub_141EFF560(O59*);
void sub_141EFF560(O59* self) { self->vtbl = &gv_sub_141EFF560; if (self != gs_sub_141EFF560 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141EFF560(&self->f8); cb_sub_141EFF560(self); }
struct O_sub_141EFF5B0 { void* vtbl; u64 f8; u64 f10; O_sub_141EFF5B0* c_18; O_sub_141EFF5B0* c_20; }; extern u8 gv_sub_141EFF5B0; extern O_sub_141EFF5B0* gs_sub_141EFF5B0; extern void ca_sub_141EFF5B0(u64*); extern void cb_sub_141EFF5B0(O_sub_141EFF5B0*);
void sub_141EFF5B0(O_sub_141EFF5B0* self) { self->vtbl = &gv_sub_141EFF5B0; if (self != gs_sub_141EFF5B0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141EFF5B0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141EFF5B0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141EFF5B0(&self->f8); cb_sub_141EFF5B0(self); }
extern u8 gv_sub_141F12010; extern O59* gs_sub_141F12010; extern void ca_sub_141F12010(u64*); extern void cb_sub_141F12010(O59*);
void sub_141F12010(O59* self) { self->vtbl = &gv_sub_141F12010; if (self != gs_sub_141F12010 && self->child) { (*reinterpret_cast<void(***)(O59*, u32)>(self->child))[0](self->child, 1); } ca_sub_141F12010(&self->f8); cb_sub_141F12010(self); }
struct O_sub_141F21750 { void* vtbl; u64 f8; u64 f10; O_sub_141F21750* c_18; O_sub_141F21750* c_20; }; extern u8 gv_sub_141F21750; extern O_sub_141F21750* gs_sub_141F21750; extern void ca_sub_141F21750(u64*); extern void cb_sub_141F21750(O_sub_141F21750*);
void sub_141F21750(O_sub_141F21750* self) { self->vtbl = &gv_sub_141F21750; if (self != gs_sub_141F21750) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141F21750*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141F21750*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141F21750(&self->f8); cb_sub_141F21750(self); }
struct O_sub_141F3A9D0 { void* vtbl; u64 f8; u64 f10; O_sub_141F3A9D0* c_18; O_sub_141F3A9D0* c_20; }; extern u8 gv_sub_141F3A9D0; extern O_sub_141F3A9D0* gs_sub_141F3A9D0; extern void ca_sub_141F3A9D0(u64*); extern void cb_sub_141F3A9D0(O_sub_141F3A9D0*);
void sub_141F3A9D0(O_sub_141F3A9D0* self) { self->vtbl = &gv_sub_141F3A9D0; if (self != gs_sub_141F3A9D0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141F3A9D0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141F3A9D0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141F3A9D0(&self->f8); cb_sub_141F3A9D0(self); }
struct O_sub_141F3ACE0 { void* vtbl; u64 f8; u64 f10; O_sub_141F3ACE0* c_18; O_sub_141F3ACE0* c_20; }; extern u8 gv_sub_141F3ACE0; extern O_sub_141F3ACE0* gs_sub_141F3ACE0; extern void ca_sub_141F3ACE0(u64*); extern void cb_sub_141F3ACE0(O_sub_141F3ACE0*);
void sub_141F3ACE0(O_sub_141F3ACE0* self) { self->vtbl = &gv_sub_141F3ACE0; if (self != gs_sub_141F3ACE0) { if (self->c_18) { (*reinterpret_cast<void(***)(O_sub_141F3ACE0*, u32)>(self->c_18))[0](self->c_18, 1); } if (self->c_20) { (*reinterpret_cast<void(***)(O_sub_141F3ACE0*, u32)>(self->c_20))[0](self->c_20, 1); } } ca_sub_141F3ACE0(&self->f8); cb_sub_141F3ACE0(self); }
extern u8 g1_sub_1425AE080, g2_sub_1425AE080, g3_sub_1425AE080; extern void f1_sub_1425AE080(u8*, u32, u8*, i32, u8); extern void f2_sub_1425AE080(u8*);
void sub_1425AE080() { f1_sub_1425AE080(&g1_sub_1425AE080, 0, &g2_sub_1425AE080, -2, 1); f2_sub_1425AE080(&g3_sub_1425AE080); }
extern u8 g1_sub_1425B63E0, g2_sub_1425B63E0, g3_sub_1425B63E0; extern void f1_sub_1425B63E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B63E0(u8*);
void sub_1425B63E0() { f1_sub_1425B63E0(&g1_sub_1425B63E0, 0, &g2_sub_1425B63E0, -2, 1); f2_sub_1425B63E0(&g3_sub_1425B63E0); }
extern u8 g1_sub_1425B65E0, g2_sub_1425B65E0, g3_sub_1425B65E0; extern void f1_sub_1425B65E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B65E0(u8*);
void sub_1425B65E0() { f1_sub_1425B65E0(&g1_sub_1425B65E0, 0, &g2_sub_1425B65E0, -2, 1); f2_sub_1425B65E0(&g3_sub_1425B65E0); }
extern u8 g1_sub_1425B6E40, g2_sub_1425B6E40, g3_sub_1425B6E40; extern void f1_sub_1425B6E40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B6E40(u8*);
void sub_1425B6E40() { f1_sub_1425B6E40(&g1_sub_1425B6E40, 0, &g2_sub_1425B6E40, -2, 1); f2_sub_1425B6E40(&g3_sub_1425B6E40); }
extern u8 g1_sub_1425B6E80, g2_sub_1425B6E80, g3_sub_1425B6E80; extern void f1_sub_1425B6E80(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B6E80(u8*);
void sub_1425B6E80() { f1_sub_1425B6E80(&g1_sub_1425B6E80, 0, &g2_sub_1425B6E80, -2, 1); f2_sub_1425B6E80(&g3_sub_1425B6E80); }
extern u8 g1_sub_1425B6EC0, g2_sub_1425B6EC0, g3_sub_1425B6EC0; extern void f1_sub_1425B6EC0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B6EC0(u8*);
void sub_1425B6EC0() { f1_sub_1425B6EC0(&g1_sub_1425B6EC0, 0, &g2_sub_1425B6EC0, -2, 1); f2_sub_1425B6EC0(&g3_sub_1425B6EC0); }
extern u8 g1_sub_1425B7600, g2_sub_1425B7600, g3_sub_1425B7600; extern void f1_sub_1425B7600(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B7600(u8*);
void sub_1425B7600() { f1_sub_1425B7600(&g1_sub_1425B7600, 0, &g2_sub_1425B7600, -2, 1); f2_sub_1425B7600(&g3_sub_1425B7600); }
extern u8 g1_sub_1425B7640, g2_sub_1425B7640, g3_sub_1425B7640; extern void f1_sub_1425B7640(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B7640(u8*);
void sub_1425B7640() { f1_sub_1425B7640(&g1_sub_1425B7640, 0, &g2_sub_1425B7640, -2, 1); f2_sub_1425B7640(&g3_sub_1425B7640); }
extern u8 g1_sub_1425B96B0, g2_sub_1425B96B0, g3_sub_1425B96B0; extern void f1_sub_1425B96B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B96B0(u8*);
void sub_1425B96B0() { f1_sub_1425B96B0(&g1_sub_1425B96B0, 0, &g2_sub_1425B96B0, -2, 1); f2_sub_1425B96B0(&g3_sub_1425B96B0); }
extern u8 g1_sub_1425B96F0, g2_sub_1425B96F0, g3_sub_1425B96F0; extern void f1_sub_1425B96F0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B96F0(u8*);
void sub_1425B96F0() { f1_sub_1425B96F0(&g1_sub_1425B96F0, 0, &g2_sub_1425B96F0, -2, 1); f2_sub_1425B96F0(&g3_sub_1425B96F0); }
extern u8 g1_sub_1425B9730, g2_sub_1425B9730, g3_sub_1425B9730; extern void f1_sub_1425B9730(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B9730(u8*);
void sub_1425B9730() { f1_sub_1425B9730(&g1_sub_1425B9730, 0, &g2_sub_1425B9730, -2, 1); f2_sub_1425B9730(&g3_sub_1425B9730); }
extern u8 g1_sub_1425B9770, g2_sub_1425B9770, g3_sub_1425B9770; extern void f1_sub_1425B9770(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B9770(u8*);
void sub_1425B9770() { f1_sub_1425B9770(&g1_sub_1425B9770, 0, &g2_sub_1425B9770, -2, 1); f2_sub_1425B9770(&g3_sub_1425B9770); }
extern u8 g1_sub_1425B97B0, g2_sub_1425B97B0, g3_sub_1425B97B0; extern void f1_sub_1425B97B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B97B0(u8*);
void sub_1425B97B0() { f1_sub_1425B97B0(&g1_sub_1425B97B0, 0, &g2_sub_1425B97B0, -2, 1); f2_sub_1425B97B0(&g3_sub_1425B97B0); }
extern u8 g1_sub_1425B9B60, g2_sub_1425B9B60, g3_sub_1425B9B60; extern void f1_sub_1425B9B60(u8*, u32, u8*, i32, u8); extern void f2_sub_1425B9B60(u8*);
void sub_1425B9B60() { f1_sub_1425B9B60(&g1_sub_1425B9B60, 0, &g2_sub_1425B9B60, -2, 1); f2_sub_1425B9B60(&g3_sub_1425B9B60); }
extern u8 g1_sub_1425BB0A0, g2_sub_1425BB0A0, g3_sub_1425BB0A0; extern void f1_sub_1425BB0A0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB0A0(u8*);
void sub_1425BB0A0() { f1_sub_1425BB0A0(&g1_sub_1425BB0A0, 0, &g2_sub_1425BB0A0, -2, 1); f2_sub_1425BB0A0(&g3_sub_1425BB0A0); }
extern u8 g1_sub_1425BB0E0, g2_sub_1425BB0E0, g3_sub_1425BB0E0; extern void f1_sub_1425BB0E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB0E0(u8*);
void sub_1425BB0E0() { f1_sub_1425BB0E0(&g1_sub_1425BB0E0, 0, &g2_sub_1425BB0E0, -2, 1); f2_sub_1425BB0E0(&g3_sub_1425BB0E0); }
extern u8 g1_sub_1425BB120, g2_sub_1425BB120, g3_sub_1425BB120; extern void f1_sub_1425BB120(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB120(u8*);
void sub_1425BB120() { f1_sub_1425BB120(&g1_sub_1425BB120, 0, &g2_sub_1425BB120, -2, 1); f2_sub_1425BB120(&g3_sub_1425BB120); }
extern u8 g1_sub_1425BB1D0, g2_sub_1425BB1D0, g3_sub_1425BB1D0; extern void f1_sub_1425BB1D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB1D0(u8*);
void sub_1425BB1D0() { f1_sub_1425BB1D0(&g1_sub_1425BB1D0, 0, &g2_sub_1425BB1D0, -2, 1); f2_sub_1425BB1D0(&g3_sub_1425BB1D0); }
extern u8 g1_sub_1425BB210, g2_sub_1425BB210, g3_sub_1425BB210; extern void f1_sub_1425BB210(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB210(u8*);
void sub_1425BB210() { f1_sub_1425BB210(&g1_sub_1425BB210, 0, &g2_sub_1425BB210, -2, 1); f2_sub_1425BB210(&g3_sub_1425BB210); }
extern u8 g1_sub_1425BB250, g2_sub_1425BB250, g3_sub_1425BB250; extern void f1_sub_1425BB250(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB250(u8*);
void sub_1425BB250() { f1_sub_1425BB250(&g1_sub_1425BB250, 0, &g2_sub_1425BB250, -2, 1); f2_sub_1425BB250(&g3_sub_1425BB250); }
extern u8 g1_sub_1425BB5B0, g2_sub_1425BB5B0, g3_sub_1425BB5B0; extern void f1_sub_1425BB5B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB5B0(u8*);
void sub_1425BB5B0() { f1_sub_1425BB5B0(&g1_sub_1425BB5B0, 0, &g2_sub_1425BB5B0, -2, 1); f2_sub_1425BB5B0(&g3_sub_1425BB5B0); }
extern u8 g1_sub_1425BB630, g2_sub_1425BB630, g3_sub_1425BB630; extern void f1_sub_1425BB630(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB630(u8*);
void sub_1425BB630() { f1_sub_1425BB630(&g1_sub_1425BB630, 0, &g2_sub_1425BB630, -2, 1); f2_sub_1425BB630(&g3_sub_1425BB630); }
extern u8 g1_sub_1425BB740, g2_sub_1425BB740, g3_sub_1425BB740; extern void f1_sub_1425BB740(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB740(u8*);
void sub_1425BB740() { f1_sub_1425BB740(&g1_sub_1425BB740, 0, &g2_sub_1425BB740, -2, 1); f2_sub_1425BB740(&g3_sub_1425BB740); }
extern u8 g1_sub_1425BB790, g2_sub_1425BB790, g3_sub_1425BB790; extern void f1_sub_1425BB790(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB790(u8*);
void sub_1425BB790() { f1_sub_1425BB790(&g1_sub_1425BB790, 0, &g2_sub_1425BB790, -2, 1); f2_sub_1425BB790(&g3_sub_1425BB790); }
extern u8 g1_sub_1425BB7D0, g2_sub_1425BB7D0, g3_sub_1425BB7D0; extern void f1_sub_1425BB7D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB7D0(u8*);
void sub_1425BB7D0() { f1_sub_1425BB7D0(&g1_sub_1425BB7D0, 0, &g2_sub_1425BB7D0, -2, 1); f2_sub_1425BB7D0(&g3_sub_1425BB7D0); }
extern u8 g1_sub_1425BB810, g2_sub_1425BB810, g3_sub_1425BB810; extern void f1_sub_1425BB810(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB810(u8*);
void sub_1425BB810() { f1_sub_1425BB810(&g1_sub_1425BB810, 0, &g2_sub_1425BB810, -2, 1); f2_sub_1425BB810(&g3_sub_1425BB810); }
extern u8 g1_sub_1425BB8F0, g2_sub_1425BB8F0, g3_sub_1425BB8F0; extern void f1_sub_1425BB8F0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BB8F0(u8*);
void sub_1425BB8F0() { f1_sub_1425BB8F0(&g1_sub_1425BB8F0, 0, &g2_sub_1425BB8F0, -2, 1); f2_sub_1425BB8F0(&g3_sub_1425BB8F0); }
extern u8 g1_sub_1425BBA40, g2_sub_1425BBA40, g3_sub_1425BBA40; extern void f1_sub_1425BBA40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBA40(u8*);
void sub_1425BBA40() { f1_sub_1425BBA40(&g1_sub_1425BBA40, 0, &g2_sub_1425BBA40, -2, 1); f2_sub_1425BBA40(&g3_sub_1425BBA40); }
extern u8 g1_sub_1425BBE40, g2_sub_1425BBE40, g3_sub_1425BBE40; extern void f1_sub_1425BBE40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBE40(u8*);
void sub_1425BBE40() { f1_sub_1425BBE40(&g1_sub_1425BBE40, 0, &g2_sub_1425BBE40, -2, 1); f2_sub_1425BBE40(&g3_sub_1425BBE40); }
extern u8 g1_sub_1425BBEC0, g2_sub_1425BBEC0, g3_sub_1425BBEC0; extern void f1_sub_1425BBEC0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBEC0(u8*);
void sub_1425BBEC0() { f1_sub_1425BBEC0(&g1_sub_1425BBEC0, 0, &g2_sub_1425BBEC0, -2, 1); f2_sub_1425BBEC0(&g3_sub_1425BBEC0); }
extern u8 g1_sub_1425BBF00, g2_sub_1425BBF00, g3_sub_1425BBF00; extern void f1_sub_1425BBF00(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBF00(u8*);
void sub_1425BBF00() { f1_sub_1425BBF00(&g1_sub_1425BBF00, 0, &g2_sub_1425BBF00, -2, 1); f2_sub_1425BBF00(&g3_sub_1425BBF00); }
extern u8 g1_sub_1425BBF40, g2_sub_1425BBF40, g3_sub_1425BBF40; extern void f1_sub_1425BBF40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BBF40(u8*);
void sub_1425BBF40() { f1_sub_1425BBF40(&g1_sub_1425BBF40, 0, &g2_sub_1425BBF40, -2, 1); f2_sub_1425BBF40(&g3_sub_1425BBF40); }
extern u8 g1_sub_1425BC2D0, g2_sub_1425BC2D0, g3_sub_1425BC2D0; extern void f1_sub_1425BC2D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC2D0(u8*);
void sub_1425BC2D0() { f1_sub_1425BC2D0(&g1_sub_1425BC2D0, 0, &g2_sub_1425BC2D0, -2, 1); f2_sub_1425BC2D0(&g3_sub_1425BC2D0); }
extern u8 g1_sub_1425BC9B0, g2_sub_1425BC9B0, g3_sub_1425BC9B0; extern void f1_sub_1425BC9B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BC9B0(u8*);
void sub_1425BC9B0() { f1_sub_1425BC9B0(&g1_sub_1425BC9B0, 0, &g2_sub_1425BC9B0, -2, 1); f2_sub_1425BC9B0(&g3_sub_1425BC9B0); }
extern u8 g1_sub_1425BCA90, g2_sub_1425BCA90, g3_sub_1425BCA90; extern void f1_sub_1425BCA90(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCA90(u8*);
void sub_1425BCA90() { f1_sub_1425BCA90(&g1_sub_1425BCA90, 0, &g2_sub_1425BCA90, -2, 1); f2_sub_1425BCA90(&g3_sub_1425BCA90); }
extern u8 g1_sub_1425BCD00, g2_sub_1425BCD00, g3_sub_1425BCD00; extern void f1_sub_1425BCD00(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCD00(u8*);
void sub_1425BCD00() { f1_sub_1425BCD00(&g1_sub_1425BCD00, 0, &g2_sub_1425BCD00, -2, 1); f2_sub_1425BCD00(&g3_sub_1425BCD00); }
extern u8 g1_sub_1425BCD40, g2_sub_1425BCD40, g3_sub_1425BCD40; extern void f1_sub_1425BCD40(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCD40(u8*);
void sub_1425BCD40() { f1_sub_1425BCD40(&g1_sub_1425BCD40, 0, &g2_sub_1425BCD40, -2, 1); f2_sub_1425BCD40(&g3_sub_1425BCD40); }
extern u8 g1_sub_1425BCEE0, g2_sub_1425BCEE0, g3_sub_1425BCEE0; extern void f1_sub_1425BCEE0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCEE0(u8*);
void sub_1425BCEE0() { f1_sub_1425BCEE0(&g1_sub_1425BCEE0, 0, &g2_sub_1425BCEE0, -2, 1); f2_sub_1425BCEE0(&g3_sub_1425BCEE0); }
extern u8 g1_sub_1425BCF20, g2_sub_1425BCF20, g3_sub_1425BCF20; extern void f1_sub_1425BCF20(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCF20(u8*);
void sub_1425BCF20() { f1_sub_1425BCF20(&g1_sub_1425BCF20, 0, &g2_sub_1425BCF20, -2, 1); f2_sub_1425BCF20(&g3_sub_1425BCF20); }
extern u8 g1_sub_1425BCFE0, g2_sub_1425BCFE0, g3_sub_1425BCFE0; extern void f1_sub_1425BCFE0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BCFE0(u8*);
void sub_1425BCFE0() { f1_sub_1425BCFE0(&g1_sub_1425BCFE0, 0, &g2_sub_1425BCFE0, -2, 1); f2_sub_1425BCFE0(&g3_sub_1425BCFE0); }
extern u8 g1_sub_1425BD020, g2_sub_1425BD020, g3_sub_1425BD020; extern void f1_sub_1425BD020(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD020(u8*);
void sub_1425BD020() { f1_sub_1425BD020(&g1_sub_1425BD020, 0, &g2_sub_1425BD020, -2, 1); f2_sub_1425BD020(&g3_sub_1425BD020); }
extern u8 g1_sub_1425BD060, g2_sub_1425BD060, g3_sub_1425BD060; extern void f1_sub_1425BD060(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD060(u8*);
void sub_1425BD060() { f1_sub_1425BD060(&g1_sub_1425BD060, 0, &g2_sub_1425BD060, -2, 1); f2_sub_1425BD060(&g3_sub_1425BD060); }
extern u8 g1_sub_1425BD0A0, g2_sub_1425BD0A0, g3_sub_1425BD0A0; extern void f1_sub_1425BD0A0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD0A0(u8*);
void sub_1425BD0A0() { f1_sub_1425BD0A0(&g1_sub_1425BD0A0, 0, &g2_sub_1425BD0A0, -2, 1); f2_sub_1425BD0A0(&g3_sub_1425BD0A0); }
extern u8 g1_sub_1425BD0E0, g2_sub_1425BD0E0, g3_sub_1425BD0E0; extern void f1_sub_1425BD0E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD0E0(u8*);
void sub_1425BD0E0() { f1_sub_1425BD0E0(&g1_sub_1425BD0E0, 0, &g2_sub_1425BD0E0, -2, 1); f2_sub_1425BD0E0(&g3_sub_1425BD0E0); }
extern u8 g1_sub_1425BD120, g2_sub_1425BD120, g3_sub_1425BD120; extern void f1_sub_1425BD120(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD120(u8*);
void sub_1425BD120() { f1_sub_1425BD120(&g1_sub_1425BD120, 0, &g2_sub_1425BD120, -2, 1); f2_sub_1425BD120(&g3_sub_1425BD120); }
extern u8 g1_sub_1425BD2D0, g2_sub_1425BD2D0, g3_sub_1425BD2D0; extern void f1_sub_1425BD2D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD2D0(u8*);
void sub_1425BD2D0() { f1_sub_1425BD2D0(&g1_sub_1425BD2D0, 0, &g2_sub_1425BD2D0, -2, 1); f2_sub_1425BD2D0(&g3_sub_1425BD2D0); }
extern u8 g1_sub_1425BD4A0, g2_sub_1425BD4A0, g3_sub_1425BD4A0; extern void f1_sub_1425BD4A0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD4A0(u8*);
void sub_1425BD4A0() { f1_sub_1425BD4A0(&g1_sub_1425BD4A0, 0, &g2_sub_1425BD4A0, -2, 1); f2_sub_1425BD4A0(&g3_sub_1425BD4A0); }
extern u8 g1_sub_1425BD750, g2_sub_1425BD750, g3_sub_1425BD750; extern void f1_sub_1425BD750(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD750(u8*);
void sub_1425BD750() { f1_sub_1425BD750(&g1_sub_1425BD750, 0, &g2_sub_1425BD750, -2, 1); f2_sub_1425BD750(&g3_sub_1425BD750); }
extern u8 g1_sub_1425BD790, g2_sub_1425BD790, g3_sub_1425BD790; extern void f1_sub_1425BD790(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD790(u8*);
void sub_1425BD790() { f1_sub_1425BD790(&g1_sub_1425BD790, 0, &g2_sub_1425BD790, -2, 1); f2_sub_1425BD790(&g3_sub_1425BD790); }
extern u8 g1_sub_1425BD850, g2_sub_1425BD850, g3_sub_1425BD850; extern void f1_sub_1425BD850(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD850(u8*);
void sub_1425BD850() { f1_sub_1425BD850(&g1_sub_1425BD850, 0, &g2_sub_1425BD850, -2, 1); f2_sub_1425BD850(&g3_sub_1425BD850); }
extern u8 g1_sub_1425BD890, g2_sub_1425BD890, g3_sub_1425BD890; extern void f1_sub_1425BD890(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD890(u8*);
void sub_1425BD890() { f1_sub_1425BD890(&g1_sub_1425BD890, 0, &g2_sub_1425BD890, -2, 1); f2_sub_1425BD890(&g3_sub_1425BD890); }
extern u8 g1_sub_1425BD8D0, g2_sub_1425BD8D0, g3_sub_1425BD8D0; extern void f1_sub_1425BD8D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD8D0(u8*);
void sub_1425BD8D0() { f1_sub_1425BD8D0(&g1_sub_1425BD8D0, 0, &g2_sub_1425BD8D0, -2, 1); f2_sub_1425BD8D0(&g3_sub_1425BD8D0); }
extern u8 g1_sub_1425BD910, g2_sub_1425BD910, g3_sub_1425BD910; extern void f1_sub_1425BD910(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD910(u8*);
void sub_1425BD910() { f1_sub_1425BD910(&g1_sub_1425BD910, 0, &g2_sub_1425BD910, -2, 1); f2_sub_1425BD910(&g3_sub_1425BD910); }
extern u8 g1_sub_1425BD950, g2_sub_1425BD950, g3_sub_1425BD950; extern void f1_sub_1425BD950(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BD950(u8*);
void sub_1425BD950() { f1_sub_1425BD950(&g1_sub_1425BD950, 0, &g2_sub_1425BD950, -2, 1); f2_sub_1425BD950(&g3_sub_1425BD950); }
extern u8 g1_sub_1425BF990, g2_sub_1425BF990, g3_sub_1425BF990; extern void f1_sub_1425BF990(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BF990(u8*);
void sub_1425BF990() { f1_sub_1425BF990(&g1_sub_1425BF990, 0, &g2_sub_1425BF990, -2, 1); f2_sub_1425BF990(&g3_sub_1425BF990); }
extern u8 g1_sub_1425BF9D0, g2_sub_1425BF9D0, g3_sub_1425BF9D0; extern void f1_sub_1425BF9D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BF9D0(u8*);
void sub_1425BF9D0() { f1_sub_1425BF9D0(&g1_sub_1425BF9D0, 0, &g2_sub_1425BF9D0, -2, 1); f2_sub_1425BF9D0(&g3_sub_1425BF9D0); }
extern u8 g1_sub_1425BFDD0, g2_sub_1425BFDD0, g3_sub_1425BFDD0; extern void f1_sub_1425BFDD0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BFDD0(u8*);
void sub_1425BFDD0() { f1_sub_1425BFDD0(&g1_sub_1425BFDD0, 0, &g2_sub_1425BFDD0, -2, 1); f2_sub_1425BFDD0(&g3_sub_1425BFDD0); }
extern u8 g1_sub_1425BFE10, g2_sub_1425BFE10, g3_sub_1425BFE10; extern void f1_sub_1425BFE10(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BFE10(u8*);
void sub_1425BFE10() { f1_sub_1425BFE10(&g1_sub_1425BFE10, 0, &g2_sub_1425BFE10, -2, 1); f2_sub_1425BFE10(&g3_sub_1425BFE10); }
extern u8 g1_sub_1425BFE50, g2_sub_1425BFE50, g3_sub_1425BFE50; extern void f1_sub_1425BFE50(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BFE50(u8*);
void sub_1425BFE50() { f1_sub_1425BFE50(&g1_sub_1425BFE50, 0, &g2_sub_1425BFE50, -2, 1); f2_sub_1425BFE50(&g3_sub_1425BFE50); }
extern u8 g1_sub_1425BFE90, g2_sub_1425BFE90, g3_sub_1425BFE90; extern void f1_sub_1425BFE90(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BFE90(u8*);
void sub_1425BFE90() { f1_sub_1425BFE90(&g1_sub_1425BFE90, 0, &g2_sub_1425BFE90, -2, 1); f2_sub_1425BFE90(&g3_sub_1425BFE90); }
extern u8 g1_sub_1425BFED0, g2_sub_1425BFED0, g3_sub_1425BFED0; extern void f1_sub_1425BFED0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425BFED0(u8*);
void sub_1425BFED0() { f1_sub_1425BFED0(&g1_sub_1425BFED0, 0, &g2_sub_1425BFED0, -2, 1); f2_sub_1425BFED0(&g3_sub_1425BFED0); }
extern u8 g1_sub_1425C00B0, g2_sub_1425C00B0, g3_sub_1425C00B0; extern void f1_sub_1425C00B0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425C00B0(u8*);
void sub_1425C00B0() { f1_sub_1425C00B0(&g1_sub_1425C00B0, 0, &g2_sub_1425C00B0, -2, 1); f2_sub_1425C00B0(&g3_sub_1425C00B0); }
extern u8 g1_sub_1425C77F0, g2_sub_1425C77F0, g3_sub_1425C77F0; extern void f1_sub_1425C77F0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425C77F0(u8*);
void sub_1425C77F0() { f1_sub_1425C77F0(&g1_sub_1425C77F0, 0, &g2_sub_1425C77F0, -2, 1); f2_sub_1425C77F0(&g3_sub_1425C77F0); }
extern u8 g1_sub_1425C9840, g2_sub_1425C9840, g3_sub_1425C9840; extern void f1_sub_1425C9840(u8*, u32, u8*, i32, u8); extern void f2_sub_1425C9840(u8*);
void sub_1425C9840() { f1_sub_1425C9840(&g1_sub_1425C9840, 0, &g2_sub_1425C9840, -2, 1); f2_sub_1425C9840(&g3_sub_1425C9840); }
extern u8 g1_sub_1425CA1E0, g2_sub_1425CA1E0, g3_sub_1425CA1E0; extern void f1_sub_1425CA1E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CA1E0(u8*);
void sub_1425CA1E0() { f1_sub_1425CA1E0(&g1_sub_1425CA1E0, 0, &g2_sub_1425CA1E0, -2, 1); f2_sub_1425CA1E0(&g3_sub_1425CA1E0); }
extern u8 g1_sub_1425CA260, g2_sub_1425CA260, g3_sub_1425CA260; extern void f1_sub_1425CA260(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CA260(u8*);
void sub_1425CA260() { f1_sub_1425CA260(&g1_sub_1425CA260, 0, &g2_sub_1425CA260, -2, 1); f2_sub_1425CA260(&g3_sub_1425CA260); }
extern u8 g1_sub_1425CA2A0, g2_sub_1425CA2A0, g3_sub_1425CA2A0; extern void f1_sub_1425CA2A0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CA2A0(u8*);
void sub_1425CA2A0() { f1_sub_1425CA2A0(&g1_sub_1425CA2A0, 0, &g2_sub_1425CA2A0, -2, 1); f2_sub_1425CA2A0(&g3_sub_1425CA2A0); }
extern u8 g1_sub_1425CA2E0, g2_sub_1425CA2E0, g3_sub_1425CA2E0; extern void f1_sub_1425CA2E0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CA2E0(u8*);
void sub_1425CA2E0() { f1_sub_1425CA2E0(&g1_sub_1425CA2E0, 0, &g2_sub_1425CA2E0, -2, 1); f2_sub_1425CA2E0(&g3_sub_1425CA2E0); }
extern u8 g1_sub_1425CB910, g2_sub_1425CB910, g3_sub_1425CB910; extern void f1_sub_1425CB910(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CB910(u8*);
void sub_1425CB910() { f1_sub_1425CB910(&g1_sub_1425CB910, 0, &g2_sub_1425CB910, -2, 1); f2_sub_1425CB910(&g3_sub_1425CB910); }
extern u8 g1_sub_1425CB950, g2_sub_1425CB950, g3_sub_1425CB950; extern void f1_sub_1425CB950(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CB950(u8*);
void sub_1425CB950() { f1_sub_1425CB950(&g1_sub_1425CB950, 0, &g2_sub_1425CB950, -2, 1); f2_sub_1425CB950(&g3_sub_1425CB950); }
extern u8 g1_sub_1425CB990, g2_sub_1425CB990, g3_sub_1425CB990; extern void f1_sub_1425CB990(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CB990(u8*);
void sub_1425CB990() { f1_sub_1425CB990(&g1_sub_1425CB990, 0, &g2_sub_1425CB990, -2, 1); f2_sub_1425CB990(&g3_sub_1425CB990); }
extern u8 g1_sub_1425CB9D0, g2_sub_1425CB9D0, g3_sub_1425CB9D0; extern void f1_sub_1425CB9D0(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CB9D0(u8*);
void sub_1425CB9D0() { f1_sub_1425CB9D0(&g1_sub_1425CB9D0, 0, &g2_sub_1425CB9D0, -2, 1); f2_sub_1425CB9D0(&g3_sub_1425CB9D0); }
extern u8 g1_sub_1425CBA10, g2_sub_1425CBA10, g3_sub_1425CBA10; extern void f1_sub_1425CBA10(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CBA10(u8*);
void sub_1425CBA10() { f1_sub_1425CBA10(&g1_sub_1425CBA10, 0, &g2_sub_1425CBA10, -2, 1); f2_sub_1425CBA10(&g3_sub_1425CBA10); }
extern u8 g1_sub_1425CF320, g2_sub_1425CF320, g3_sub_1425CF320; extern void f1_sub_1425CF320(u8*, u32, u8*, i32, u8); extern void f2_sub_1425CF320(u8*);
void sub_1425CF320() { f1_sub_1425CF320(&g1_sub_1425CF320, 0, &g2_sub_1425CF320, -2, 1); f2_sub_1425CF320(&g3_sub_1425CF320); }

} // namespace wow
