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
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void fr126_sub_140293140(HT126*, u64);
bool sub_140293140(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_140293140(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1404C6620(HT126*, u64);
bool sub_1404C6620(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1404C6620(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1404C66A0(HT126*, u64);
bool sub_1404C66A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1404C66A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1405F2C00(HT126*, u64);
bool sub_1405F2C00(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1405F2C00(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1405F2C80(HT126*, u64);
bool sub_1405F2C80(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1405F2C80(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_140709BF0(HT126*, u64);
bool sub_140709BF0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_140709BF0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1408C6CD0(HT126*, u64);
bool sub_1408C6CD0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1408C6CD0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_140A06890(HT126*, u64);
bool sub_140A06890(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_140A06890(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_140A06910(HT126*, u64);
bool sub_140A06910(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_140A06910(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_14138ACC0(HT126*, u64);
bool sub_14138ACC0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_14138ACC0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_14138AD40(HT126*, u64);
bool sub_14138AD40(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_14138AD40(ht, ht->cap * 2); return true; } return false; }
extern u8 gn_sub_1413B57E0; extern void gf_sub_1413B57E0(); struct S_sub_1413B57E0; extern void in_sub_1413B57E0(S_sub_1413B57E0*, u8*, void(*)()); struct S_sub_1413B57E0 { u64 a[4]; S_sub_1413B57E0() { in_sub_1413B57E0(this, &gn_sub_1413B57E0, gf_sub_1413B57E0); } };
S_sub_1413B57E0* sub_1413B57E0() { static S_sub_1413B57E0 so; return &so; }
extern u8 gn_sub_1413B5860; extern void gf_sub_1413B5860(); struct S_sub_1413B5860; extern void in_sub_1413B5860(S_sub_1413B5860*, u8*, void(*)()); struct S_sub_1413B5860 { u64 a[4]; S_sub_1413B5860() { in_sub_1413B5860(this, &gn_sub_1413B5860, gf_sub_1413B5860); } };
S_sub_1413B5860* sub_1413B5860() { static S_sub_1413B5860 so; return &so; }
extern u8 gn_sub_1413B58E0; extern void gf_sub_1413B58E0(); struct S_sub_1413B58E0; extern void in_sub_1413B58E0(S_sub_1413B58E0*, u8*, void(*)()); struct S_sub_1413B58E0 { u64 a[4]; S_sub_1413B58E0() { in_sub_1413B58E0(this, &gn_sub_1413B58E0, gf_sub_1413B58E0); } };
S_sub_1413B58E0* sub_1413B58E0() { static S_sub_1413B58E0 so; return &so; }
extern u8 gn_sub_14143CC40; extern void gf_sub_14143CC40(); struct S_sub_14143CC40; extern void in_sub_14143CC40(S_sub_14143CC40*, u8*, void(*)()); struct S_sub_14143CC40 { u64 a[4]; S_sub_14143CC40() { in_sub_14143CC40(this, &gn_sub_14143CC40, gf_sub_14143CC40); } };
S_sub_14143CC40* sub_14143CC40() { static S_sub_14143CC40 so; return &so; }
extern u8 gn_sub_14143CCC0; extern void gf_sub_14143CCC0(); struct S_sub_14143CCC0; extern void in_sub_14143CCC0(S_sub_14143CCC0*, u8*, void(*)()); struct S_sub_14143CCC0 { u64 a[4]; S_sub_14143CCC0() { in_sub_14143CCC0(this, &gn_sub_14143CCC0, gf_sub_14143CCC0); } };
S_sub_14143CCC0* sub_14143CCC0() { static S_sub_14143CCC0 so; return &so; }
extern u8 gn_sub_14143CD40; extern void gf_sub_14143CD40(); struct S_sub_14143CD40; extern void in_sub_14143CD40(S_sub_14143CD40*, u8*, void(*)()); struct S_sub_14143CD40 { u64 a[4]; S_sub_14143CD40() { in_sub_14143CD40(this, &gn_sub_14143CD40, gf_sub_14143CD40); } };
S_sub_14143CD40* sub_14143CD40() { static S_sub_14143CD40 so; return &so; }
extern u8 gn_sub_14143CDC0; extern void gf_sub_14143CDC0(); struct S_sub_14143CDC0; extern void in_sub_14143CDC0(S_sub_14143CDC0*, u8*, void(*)()); struct S_sub_14143CDC0 { u64 a[4]; S_sub_14143CDC0() { in_sub_14143CDC0(this, &gn_sub_14143CDC0, gf_sub_14143CDC0); } };
S_sub_14143CDC0* sub_14143CDC0() { static S_sub_14143CDC0 so; return &so; }
extern u8 gn_sub_141471E60; extern void gf_sub_141471E60(); struct S_sub_141471E60; extern void in_sub_141471E60(S_sub_141471E60*, u8*, void(*)()); struct S_sub_141471E60 { u64 a[4]; S_sub_141471E60() { in_sub_141471E60(this, &gn_sub_141471E60, gf_sub_141471E60); } };
S_sub_141471E60* sub_141471E60() { static S_sub_141471E60 so; return &so; }
extern u8 gn_sub_141471FE0; extern void gf_sub_141471FE0(); struct S_sub_141471FE0; extern void in_sub_141471FE0(S_sub_141471FE0*, u8*, void(*)()); struct S_sub_141471FE0 { u64 a[4]; S_sub_141471FE0() { in_sub_141471FE0(this, &gn_sub_141471FE0, gf_sub_141471FE0); } };
S_sub_141471FE0* sub_141471FE0() { static S_sub_141471FE0 so; return &so; }
extern u8 gn_sub_141472060; extern void gf_sub_141472060(); struct S_sub_141472060; extern void in_sub_141472060(S_sub_141472060*, u8*, void(*)()); struct S_sub_141472060 { u64 a[4]; S_sub_141472060() { in_sub_141472060(this, &gn_sub_141472060, gf_sub_141472060); } };
S_sub_141472060* sub_141472060() { static S_sub_141472060 so; return &so; }
extern u8 gn_sub_1414720E0; extern void gf_sub_1414720E0(); struct S_sub_1414720E0; extern void in_sub_1414720E0(S_sub_1414720E0*, u8*, void(*)()); struct S_sub_1414720E0 { u64 a[4]; S_sub_1414720E0() { in_sub_1414720E0(this, &gn_sub_1414720E0, gf_sub_1414720E0); } };
S_sub_1414720E0* sub_1414720E0() { static S_sub_1414720E0 so; return &so; }
extern u8 gn_sub_141472160; extern void gf_sub_141472160(); struct S_sub_141472160; extern void in_sub_141472160(S_sub_141472160*, u8*, void(*)()); struct S_sub_141472160 { u64 a[4]; S_sub_141472160() { in_sub_141472160(this, &gn_sub_141472160, gf_sub_141472160); } };
S_sub_141472160* sub_141472160() { static S_sub_141472160 so; return &so; }
extern u8 gn_sub_1414721E0; extern void gf_sub_1414721E0(); struct S_sub_1414721E0; extern void in_sub_1414721E0(S_sub_1414721E0*, u8*, void(*)()); struct S_sub_1414721E0 { u64 a[4]; S_sub_1414721E0() { in_sub_1414721E0(this, &gn_sub_1414721E0, gf_sub_1414721E0); } };
S_sub_1414721E0* sub_1414721E0() { static S_sub_1414721E0 so; return &so; }
extern u8 gn_sub_141472260; extern void gf_sub_141472260(); struct S_sub_141472260; extern void in_sub_141472260(S_sub_141472260*, u8*, void(*)()); struct S_sub_141472260 { u64 a[4]; S_sub_141472260() { in_sub_141472260(this, &gn_sub_141472260, gf_sub_141472260); } };
S_sub_141472260* sub_141472260() { static S_sub_141472260 so; return &so; }
extern u8 gn_sub_1414722E0; extern void gf_sub_1414722E0(); struct S_sub_1414722E0; extern void in_sub_1414722E0(S_sub_1414722E0*, u8*, void(*)()); struct S_sub_1414722E0 { u64 a[4]; S_sub_1414722E0() { in_sub_1414722E0(this, &gn_sub_1414722E0, gf_sub_1414722E0); } };
S_sub_1414722E0* sub_1414722E0() { static S_sub_1414722E0 so; return &so; }
extern u8 gn_sub_141472360; extern void gf_sub_141472360(); struct S_sub_141472360; extern void in_sub_141472360(S_sub_141472360*, u8*, void(*)()); struct S_sub_141472360 { u64 a[4]; S_sub_141472360() { in_sub_141472360(this, &gn_sub_141472360, gf_sub_141472360); } };
S_sub_141472360* sub_141472360() { static S_sub_141472360 so; return &so; }
extern u8 gn_sub_141472560; extern void gf_sub_141472560(); struct S_sub_141472560; extern void in_sub_141472560(S_sub_141472560*, u8*, void(*)()); struct S_sub_141472560 { u64 a[4]; S_sub_141472560() { in_sub_141472560(this, &gn_sub_141472560, gf_sub_141472560); } };
S_sub_141472560* sub_141472560() { static S_sub_141472560 so; return &so; }
extern u8 gn_sub_1414725E0; extern void gf_sub_1414725E0(); struct S_sub_1414725E0; extern void in_sub_1414725E0(S_sub_1414725E0*, u8*, void(*)()); struct S_sub_1414725E0 { u64 a[4]; S_sub_1414725E0() { in_sub_1414725E0(this, &gn_sub_1414725E0, gf_sub_1414725E0); } };
S_sub_1414725E0* sub_1414725E0() { static S_sub_1414725E0 so; return &so; }
extern u8 gn_sub_141472660; extern void gf_sub_141472660(); struct S_sub_141472660; extern void in_sub_141472660(S_sub_141472660*, u8*, void(*)()); struct S_sub_141472660 { u64 a[4]; S_sub_141472660() { in_sub_141472660(this, &gn_sub_141472660, gf_sub_141472660); } };
S_sub_141472660* sub_141472660() { static S_sub_141472660 so; return &so; }
extern u8 gn_sub_1414726E0; extern void gf_sub_1414726E0(); struct S_sub_1414726E0; extern void in_sub_1414726E0(S_sub_1414726E0*, u8*, void(*)()); struct S_sub_1414726E0 { u64 a[4]; S_sub_1414726E0() { in_sub_1414726E0(this, &gn_sub_1414726E0, gf_sub_1414726E0); } };
S_sub_1414726E0* sub_1414726E0() { static S_sub_1414726E0 so; return &so; }
extern u8 gn_sub_1414727E0; extern void gf_sub_1414727E0(); struct S_sub_1414727E0; extern void in_sub_1414727E0(S_sub_1414727E0*, u8*, void(*)()); struct S_sub_1414727E0 { u64 a[4]; S_sub_1414727E0() { in_sub_1414727E0(this, &gn_sub_1414727E0, gf_sub_1414727E0); } };
S_sub_1414727E0* sub_1414727E0() { static S_sub_1414727E0 so; return &so; }
extern u8 gn_sub_141472960; extern void gf_sub_141472960(); struct S_sub_141472960; extern void in_sub_141472960(S_sub_141472960*, u8*, void(*)()); struct S_sub_141472960 { u64 a[4]; S_sub_141472960() { in_sub_141472960(this, &gn_sub_141472960, gf_sub_141472960); } };
S_sub_141472960* sub_141472960() { static S_sub_141472960 so; return &so; }
extern u8 gn_sub_1414729E0; extern void gf_sub_1414729E0(); struct S_sub_1414729E0; extern void in_sub_1414729E0(S_sub_1414729E0*, u8*, void(*)()); struct S_sub_1414729E0 { u64 a[4]; S_sub_1414729E0() { in_sub_1414729E0(this, &gn_sub_1414729E0, gf_sub_1414729E0); } };
S_sub_1414729E0* sub_1414729E0() { static S_sub_1414729E0 so; return &so; }
extern u8 gn_sub_141472A60; extern void gf_sub_141472A60(); struct S_sub_141472A60; extern void in_sub_141472A60(S_sub_141472A60*, u8*, void(*)()); struct S_sub_141472A60 { u64 a[4]; S_sub_141472A60() { in_sub_141472A60(this, &gn_sub_141472A60, gf_sub_141472A60); } };
S_sub_141472A60* sub_141472A60() { static S_sub_141472A60 so; return &so; }
extern u8 gn_sub_141472AE0; extern void gf_sub_141472AE0(); struct S_sub_141472AE0; extern void in_sub_141472AE0(S_sub_141472AE0*, u8*, void(*)()); struct S_sub_141472AE0 { u64 a[4]; S_sub_141472AE0() { in_sub_141472AE0(this, &gn_sub_141472AE0, gf_sub_141472AE0); } };
S_sub_141472AE0* sub_141472AE0() { static S_sub_141472AE0 so; return &so; }
extern u8 gn_sub_141472B60; extern void gf_sub_141472B60(); struct S_sub_141472B60; extern void in_sub_141472B60(S_sub_141472B60*, u8*, void(*)()); struct S_sub_141472B60 { u64 a[4]; S_sub_141472B60() { in_sub_141472B60(this, &gn_sub_141472B60, gf_sub_141472B60); } };
S_sub_141472B60* sub_141472B60() { static S_sub_141472B60 so; return &so; }
extern u8 gn_sub_14147C170; extern void gf_sub_14147C170(); struct S_sub_14147C170; extern void in_sub_14147C170(S_sub_14147C170*, u8*, void(*)()); struct S_sub_14147C170 { u64 a[4]; S_sub_14147C170() { in_sub_14147C170(this, &gn_sub_14147C170, gf_sub_14147C170); } };
S_sub_14147C170* sub_14147C170() { static S_sub_14147C170 so; return &so; }
extern void fr126_sub_1414FDEB0(HT126*, u64);
bool sub_1414FDEB0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1414FDEB0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141539730(HT126*, u64);
bool sub_141539730(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141539730(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141664110(HT126*, u64);
bool sub_141664110(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141664110(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_14168C5C0(HT126*, u64);
bool sub_14168C5C0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_14168C5C0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141761700(HT126*, u64);
bool sub_141761700(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141761700(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1417E95A0(HT126*, u64);
bool sub_1417E95A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1417E95A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141834C60(HT126*, u64);
bool sub_141834C60(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141834C60(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141881E50(HT126*, u64);
bool sub_141881E50(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141881E50(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141931990(HT126*, u64);
bool sub_141931990(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141931990(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141931A10(HT126*, u64);
bool sub_141931A10(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141931A10(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141942590(HT126*, u64);
bool sub_141942590(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141942590(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141942610(HT126*, u64);
bool sub_141942610(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141942610(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141942690(HT126*, u64);
bool sub_141942690(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141942690(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_1419452D0(HT126*, u64);
bool sub_1419452D0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_1419452D0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141945350(HT126*, u64);
bool sub_141945350(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141945350(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141946F90(HT126*, u64);
bool sub_141946F90(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141946F90(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141A3EAD0(HT126*, u64);
bool sub_141A3EAD0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141A3EAD0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141A5C0F0(HT126*, u64);
bool sub_141A5C0F0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141A5C0F0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BBD3A0(HT126*, u64);
bool sub_141BBD3A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BBD3A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BBD420(HT126*, u64);
bool sub_141BBD420(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BBD420(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BBD4A0(HT126*, u64);
bool sub_141BBD4A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BBD4A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BBD520(HT126*, u64);
bool sub_141BBD520(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BBD520(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BBD5A0(HT126*, u64);
bool sub_141BBD5A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BBD5A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BE6140(HT126*, u64);
bool sub_141BE6140(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BE6140(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BEF020(HT126*, u64);
bool sub_141BEF020(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BEF020(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141BEF0A0(HT126*, u64);
bool sub_141BEF0A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141BEF0A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C0F0F0(HT126*, u64);
bool sub_141C0F0F0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C0F0F0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C16DB0(HT126*, u64);
bool sub_141C16DB0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C16DB0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C24E20(HT126*, u64);
bool sub_141C24E20(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C24E20(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C24EA0(HT126*, u64);
bool sub_141C24EA0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C24EA0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C24F20(HT126*, u64);
bool sub_141C24F20(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C24F20(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C24FA0(HT126*, u64);
bool sub_141C24FA0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C24FA0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25020(HT126*, u64);
bool sub_141C25020(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25020(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C250A0(HT126*, u64);
bool sub_141C250A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C250A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25120(HT126*, u64);
bool sub_141C25120(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25120(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C251A0(HT126*, u64);
bool sub_141C251A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C251A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25220(HT126*, u64);
bool sub_141C25220(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25220(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C252A0(HT126*, u64);
bool sub_141C252A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C252A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25320(HT126*, u64);
bool sub_141C25320(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25320(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C253A0(HT126*, u64);
bool sub_141C253A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C253A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25420(HT126*, u64);
bool sub_141C25420(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25420(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C254A0(HT126*, u64);
bool sub_141C254A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C254A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25520(HT126*, u64);
bool sub_141C25520(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25520(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C255A0(HT126*, u64);
bool sub_141C255A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C255A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25620(HT126*, u64);
bool sub_141C25620(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25620(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C256A0(HT126*, u64);
bool sub_141C256A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C256A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C25720(HT126*, u64);
bool sub_141C25720(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C25720(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141C257A0(HT126*, u64);
bool sub_141C257A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141C257A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141E9D8F0(HT126*, u64);
bool sub_141E9D8F0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141E9D8F0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_141F5BC90(HT126*, u64);
bool sub_141F5BC90(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_141F5BC90(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_14250B2A0(HT126*, u64);
bool sub_14250B2A0(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_14250B2A0(ht, ht->cap * 2); return true; } return false; }
extern void fr126_sub_14250B320(HT126*, u64);
bool sub_14250B320(HT126* ht) { if (static_cast<f32>(ht->count) / static_cast<f32>(ht->cap) > ht->max_load) { fr126_sub_14250B320(ht, ht->cap * 2); return true; } return false; }

} // namespace wow
