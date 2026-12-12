#include "wow/types.h"
#include <cstring>

namespace wow {

extern u8 g_obj;
extern u8 g_dtor;
extern void init_obj(void* p);
extern void atexit_fn(void* fn);

void sub_1425CF940() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

extern u8 g_obj52, g_str52;
extern void init_52(void* p, u32 zero, void* s, u32 neg2, u8 one);
extern void atexit_52(void* p);

void sub_1425CF1F0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF230() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF3B0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF3F0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF690() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

struct State151_68 { void* ptr; u64 cap; u32 state; u32 pad; };
extern State151_68 g_s151_68;
extern u8 g_name151_68[];
extern void free_mem151_68(void* p, u8* file, int line, u64 zero);

#define DEF_FREE68_151(fn) \
void fn() { \
    if (g_s151_68.state == 3 && g_s151_68.ptr) { \
        free_mem151_68(g_s151_68.ptr, g_name151_68, 0x25, 0); \
    } \
    std::memset(&g_s151_68, 0, sizeof(g_s151_68)); \
}

DEF_FREE68_151(sub_1425C8350)
DEF_FREE68_151(sub_1425CD040)
DEF_FREE68_151(sub_1425CE920)
DEF_FREE68_151(sub_1425CEBD0)
DEF_FREE68_151(sub_1425CEC20)
DEF_FREE68_151(sub_1425CEC70)
DEF_FREE68_151(sub_1425CECC0)
DEF_FREE68_151(sub_1425CED20)
DEF_FREE68_151(sub_1425CEDE0)
DEF_FREE68_151(sub_1425CF000)
DEF_FREE68_151(sub_1425CF100)
DEF_FREE68_151(sub_1425CF6D0)
DEF_FREE68_151(sub_1425CF720)
DEF_FREE68_151(sub_1425CF770)
DEF_FREE68_151(sub_1425CF7C0)
DEF_FREE68_151(sub_1425CF870)

extern void* g_p1_75;
extern void* g_p2_75;

#define DEF_FREE75_151(fn) \
void fn() { \
    if (g_p1_75) free_mem151_68(g_p1_75, g_name151_68, -2, 0); \
    if (g_p2_75) free_mem151_68(g_p2_75, g_name151_68, -2, 0); \
}

DEF_FREE75_151(sub_1425C2720)
DEF_FREE75_151(sub_1425C2770)
DEF_FREE75_151(sub_1425C27C0)

extern u64 g_flag65_151;
extern void* g_ptr65_151;

void sub_1425C2860() {
    if (!(g_flag65_151 & 0x8000000000000000ULL)) {
        free_mem151_68(g_ptr65_151, g_name151_68, -6, 0);
        g_ptr65_151 = nullptr;
    }
}

void sub_1425CEFB0() {
    if (!(g_flag65_151 & 0x8000000000000000ULL)) {
        free_mem151_68(g_ptr65_151, g_name151_68, -6, 0);
        g_ptr65_151 = nullptr;
    }
}

struct Obj70_151 { void* vtbl; void* ptr; u64 pad; long long flag; };
extern Obj70_151 g_obj70_151;
extern void* g_vtbl70_151[];

#define DEF_DTOR70_151(fn) \
void fn() { \
    g_obj70_151.vtbl = g_vtbl70_151; \
    if (g_obj70_151.flag >= 0) { \
        free_mem151_68(g_obj70_151.ptr, g_name151_68, -6, 0); \
        g_obj70_151.ptr = nullptr; \
    } \
}

DEF_DTOR70_151(sub_1425CEE40)
DEF_DTOR70_151(sub_1425CEE90)
DEF_DTOR70_151(sub_1425CEEE0)

struct Elem139 { u8 data[0x30]; };
struct Vec139 { Elem139* data; u64 count; };
struct Buf139 { void* ptr; u64 pad; long long flag; };
extern Vec139 g_vec139;
extern Buf139 g_b1_139;
extern Buf139 g_b2_139;
extern void destroy_range139(Elem139* first, Elem139* last, u8 dummy);

void sub_1425CF160() {
    u8 dummy;
    destroy_range139(g_vec139.data, g_vec139.data + g_vec139.count, dummy);
    if (g_b1_139.flag >= 0) { free_mem151_68(g_b1_139.ptr, g_name151_68, -6, 0); g_b1_139.ptr = nullptr; }
    if (g_b2_139.flag >= 0) { free_mem151_68(g_b2_139.ptr, g_name151_68, -6, 0); g_b2_139.ptr = nullptr; }
}

struct Elem148 { void* ptr; u64 pad; long long flag; u8 rest[0x18]; };
struct Vec148 { Elem148* data; u64 count; u64 cap; };
extern Vec148 g_vec148;

void sub_1425CEB30() {
    for (Elem148* p = g_vec148.data, *e = p + g_vec148.count; p != e; ++p) {
        if (p->flag >= 0) {
            free_mem151_68(p->ptr, g_name151_68, -6, 0);
        }
    }
    if (!(g_vec148.cap & 0x8000000000000000ULL)) {
        free_mem151_68(g_vec148.data, g_name151_68, -6, 0);
        g_vec148.data = nullptr;
    }
}

void sub_1425CE260() { init_obj(&g_obj); atexit_fn(&g_dtor); }
void sub_1425CE2C0() { init_obj(&g_obj); atexit_fn(&g_dtor); }

extern u8 g_dtor_thunk151;
extern void atexit_thunk151(void* fn);
#define DEF_THUNK12_151(fn) void fn() { atexit_thunk151(&g_dtor_thunk151); }
DEF_THUNK12_151(sub_1425C09B0)
DEF_THUNK12_151(sub_1425C28D0)
DEF_THUNK12_151(sub_1425C2BC0)
DEF_THUNK12_151(sub_1425C2DF0)
DEF_THUNK12_151(sub_1425C3950)
DEF_THUNK12_151(sub_1425C3E10)
DEF_THUNK12_151(sub_1425C4530)
DEF_THUNK12_151(sub_1425C4960)
DEF_THUNK12_151(sub_1425C5D70)
DEF_THUNK12_151(sub_1425C64C0)
DEF_THUNK12_151(sub_1425C74E0)
DEF_THUNK12_151(sub_1425CA0D0)
DEF_THUNK12_151(sub_1425CE640)
DEF_THUNK12_151(sub_1425CE660)
DEF_THUNK12_151(sub_1425CE6A0)
DEF_THUNK12_151(sub_1425CE6C0)
DEF_THUNK12_151(sub_1425CE6E0)
DEF_THUNK12_151(sub_1425CE700)

void sub_1425CA950() { init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1); atexit_52(&g_obj52); }

