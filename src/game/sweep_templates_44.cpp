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

extern u8 gv62_sub_140254CE0; extern void fb62_sub_140254CE0(void*); extern void ff62_sub_140254CE0(void*, u64);
S62d* sub_140254CE0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_140254CE0; fb62_sub_140254CE0(self); if (flags & 1) ff62_sub_140254CE0(self, 0x28); return self; }
extern u8 gt94_sub_140372040; extern void ff94_sub_140372040(void*, u8*, i32, u64);
void sub_140372040(void* ctx, Node94* node) { while (node) { sub_140372040(ctx, node->left); Node94* r = node->right; ff94_sub_140372040(node, &gt94_sub_140372040, -6, 0); node = r; } }
extern u8 gv62_sub_1403D2B50; extern void fb62_sub_1403D2B50(void*); extern void ff62_sub_1403D2B50(void*, u64);
S62d* sub_1403D2B50(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1403D2B50; fb62_sub_1403D2B50(self); if (flags & 1) ff62_sub_1403D2B50(self, 0x20); return self; }
extern u8 gv62_sub_1403D2B90; extern void fb62_sub_1403D2B90(void*); extern void ff62_sub_1403D2B90(void*, u64);
S62d* sub_1403D2B90(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1403D2B90; fb62_sub_1403D2B90(self); if (flags & 1) ff62_sub_1403D2B90(self, 0x20); return self; }
extern u8 gv62_sub_1403D2CE0; extern void fb62_sub_1403D2CE0(void*); extern void ff62_sub_1403D2CE0(void*, u64);
S62d* sub_1403D2CE0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1403D2CE0; fb62_sub_1403D2CE0(self); if (flags & 1) ff62_sub_1403D2CE0(self, 0x10); return self; }
extern u8 gt94_sub_140444C40; extern void ff94_sub_140444C40(void*, u8*, i32, u64);
void sub_140444C40(void* ctx, Node94* node) { while (node) { sub_140444C40(ctx, node->left); Node94* r = node->right; ff94_sub_140444C40(node, &gt94_sub_140444C40, -6, 0); node = r; } }
extern u8 gt94_sub_140444CA0; extern void ff94_sub_140444CA0(void*, u8*, i32, u64);
void sub_140444CA0(void* ctx, Node94* node) { while (node) { sub_140444CA0(ctx, node->left); Node94* r = node->right; ff94_sub_140444CA0(node, &gt94_sub_140444CA0, -6, 0); node = r; } }
extern u8 gt94_sub_1405F2D00; extern void ff94_sub_1405F2D00(void*, u8*, i32, u64);
void sub_1405F2D00(void* ctx, Node94* node) { while (node) { sub_1405F2D00(ctx, node->left); Node94* r = node->right; ff94_sub_1405F2D00(node, &gt94_sub_1405F2D00, -6, 0); node = r; } }
extern u8 gv62_sub_1406C6010; extern void fb62_sub_1406C6010(void*); extern void ff62_sub_1406C6010(void*, u64);
S62d* sub_1406C6010(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1406C6010; fb62_sub_1406C6010(self); if (flags & 1) ff62_sub_1406C6010(self, 0x4b0); return self; }
extern u8 gv62_sub_1406C6050; extern void fb62_sub_1406C6050(void*); extern void ff62_sub_1406C6050(void*, u64);
S62d* sub_1406C6050(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1406C6050; fb62_sub_1406C6050(self); if (flags & 1) ff62_sub_1406C6050(self, 0x4b0); return self; }
extern u8 gt94_sub_1408A7580; extern void ff94_sub_1408A7580(void*, u8*, i32, u64);
void sub_1408A7580(void* ctx, Node94* node) { while (node) { sub_1408A7580(ctx, node->left); Node94* r = node->right; ff94_sub_1408A7580(node, &gt94_sub_1408A7580, -6, 0); node = r; } }
extern u8 gt94_sub_1409BA250; extern void ff94_sub_1409BA250(void*, u8*, i32, u64);
void sub_1409BA250(void* ctx, Node94* node) { while (node) { sub_1409BA250(ctx, node->left); Node94* r = node->right; ff94_sub_1409BA250(node, &gt94_sub_1409BA250, -6, 0); node = r; } }
extern u8 gt94_sub_1409BA2B0; extern void ff94_sub_1409BA2B0(void*, u8*, i32, u64);
void sub_1409BA2B0(void* ctx, Node94* node) { while (node) { sub_1409BA2B0(ctx, node->left); Node94* r = node->right; ff94_sub_1409BA2B0(node, &gt94_sub_1409BA2B0, -6, 0); node = r; } }
extern u8 gt94_sub_1409DC650; extern void ff94_sub_1409DC650(void*, u8*, i32, u64);
void sub_1409DC650(void* ctx, Node94* node) { while (node) { sub_1409DC650(ctx, node->left); Node94* r = node->right; ff94_sub_1409DC650(node, &gt94_sub_1409DC650, -6, 0); node = r; } }
extern u8 gt94_sub_1409DC6B0; extern void ff94_sub_1409DC6B0(void*, u8*, i32, u64);
void sub_1409DC6B0(void* ctx, Node94* node) { while (node) { sub_1409DC6B0(ctx, node->left); Node94* r = node->right; ff94_sub_1409DC6B0(node, &gt94_sub_1409DC6B0, -6, 0); node = r; } }
extern u8 gt94_sub_140A09F40; extern void ff94_sub_140A09F40(void*, u8*, i32, u64);
void sub_140A09F40(void* ctx, Node94* node) { while (node) { sub_140A09F40(ctx, node->left); Node94* r = node->right; ff94_sub_140A09F40(node, &gt94_sub_140A09F40, -6, 0); node = r; } }
extern u8 gt94_sub_140A0A870; extern void ff94_sub_140A0A870(void*, u8*, i32, u64);
void sub_140A0A870(void* ctx, Node94* node) { while (node) { sub_140A0A870(ctx, node->left); Node94* r = node->right; ff94_sub_140A0A870(node, &gt94_sub_140A0A870, -6, 0); node = r; } }
extern u8 gv28_sub_140A54C50;
S28f* sub_140A54C50(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A54C50; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A54C90;
S28f* sub_140A54C90(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A54C90; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A54E70;
S28f* sub_140A54E70(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A54E70; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A5A0A0;
S28f* sub_140A5A0A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A5A0A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv44d_sub_140A5A520; extern void fi44d_sub_140A5A520(void*);
S44d* sub_140A5A520(S44d* self) { self->f18 = 0; self->vtbl = &gv44d_sub_140A5A520; fi44d_sub_140A5A520(self->f24); return self; }
extern u8 gv28_sub_140A801A0;
S28f* sub_140A801A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A801A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A80200;
S28f* sub_140A80200(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A80200; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A803D0;
S28f* sub_140A803D0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A803D0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A80490;
S28f* sub_140A80490(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A80490; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A80630;
S28f* sub_140A80630(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A80630; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A80A40;
S28f* sub_140A80A40(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A80A40; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A81600;
S28f* sub_140A81600(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A81600; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A817A0;
S28f* sub_140A817A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A817A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A817E0;
S28f* sub_140A817E0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A817E0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A81AA0;
S28f* sub_140A81AA0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A81AA0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A81E10;
S28f* sub_140A81E10(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A81E10; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A81E50;
S28f* sub_140A81E50(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A81E50; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A81F80;
S28f* sub_140A81F80(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A81F80; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82320;
S28f* sub_140A82320(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82320; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82360;
S28f* sub_140A82360(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82360; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82530;
S28f* sub_140A82530(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82530; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A825B0;
S28f* sub_140A825B0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A825B0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82B90;
S28f* sub_140A82B90(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82B90; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82BD0;
S28f* sub_140A82BD0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82BD0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82C50;
S28f* sub_140A82C50(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82C50; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A82CE0;
S28f* sub_140A82CE0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A82CE0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A831A0;
S28f* sub_140A831A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A831A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A831E0;
S28f* sub_140A831E0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A831E0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A83C60;
S28f* sub_140A83C60(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A83C60; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A83CE0;
S28f* sub_140A83CE0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A83CE0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A83DC0;
S28f* sub_140A83DC0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A83DC0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A83E00;
S28f* sub_140A83E00(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A83E00; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A84510;
S28f* sub_140A84510(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A84510; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A84730;
S28f* sub_140A84730(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A84730; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A84770;
S28f* sub_140A84770(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A84770; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A85AB0;
S28f* sub_140A85AB0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A85AB0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A85C50;
S28f* sub_140A85C50(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A85C50; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A85CF0;
S28f* sub_140A85CF0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A85CF0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A86180;
S28f* sub_140A86180(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A86180; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A86340;
S28f* sub_140A86340(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A86340; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A86970;
S28f* sub_140A86970(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A86970; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99070;
S28f* sub_140A99070(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99070; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A990B0;
S28f* sub_140A990B0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A990B0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A990F0;
S28f* sub_140A990F0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A990F0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99340;
S28f* sub_140A99340(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99340; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A994A0;
S28f* sub_140A994A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A994A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A995A0;
S28f* sub_140A995A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A995A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99680;
S28f* sub_140A99680(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99680; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99990;
S28f* sub_140A99990(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99990; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99B70;
S28f* sub_140A99B70(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99B70; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99D40;
S28f* sub_140A99D40(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99D40; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A99E90;
S28f* sub_140A99E90(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A99E90; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9A000;
S28f* sub_140A9A000(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9A000; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9A040;
S28f* sub_140A9A040(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9A040; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9A120;
S28f* sub_140A9A120(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9A120; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9A840;
S28f* sub_140A9A840(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9A840; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9A940;
S28f* sub_140A9A940(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9A940; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9AAA0;
S28f* sub_140A9AAA0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9AAA0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9ADF0;
S28f* sub_140A9ADF0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9ADF0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9AF50;
S28f* sub_140A9AF50(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9AF50; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B050;
S28f* sub_140A9B050(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B050; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B0D0;
S28f* sub_140A9B0D0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B0D0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B370;
S28f* sub_140A9B370(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B370; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B4A0;
S28f* sub_140A9B4A0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B4A0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B570;
S28f* sub_140A9B570(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B570; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B730;
S28f* sub_140A9B730(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B730; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B770;
S28f* sub_140A9B770(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B770; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9B7D0;
S28f* sub_140A9B7D0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9B7D0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C270;
S28f* sub_140A9C270(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C270; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C4D0;
S28f* sub_140A9C4D0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C4D0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C6C0;
S28f* sub_140A9C6C0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C6C0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C740;
S28f* sub_140A9C740(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C740; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C780;
S28f* sub_140A9C780(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C780; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140A9C8F0;
S28f* sub_140A9C8F0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140A9C8F0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_140ACDCB0;
S28f* sub_140ACDCB0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_140ACDCB0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gt94_sub_1412A90C0; extern void ff94_sub_1412A90C0(void*, u8*, i32, u64);
void sub_1412A90C0(void* ctx, Node94* node) { while (node) { sub_1412A90C0(ctx, node->left); Node94* r = node->right; ff94_sub_1412A90C0(node, &gt94_sub_1412A90C0, -6, 0); node = r; } }
extern u8 gt94_sub_1412FA5C0; extern void ff94_sub_1412FA5C0(void*, u8*, i32, u64);
void sub_1412FA5C0(void* ctx, Node94* node) { while (node) { sub_1412FA5C0(ctx, node->left); Node94* r = node->right; ff94_sub_1412FA5C0(node, &gt94_sub_1412FA5C0, -6, 0); node = r; } }
extern u8 gv62_sub_141354370; extern void fb62_sub_141354370(void*); extern void ff62_sub_141354370(void*, u64);
S62d* sub_141354370(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141354370; fb62_sub_141354370(self); if (flags & 1) ff62_sub_141354370(self, 0x28); return self; }
extern u8 gt94_sub_141390310; extern void ff94_sub_141390310(void*, u8*, i32, u64);
void sub_141390310(void* ctx, Node94* node) { while (node) { sub_141390310(ctx, node->left); Node94* r = node->right; ff94_sub_141390310(node, &gt94_sub_141390310, -6, 0); node = r; } }
extern u8 gt94_sub_1413987C0; extern void ff94_sub_1413987C0(void*, u8*, i32, u64);
void sub_1413987C0(void* ctx, Node94* node) { while (node) { sub_1413987C0(ctx, node->left); Node94* r = node->right; ff94_sub_1413987C0(node, &gt94_sub_1413987C0, -6, 0); node = r; } }
extern u8 gt94_sub_1413BD0B0; extern void ff94_sub_1413BD0B0(void*, u8*, i32, u64);
void sub_1413BD0B0(void* ctx, Node94* node) { while (node) { sub_1413BD0B0(ctx, node->left); Node94* r = node->right; ff94_sub_1413BD0B0(node, &gt94_sub_1413BD0B0, -6, 0); node = r; } }
extern u8 gt94_sub_141438F50; extern void ff94_sub_141438F50(void*, u8*, i32, u64);
void sub_141438F50(void* ctx, Node94* node) { while (node) { sub_141438F50(ctx, node->left); Node94* r = node->right; ff94_sub_141438F50(node, &gt94_sub_141438F50, -6, 0); node = r; } }
extern u8 gv62_sub_14149D040; extern void fb62_sub_14149D040(void*); extern void ff62_sub_14149D040(void*, u64);
S62d* sub_14149D040(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14149D040; fb62_sub_14149D040(self); if (flags & 1) ff62_sub_14149D040(self, 0x60); return self; }
extern u8 gv62_sub_14149D250; extern void fb62_sub_14149D250(void*); extern void ff62_sub_14149D250(void*, u64);
S62d* sub_14149D250(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14149D250; fb62_sub_14149D250(self); if (flags & 1) ff62_sub_14149D250(self, 0x68); return self; }
extern u8 gv62_sub_14149DB30; extern void fb62_sub_14149DB30(void*); extern void ff62_sub_14149DB30(void*, u64);
S62d* sub_14149DB30(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14149DB30; fb62_sub_14149DB30(self); if (flags & 1) ff62_sub_14149DB30(self, 0xa8); return self; }
extern u8 gv62_sub_14149E7A0; extern void fb62_sub_14149E7A0(void*); extern void ff62_sub_14149E7A0(void*, u64);
S62d* sub_14149E7A0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14149E7A0; fb62_sub_14149E7A0(self); if (flags & 1) ff62_sub_14149E7A0(self, 0x98); return self; }
extern u8 gt94_sub_1414A8C90; extern void ff94_sub_1414A8C90(void*, u8*, i32, u64);
void sub_1414A8C90(void* ctx, Node94* node) { while (node) { sub_1414A8C90(ctx, node->left); Node94* r = node->right; ff94_sub_1414A8C90(node, &gt94_sub_1414A8C90, -6, 0); node = r; } }
extern u8 gv62_sub_1414AC770; extern void fb62_sub_1414AC770(void*); extern void ff62_sub_1414AC770(void*, u64);
S62d* sub_1414AC770(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AC770; fb62_sub_1414AC770(self); if (flags & 1) ff62_sub_1414AC770(self, 0x60); return self; }
extern u8 gv62_sub_1414AC910; extern void fb62_sub_1414AC910(void*); extern void ff62_sub_1414AC910(void*, u64);
S62d* sub_1414AC910(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AC910; fb62_sub_1414AC910(self); if (flags & 1) ff62_sub_1414AC910(self, 0x50); return self; }
extern u8 gv62_sub_1414AD070; extern void fb62_sub_1414AD070(void*); extern void ff62_sub_1414AD070(void*, u64);
S62d* sub_1414AD070(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AD070; fb62_sub_1414AD070(self); if (flags & 1) ff62_sub_1414AD070(self, 0x40); return self; }
extern u8 gv62_sub_1414AD220; extern void fb62_sub_1414AD220(void*); extern void ff62_sub_1414AD220(void*, u64);
S62d* sub_1414AD220(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AD220; fb62_sub_1414AD220(self); if (flags & 1) ff62_sub_1414AD220(self, 0x70); return self; }
extern u8 gv62_sub_1414AD490; extern void fb62_sub_1414AD490(void*); extern void ff62_sub_1414AD490(void*, u64);
S62d* sub_1414AD490(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AD490; fb62_sub_1414AD490(self); if (flags & 1) ff62_sub_1414AD490(self, 0x70); return self; }
extern u8 gv62_sub_1414AD650; extern void fb62_sub_1414AD650(void*); extern void ff62_sub_1414AD650(void*, u64);
S62d* sub_1414AD650(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AD650; fb62_sub_1414AD650(self); if (flags & 1) ff62_sub_1414AD650(self, 0x70); return self; }
extern u8 gv62_sub_1414AD830; extern void fb62_sub_1414AD830(void*); extern void ff62_sub_1414AD830(void*, u64);
S62d* sub_1414AD830(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414AD830; fb62_sub_1414AD830(self); if (flags & 1) ff62_sub_1414AD830(self, 0x70); return self; }
extern u8 gv62_sub_1414ADA40; extern void fb62_sub_1414ADA40(void*); extern void ff62_sub_1414ADA40(void*, u64);
S62d* sub_1414ADA40(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1414ADA40; fb62_sub_1414ADA40(self); if (flags & 1) ff62_sub_1414ADA40(self, 0x40); return self; }
extern u8 gt94_sub_1414F9260; extern void ff94_sub_1414F9260(void*, u8*, i32, u64);
void sub_1414F9260(void* ctx, Node94* node) { while (node) { sub_1414F9260(ctx, node->left); Node94* r = node->right; ff94_sub_1414F9260(node, &gt94_sub_1414F9260, -6, 0); node = r; } }
extern u8 gt94_sub_1415360B0; extern void ff94_sub_1415360B0(void*, u8*, i32, u64);
void sub_1415360B0(void* ctx, Node94* node) { while (node) { sub_1415360B0(ctx, node->left); Node94* r = node->right; ff94_sub_1415360B0(node, &gt94_sub_1415360B0, -6, 0); node = r; } }
extern u8 gt94_sub_14162FF60; extern void ff94_sub_14162FF60(void*, u8*, i32, u64);
void sub_14162FF60(void* ctx, Node94* node) { while (node) { sub_14162FF60(ctx, node->left); Node94* r = node->right; ff94_sub_14162FF60(node, &gt94_sub_14162FF60, -6, 0); node = r; } }
extern u8 gt94_sub_141664190; extern void ff94_sub_141664190(void*, u8*, i32, u64);
void sub_141664190(void* ctx, Node94* node) { while (node) { sub_141664190(ctx, node->left); Node94* r = node->right; ff94_sub_141664190(node, &gt94_sub_141664190, -6, 0); node = r; } }
extern u8 gt94_sub_1416DF080; extern void ff94_sub_1416DF080(void*, u8*, i32, u64);
void sub_1416DF080(void* ctx, Node94* node) { while (node) { sub_1416DF080(ctx, node->left); Node94* r = node->right; ff94_sub_1416DF080(node, &gt94_sub_1416DF080, -6, 0); node = r; } }
extern u8 gt94_sub_141728620; extern void ff94_sub_141728620(void*, u8*, i32, u64);
void sub_141728620(void* ctx, Node94* node) { while (node) { sub_141728620(ctx, node->left); Node94* r = node->right; ff94_sub_141728620(node, &gt94_sub_141728620, -6, 0); node = r; } }
extern u8 gt94_sub_14178F6C0; extern void ff94_sub_14178F6C0(void*, u8*, i32, u64);
void sub_14178F6C0(void* ctx, Node94* node) { while (node) { sub_14178F6C0(ctx, node->left); Node94* r = node->right; ff94_sub_14178F6C0(node, &gt94_sub_14178F6C0, -6, 0); node = r; } }
extern u8 gt94_sub_141799D50; extern void ff94_sub_141799D50(void*, u8*, i32, u64);
void sub_141799D50(void* ctx, Node94* node) { while (node) { sub_141799D50(ctx, node->left); Node94* r = node->right; ff94_sub_141799D50(node, &gt94_sub_141799D50, -6, 0); node = r; } }
extern u8 gt94_sub_1417C8AB0; extern void ff94_sub_1417C8AB0(void*, u8*, i32, u64);
void sub_1417C8AB0(void* ctx, Node94* node) { while (node) { sub_1417C8AB0(ctx, node->left); Node94* r = node->right; ff94_sub_1417C8AB0(node, &gt94_sub_1417C8AB0, -6, 0); node = r; } }
extern u8 gt94_sub_1417C8B10; extern void ff94_sub_1417C8B10(void*, u8*, i32, u64);
void sub_1417C8B10(void* ctx, Node94* node) { while (node) { sub_1417C8B10(ctx, node->left); Node94* r = node->right; ff94_sub_1417C8B10(node, &gt94_sub_1417C8B10, -6, 0); node = r; } }
extern u8 gt94_sub_1417E9710; extern void ff94_sub_1417E9710(void*, u8*, i32, u64);
void sub_1417E9710(void* ctx, Node94* node) { while (node) { sub_1417E9710(ctx, node->left); Node94* r = node->right; ff94_sub_1417E9710(node, &gt94_sub_1417E9710, -6, 0); node = r; } }
extern u8 gt94_sub_1417FC580; extern void ff94_sub_1417FC580(void*, u8*, i32, u64);
void sub_1417FC580(void* ctx, Node94* node) { while (node) { sub_1417FC580(ctx, node->left); Node94* r = node->right; ff94_sub_1417FC580(node, &gt94_sub_1417FC580, -6, 0); node = r; } }
extern u8 gt94_sub_1417FC5E0; extern void ff94_sub_1417FC5E0(void*, u8*, i32, u64);
void sub_1417FC5E0(void* ctx, Node94* node) { while (node) { sub_1417FC5E0(ctx, node->left); Node94* r = node->right; ff94_sub_1417FC5E0(node, &gt94_sub_1417FC5E0, -6, 0); node = r; } }
extern u8 gt94_sub_14186C600; extern void ff94_sub_14186C600(void*, u8*, i32, u64);
void sub_14186C600(void* ctx, Node94* node) { while (node) { sub_14186C600(ctx, node->left); Node94* r = node->right; ff94_sub_14186C600(node, &gt94_sub_14186C600, -6, 0); node = r; } }
extern u8 gt94_sub_1418739F0; extern void ff94_sub_1418739F0(void*, u8*, i32, u64);
void sub_1418739F0(void* ctx, Node94* node) { while (node) { sub_1418739F0(ctx, node->left); Node94* r = node->right; ff94_sub_1418739F0(node, &gt94_sub_1418739F0, -6, 0); node = r; } }
extern u8 gt94_sub_141873A50; extern void ff94_sub_141873A50(void*, u8*, i32, u64);
void sub_141873A50(void* ctx, Node94* node) { while (node) { sub_141873A50(ctx, node->left); Node94* r = node->right; ff94_sub_141873A50(node, &gt94_sub_141873A50, -6, 0); node = r; } }
extern u8 gt94_sub_141873AB0; extern void ff94_sub_141873AB0(void*, u8*, i32, u64);
void sub_141873AB0(void* ctx, Node94* node) { while (node) { sub_141873AB0(ctx, node->left); Node94* r = node->right; ff94_sub_141873AB0(node, &gt94_sub_141873AB0, -6, 0); node = r; } }
extern u8 gv62_sub_14194B330; extern void fb62_sub_14194B330(void*); extern void ff62_sub_14194B330(void*, u64);
S62d* sub_14194B330(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14194B330; fb62_sub_14194B330(self); if (flags & 1) ff62_sub_14194B330(self, 0x10); return self; }
extern u8 gv62_sub_14194B370; extern void fb62_sub_14194B370(void*); extern void ff62_sub_14194B370(void*, u64);
S62d* sub_14194B370(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14194B370; fb62_sub_14194B370(self); if (flags & 1) ff62_sub_14194B370(self, 0x10); return self; }
extern u8 gv62_sub_14194B3B0; extern void fb62_sub_14194B3B0(void*); extern void ff62_sub_14194B3B0(void*, u64);
S62d* sub_14194B3B0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14194B3B0; fb62_sub_14194B3B0(self); if (flags & 1) ff62_sub_14194B3B0(self, 0x10); return self; }
extern u8 gt94_sub_141A2B6C0; extern void ff94_sub_141A2B6C0(void*, u8*, i32, u64);
void sub_141A2B6C0(void* ctx, Node94* node) { while (node) { sub_141A2B6C0(ctx, node->left); Node94* r = node->right; ff94_sub_141A2B6C0(node, &gt94_sub_141A2B6C0, -6, 0); node = r; } }
extern u8 gv62_sub_141A3CCB0; extern void fb62_sub_141A3CCB0(void*); extern void ff62_sub_141A3CCB0(void*, u64);
S62d* sub_141A3CCB0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141A3CCB0; fb62_sub_141A3CCB0(self); if (flags & 1) ff62_sub_141A3CCB0(self, 0x10); return self; }
extern u8 gt94_sub_141AA7C20; extern void ff94_sub_141AA7C20(void*, u8*, i32, u64);
void sub_141AA7C20(void* ctx, Node94* node) { while (node) { sub_141AA7C20(ctx, node->left); Node94* r = node->right; ff94_sub_141AA7C20(node, &gt94_sub_141AA7C20, -6, 0); node = r; } }
extern u8 gv62_sub_141B06960; extern void fb62_sub_141B06960(void*); extern void ff62_sub_141B06960(void*, u64);
S62d* sub_141B06960(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141B06960; fb62_sub_141B06960(self); if (flags & 1) ff62_sub_141B06960(self, 0x58); return self; }
extern u8 gv62_sub_141B6A3D0; extern void fb62_sub_141B6A3D0(void*); extern void ff62_sub_141B6A3D0(void*, u64);
S62d* sub_141B6A3D0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141B6A3D0; fb62_sub_141B6A3D0(self); if (flags & 1) ff62_sub_141B6A3D0(self, 0x58); return self; }
extern u8 gv62_sub_141C08520; extern void fb62_sub_141C08520(void*); extern void ff62_sub_141C08520(void*, u64);
S62d* sub_141C08520(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141C08520; fb62_sub_141C08520(self); if (flags & 1) ff62_sub_141C08520(self, 0x28); return self; }
extern u8 gt94_sub_141F1FFE0; extern void ff94_sub_141F1FFE0(void*, u8*, i32, u64);
void sub_141F1FFE0(void* ctx, Node94* node) { while (node) { sub_141F1FFE0(ctx, node->left); Node94* r = node->right; ff94_sub_141F1FFE0(node, &gt94_sub_141F1FFE0, -6, 0); node = r; } }
extern u8 gv62_sub_141F7C070; extern void fb62_sub_141F7C070(void*); extern void ff62_sub_141F7C070(void*, u64);
S62d* sub_141F7C070(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C070; fb62_sub_141F7C070(self); if (flags & 1) ff62_sub_141F7C070(self, 0x48); return self; }
extern u8 gv62_sub_141F7C0B0; extern void fb62_sub_141F7C0B0(void*); extern void ff62_sub_141F7C0B0(void*, u64);
S62d* sub_141F7C0B0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C0B0; fb62_sub_141F7C0B0(self); if (flags & 1) ff62_sub_141F7C0B0(self, 0x48); return self; }
extern u8 gv62_sub_141F7C0F0; extern void fb62_sub_141F7C0F0(void*); extern void ff62_sub_141F7C0F0(void*, u64);
S62d* sub_141F7C0F0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C0F0; fb62_sub_141F7C0F0(self); if (flags & 1) ff62_sub_141F7C0F0(self, 0x48); return self; }
extern u8 gv62_sub_141F7C130; extern void fb62_sub_141F7C130(void*); extern void ff62_sub_141F7C130(void*, u64);
S62d* sub_141F7C130(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C130; fb62_sub_141F7C130(self); if (flags & 1) ff62_sub_141F7C130(self, 0x48); return self; }
extern u8 gv62_sub_141F7C170; extern void fb62_sub_141F7C170(void*); extern void ff62_sub_141F7C170(void*, u64);
S62d* sub_141F7C170(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C170; fb62_sub_141F7C170(self); if (flags & 1) ff62_sub_141F7C170(self, 0x48); return self; }
extern u8 gv62_sub_141F7C1B0; extern void fb62_sub_141F7C1B0(void*); extern void ff62_sub_141F7C1B0(void*, u64);
S62d* sub_141F7C1B0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C1B0; fb62_sub_141F7C1B0(self); if (flags & 1) ff62_sub_141F7C1B0(self, 0x48); return self; }
extern u8 gv62_sub_141F7C1F0; extern void fb62_sub_141F7C1F0(void*); extern void ff62_sub_141F7C1F0(void*, u64);
S62d* sub_141F7C1F0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C1F0; fb62_sub_141F7C1F0(self); if (flags & 1) ff62_sub_141F7C1F0(self, 0x48); return self; }
extern u8 gv62_sub_141F7C230; extern void fb62_sub_141F7C230(void*); extern void ff62_sub_141F7C230(void*, u64);
S62d* sub_141F7C230(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C230; fb62_sub_141F7C230(self); if (flags & 1) ff62_sub_141F7C230(self, 0x48); return self; }
extern u8 gv62_sub_141F7C2D0; extern void fb62_sub_141F7C2D0(void*); extern void ff62_sub_141F7C2D0(void*, u64);
S62d* sub_141F7C2D0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C2D0; fb62_sub_141F7C2D0(self); if (flags & 1) ff62_sub_141F7C2D0(self, 0x48); return self; }
extern u8 gv62_sub_141F7C310; extern void fb62_sub_141F7C310(void*); extern void ff62_sub_141F7C310(void*, u64);
S62d* sub_141F7C310(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C310; fb62_sub_141F7C310(self); if (flags & 1) ff62_sub_141F7C310(self, 0x48); return self; }
extern u8 gv62_sub_141F7C350; extern void fb62_sub_141F7C350(void*); extern void ff62_sub_141F7C350(void*, u64);
S62d* sub_141F7C350(S62d* self, u32 flags) { self->vtbl = &gv62_sub_141F7C350; fb62_sub_141F7C350(self); if (flags & 1) ff62_sub_141F7C350(self, 0x48); return self; }
extern u8 gv62_sub_142109CA0; extern void fb62_sub_142109CA0(void*); extern void ff62_sub_142109CA0(void*, u64);
S62d* sub_142109CA0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_142109CA0; fb62_sub_142109CA0(self); if (flags & 1) ff62_sub_142109CA0(self, 8); return self; }
extern u8 gv62_sub_142151100; extern void fb62_sub_142151100(void*); extern void ff62_sub_142151100(void*, u64);
S62d* sub_142151100(S62d* self, u32 flags) { self->vtbl = &gv62_sub_142151100; fb62_sub_142151100(self); if (flags & 1) ff62_sub_142151100(self, 0x48); return self; }
extern u8 gt94_sub_1421D9EF0; extern void ff94_sub_1421D9EF0(void*, u8*, i32, u64);
void sub_1421D9EF0(void* ctx, Node94* node) { while (node) { sub_1421D9EF0(ctx, node->left); Node94* r = node->right; ff94_sub_1421D9EF0(node, &gt94_sub_1421D9EF0, -6, 0); node = r; } }
extern u8 gt94_sub_1421D9F50; extern void ff94_sub_1421D9F50(void*, u8*, i32, u64);
void sub_1421D9F50(void* ctx, Node94* node) { while (node) { sub_1421D9F50(ctx, node->left); Node94* r = node->right; ff94_sub_1421D9F50(node, &gt94_sub_1421D9F50, -6, 0); node = r; } }
extern u8 gv62_sub_1421EE0C0; extern void fb62_sub_1421EE0C0(void*); extern void ff62_sub_1421EE0C0(void*, u64);
S62d* sub_1421EE0C0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1421EE0C0; fb62_sub_1421EE0C0(self); if (flags & 1) ff62_sub_1421EE0C0(self, 0x20); return self; }
extern u8 gt94_sub_14220AEB0; extern void ff94_sub_14220AEB0(void*, u8*, i32, u64);
void sub_14220AEB0(void* ctx, Node94* node) { while (node) { sub_14220AEB0(ctx, node->left); Node94* r = node->right; ff94_sub_14220AEB0(node, &gt94_sub_14220AEB0, -6, 0); node = r; } }
extern u8 gt94_sub_14220AF10; extern void ff94_sub_14220AF10(void*, u8*, i32, u64);
void sub_14220AF10(void* ctx, Node94* node) { while (node) { sub_14220AF10(ctx, node->left); Node94* r = node->right; ff94_sub_14220AF10(node, &gt94_sub_14220AF10, -6, 0); node = r; } }
extern u8 gt94_sub_14220AF70; extern void ff94_sub_14220AF70(void*, u8*, i32, u64);
void sub_14220AF70(void* ctx, Node94* node) { while (node) { sub_14220AF70(ctx, node->left); Node94* r = node->right; ff94_sub_14220AF70(node, &gt94_sub_14220AF70, -6, 0); node = r; } }
extern u8 gv62_sub_142212D50; extern void fb62_sub_142212D50(void*); extern void ff62_sub_142212D50(void*, u64);
S62d* sub_142212D50(S62d* self, u32 flags) { self->vtbl = &gv62_sub_142212D50; fb62_sub_142212D50(self); if (flags & 1) ff62_sub_142212D50(self, 0x50); return self; }
extern u8 gt94_sub_142226850; extern void ff94_sub_142226850(void*, u8*, i32, u64);
void sub_142226850(void* ctx, Node94* node) { while (node) { sub_142226850(ctx, node->left); Node94* r = node->right; ff94_sub_142226850(node, &gt94_sub_142226850, -6, 0); node = r; } }
extern u8 gv62_sub_142228D30; extern void fb62_sub_142228D30(void*); extern void ff62_sub_142228D30(void*, u64);
S62d* sub_142228D30(S62d* self, u32 flags) { self->vtbl = &gv62_sub_142228D30; fb62_sub_142228D30(self); if (flags & 1) ff62_sub_142228D30(self, 0x10); return self; }
extern u8 gt94_sub_142230E80; extern void ff94_sub_142230E80(void*, u8*, i32, u64);
void sub_142230E80(void* ctx, Node94* node) { while (node) { sub_142230E80(ctx, node->left); Node94* r = node->right; ff94_sub_142230E80(node, &gt94_sub_142230E80, -6, 0); node = r; } }
extern u8 gv62_sub_1422310A0; extern void fb62_sub_1422310A0(void*); extern void ff62_sub_1422310A0(void*, u64);
S62d* sub_1422310A0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_1422310A0; fb62_sub_1422310A0(self); if (flags & 1) ff62_sub_1422310A0(self, 0x20); return self; }
extern u8 gv62_sub_14225D1C0; extern void fb62_sub_14225D1C0(void*); extern void ff62_sub_14225D1C0(void*, u64);
S62d* sub_14225D1C0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14225D1C0; fb62_sub_14225D1C0(self); if (flags & 1) ff62_sub_14225D1C0(self, 0x20); return self; }
extern u8 gv62_sub_14225D280; extern void fb62_sub_14225D280(void*); extern void ff62_sub_14225D280(void*, u64);
S62d* sub_14225D280(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14225D280; fb62_sub_14225D280(self); if (flags & 1) ff62_sub_14225D280(self, 0x10); return self; }
extern u8 gv62_sub_14225D2C0; extern void fb62_sub_14225D2C0(void*); extern void ff62_sub_14225D2C0(void*, u64);
S62d* sub_14225D2C0(S62d* self, u32 flags) { self->vtbl = &gv62_sub_14225D2C0; fb62_sub_14225D2C0(self); if (flags & 1) ff62_sub_14225D2C0(self, 0x10); return self; }
extern u8 gv28_sub_1424C4DC0;
S28f* sub_1424C4DC0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_1424C4DC0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_1424C5050;
S28f* sub_1424C5050(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_1424C5050; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_1424C9C40;
S28f* sub_1424C9C40(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_1424C9C40; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_1424CDAB0;
S28f* sub_1424CDAB0(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_1424CDAB0; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gv28_sub_1424DB230;
S28f* sub_1424DB230(S28f* self, const f32* v) { self->f18 = 0; self->vtbl = &gv28_sub_1424DB230; _mm_storeu_ps(reinterpret_cast<f32*>(&self->f20), _mm_loadu_ps(v)); return self; }
extern u8 gt94_sub_142570E50; extern void ff94_sub_142570E50(void*, u8*, i32, u64);
void sub_142570E50(void* ctx, Node94* node) { while (node) { sub_142570E50(ctx, node->left); Node94* r = node->right; ff94_sub_142570E50(node, &gt94_sub_142570E50, -6, 0); node = r; } }
extern u8 gt94_sub_14257E5A0; extern void ff94_sub_14257E5A0(void*, u8*, i32, u64);
void sub_14257E5A0(void* ctx, Node94* node) { while (node) { sub_14257E5A0(ctx, node->left); Node94* r = node->right; ff94_sub_14257E5A0(node, &gt94_sub_14257E5A0, -6, 0); node = r; } }

} // namespace wow
