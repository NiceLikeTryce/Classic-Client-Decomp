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
struct N93 { u64 f0; void* val; N93* next; };
struct V99 { void** arr; u64 count; };
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern u8 gt1_sub_140426330, gt2_sub_140426330; extern void wf_sub_140426330(void*, u8*, i32, u64);
void sub_140426330(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140426330(v->arr[i], &gt1_sub_140426330, -6, 0); } wf_sub_140426330(v->arr, &gt2_sub_140426330, -6, 0); }
extern u8 gt1_sub_1404263A0, gt2_sub_1404263A0; extern void wf_sub_1404263A0(void*, u8*, i32, u64);
void sub_1404263A0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404263A0(v->arr[i], &gt1_sub_1404263A0, -6, 0); } wf_sub_1404263A0(v->arr, &gt2_sub_1404263A0, -6, 0); }
extern u8 gt1_sub_1404264E0, gt2_sub_1404264E0; extern void wf_sub_1404264E0(void*, u8*, i32, u64);
void sub_1404264E0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404264E0(v->arr[i], &gt1_sub_1404264E0, -6, 0); } wf_sub_1404264E0(v->arr, &gt2_sub_1404264E0, -6, 0); }
extern u8 gt1_sub_140462620, gt2_sub_140462620; extern void wf_sub_140462620(void*, u8*, i32, u64);
void sub_140462620(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140462620(v->arr[i], &gt1_sub_140462620, -6, 0); } wf_sub_140462620(v->arr, &gt2_sub_140462620, -6, 0); }
extern u8 gt1_sub_140462700, gt2_sub_140462700; extern void wf_sub_140462700(void*, u8*, i32, u64);
void sub_140462700(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_140462700(v->arr[i], &gt1_sub_140462700, -6, 0); } wf_sub_140462700(v->arr, &gt2_sub_140462700, -6, 0); }
extern u8 gt1_sub_1404628F0, gt2_sub_1404628F0; extern void wf_sub_1404628F0(void*, u8*, i32, u64);
void sub_1404628F0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404628F0(v->arr[i], &gt1_sub_1404628F0, -6, 0); } wf_sub_1404628F0(v->arr, &gt2_sub_1404628F0, -6, 0); }
extern u8 gt1_sub_1404629D0, gt2_sub_1404629D0; extern void wf_sub_1404629D0(void*, u8*, i32, u64);
void sub_1404629D0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1404629D0(v->arr[i], &gt1_sub_1404629D0, -6, 0); } wf_sub_1404629D0(v->arr, &gt2_sub_1404629D0, -6, 0); }
extern u8 gt1_sub_1419FB5D0, gt2_sub_1419FB5D0; extern void wf_sub_1419FB5D0(void*, u8*, i32, u64);
void sub_1419FB5D0(V99* v) { for (u64 i = 0; i < v->count; ++i) { wf_sub_1419FB5D0(v->arr[i], &gt1_sub_1419FB5D0, -6, 0); } wf_sub_1419FB5D0(v->arr, &gt2_sub_1419FB5D0, -6, 0); }

} // namespace wow