extern void* g_p32_151f32; extern u8 g_n32_151f32[]; extern void fm32_151f32(void*, u8*, int, u64);
void sub_1425C5190() { if (g_p32_151f32) fm32_151f32(g_p32_151f32, g_n32_151f32, -2, 0); }
void sub_1425C79A0() { if (g_p32_151f32) fm32_151f32(g_p32_151f32, g_n32_151f32, -2, 0); }

extern long long g1_sub_1425CD4A0; extern void* g2_sub_1425CD4A0; extern u8 g3_sub_1425CD4A0; extern void T_sub_1425CD4A0(void*, void*, i32, u32);
void sub_1425CD4A0() { if (g1_sub_1425CD4A0 >= 0) T_sub_1425CD4A0(g2_sub_1425CD4A0, &g3_sub_1425CD4A0, -6, 0); }

extern u64 g1_sub_1425CCE00; extern void* g2_sub_1425CCE00; extern u8 g3_sub_1425CCE00; extern void T_sub_1425CCE00(void*, void*, i32, u32);
void sub_1425CCE00() { if (!(g1_sub_1425CCE00 & 0x8000000000000000ULL)) T_sub_1425CCE00(g2_sub_1425CCE00, &g3_sub_1425CCE00, -6, 0); }

extern u64 g1_sub_1425A8E20; extern void* g2_sub_1425A8E20; extern u8 g3_sub_1425A8E20; extern void T_sub_1425A8E20(void*, void*, i32, u32);
void sub_1425A8E20() { if (!(g1_sub_1425A8E20 & 0x8000000000000000ULL)) T_sub_1425A8E20(g2_sub_1425A8E20, &g3_sub_1425A8E20, -6, 0); }
extern u64 g1_sub_1425B4460; extern void* g2_sub_1425B4460; extern u8 g3_sub_1425B4460; extern void T_sub_1425B4460(void*, void*, i32, u32);
void sub_1425B4460() { if (!(g1_sub_1425B4460 & 0x8000000000000000ULL)) T_sub_1425B4460(g2_sub_1425B4460, &g3_sub_1425B4460, -6, 0); }
extern u64 g1_sub_1425C2620; extern void* g2_sub_1425C2620; extern u8 g3_sub_1425C2620; extern void T_sub_1425C2620(void*, void*, i32, u32);
void sub_1425C2620() { if (!(g1_sub_1425C2620 & 0x8000000000000000ULL)) T_sub_1425C2620(g2_sub_1425C2620, &g3_sub_1425C2620, -6, 0); }
extern u64 g1_sub_1425C4A20; extern void* g2_sub_1425C4A20; extern u8 g3_sub_1425C4A20; extern void T_sub_1425C4A20(void*, void*, i32, u32);
void sub_1425C4A20() { if (!(g1_sub_1425C4A20 & 0x8000000000000000ULL)) T_sub_1425C4A20(g2_sub_1425C4A20, &g3_sub_1425C4A20, -6, 0); }
extern u64 g1_sub_1425C5BE0; extern void* g2_sub_1425C5BE0; extern u8 g3_sub_1425C5BE0; extern void T_sub_1425C5BE0(void*, void*, i32, u32);
void sub_1425C5BE0() { if (!(g1_sub_1425C5BE0 & 0x8000000000000000ULL)) T_sub_1425C5BE0(g2_sub_1425C5BE0, &g3_sub_1425C5BE0, -6, 0); }
extern u64 g1_sub_1425C93F0; extern void* g2_sub_1425C93F0; extern u8 g3_sub_1425C93F0; extern void T_sub_1425C93F0(void*, void*, i32, u32);
void sub_1425C93F0() { if (!(g1_sub_1425C93F0 & 0x8000000000000000ULL)) T_sub_1425C93F0(g2_sub_1425C93F0, &g3_sub_1425C93F0, -6, 0); }
extern u64 g1_sub_1425CBA70; extern void* g2_sub_1425CBA70; extern u8 g3_sub_1425CBA70; extern void T_sub_1425CBA70(void*, void*, i32, u32);
void sub_1425CBA70() { if (!(g1_sub_1425CBA70 & 0x8000000000000000ULL)) T_sub_1425CBA70(g2_sub_1425CBA70, &g3_sub_1425CBA70, -6, 0); }
extern u64 g1_sub_1425CC180; extern void* g2_sub_1425CC180; extern u8 g3_sub_1425CC180; extern void T_sub_1425CC180(void*, void*, i32, u32);
void sub_1425CC180() { if (!(g1_sub_1425CC180 & 0x8000000000000000ULL)) T_sub_1425CC180(g2_sub_1425CC180, &g3_sub_1425CC180, -6, 0); }
extern u64 g1_sub_1425CC270; extern void* g2_sub_1425CC270; extern u8 g3_sub_1425CC270; extern void T_sub_1425CC270(void*, void*, i32, u32);
void sub_1425CC270() { if (!(g1_sub_1425CC270 & 0x8000000000000000ULL)) T_sub_1425CC270(g2_sub_1425CC270, &g3_sub_1425CC270, -6, 0); }
extern u64 g1_sub_1425CCAC0; extern void* g2_sub_1425CCAC0; extern u8 g3_sub_1425CCAC0; extern void T_sub_1425CCAC0(void*, void*, i32, u32);
void sub_1425CCAC0() { if (!(g1_sub_1425CCAC0 & 0x8000000000000000ULL)) T_sub_1425CCAC0(g2_sub_1425CCAC0, &g3_sub_1425CCAC0, -6, 0); }
extern u64 g1_sub_1425CCB60; extern void* g2_sub_1425CCB60; extern u8 g3_sub_1425CCB60; extern void T_sub_1425CCB60(void*, void*, i32, u32);
void sub_1425CCB60() { if (!(g1_sub_1425CCB60 & 0x8000000000000000ULL)) T_sub_1425CCB60(g2_sub_1425CCB60, &g3_sub_1425CCB60, -6, 0); }
extern u64 g1_sub_1425CD440; extern void* g2_sub_1425CD440; extern u8 g3_sub_1425CD440; extern void T_sub_1425CD440(void*, void*, i32, u32);
void sub_1425CD440() { if (!(g1_sub_1425CD440 & 0x8000000000000000ULL)) T_sub_1425CD440(g2_sub_1425CD440, &g3_sub_1425CD440, -6, 0); }
extern u64 g1_sub_1425CD4A0; extern void* g2_sub_1425CD4A0; extern u8 g3_sub_1425CD4A0; extern void T_sub_1425CD4A0(void*, void*, i32, u32);
void sub_1425CD4A0() { if (!(g1_sub_1425CD4A0 & 0x8000000000000000ULL)) T_sub_1425CD4A0(g2_sub_1425CD4A0, &g3_sub_1425CD4A0, -6, 0); }
extern u64 g1_sub_1425CD530; extern void* g2_sub_1425CD530; extern u8 g3_sub_1425CD530; extern void T_sub_1425CD530(void*, void*, i32, u32);
void sub_1425CD530() { if (!(g1_sub_1425CD530 & 0x8000000000000000ULL)) T_sub_1425CD530(g2_sub_1425CD530, &g3_sub_1425CD530, -6, 0); }
extern u64 g1_sub_1425CD590; extern void* g2_sub_1425CD590; extern u8 g3_sub_1425CD590; extern void T_sub_1425CD590(void*, void*, i32, u32);
void sub_1425CD590() { if (!(g1_sub_1425CD590 & 0x8000000000000000ULL)) T_sub_1425CD590(g2_sub_1425CD590, &g3_sub_1425CD590, -6, 0); }
extern u64 g1_sub_1425CD600; extern void* g2_sub_1425CD600; extern u8 g3_sub_1425CD600; extern void T_sub_1425CD600(void*, void*, i32, u32);
void sub_1425CD600() { if (!(g1_sub_1425CD600 & 0x8000000000000000ULL)) T_sub_1425CD600(g2_sub_1425CD600, &g3_sub_1425CD600, -6, 0); }

