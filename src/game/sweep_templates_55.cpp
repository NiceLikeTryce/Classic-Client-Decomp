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
struct V11c { virtual void f0(); virtual void f1(); };
template<u32 Off> struct O11c { u8 pad[Off]; V11c* v; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern void f7z_sub_1402047E0(u32);
void sub_1402047E0() { f7z_sub_1402047E0(0); }
extern void f7z_sub_140227440(u32);
void sub_140227440() { f7z_sub_140227440(0); }
extern void f7z_sub_140298DA0(u32);
void sub_140298DA0() { f7z_sub_140298DA0(0); }
extern void f7d_sub_1402B9800(u32);
void sub_1402B9800(void*, u32 b) { f7d_sub_1402B9800(b); }

void sub_140389A60(O11c<0xb0>* p) { p->v->f1(); }
extern void f7d_sub_1405B37B0(u32);
void sub_1405B37B0(void*, u32 b) { f7d_sub_1405B37B0(b); }
extern void f7d_sub_1405D8A30(u32);
void sub_1405D8A30(void*, u32 b) { f7d_sub_1405D8A30(b); }
extern void f7z_sub_1408BB610(u32);
void sub_1408BB610() { f7z_sub_1408BB610(0); }
extern u8 gv_sub_140A806D0; extern void if20_sub_140A806D0(u64*); extern void ia_sub_140A806D0(u64*, void*);
O44* sub_140A806D0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_140A806D0; if20_sub_140A806D0(&self->f20); ia_sub_140A806D0(&self->f20, arg); return self; }
extern u8 gv_sub_140ACE510; extern void if20_sub_140ACE510(u64*); extern void ia_sub_140ACE510(u64*, void*);
O44* sub_140ACE510(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_140ACE510; if20_sub_140ACE510(&self->f20); ia_sub_140ACE510(&self->f20, arg); return self; }
extern u8 gv_sub_140AE0430; extern void if20_sub_140AE0430(u64*); extern void ia_sub_140AE0430(u64*, void*);
O44* sub_140AE0430(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_140AE0430; if20_sub_140AE0430(&self->f20); ia_sub_140AE0430(&self->f20, arg); return self; }
extern void f7z_sub_140DE41D0(u32);
void sub_140DE41D0() { f7z_sub_140DE41D0(0); }
extern void f7z_sub_140F3E440(u32);
void sub_140F3E440() { f7z_sub_140F3E440(0); }
extern void f7z_sub_140F451F0(u32);
void sub_140F451F0() { f7z_sub_140F451F0(0); }
extern void f7z_sub_140FA4D60(u32);
void sub_140FA4D60() { f7z_sub_140FA4D60(0); }
extern void f7d_sub_1410C10D0(u32);
void sub_1410C10D0(void*, u32 b) { f7d_sub_1410C10D0(b); }
extern void f7d_sub_1410C10E0(u32);
void sub_1410C10E0(void*, u32 b) { f7d_sub_1410C10E0(b); }
extern void f7z_sub_1411E46C0(u32);
void sub_1411E46C0() { f7z_sub_1411E46C0(0); }
extern void f7d_sub_1412CE4C0(u32);
void sub_1412CE4C0(void*, u32 b) { f7d_sub_1412CE4C0(b); }
extern void f9r8_sub_1413B5D70(void*, void*, u8*);
void sub_1413B5D70(void* a, void* b, u8* c) { f9r8_sub_1413B5D70(a, b, c + (8)); }
extern void f9r8_sub_1413B5DD0(void*, void*, u8*);
void sub_1413B5DD0(void* a, void* b, u8* c) { f9r8_sub_1413B5DD0(a, b, c + (0x28)); }
extern void f9r8_sub_14143D650(void*, void*, u8*);
void sub_14143D650(void* a, void* b, u8* c) { f9r8_sub_14143D650(a, b, c + (3)); }
extern void f9r8_sub_14143D7F0(void*, void*, u8*);
void sub_14143D7F0(void* a, void* b, u8* c) { f9r8_sub_14143D7F0(a, b, c + (0xc)); }
extern void f9r8_sub_14143D800(void*, void*, u8*);
void sub_14143D800(void* a, void* b, u8* c) { f9r8_sub_14143D800(a, b, c + (0x18)); }
extern void f9r8_sub_14143D810(void*, void*, u8*);
void sub_14143D810(void* a, void* b, u8* c) { f9r8_sub_14143D810(a, b, c + (0x1c)); }
extern void f9r8_sub_14143D820(void*, void*, u8*);
void sub_14143D820(void* a, void* b, u8* c) { f9r8_sub_14143D820(a, b, c + (2)); }
extern void f9r8_sub_14143D830(void*, void*, u8*);
void sub_14143D830(void* a, void* b, u8* c) { f9r8_sub_14143D830(a, b, c + (4)); }
extern void f9r8_sub_14143D840(void*, void*, u8*);
void sub_14143D840(void* a, void* b, u8* c) { f9r8_sub_14143D840(a, b, c + (8)); }
extern void f9r8_sub_1414733F0(void*, void*, u8*);
void sub_1414733F0(void* a, void* b, u8* c) { f9r8_sub_1414733F0(a, b, c + (0x20)); }
extern void f9r8_sub_141473440(void*, void*, u8*);
void sub_141473440(void* a, void* b, u8* c) { f9r8_sub_141473440(a, b, c + (0x34)); }
extern void f9r8_sub_141473450(void*, void*, u8*);
void sub_141473450(void* a, void* b, u8* c) { f9r8_sub_141473450(a, b, c + (0x30)); }
extern void f9r8_sub_141473480(void*, void*, u8*);
void sub_141473480(void* a, void* b, u8* c) { f9r8_sub_141473480(a, b, c + (4)); }
extern void f9r8_sub_141473490(void*, void*, u8*);
void sub_141473490(void* a, void* b, u8* c) { f9r8_sub_141473490(a, b, c + (0x40)); }
extern void f9r8_sub_1414734A0(void*, void*, u8*);
void sub_1414734A0(void* a, void* b, u8* c) { f9r8_sub_1414734A0(a, b, c + (0x3c)); }
extern void f9r8_sub_1414734B0(void*, void*, u8*);
void sub_1414734B0(void* a, void* b, u8* c) { f9r8_sub_1414734B0(a, b, c + (0xc)); }
extern void f9r8_sub_141473530(void*, void*, u8*);
void sub_141473530(void* a, void* b, u8* c) { f9r8_sub_141473530(a, b, c + (0x48)); }
extern void f9r8_sub_1414735D0(void*, void*, u8*);
void sub_1414735D0(void* a, void* b, u8* c) { f9r8_sub_1414735D0(a, b, c + (0x24)); }
extern void f9r8_sub_141473890(void*, void*, u8*);
void sub_141473890(void* a, void* b, u8* c) { f9r8_sub_141473890(a, b, c + (0x14)); }
extern void f9r8_sub_1414738A0(void*, void*, u8*);
void sub_1414738A0(void* a, void* b, u8* c) { f9r8_sub_1414738A0(a, b, c + (0x54)); }
extern void f9r8_sub_1414738B0(void*, void*, u8*);
void sub_1414738B0(void* a, void* b, u8* c) { f9r8_sub_1414738B0(a, b, c + (0x54)); }
extern void f9r8_sub_1414738C0(void*, void*, u8*);
void sub_1414738C0(void* a, void* b, u8* c) { f9r8_sub_1414738C0(a, b, c + (0x10)); }
extern void f9r8_sub_1414738D0(void*, void*, u8*);
void sub_1414738D0(void* a, void* b, u8* c) { f9r8_sub_1414738D0(a, b, c + (0x11)); }
extern void f9r8_sub_1414738E0(void*, void*, u8*);
void sub_1414738E0(void* a, void* b, u8* c) { f9r8_sub_1414738E0(a, b, c + (0x10)); }
extern void f9r8_sub_1414738F0(void*, void*, u8*);
void sub_1414738F0(void* a, void* b, u8* c) { f9r8_sub_1414738F0(a, b, c + (0x38)); }
extern void f9r8_sub_141473900(void*, void*, u8*);
void sub_141473900(void* a, void* b, u8* c) { f9r8_sub_141473900(a, b, c + (0x20)); }
extern void f7d_sub_14168F5C0(u32);
void sub_14168F5C0(void*, u32 b) { f7d_sub_14168F5C0(b); }
extern void f7d_sub_1418DFDF0(u32);
void sub_1418DFDF0(void*, u32 b) { f7d_sub_1418DFDF0(b); }
extern void f7d_sub_141C87D20(u32);
void sub_141C87D20(void*, u32 b) { f7d_sub_141C87D20(b); }
extern void f7d_sub_141F71060(u32);
void sub_141F71060(void*, u32 b) { f7d_sub_141F71060(b); }
extern void f7z_sub_141FE6B90(u32);
void sub_141FE6B90() { f7z_sub_141FE6B90(0); }
extern void f7z_sub_141FFF680(u32);
void sub_141FFF680() { f7z_sub_141FFF680(0); }
extern u8 gv_sub_1424C2310; extern void if20_sub_1424C2310(u64*); extern void ia_sub_1424C2310(u64*, void*);
O44* sub_1424C2310(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C2310; if20_sub_1424C2310(&self->f20); ia_sub_1424C2310(&self->f20, arg); return self; }
extern u8 gv_sub_1424C25F0; extern void if20_sub_1424C25F0(u64*); extern void ia_sub_1424C25F0(u64*, void*);
O44* sub_1424C25F0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C25F0; if20_sub_1424C25F0(&self->f20); ia_sub_1424C25F0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C2670; extern void if20_sub_1424C2670(u64*); extern void ia_sub_1424C2670(u64*, void*);
O44* sub_1424C2670(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C2670; if20_sub_1424C2670(&self->f20); ia_sub_1424C2670(&self->f20, arg); return self; }
extern u8 gv_sub_1424C26F0; extern void if20_sub_1424C26F0(u64*); extern void ia_sub_1424C26F0(u64*, void*);
O44* sub_1424C26F0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C26F0; if20_sub_1424C26F0(&self->f20); ia_sub_1424C26F0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C2880; extern void if20_sub_1424C2880(u64*); extern void ia_sub_1424C2880(u64*, void*);
O44* sub_1424C2880(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C2880; if20_sub_1424C2880(&self->f20); ia_sub_1424C2880(&self->f20, arg); return self; }
extern u8 gv_sub_1424C3170; extern void if20_sub_1424C3170(u64*); extern void ia_sub_1424C3170(u64*, void*);
O44* sub_1424C3170(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C3170; if20_sub_1424C3170(&self->f20); ia_sub_1424C3170(&self->f20, arg); return self; }
extern u8 gv_sub_1424C34A0; extern void if20_sub_1424C34A0(u64*); extern void ia_sub_1424C34A0(u64*, void*);
O44* sub_1424C34A0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C34A0; if20_sub_1424C34A0(&self->f20); ia_sub_1424C34A0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C41F0; extern void if20_sub_1424C41F0(u64*); extern void ia_sub_1424C41F0(u64*, void*);
O44* sub_1424C41F0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C41F0; if20_sub_1424C41F0(&self->f20); ia_sub_1424C41F0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4360; extern void if20_sub_1424C4360(u64*); extern void ia_sub_1424C4360(u64*, void*);
O44* sub_1424C4360(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4360; if20_sub_1424C4360(&self->f20); ia_sub_1424C4360(&self->f20, arg); return self; }
extern u8 gv_sub_1424C43E0; extern void if20_sub_1424C43E0(u64*); extern void ia_sub_1424C43E0(u64*, void*);
O44* sub_1424C43E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C43E0; if20_sub_1424C43E0(&self->f20); ia_sub_1424C43E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4460; extern void if20_sub_1424C4460(u64*); extern void ia_sub_1424C4460(u64*, void*);
O44* sub_1424C4460(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4460; if20_sub_1424C4460(&self->f20); ia_sub_1424C4460(&self->f20, arg); return self; }
extern u8 gv_sub_1424C44E0; extern void if20_sub_1424C44E0(u64*); extern void ia_sub_1424C44E0(u64*, void*);
O44* sub_1424C44E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C44E0; if20_sub_1424C44E0(&self->f20); ia_sub_1424C44E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4560; extern void if20_sub_1424C4560(u64*); extern void ia_sub_1424C4560(u64*, void*);
O44* sub_1424C4560(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4560; if20_sub_1424C4560(&self->f20); ia_sub_1424C4560(&self->f20, arg); return self; }
extern u8 gv_sub_1424C45E0; extern void if20_sub_1424C45E0(u64*); extern void ia_sub_1424C45E0(u64*, void*);
O44* sub_1424C45E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C45E0; if20_sub_1424C45E0(&self->f20); ia_sub_1424C45E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4660; extern void if20_sub_1424C4660(u64*); extern void ia_sub_1424C4660(u64*, void*);
O44* sub_1424C4660(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4660; if20_sub_1424C4660(&self->f20); ia_sub_1424C4660(&self->f20, arg); return self; }
extern u8 gv_sub_1424C46E0; extern void if20_sub_1424C46E0(u64*); extern void ia_sub_1424C46E0(u64*, void*);
O44* sub_1424C46E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C46E0; if20_sub_1424C46E0(&self->f20); ia_sub_1424C46E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4760; extern void if20_sub_1424C4760(u64*); extern void ia_sub_1424C4760(u64*, void*);
O44* sub_1424C4760(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4760; if20_sub_1424C4760(&self->f20); ia_sub_1424C4760(&self->f20, arg); return self; }
extern u8 gv_sub_1424C47E0; extern void if20_sub_1424C47E0(u64*); extern void ia_sub_1424C47E0(u64*, void*);
O44* sub_1424C47E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C47E0; if20_sub_1424C47E0(&self->f20); ia_sub_1424C47E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4860; extern void if20_sub_1424C4860(u64*); extern void ia_sub_1424C4860(u64*, void*);
O44* sub_1424C4860(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4860; if20_sub_1424C4860(&self->f20); ia_sub_1424C4860(&self->f20, arg); return self; }
extern u8 gv_sub_1424C48E0; extern void if20_sub_1424C48E0(u64*); extern void ia_sub_1424C48E0(u64*, void*);
O44* sub_1424C48E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C48E0; if20_sub_1424C48E0(&self->f20); ia_sub_1424C48E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4960; extern void if20_sub_1424C4960(u64*); extern void ia_sub_1424C4960(u64*, void*);
O44* sub_1424C4960(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4960; if20_sub_1424C4960(&self->f20); ia_sub_1424C4960(&self->f20, arg); return self; }
extern u8 gv_sub_1424C49E0; extern void if20_sub_1424C49E0(u64*); extern void ia_sub_1424C49E0(u64*, void*);
O44* sub_1424C49E0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C49E0; if20_sub_1424C49E0(&self->f20); ia_sub_1424C49E0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4A60; extern void if20_sub_1424C4A60(u64*); extern void ia_sub_1424C4A60(u64*, void*);
O44* sub_1424C4A60(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4A60; if20_sub_1424C4A60(&self->f20); ia_sub_1424C4A60(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4AE0; extern void if20_sub_1424C4AE0(u64*); extern void ia_sub_1424C4AE0(u64*, void*);
O44* sub_1424C4AE0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4AE0; if20_sub_1424C4AE0(&self->f20); ia_sub_1424C4AE0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4B60; extern void if20_sub_1424C4B60(u64*); extern void ia_sub_1424C4B60(u64*, void*);
O44* sub_1424C4B60(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4B60; if20_sub_1424C4B60(&self->f20); ia_sub_1424C4B60(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4BE0; extern void if20_sub_1424C4BE0(u64*); extern void ia_sub_1424C4BE0(u64*, void*);
O44* sub_1424C4BE0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4BE0; if20_sub_1424C4BE0(&self->f20); ia_sub_1424C4BE0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4C60; extern void if20_sub_1424C4C60(u64*); extern void ia_sub_1424C4C60(u64*, void*);
O44* sub_1424C4C60(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4C60; if20_sub_1424C4C60(&self->f20); ia_sub_1424C4C60(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4EC0; extern void if20_sub_1424C4EC0(u64*); extern void ia_sub_1424C4EC0(u64*, void*);
O44* sub_1424C4EC0(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4EC0; if20_sub_1424C4EC0(&self->f20); ia_sub_1424C4EC0(&self->f20, arg); return self; }
extern u8 gv_sub_1424C4F40; extern void if20_sub_1424C4F40(u64*); extern void ia_sub_1424C4F40(u64*, void*);
O44* sub_1424C4F40(O44* self, void* arg) { self->f18 = 0; self->vtbl = &gv_sub_1424C4F40; if20_sub_1424C4F40(&self->f20); ia_sub_1424C4F40(&self->f20, arg); return self; }

} // namespace wow
