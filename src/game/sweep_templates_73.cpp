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
struct Node56 { Node56* next; };
struct V78v { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(u32, u32, u32, void*, void*); };
struct S306 { u8 a; u64 b, c, d; u32 e; u64 f; S306() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
struct Ret306 { u8 data[0x1c8]; };
struct Tbl306 { S306 items[8]; u8 tail[0x48]; };
static __forceinline void reg140_helper(u8* tbl, u64* raw, u64 id, u64(*fn)(u8*, u64*, u64*)) { fn(tbl, raw, &id); }
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

struct E79_sub_1402B99A0 { u8 d[257]; }; extern void f79m_sub_1402B99A0(void*, const void*, u64);
E79_sub_1402B99A0* sub_1402B99A0(const E79_sub_1402B99A0* first, const E79_sub_1402B99A0* last, E79_sub_1402B99A0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_1402B99A0); f79m_sub_1402B99A0(dst, first, bytes); return (E79_sub_1402B99A0*)((u8*)dst + bytes); }
struct E79_sub_140A53780 { u8 d[132]; }; extern void f79m_sub_140A53780(void*, const void*, u64);
E79_sub_140A53780* sub_140A53780(const E79_sub_140A53780* first, const E79_sub_140A53780* last, E79_sub_140A53780* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140A53780); f79m_sub_140A53780(dst, first, bytes); return (E79_sub_140A53780*)((u8*)dst + bytes); }
struct E79_sub_140AC4890 { u8 d[648]; }; extern void f79m_sub_140AC4890(void*, const void*, u64);
E79_sub_140AC4890* sub_140AC4890(const E79_sub_140AC4890* first, const E79_sub_140AC4890* last, E79_sub_140AC4890* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4890); f79m_sub_140AC4890(dst, first, bytes); return (E79_sub_140AC4890*)((u8*)dst + bytes); }
struct E79_sub_140AC48E0 { u8 d[2280]; }; extern void f79m_sub_140AC48E0(void*, const void*, u64);
E79_sub_140AC48E0* sub_140AC48E0(const E79_sub_140AC48E0* first, const E79_sub_140AC48E0* last, E79_sub_140AC48E0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC48E0); f79m_sub_140AC48E0(dst, first, bytes); return (E79_sub_140AC48E0*)((u8*)dst + bytes); }
struct E79_sub_140AC4980 { u8 d[1040]; }; extern void f79m_sub_140AC4980(void*, const void*, u64);
E79_sub_140AC4980* sub_140AC4980(const E79_sub_140AC4980* first, const E79_sub_140AC4980* last, E79_sub_140AC4980* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4980); f79m_sub_140AC4980(dst, first, bytes); return (E79_sub_140AC4980*)((u8*)dst + bytes); }
struct E79_sub_140AC4E00 { u8 d[264]; }; extern void f79m_sub_140AC4E00(void*, const void*, u64);
E79_sub_140AC4E00* sub_140AC4E00(const E79_sub_140AC4E00* first, const E79_sub_140AC4E00* last, E79_sub_140AC4E00* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4E00); f79m_sub_140AC4E00(dst, first, bytes); return (E79_sub_140AC4E00*)((u8*)dst + bytes); }
struct E79_sub_140AC4E50 { u8 d[4224]; }; extern void f79m_sub_140AC4E50(void*, const void*, u64);
E79_sub_140AC4E50* sub_140AC4E50(const E79_sub_140AC4E50* first, const E79_sub_140AC4E50* last, E79_sub_140AC4E50* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4E50); f79m_sub_140AC4E50(dst, first, bytes); return (E79_sub_140AC4E50*)((u8*)dst + bytes); }
struct E79_sub_140AC4EF0 { u8 d[832]; }; extern void f79m_sub_140AC4EF0(void*, const void*, u64);
E79_sub_140AC4EF0* sub_140AC4EF0(const E79_sub_140AC4EF0* first, const E79_sub_140AC4EF0* last, E79_sub_140AC4EF0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4EF0); f79m_sub_140AC4EF0(dst, first, bytes); return (E79_sub_140AC4EF0*)((u8*)dst + bytes); }
struct E79_sub_140AC4F40 { u8 d[2088]; }; extern void f79m_sub_140AC4F40(void*, const void*, u64);
E79_sub_140AC4F40* sub_140AC4F40(const E79_sub_140AC4F40* first, const E79_sub_140AC4F40* last, E79_sub_140AC4F40* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4F40); f79m_sub_140AC4F40(dst, first, bytes); return (E79_sub_140AC4F40*)((u8*)dst + bytes); }
struct E79_sub_140AC4F90 { u8 d[284]; }; extern void f79m_sub_140AC4F90(void*, const void*, u64);
E79_sub_140AC4F90* sub_140AC4F90(const E79_sub_140AC4F90* first, const E79_sub_140AC4F90* last, E79_sub_140AC4F90* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4F90); f79m_sub_140AC4F90(dst, first, bytes); return (E79_sub_140AC4F90*)((u8*)dst + bytes); }
struct E79_sub_140AC4FE0 { u8 d[1304]; }; extern void f79m_sub_140AC4FE0(void*, const void*, u64);
E79_sub_140AC4FE0* sub_140AC4FE0(const E79_sub_140AC4FE0* first, const E79_sub_140AC4FE0* last, E79_sub_140AC4FE0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC4FE0); f79m_sub_140AC4FE0(dst, first, bytes); return (E79_sub_140AC4FE0*)((u8*)dst + bytes); }
struct E79_sub_140AC5030 { u8 d[520]; }; extern void f79m_sub_140AC5030(void*, const void*, u64);
E79_sub_140AC5030* sub_140AC5030(const E79_sub_140AC5030* first, const E79_sub_140AC5030* last, E79_sub_140AC5030* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140AC5030); f79m_sub_140AC5030(dst, first, bytes); return (E79_sub_140AC5030*)((u8*)dst + bytes); }
struct E79_sub_140BDA690 { u8 d[3008]; }; extern void f79m_sub_140BDA690(void*, const void*, u64);
E79_sub_140BDA690* sub_140BDA690(const E79_sub_140BDA690* first, const E79_sub_140BDA690* last, E79_sub_140BDA690* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140BDA690); f79m_sub_140BDA690(dst, first, bytes); return (E79_sub_140BDA690*)((u8*)dst + bytes); }
struct E79_sub_140BDA6E0 { u8 d[3088]; }; extern void f79m_sub_140BDA6E0(void*, const void*, u64);
E79_sub_140BDA6E0* sub_140BDA6E0(const E79_sub_140BDA6E0* first, const E79_sub_140BDA6E0* last, E79_sub_140BDA6E0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140BDA6E0); f79m_sub_140BDA6E0(dst, first, bytes); return (E79_sub_140BDA6E0*)((u8*)dst + bytes); }
struct E79_sub_140C31070 { u8 d[304]; }; extern void f79m_sub_140C31070(void*, const void*, u64);
E79_sub_140C31070* sub_140C31070(const E79_sub_140C31070* first, const E79_sub_140C31070* last, E79_sub_140C31070* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140C31070); f79m_sub_140C31070(dst, first, bytes); return (E79_sub_140C31070*)((u8*)dst + bytes); }
struct E79_sub_140C310C0 { u8 d[1168]; }; extern void f79m_sub_140C310C0(void*, const void*, u64);
E79_sub_140C310C0* sub_140C310C0(const E79_sub_140C310C0* first, const E79_sub_140C310C0* last, E79_sub_140C310C0* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140C310C0); f79m_sub_140C310C0(dst, first, bytes); return (E79_sub_140C310C0*)((u8*)dst + bytes); }
struct E79_sub_140C31110 { u8 d[1200]; }; extern void f79m_sub_140C31110(void*, const void*, u64);
E79_sub_140C31110* sub_140C31110(const E79_sub_140C31110* first, const E79_sub_140C31110* last, E79_sub_140C31110* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140C31110); f79m_sub_140C31110(dst, first, bytes); return (E79_sub_140C31110*)((u8*)dst + bytes); }
struct E79_sub_140C31160 { u8 d[1128]; }; extern void f79m_sub_140C31160(void*, const void*, u64);
E79_sub_140C31160* sub_140C31160(const E79_sub_140C31160* first, const E79_sub_140C31160* last, E79_sub_140C31160* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140C31160); f79m_sub_140C31160(dst, first, bytes); return (E79_sub_140C31160*)((u8*)dst + bytes); }
struct E79_sub_140C7D820 { u8 d[616]; }; extern void f79m_sub_140C7D820(void*, const void*, u64);
E79_sub_140C7D820* sub_140C7D820(const E79_sub_140C7D820* first, const E79_sub_140C7D820* last, E79_sub_140C7D820* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_140C7D820); f79m_sub_140C7D820(dst, first, bytes); return (E79_sub_140C7D820*)((u8*)dst + bytes); }
struct E79_sub_14133B550 { u8 d[848]; }; extern void f79m_sub_14133B550(void*, const void*, u64);
E79_sub_14133B550* sub_14133B550(const E79_sub_14133B550* first, const E79_sub_14133B550* last, E79_sub_14133B550* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_14133B550); f79m_sub_14133B550(dst, first, bytes); return (E79_sub_14133B550*)((u8*)dst + bytes); }
struct E79_sub_1414E2E60 { u8 d[272]; }; extern void f79m_sub_1414E2E60(void*, const void*, u64);
E79_sub_1414E2E60* sub_1414E2E60(const E79_sub_1414E2E60* first, const E79_sub_1414E2E60* last, E79_sub_1414E2E60* dst) { u64 bytes = (u64)(last - first) * sizeof(E79_sub_1414E2E60); f79m_sub_1414E2E60(dst, first, bytes); return (E79_sub_1414E2E60*)((u8*)dst + bytes); }

} // namespace wow