extern u64 g1_sub_1425A8E20; extern void* g2_sub_1425A8E20; extern u8 g3_sub_1425A8E20; extern void T_sub_1425A8E20(void*, void*, i32, u32);
void sub_1425A8E20() { if (!(g1_sub_1425A8E20 & 0x8000000000000000ULL)) T_sub_1425A8E20(g2_sub_1425A8E20, &g3_sub_1425A8E20, -6, 0); }
extern u64 g1_sub_1425B4460; extern void* g2_sub_1425B4460; extern u8 g3_sub_1425B4460; extern void T_sub_1425B4460(void*, void*, i32, u32);
void sub_1425B4460() { if (!(g1_sub_1425B4460 & 0x8000000000000000ULL)) T_sub_1425B4460(g2_sub_1425B4460, &g3_sub_1425B4460, -6, 0); }
extern u64 g1_sub_1425C2620; extern void* g2_sub_1425C2620; extern u8 g3_sub_1425C2620; extern void T_sub_1425C2620(void*, void*, i32, u32);
void sub_1425C2620() { if (!(g1_sub_1425C2620 & 0x8000000000000000ULL)) T_sub_1425C2620(g2_sub_1425C2620, &g3_sub_1425C2620, -6, 0); }
extern u64 g1_sub_1425C4A20; extern void* g2_sub_1425C4A20; extern u8 g3_sub_1425C4A20; extern void T_sub_1425C4A20(void*, void*, i32, u32);
void sub_1425C4A20() { if (!(g1_sub_1425C4A20 & 0x8000000000000000ULL)) T_sub_1425C4A20(g2_sub_1425C4A20, &g3_sub_1425C4A20, -6, 0); }
extern u64 g1_sub_1425C5BE0; extern void* g2_sub_1425C5BE0; extern u8 g3_sub_1425C5BE0; extern void T_sub_1425C5BE0(void*, void*, i32, u32);
void sub_1425C5BE0() { if (!(g1_sub_1425C5BE0 & 0x8000000000000000ULL)) T_sub_1425C5BE0(g2_sub_1425C5BE0, &g3_sub_1425C5BE0, -6, 0); }
extern u64 g1_sub_1425C93F0; extern void* g2_sub_1425C93F0; extern u8 g3_sub_1425C93F0; extern void T_sub_1425C93F0(void*, void*, i32, u32);
void sub_1425C93F0() { if (!(g1_sub_1425C93F0 & 0x8000000000000000ULL)) T_sub_1425C93F0(g2_sub_1425C93F0, &g3_sub_1425C93F0, -6, 0); }
extern u64 g1_sub_1425CBA70; extern void* g2_sub_1425CBA70; extern u8 g3_sub_1425CBA70; extern void T_sub_1425CBA70(void*, void*, i32, u32);
void sub_1425CBA70() { if (!(g1_sub_1425CBA70 & 0x8000000000000000ULL)) T_sub_1425CBA70(g2_sub_1425CBA70, &g3_sub_1425CBA70, -6, 0); }
extern u64 g1_sub_1425CC180; extern void* g2_sub_1425CC180; extern u8 g3_sub_1425CC180; extern void T_sub_1425CC180(void*, void*, i32, u32);
void sub_1425CC180() { if (!(g1_sub_1425CC180 & 0x8000000000000000ULL)) T_sub_1425CC180(g2_sub_1425CC180, &g3_sub_1425CC180, -6, 0); }
extern u64 g1_sub_1425CC270; extern void* g2_sub_1425CC270; extern u8 g3_sub_1425CC270; extern void T_sub_1425CC270(void*, void*, i32, u32);
void sub_1425CC270() { if (!(g1_sub_1425CC270 & 0x8000000000000000ULL)) T_sub_1425CC270(g2_sub_1425CC270, &g3_sub_1425CC270, -6, 0); }
extern u64 g1_sub_1425CCAC0; extern void* g2_sub_1425CCAC0; extern u8 g3_sub_1425CCAC0; extern void T_sub_1425CCAC0(void*, void*, i32, u32);
void sub_1425CCAC0() { if (!(g1_sub_1425CCAC0 & 0x8000000000000000ULL)) T_sub_1425CCAC0(g2_sub_1425CCAC0, &g3_sub_1425CCAC0, -6, 0); }
extern u64 g1_sub_1425CCB60; extern void* g2_sub_1425CCB60; extern u8 g3_sub_1425CCB60; extern void T_sub_1425CCB60(void*, void*, i32, u32);
void sub_1425CCB60() { if (!(g1_sub_1425CCB60 & 0x8000000000000000ULL)) T_sub_1425CCB60(g2_sub_1425CCB60, &g3_sub_1425CCB60, -6, 0); }
extern u64 g1_sub_1425CD440; extern void* g2_sub_1425CD440; extern u8 g3_sub_1425CD440; extern void T_sub_1425CD440(void*, void*, i32, u32);
void sub_1425CD440() { if (!(g1_sub_1425CD440 & 0x8000000000000000ULL)) T_sub_1425CD440(g2_sub_1425CD440, &g3_sub_1425CD440, -6, 0); }
extern u64 g1_sub_1425CD4A0; extern void* g2_sub_1425CD4A0; extern u8 g3_sub_1425CD4A0; extern void T_sub_1425CD4A0(void*, void*, i32, u32);
void sub_1425CD4A0() { if (!(g1_sub_1425CD4A0 & 0x8000000000000000ULL)) T_sub_1425CD4A0(g2_sub_1425CD4A0, &g3_sub_1425CD4A0, -6, 0); }
extern u64 g1_sub_1425CD530; extern void* g2_sub_1425CD530; extern u8 g3_sub_1425CD530; extern void T_sub_1425CD530(void*, void*, i32, u32);
void sub_1425CD530() { if (!(g1_sub_1425CD530 & 0x8000000000000000ULL)) T_sub_1425CD530(g2_sub_1425CD530, &g3_sub_1425CD530, -6, 0); }
extern u64 g1_sub_1425CD590; extern void* g2_sub_1425CD590; extern u8 g3_sub_1425CD590; extern void T_sub_1425CD590(void*, void*, i32, u32);
void sub_1425CD590() { if (!(g1_sub_1425CD590 & 0x8000000000000000ULL)) T_sub_1425CD590(g2_sub_1425CD590, &g3_sub_1425CD590, -6, 0); }
extern u64 g1_sub_1425CD600; extern void* g2_sub_1425CD600; extern u8 g3_sub_1425CD600; extern void T_sub_1425CD600(void*, void*, i32, u32);
void sub_1425CD600() { if (!(g1_sub_1425CD600 & 0x8000000000000000ULL)) T_sub_1425CD600(g2_sub_1425CD600, &g3_sub_1425CD600, -6, 0); }

