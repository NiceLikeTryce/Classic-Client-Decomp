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

extern u8 go32_sub_1401D0CC0, gd32_sub_1401D0CC0; extern void fc32_sub_1401D0CC0(void*); extern i32 fa32_sub_1401D0CC0(void*);
i32 sub_1401D0CC0() { fc32_sub_1401D0CC0(&go32_sub_1401D0CC0); return fa32_sub_1401D0CC0(&gd32_sub_1401D0CC0); }
extern u8 go32_sub_1401DCDE0, gd32_sub_1401DCDE0; extern void fc32_sub_1401DCDE0(void*); extern i32 fa32_sub_1401DCDE0(void*);
i32 sub_1401DCDE0() { fc32_sub_1401DCDE0(&go32_sub_1401DCDE0); return fa32_sub_1401DCDE0(&gd32_sub_1401DCDE0); }
using F44_sub_14104AC40 = void(*)(u64, void*); extern u8* fg44_sub_14104AC40();
void sub_14104AC40() { auto f = *reinterpret_cast<F44_sub_14104AC40*>(fg44_sub_14104AC40() + 0xcb8); if (f) { u64 out; f(0x79fc34abf370e184ULL, &out); } }
using F44_sub_14104ACD0 = void(*)(u64, void*); extern u8* fg44_sub_14104ACD0();
void sub_14104ACD0() { auto f = *reinterpret_cast<F44_sub_14104ACD0*>(fg44_sub_14104ACD0() + 0xcd8); if (f) { u64 out; f(0x8ce6fe7336f851aeULL, &out); } }
using F44_sub_14104AD50 = void(*)(u64, void*); extern u8* fg44_sub_14104AD50();
void sub_14104AD50() { auto f = *reinterpret_cast<F44_sub_14104AD50*>(fg44_sub_14104AD50() + 0xd08); if (f) { u64 out; f(0x35b06d824863ec86ULL, &out); } }
using F44_sub_14104ADE0 = void(*)(u64, void*); extern u8* fg44_sub_14104ADE0();
void sub_14104ADE0() { auto f = *reinterpret_cast<F44_sub_14104ADE0*>(fg44_sub_14104ADE0() + 0x3dd0); if (f) { u64 out; f(0xe632cdf69254006bULL, &out); } }
using F44_sub_14104B980 = void(*)(u64, void*); extern u8* fg44_sub_14104B980();
void sub_14104B980() { auto f = *reinterpret_cast<F44_sub_14104B980*>(fg44_sub_14104B980() + 0xac90); if (f) { u64 out; f(0x918f26892937aed0ULL, &out); } }
using F44_sub_141055110 = void(*)(u64, void*); extern u8* fg44_sub_141055110();
void sub_141055110() { auto f = *reinterpret_cast<F44_sub_141055110*>(fg44_sub_141055110() + 0x7228); if (f) { u64 out; f(0xe4146a3bdf66dc02ULL, &out); } }
using F44_sub_141055460 = void(*)(u64, void*); extern u8* fg44_sub_141055460();
void sub_141055460() { auto f = *reinterpret_cast<F44_sub_141055460*>(fg44_sub_141055460() + 0x8e8); if (f) { u64 out; f(0x6fe0933ed6724165ULL, &out); } }
using F44_sub_141055B40 = void(*)(u64, void*); extern u8* fg44_sub_141055B40();
void sub_141055B40() { auto f = *reinterpret_cast<F44_sub_141055B40*>(fg44_sub_141055B40() + 0x3dc0); if (f) { u64 out; f(0x70d427c31df43d21ULL, &out); } }
using F44_sub_141055B70 = void(*)(u64, void*); extern u8* fg44_sub_141055B70();
void sub_141055B70() { auto f = *reinterpret_cast<F44_sub_141055B70*>(fg44_sub_141055B70() + 0x3de0); if (f) { u64 out; f(0x693f52b07cf95c1cULL, &out); } }
using F44_sub_141058CC0 = void(*)(u64, void*); extern u8* fg44_sub_141058CC0();
void sub_141058CC0() { auto f = *reinterpret_cast<F44_sub_141058CC0*>(fg44_sub_141058CC0() + 0x6d90); if (f) { u64 out; f(0x419b8c0c181ab2b6ULL, &out); } }
using F44_sub_141058D80 = void(*)(u64, void*); extern u8* fg44_sub_141058D80();
void sub_141058D80() { auto f = *reinterpret_cast<F44_sub_141058D80*>(fg44_sub_141058D80() + 0xac58); if (f) { u64 out; f(0x3c9c7b273ddcbeb1ULL, &out); } }
using F44_sub_141058DB0 = void(*)(u64, void*); extern u8* fg44_sub_141058DB0();
void sub_141058DB0() { auto f = *reinterpret_cast<F44_sub_141058DB0*>(fg44_sub_141058DB0() + 0xac60); if (f) { u64 out; f(0x434088f0620ee630ULL, &out); } }
using F44_sub_1410597A0 = void(*)(u64, void*); extern u8* fg44_sub_1410597A0();
void sub_1410597A0() { auto f = *reinterpret_cast<F44_sub_1410597A0*>(fg44_sub_1410597A0() + 0x15690); if (f) { u64 out; f(0xfd076ebd45f75ecaULL, &out); } }
using F44_sub_14105EFF0 = void(*)(u64, void*); extern u8* fg44_sub_14105EFF0();
void sub_14105EFF0() { auto f = *reinterpret_cast<F44_sub_14105EFF0*>(fg44_sub_14105EFF0() + 0x15010); if (f) { u64 out; f(0xc87f0a62b86a8a33ULL, &out); } }
using F49_sub_14106F0B0 = void(*)(u64, void*); extern void* fa49_sub_14106F0B0(void*);
void sub_14106F0B0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F0B0*>(p + 0x9b8); if (f) { u64 out; f(0xf201a8d07463ca00ULL, fa49_sub_14106F0B0(&out)); } }
using F49_sub_14106F0F0 = void(*)(u64, void*); extern void* fa49_sub_14106F0F0(void*);
void sub_14106F0F0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F0F0*>(p + 0x9c0); if (f) { u64 out; f(0xf267130cc3eb076ULL, fa49_sub_14106F0F0(&out)); } }
using F49_sub_14106F250 = void(*)(u64, void*); extern void* fa49_sub_14106F250(void*);
void sub_14106F250(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F250*>(p + 0x9f0); if (f) { u64 out; f(0xe6e658c0daeff87ULL, fa49_sub_14106F250(&out)); } }
using F49_sub_14106F2C0 = void(*)(u64, void*); extern void* fa49_sub_14106F2C0(void*);
void sub_14106F2C0(u8* p) { auto f = *reinterpret_cast<F49_sub_14106F2C0*>(p + 0xb20); if (f) { u64 out; f(0x72eff1509138058dULL, fa49_sub_14106F2C0(&out)); } }
using F49_sub_141074470 = void(*)(u64, void*); extern void* fa49_sub_141074470(void*);
void sub_141074470(u8* p) { auto f = *reinterpret_cast<F49_sub_141074470*>(p + 0xf60); if (f) { u64 out; f(0xe6fefdd2d553e722ULL, fa49_sub_141074470(&out)); } }
using F49_sub_141075D90 = void(*)(u64, void*); extern void* fa49_sub_141075D90(void*);
void sub_141075D90(u8* p) { auto f = *reinterpret_cast<F49_sub_141075D90*>(p + 0x3f50); if (f) { u64 out; f(0xc5b03e2c73bb9a4bULL, fa49_sub_141075D90(&out)); } }
using F49_sub_141076290 = void(*)(u64, void*); extern void* fa49_sub_141076290(void*);
void sub_141076290(u8* p) { auto f = *reinterpret_cast<F49_sub_141076290*>(p + 0x4120); if (f) { u64 out; f(0xeb8490447e0c4f04ULL, fa49_sub_141076290(&out)); } }
using F49_sub_141076D80 = void(*)(u64, void*); extern void* fa49_sub_141076D80(void*);
void sub_141076D80(u8* p) { auto f = *reinterpret_cast<F49_sub_141076D80*>(p + 0x4290); if (f) { u64 out; f(0x49a98d023bdda658ULL, fa49_sub_141076D80(&out)); } }
using F49_sub_1410784B0 = void(*)(u64, void*); extern void* fa49_sub_1410784B0(void*);
void sub_1410784B0(u8* p) { auto f = *reinterpret_cast<F49_sub_1410784B0*>(p + 0x5a00); if (f) { u64 out; f(0xee91af4b0bf47b8dULL, fa49_sub_1410784B0(&out)); } }
using F49_sub_141087040 = void(*)(u64, void*); extern void* fa49_sub_141087040(void*);
void sub_141087040(u8* p) { auto f = *reinterpret_cast<F49_sub_141087040*>(p + 0x15688); if (f) { u64 out; f(0xfc45cb29ff4a9785ULL, fa49_sub_141087040(&out)); } }
extern void fa70_sub_1422CE390(); extern void fb70_sub_1422CE390(); extern void c70_sub_1422CE390(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE390(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE390(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CE390, (void*)&fa70_sub_1422CE390, 0); }
extern void fa70_sub_1422CE3E0(); extern void fb70_sub_1422CE3E0(); extern void c70_sub_1422CE3E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CE3E0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CE3E0(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CE3E0, (void*)&fa70_sub_1422CE3E0, 0); }
extern void fa70_sub_1422CEEB0(); extern void fb70_sub_1422CEEB0(); extern void c70_sub_1422CEEB0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEEB0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEEB0(a1, a2, a3, a4, 0x20, 8, 2, (void*)&fb70_sub_1422CEEB0, (void*)&fa70_sub_1422CEEB0, 1); }
extern void fa70_sub_1422CEF00(); extern void fb70_sub_1422CEF00(); extern void c70_sub_1422CEF00(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CEF00(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CEF00(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CEF00, (void*)&fa70_sub_1422CEF00, 1); }
extern void fa70_sub_1422CF3D0(); extern void fb70_sub_1422CF3D0(); extern void c70_sub_1422CF3D0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF3D0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF3D0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CF3D0, (void*)&fa70_sub_1422CF3D0, 0); }
extern void fa70_sub_1422CF470(); extern void fb70_sub_1422CF470(); extern void c70_sub_1422CF470(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF470(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF470(a1, a2, a3, a4, 8, 8, 1, (void*)&fb70_sub_1422CF470, (void*)&fa70_sub_1422CF470, 0); }
extern void fa70_sub_1422CF560(); extern void fb70_sub_1422CF560(); extern void c70_sub_1422CF560(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF560(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF560(a1, a2, a3, a4, 0x10, 8, 1, (void*)&fb70_sub_1422CF560, (void*)&fa70_sub_1422CF560, 0); }
extern void fa70_sub_1422CF6A0(); extern void fb70_sub_1422CF6A0(); extern void c70_sub_1422CF6A0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF6A0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF6A0(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CF6A0, (void*)&fa70_sub_1422CF6A0, 0); }
extern void fa70_sub_1422CF7E0(); extern void fb70_sub_1422CF7E0(); extern void c70_sub_1422CF7E0(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF7E0(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF7E0(a1, a2, a3, a4, 0x10, 4, 1, (void*)&fb70_sub_1422CF7E0, (void*)&fa70_sub_1422CF7E0, 0); }
extern void fa70_sub_1422CF880(); extern void fb70_sub_1422CF880(); extern void c70_sub_1422CF880(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF880(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF880(a1, a2, a3, a4, 4, 0x10, 1, (void*)&fb70_sub_1422CF880, (void*)&fa70_sub_1422CF880, 0); }
extern void fa70_sub_1422CF970(); extern void fb70_sub_1422CF970(); extern void c70_sub_1422CF970(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CF970(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CF970(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CF970, (void*)&fa70_sub_1422CF970, 0); }
extern void fa70_sub_1422CFC40(); extern void fb70_sub_1422CFC40(); extern void c70_sub_1422CFC40(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422CFC40(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422CFC40(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422CFC40, (void*)&fa70_sub_1422CFC40, 0); }
extern void fa70_sub_1422D0160(); extern void fb70_sub_1422D0160(); extern void c70_sub_1422D0160(u64, u64, u64, u64, u32, u32, u32, void*, void*, u32);
void sub_1422D0160(u64 a1, u64 a2, u64 a3, u64 a4) { c70_sub_1422D0160(a1, a2, a3, a4, 8, 0x10, 1, (void*)&fb70_sub_1422D0160, (void*)&fa70_sub_1422D0160, 0); }
extern u8 go32_sub_1425B05F0, gd32_sub_1425B05F0; extern void fc32_sub_1425B05F0(void*); extern i32 fa32_sub_1425B05F0(void*);
i32 sub_1425B05F0() { fc32_sub_1425B05F0(&go32_sub_1425B05F0); return fa32_sub_1425B05F0(&gd32_sub_1425B05F0); }
extern u8 go32_sub_1425B3A80, gd32_sub_1425B3A80; extern void fc32_sub_1425B3A80(void*); extern i32 fa32_sub_1425B3A80(void*);
i32 sub_1425B3A80() { fc32_sub_1425B3A80(&go32_sub_1425B3A80); return fa32_sub_1425B3A80(&gd32_sub_1425B3A80); }
extern u8 go32_sub_1425B3AA0, gd32_sub_1425B3AA0; extern void fc32_sub_1425B3AA0(void*); extern i32 fa32_sub_1425B3AA0(void*);
i32 sub_1425B3AA0() { fc32_sub_1425B3AA0(&go32_sub_1425B3AA0); return fa32_sub_1425B3AA0(&gd32_sub_1425B3AA0); }
extern u8 go32_sub_1425B3B60, gd32_sub_1425B3B60; extern void fc32_sub_1425B3B60(void*); extern i32 fa32_sub_1425B3B60(void*);
i32 sub_1425B3B60() { fc32_sub_1425B3B60(&go32_sub_1425B3B60); return fa32_sub_1425B3B60(&gd32_sub_1425B3B60); }
extern u8 go32_sub_1425B3B80, gd32_sub_1425B3B80; extern void fc32_sub_1425B3B80(void*); extern i32 fa32_sub_1425B3B80(void*);
i32 sub_1425B3B80() { fc32_sub_1425B3B80(&go32_sub_1425B3B80); return fa32_sub_1425B3B80(&gd32_sub_1425B3B80); }
extern u8 go32_sub_1425B3BC0, gd32_sub_1425B3BC0; extern void fc32_sub_1425B3BC0(void*); extern i32 fa32_sub_1425B3BC0(void*);
i32 sub_1425B3BC0() { fc32_sub_1425B3BC0(&go32_sub_1425B3BC0); return fa32_sub_1425B3BC0(&gd32_sub_1425B3BC0); }
extern u8 go32_sub_1425B3BE0, gd32_sub_1425B3BE0; extern void fc32_sub_1425B3BE0(void*); extern i32 fa32_sub_1425B3BE0(void*);
i32 sub_1425B3BE0() { fc32_sub_1425B3BE0(&go32_sub_1425B3BE0); return fa32_sub_1425B3BE0(&gd32_sub_1425B3BE0); }
extern u8 go32_sub_1425B3C20, gd32_sub_1425B3C20; extern void fc32_sub_1425B3C20(void*); extern i32 fa32_sub_1425B3C20(void*);
i32 sub_1425B3C20() { fc32_sub_1425B3C20(&go32_sub_1425B3C20); return fa32_sub_1425B3C20(&gd32_sub_1425B3C20); }
extern u8 go32_sub_1425B3C40, gd32_sub_1425B3C40; extern void fc32_sub_1425B3C40(void*); extern i32 fa32_sub_1425B3C40(void*);
i32 sub_1425B3C40() { fc32_sub_1425B3C40(&go32_sub_1425B3C40); return fa32_sub_1425B3C40(&gd32_sub_1425B3C40); }
extern u8 go32_sub_1425B3C60, gd32_sub_1425B3C60; extern void fc32_sub_1425B3C60(void*); extern i32 fa32_sub_1425B3C60(void*);
i32 sub_1425B3C60() { fc32_sub_1425B3C60(&go32_sub_1425B3C60); return fa32_sub_1425B3C60(&gd32_sub_1425B3C60); }
extern u8 go32_sub_1425B3C80, gd32_sub_1425B3C80; extern void fc32_sub_1425B3C80(void*); extern i32 fa32_sub_1425B3C80(void*);
i32 sub_1425B3C80() { fc32_sub_1425B3C80(&go32_sub_1425B3C80); return fa32_sub_1425B3C80(&gd32_sub_1425B3C80); }
extern u8 go32_sub_1425B3CA0, gd32_sub_1425B3CA0; extern void fc32_sub_1425B3CA0(void*); extern i32 fa32_sub_1425B3CA0(void*);
i32 sub_1425B3CA0() { fc32_sub_1425B3CA0(&go32_sub_1425B3CA0); return fa32_sub_1425B3CA0(&gd32_sub_1425B3CA0); }
extern u8 go32_sub_1425B3D40, gd32_sub_1425B3D40; extern void fc32_sub_1425B3D40(void*); extern i32 fa32_sub_1425B3D40(void*);
i32 sub_1425B3D40() { fc32_sub_1425B3D40(&go32_sub_1425B3D40); return fa32_sub_1425B3D40(&gd32_sub_1425B3D40); }
extern u8 go32_sub_1425B3D60, gd32_sub_1425B3D60; extern void fc32_sub_1425B3D60(void*); extern i32 fa32_sub_1425B3D60(void*);
i32 sub_1425B3D60() { fc32_sub_1425B3D60(&go32_sub_1425B3D60); return fa32_sub_1425B3D60(&gd32_sub_1425B3D60); }
extern u8 go32_sub_1425B3D80, gd32_sub_1425B3D80; extern void fc32_sub_1425B3D80(void*); extern i32 fa32_sub_1425B3D80(void*);
i32 sub_1425B3D80() { fc32_sub_1425B3D80(&go32_sub_1425B3D80); return fa32_sub_1425B3D80(&gd32_sub_1425B3D80); }
extern u8 go32_sub_1425B3DA0, gd32_sub_1425B3DA0; extern void fc32_sub_1425B3DA0(void*); extern i32 fa32_sub_1425B3DA0(void*);
i32 sub_1425B3DA0() { fc32_sub_1425B3DA0(&go32_sub_1425B3DA0); return fa32_sub_1425B3DA0(&gd32_sub_1425B3DA0); }
extern u8 go32_sub_1425B3DC0, gd32_sub_1425B3DC0; extern void fc32_sub_1425B3DC0(void*); extern i32 fa32_sub_1425B3DC0(void*);
i32 sub_1425B3DC0() { fc32_sub_1425B3DC0(&go32_sub_1425B3DC0); return fa32_sub_1425B3DC0(&gd32_sub_1425B3DC0); }
extern u8 go32_sub_1425B3E20, gd32_sub_1425B3E20; extern void fc32_sub_1425B3E20(void*); extern i32 fa32_sub_1425B3E20(void*);
i32 sub_1425B3E20() { fc32_sub_1425B3E20(&go32_sub_1425B3E20); return fa32_sub_1425B3E20(&gd32_sub_1425B3E20); }
extern u8 go32_sub_1425B3E40, gd32_sub_1425B3E40; extern void fc32_sub_1425B3E40(void*); extern i32 fa32_sub_1425B3E40(void*);
i32 sub_1425B3E40() { fc32_sub_1425B3E40(&go32_sub_1425B3E40); return fa32_sub_1425B3E40(&gd32_sub_1425B3E40); }
extern u8 go32_sub_1425B3E60, gd32_sub_1425B3E60; extern void fc32_sub_1425B3E60(void*); extern i32 fa32_sub_1425B3E60(void*);
i32 sub_1425B3E60() { fc32_sub_1425B3E60(&go32_sub_1425B3E60); return fa32_sub_1425B3E60(&gd32_sub_1425B3E60); }

} // namespace wow