extern u64 g1_sub_1425A8E20; extern void* g2_sub_1425A8E20; extern u8 g3_sub_1425A8E20; extern void T_sub_1425A8E20(void*, void*, i32, u32);
void sub_1425A8E20() { if (!(g1_sub_1425A8E20 & 0x8000000000000000ULL)) T_sub_1425A8E20(g2_sub_1425A8E20, &g3_sub_1425A8E20, -6, 0); }
extern u64 g1_sub_1425B4460; extern void* g2_sub_1425B4460; extern u8 g3_sub_1425B4460; extern void T_sub_1425B4460(void*, void*, i32, u32);
void sub_1425B4460() { if (!(g1_sub_1425B4460 & 0x8000000000000000ULL)) T_sub_1425B4460(g2_sub_1425B4460, &g3_sub_1425B4460, -6, 0); }
extern u64 g1_sub_1425C2620; extern void* g2_sub_1425C2620; extern u8 g3_sub_1425C2620; extern void T_sub_1425C2620(void*, void*, i32, u32);
void sub_1425C2620() { if (!(g1_sub_1425C2620 & 0x8000000000000000ULL)) T_sub_1425C2620(g2_sub_1425C2620, &g3_sub_1425C2620, -6, 0); }
extern u64 g1_sub_1425C4A20; extern void* g2_sub_1425C4A20; extern u8 g3_sub_1425C4A20; extern void T_sub_1425C4A20(void*, void*, i32, u32);
void sub_1425C4A20() { if (!(g1_sub_1425C4A20 & 0x8000000000000000ULL)) T_sub_1425C4A20(g2_sub_1425C4A20, &g3_sub_1425C4A20, -6, 0); }
extern u64 g1_sub_1425C5BE0; extern void* g2_sub_1425C5BE0; extern u8 g3_sub_1425C5BE0; extern void T_sub_1425C5BE0(void*, void*, i32, u32);
void sub_1425C5BE0() { if (!(g1_sub_1425C5BE0 & 0x8000000000000000ULL)) T_sub_1425C5BE0(g2_sub_1425C5BE0, &g3_sub_1425C5BE0, -6, 0); }
extern u64 g1_sub_1425C93F0; extern void* g2_sub_1425C93F0; extern u8 g3_sub_1425C93F0; extern void T_sub_1425C93F0(void*, void*, i32, u32);
void sub_1425C93F0() { if (!(g1_sub_1425C93F0 & 0x8000000000000000ULL)) T_sub_1425C93F0(g2_sub_1425C93F0, &g3_sub_1425C93F0, -6, 0); }
extern u64 g1_sub_1425CBA70; extern void* g2_sub_1425CBA70; extern u8 g3_sub_1425CBA70; extern void T_sub_1425CBA70(void*, void*, i32, u32);
void sub_1425CBA70() { if (!(g1_sub_1425CBA70 & 0x8000000000000000ULL)) T_sub_1425CBA70(g2_sub_1425CBA70, &g3_sub_1425CBA70, -6, 0); }
extern u64 g1_sub_1425CC180; extern void* g2_sub_1425CC180; extern u8 g3_sub_1425CC180; extern void T_sub_1425CC180(void*, void*, i32, u32);
void sub_1425CC180() { if (!(g1_sub_1425CC180 & 0x8000000000000000ULL)) T_sub_1425CC180(g2_sub_1425CC180, &g3_sub_1425CC180, -6, 0); }
extern u64 g1_sub_1425CC270; extern void* g2_sub_1425CC270; extern u8 g3_sub_1425CC270; extern void T_sub_1425CC270(void*, void*, i32, u32);
void sub_1425CC270() { if (!(g1_sub_1425CC270 & 0x8000000000000000ULL)) T_sub_1425CC270(g2_sub_1425CC270, &g3_sub_1425CC270, -6, 0); }
extern u64 g1_sub_1425CCAC0; extern void* g2_sub_1425CCAC0; extern u8 g3_sub_1425CCAC0; extern void T_sub_1425CCAC0(void*, void*, i32, u32);
void sub_1425CCAC0() { if (!(g1_sub_1425CCAC0 & 0x8000000000000000ULL)) T_sub_1425CCAC0(g2_sub_1425CCAC0, &g3_sub_1425CCAC0, -6, 0); }
extern u64 g1_sub_1425CCB60; extern void* g2_sub_1425CCB60; extern u8 g3_sub_1425CCB60; extern void T_sub_1425CCB60(void*, void*, i32, u32);
void sub_1425CCB60() { if (!(g1_sub_1425CCB60 & 0x8000000000000000ULL)) T_sub_1425CCB60(g2_sub_1425CCB60, &g3_sub_1425CCB60, -6, 0); }
extern u64 g1_sub_1425CD440; extern void* g2_sub_1425CD440; extern u8 g3_sub_1425CD440; extern void T_sub_1425CD440(void*, void*, i32, u32);
void sub_1425CD440() { if (!(g1_sub_1425CD440 & 0x8000000000000000ULL)) T_sub_1425CD440(g2_sub_1425CD440, &g3_sub_1425CD440, -6, 0); }
extern u64 g1_sub_1425CD4A0; extern void* g2_sub_1425CD4A0; extern u8 g3_sub_1425CD4A0; extern void T_sub_1425CD4A0(void*, void*, i32, u32);
void sub_1425CD4A0() { if (!(g1_sub_1425CD4A0 & 0x8000000000000000ULL)) T_sub_1425CD4A0(g2_sub_1425CD4A0, &g3_sub_1425CD4A0, -6, 0); }
extern u64 g1_sub_1425CD530; extern void* g2_sub_1425CD530; extern u8 g3_sub_1425CD530; extern void T_sub_1425CD530(void*, void*, i32, u32);
void sub_1425CD530() { if (!(g1_sub_1425CD530 & 0x8000000000000000ULL)) T_sub_1425CD530(g2_sub_1425CD530, &g3_sub_1425CD530, -6, 0); }
extern u64 g1_sub_1425CD590; extern void* g2_sub_1425CD590; extern u8 g3_sub_1425CD590; extern void T_sub_1425CD590(void*, void*, i32, u32);
void sub_1425CD590() { if (!(g1_sub_1425CD590 & 0x8000000000000000ULL)) T_sub_1425CD590(g2_sub_1425CD590, &g3_sub_1425CD590, -6, 0); }
extern u64 g1_sub_1425CD600; extern void* g2_sub_1425CD600; extern u8 g3_sub_1425CD600; extern void T_sub_1425CD600(void*, void*, i32, u32);
void sub_1425CD600() { if (!(g1_sub_1425CD600 & 0x8000000000000000ULL)) T_sub_1425CD600(g2_sub_1425CD600, &g3_sub_1425CD600, -6, 0); }

} // namespace wow
